#!/usr/bin/env python3
"""Adjusts the dsd-written objdiff.json: per-file scratch flags, and objects for functions placed apart.

dsd gives every unit's decomp.me scratch the same compiler and flags. Each unit with a source file gets that file's
own: its compiler's decomp.me id (DECOMP_ME_IDS) and flags (tools/project.py source_flags: per-path drops and
additions such as -thumb, and -lang=c or -lang=c++).

A `place <stub>.o <function> <unit>.o` edit leaves the stub unit's compiled object empty; its function is compiled in
<unit>. This makes objdiff compare the stub's original against <unit>'s object, so the function is scored where it is
really defined.

  objdiff_place.py objdiff.json config/<ver>/arm9/lcf_edits.txt
"""
import json
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from project import DECOMP_ME_IDS, MWCC_VERSION, source_flags  # noqa: E402  (tools/project.py)

cfg_path, edits_path = Path(sys.argv[1]), Path(sys.argv[2])
cfg = json.loads(cfg_path.read_text())
for unit in cfg["units"]:
    src = unit.get("metadata", {}).get("source_path")
    if src and "scratch" in unit:
        version, flags = source_flags(src)
        if (version or MWCC_VERSION) not in DECOMP_ME_IDS:  # no decomp.me id for this build (DSi): no scratch
            del unit["scratch"]
            continue
        unit["scratch"]["c_flags"] = " ".join(flags)
        unit["scratch"]["compiler"] = DECOMP_ME_IDS[version or MWCC_VERSION]
stem = lambda o: o.removesuffix(".o")
for line in edits_path.read_text().splitlines():
    words = line.split("#", 1)[0].split()
    if not words or words[0] != "place":
        continue
    stub, _, unit = words[1:]
    units = {Path(u["name"]).name: u for u in cfg["units"]}
    if stem(stub) in units and stem(unit) in units:
        units[stem(stub)]["base_path"] = units[stem(unit)]["base_path"]

# A C++ file's static initializer is named after the file by the compiler (`__sinit_code_02025a44.cpp`), while the
# original's symbol keeps its config name: map the two so objdiff scores the function instead of leaving it unpaired.
arm9 = edits_path.parent
ranges, sinits = {}, {}
for dl in arm9.rglob("delinks.txt"):
    mod, cur = dl.parent, None
    for line in dl.read_text().splitlines():
        if line and not line[0].isspace() and line.rstrip().endswith(":") and "/" in line:
            cur = line.rstrip()[:-1]
            continue
        words = line.split()
        if cur and len(words) >= 3 and words[1].startswith("start:"):
            ranges.setdefault(cur, []).append((mod, int(words[1][8:], 16), int(words[2][6:], 16)))
for sy in arm9.rglob("symbols.txt"):
    for line in sy.read_text().splitlines():
        words = line.split()
        if words and words[0].startswith("__sinit_") and "kind:function" in line:
            addr = next(int(w[7:], 16) for w in words if w.startswith("addr:0x"))
            sinits.setdefault(sy.parent, []).append((addr, words[0]))
for unit in cfg["units"]:
    src = unit.get("metadata", {}).get("source_path")
    if not src or not src.endswith((".c", ".cpp")):
        continue
    ours = "__sinit_" + Path(src).name
    theirs = [name for mod, start, end in ranges.get(src, []) for addr, name in sinits.get(mod, []) if start <= addr < end]
    if len(theirs) == 1 and theirs[0] != ours:   # several: the file holds more than one original file (split it)
        unit.setdefault("symbol_mappings", {})[theirs[0]] = ours

# Second copies of one inline function (the same structor emitted by two files) can't share a config name: the copy
# gets a placeholder name, and objdiff_pairs.txt (`source_path original_name our_name`) pairs it with what we emit.
pairs = arm9 / "objdiff_pairs.txt"
if pairs.exists():
    by_src = {u.get("metadata", {}).get("source_path"): u for u in cfg["units"]}
    for line in pairs.read_text().splitlines():
        words = line.split("#")[0].split()
        if len(words) == 3 and words[0] in by_src:
            by_src[words[0]].setdefault("symbol_mappings", {})[words[1]] = words[2]

cfg_path.write_text(json.dumps(cfg, indent=2) + "\n")

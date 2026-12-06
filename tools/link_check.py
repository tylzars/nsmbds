#!/usr/bin/env python3
"""Checks which decompiled units are ready to be linked (marked `complete` in delinks.txt).

For each unit it compares the compiled object with the original layout:
  - function order: the linker keeps the order functions have in the object (mwcc 2.0 emits them in source order,
    1.2 in reverse: tools/project.py emits_reversed), so the definitions must give the original addresses
    (forward-declare callees defined later; tools/reorder_functions.py does it);
  - other sections: a compiled `.data`/`.rodata`/`.bss`/`.ctor`/`.init` with contents needs a matching range in
    the unit's delinks entry, or linking would duplicate the original copy still in the gap.

  link_check.py [--all] [unit-substring ...]

Prints one line per unit: READY, ORDER (with the out-of-order functions) or DATA (sections without a range).
Run `ninja report` first so the objects exist.
"""
import argparse
import re
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile
from elftools.elf.relocation import RelocationSection
from project import VERSION  # noqa: E402  (tools/project.py)

ROOT = Path(__file__).resolve().parent.parent
CFG = ROOT / f"config/{VERSION}/arm9"
BUILD = ROOT / f"build/{VERSION}"
SYM = re.compile(r"^(\S+) kind:(\S+) addr:(0x[0-9a-f]+)")
RANGE = re.compile(r"^\s+(\.\w+)\s+start:(0x[0-9a-f]+)\s+end:(0x[0-9a-f]+)")


def delinks_files():
    yield "main", CFG / "delinks.txt"
    for m in ["itcm", "dtcm"] + sorted(p.parent.name for p in CFG.glob("autoload_*/delinks.txt")):
        if (CFG / m / "delinks.txt").exists():
            yield m, CFG / m / "delinks.txt"
    for d in sorted((CFG / "overlays").iterdir()) if (CFG / "overlays").is_dir() else ():
        yield d.name, d / "delinks.txt"


def parse_units(path: Path):
    units = []
    cur = None
    for line in path.read_text().splitlines():
        if line and not line[0].isspace() and line.rstrip().endswith(":") and not line.startswith("//"):
            cur = {"file": line.rstrip()[:-1], "ranges": {}, "complete": False}
            units.append(cur)
        elif cur is not None and line.strip() == "complete":
            cur["complete"] = True
        elif cur is not None and (m := RANGE.match(line)):
            cur["ranges"][m.group(1)] = (int(m.group(2), 16), int(m.group(3), 16))
    return units


def load_symbols(module: str) -> dict[str, int]:
    path = CFG / "symbols.txt" if module == "main" else (
        CFG / module / "symbols.txt" if module in ("itcm", "dtcm") or module.startswith("autoload_") else CFG / "overlays" / module / "symbols.txt")
    out = {}
    for line in path.read_text().splitlines():
        if m := SYM.match(line):
            out.setdefault(m.group(1), int(m.group(3), 16))
    return out


def check(module: str, unit: dict, syms: dict[str, int]):
    obj = BUILD / Path(unit["file"]).with_suffix(".o")
    if not obj.exists():
        return "MISSING", [f"{obj} not built"]
    problems = []
    with obj.open("rb") as f:
        elf = ELFFile(f)
        symtab = elf.get_section_by_name(".symtab")
        funcs_by_sec: dict[int, list] = {}
        binds_by_sec: dict[int, set] = {}
        for s in symtab.iter_symbols():
            # an inline copy of a function this module does not define: the linker keeps the
            # defining module's copy (main, an autoload, overlay 0) and drops this one
            if s["st_info"]["type"] == "STT_FUNC" and s["st_info"]["bind"] in (13, 14, "STB_LOPROC") \
                    and s.name not in syms:
                continue
            if isinstance(s["st_shndx"], int) and s["st_info"]["type"] == "STT_OBJECT":
                binds_by_sec.setdefault(s["st_shndx"], set()).add(s["st_info"]["bind"])
            if s["st_info"]["type"] == "STT_FUNC" and isinstance(s["st_shndx"], int) and not s.name.startswith("$"):
                funcs_by_sec.setdefault(s["st_shndx"], []).append(s)
        # sections something in the object relocates to; with -dead the linker strips an unreferenced local one
        used = set()
        used_names = set()  # symbols an alloc section relocates to
        syms_list = list(symtab.iter_symbols())
        local_only: dict[int, bool] = {}
        for s in syms_list:
            if isinstance(s["st_shndx"], int) and s["st_info"]["type"] == "STT_OBJECT":
                local_only[s["st_shndx"]] = local_only.get(s["st_shndx"], True) and s["st_info"]["bind"] == "STB_LOCAL"
        for sec in elf.iter_sections():
            if isinstance(sec, RelocationSection) and elf.get_section(sec["sh_info"])["sh_flags"] & 2:
                for r in sec.iter_relocations():
                    t = syms_list[r["r_info_sym"]]["st_shndx"]
                    used_names.add(syms_list[r["r_info_sym"]].name)
                    if isinstance(t, int):
                        used.add(t)
        order = []
        extra = {}
        for idx, sec in enumerate(elf.iter_sections()):
            if not sec["sh_flags"] & 2 or sec["sh_size"] == 0:  # SHF_ALLOC
                continue
            if sec.name == ".text":
                # One entry per function; C1/C2 (and D1/D2) aliases share an offset, use whichever is known.
                at: dict[int, list[str]] = {}
                for s in funcs_by_sec.get(idx, []):
                    at.setdefault(s["st_value"], []).append(s.name)
                for _, names in sorted(at.items()):
                    order.append(next((n for n in names if n in syms), names[0]))
            elif binds_by_sec.get(idx) and binds_by_sec[idx] <= {"STB_WEAK", 14}:
                continue  # demoted inline statics (singletons, guards): main's original copy wins
            elif local_only.get(idx) and idx not in used:
                continue  # an unreferenced static object (.bss, .data, .rodata): stripped at link
            else:
                extra[sec.name] = extra.get(sec.name, 0) + sec["sh_size"]
    # An out-of-line structor also emits its base-object copy (C2/D2); when nothing uses it the linker drops it.
    # Accept an unknown C2/D2 only when its complete-object sibling (C1/D1) is known and in this unit.
    # The mirror case: a body only ever built as a base object keeps its C2/D2 copy, and the C1/D1 is dropped.
    # A D0 (deleting destructor) that no alloc section references is stripped too (-dead): a class whose destructor
    # is not virtual still gets a D0 from an out-of-line `X::~X() {}`. Accept it when its D1 is known and in this unit.
    def stripped_copy(n):
        m0 = re.match(r"^(_ZN.*)D0(E.*)$", n)
        if m0 and n not in used_names:
            d1 = m0.group(1) + "D1" + m0.group(2)
            return d1 in syms and d1 in order
        m = re.match(r"^(_ZN.*)([CD])([12])(E.*)$", n)
        if not m:
            return False
        sibling = m.group(1) + m.group(2) + ("1" if m.group(3) == "2" else "2") + m.group(4)
        return sibling in syms and sibling in order
    order = [n for n in order if n in syms or not stripped_copy(n)]
    addrs = [(syms.get(n), n) for n in order]
    unknown = [n for a, n in addrs if a is None]
    if unknown:
        problems.append("unknown symbols: " + ", ".join(unknown[:5]))
    lo, hi = unit["ranges"].get(".text", (0, 0))
    # An inline structor copy whose kept copy sits earlier in this module is dropped at link: the linker keeps the
    # first copy in link order (CPP_MWCC.md "Inline Copies and the Linker", binding 14).
    def earlier_copy(a, n):
        return a < lo and re.match(r"^_ZN.*[CD][012]E", n) is not None
    foreign = [n for a, n in addrs if a is not None and not lo <= a < hi and not earlier_copy(a, n)]
    if foreign:
        problems.append("defined outside the unit's .text (inline copies?): " + ", ".join(foreign[:5]))
    known = [(a, n) for a, n in addrs if a is not None and lo <= a < hi]
    bad = [n for (a0, _), (a1, n) in zip(known, known[1:]) if a1 < a0]
    kind = None
    if bad:
        kind = "ORDER"
        problems.append("out of order: " + ", ".join(bad[:8]) + (" ..." if len(bad) > 8 else ""))
    # a .bss placed in an autoload has its range as `.autobss_<n>` (data_ranges.py)
    auto = any(re.match(r"\.autobss_\d+$", k) for k in unit["ranges"])
    def has_range(k):
        return k in unit["ranges"] or (k in (".init", ".ctor") and ".main" + k[1:] in unit["ranges"])
    missing = {k: v for k, v in extra.items() if not has_range(k) and not (k == ".bss" and auto)}
    if missing:
        kind = kind or "DATA"
        problems.append("no range for " + ", ".join(f"{k} ({v:#x} bytes)" for k, v in sorted(missing.items())))
    if (unknown or foreign) and kind is None:
        kind = "UNKNOWN" if unknown else "FOREIGN"
    return kind or "READY", problems


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("filter", nargs="*")
    ap.add_argument("--all", action="store_true", help="include units already marked complete")
    args = ap.parse_args()
    counts = {}
    for module, path in delinks_files():
        syms = None
        for unit in parse_units(path):
            if not unit["file"].startswith(("src/", "libs/")) or (unit["complete"] and not args.all):
                continue
            if args.filter and not any(f in unit["file"] for f in args.filter):
                continue
            syms = syms or load_symbols(module)
            kind, problems = check(module, unit, syms)
            counts[kind] = counts.get(kind, 0) + 1
            print(f"{kind:8} {unit['file']}" + "".join(f"\n         {p}" for p in problems))
    print(", ".join(f"{k}: {v}" for k, v in sorted(counts.items())), file=sys.stderr)


if __name__ == "__main__":
    main()

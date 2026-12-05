#!/usr/bin/env python3
"""Adds a `$d` mapping symbol where a data object starts inside a code section of a delinked object.

`dsd delink` writes mapping symbols only for code. objdiff reads a code section without a `$d` as instructions, so
data kept in .text (a table after a function, a build block) is decoded as code and scores about 40% against the
compiled object, which does carry `$d` there. A `$d` is added at each data object that follows code or starts the
section; objects that follow another data object stay inside the same run. (dsd's `-M` adds `$d` for every literal
pool too, which makes the compiled functions score lower.)

A section dsd names .autobss_<n> / .autodata_<n> (a unit's .bss / .data placed in an autoload) is renamed to
.bss / .data, the name the compiled object gives it.

Run on the delinked objects after `dsd delink` and on each compiled object. Arguments may also come from a shell-quoted response file (`@path`).
"""
import re
import shlex
import shutil
import subprocess
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile

SHF_EXECINSTR = 4
OBJCOPY = shutil.which("arm-none-eabi-objcopy") or shutil.which("llvm-objcopy") or "objcopy"

paths = []
for arg in sys.argv[1:]:
    paths.extend(shlex.split(Path(arg[1:]).read_text()) if arg.startswith("@") else [arg])

# `dsd json delinks` and `dsd objdiff` count gaps without the migrated sections (.autobss_N), so they can list gap
# objects that `dsd delink` does not write. Write those as empty objects (no sections, no symbols): the link script
# does not name them and objdiff counts 0 bytes for them.
have = next((Path(p) for p in paths if Path(p).exists() and not Path(p).name.startswith("_dsd_gap@")), None)
for path in map(Path, paths):
    if path.name.startswith("_dsd_gap@") and not path.exists() and have is not None:
        with open(have, "rb") as fh:
            secs = [s.name for s in ELFFile(fh).iter_sections() if s.name and s.name != ".shstrtab"]
        subprocess.run([OBJCOPY, "--strip-all"] + [a for n in secs for a in ("-R", n)] + [str(have), str(path)],
                       check=True)

for path in map(Path, paths):
    with open(path, "rb") as fh:
        elf = ELFFile(fh)
        symtab = elf.get_section_by_name(".symtab")
        if symtab is None:
            continue
        syms = {}  # section name -> [(offset, name, symbol type)]
        marks = set()
        for sym in symtab.iter_symbols():
            idx = sym["st_shndx"]
            if not isinstance(idx, int):
                continue
            sec = elf.get_section(idx)
            if not sec["sh_flags"] & SHF_EXECINSTR:
                continue
            syms.setdefault(sec.name, []).append((sym["st_value"], sym.name, sym["st_info"]["type"]))
        adds = []
        for sec, lst in syms.items():
            lst.sort(key=lambda s: (s[0], s[1] != "$d"))
            have = {off for off, name, _ in lst if name == "$d"}
            prev_data = False
            for off, name, typ in lst:
                if name == "$d":
                    prev_data = True
                    continue
                if name.startswith("$"):
                    prev_data = False
                    continue
                if typ == "STT_OBJECT":
                    if not prev_data and off not in have:
                        adds.append(f"$d={sec}:{off},local")
                    prev_data = True
                elif typ == "STT_FUNC":
                    prev_data = False
        names = [s.name for s in elf.iter_sections()]
    # a unit's .bss / .data placed in an autoload: dsd delinks it as .autobss_<n> / .autodata_<n>; the compiled
    # object holds it in .bss / .data, and lcf_force_active.py links that line as .bss / .data
    ren = [(n, ".bss" if n.startswith(".autobss_") else ".data") for n in names
           if re.fullmatch(r"\.auto(bss|data)_\d+", n)]
    if ren:
        subprocess.run([OBJCOPY] + [a for n, to in ren for a in ("--rename-section", f"{n}={to}")] + [str(path)],
                       check=True)
    if adds and all(names.count(names[sec]) == 1 for sec, _ in adds):
        cmd = [OBJCOPY] + [a for sec, off in adds for a in ("--add-symbol", f"$d={names[sec]}:{off},local")] + [str(path)]
        subprocess.run(cmd, check=True)

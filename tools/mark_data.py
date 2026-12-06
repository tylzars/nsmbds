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
import os
import shlex
import shutil
import struct
import subprocess
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile

SHF_EXECINSTR = 4
OBJCOPY = shutil.which("arm-none-eabi-objcopy") or shutil.which("llvm-objcopy") or "objcopy"



def add_marks(path, marks):
    """Inserts a local `$d` at each (section index, offset). objcopy finds a section by name, which is not enough for
    an object with several sections of one name."""
    d = bytearray(path.read_bytes())
    shoff, = struct.unpack_from("<I", d, 32)
    entsize, count = struct.unpack_from("<HH", d, 46)
    secs = [list(struct.unpack_from("<10I", d, shoff + i * entsize)) for i in range(count)]
    tab = next(i for i, s in enumerate(secs) if s[1] == 2)
    strtab = secs[tab][6]
    strs = bytearray(d[secs[strtab][4]:secs[strtab][4] + secs[strtab][5]])
    name = len(strs)
    strs += b"$d\0"
    syms = bytes(d[secs[tab][4]:secs[tab][4] + secs[tab][5]])
    first = secs[tab][7]  # index of the first global
    new = b"".join(struct.pack("<IIIBBH", name, off, 0, 0, 0, sec) for sec, off in marks)
    for s in secs:
        if s[1] in (4, 9) and s[6] == tab:
            for r in range(s[4], s[4] + s[5], s[9]):
                info, = struct.unpack_from("<I", d, r + 4)
                if info >> 8 >= first:
                    struct.pack_into("<I", d, r + 4, info + (len(marks) << 8))
    for i, data in ((tab, syms[:first * 16] + new + syms[first * 16:]), (strtab, bytes(strs))):
        d += b"\0" * (-len(d) % 4)
        secs[i][4], secs[i][5] = len(d), len(data)
        d += data
    secs[tab][7] = first + len(marks)
    for i, s in enumerate(secs):
        struct.pack_into("<10I", d, shoff + i * entsize, *s)
    path.write_bytes(d)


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
    elif path.name.startswith("_dsd_gap@") and path.exists() and have is not None \
            and path.stat().st_mtime < have.stat().st_mtime:
        # an empty gap object dsd did not write this run: its bytes stay, its time follows the run, else ninja
        # sees the delink step as never finished after any config change (a stale report in verify --rom)
        os.utime(path)

for path in map(Path, paths):
    with open(path, "rb") as fh:
        elf = ELFFile(fh)
        symtab = elf.get_section_by_name(".symtab")
        if symtab is None:
            continue
        syms = {}  # section index -> [(offset, name, symbol type)]
        marks = set()
        for sym in symtab.iter_symbols():
            idx = sym["st_shndx"]
            if not isinstance(idx, int):
                continue
            sec = elf.get_section(idx)
            if not sec["sh_flags"] & SHF_EXECINSTR:
                continue
            syms.setdefault(idx, []).append((sym["st_value"], sym.name, sym["st_info"]["type"]))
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
                        adds.append((sec, off))
                    prev_data = True
                elif typ == "STT_FUNC":
                    prev_data = False
        names = [s.name for s in elf.iter_sections()]
    # a unit's .bss / .data placed in an autoload: dsd delinks it as .autobss_<n> / .autodata_<n>; the compiled
    # object holds it in .bss / .data, and lcf_force_active.py links that line as .bss / .data
    main_sec = {".maininit": ".init", ".mainctor": ".ctor"}
    ren = [(n, ".bss" if n.startswith(".autobss_") else ".data") for n in names
           if re.fullmatch(r"\.auto(bss|data)_\d+", n)] + [(n, main_sec[n]) for n in names if n in main_sec]
    if ren:
        subprocess.run([OBJCOPY] + [a for n, to in ren for a in ("--rename-section", f"{n}={to}")] + [str(path)],
                       check=True)
    if adds and all(names.count(names[sec]) == 1 for sec, _ in adds):
        cmd = [OBJCOPY]
        cmd += [a for sec, off in adds for a in ("--add-symbol", f"$d={names[sec]}:{off},local")]
        cmd += [str(path)]
        subprocess.run(cmd, check=True)
    elif adds:
        add_marks(path, adds)

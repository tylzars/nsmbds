#!/usr/bin/env python3
"""Gives weak symbols in delinked objects mwld's "multidef" binding.

mwcc emits function-local statics of inline functions (and similar shared definitions) with a
processor-specific binding (13) that mwld resolves to the first definition it sees. Every source file that
uses such an inline emits its own copy, and the linker keeps the first one it sees. Delinked objects carry
the kept copy, which dsd writes as an ordinary weak symbol. mwld would prefer a compiled multidef copy over
a weak symbol, so this rewrites STB_WEAK to 13. The delinked objects come first in link order, so their
copies win, as in the original build.

Mark such symbols `weak` in symbols.txt; run on the delinked objects after `dsd delink`.
Arguments may also come from a shell-quoted response file, written as `@path`.
"""
import shlex
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent))
from elf32 import SHN_UNDEF, Elf  # noqa: E402

STB_WEAK = 2
STB_MW_MULTIDEF = 13

paths = []
for arg in sys.argv[1:]:
    if arg.startswith("@"):
        paths.extend(shlex.split(Path(arg[1:]).read_text()))
    else:
        paths.append(arg)

for path in map(Path, paths):
    data = bytearray(path.read_bytes())
    elf = Elf(data)
    symtab = elf.section(".symtab")
    if symtab is None:
        continue
    base, size = symtab.offset, symtab.entsize
    for i, _, _, info, shndx in elf.symbols(symtab):
        if info >> 4 == STB_WEAK and shndx != SHN_UNDEF:
            p = base + i * size + 12  # st_info
            data[p] = (STB_MW_MULTIDEF << 4) | (data[p] & 0xF)
    path.write_bytes(data)

#!/usr/bin/env python3
"""Turns mwcc "multidef" definitions (binding 13) in a compiled object into mwld weak definitions (binding 14).

Function-local statics of inline functions (singleton instances and their guards, `_ZZ...`/`_ZGVZ...`) are
emitted by every file that uses them. The original link kept the copy in main. dsd writes that copy as weak
(14), and mwld prefers a multidef copy over a weak one, so without this a decompiled overlay file would take
over the singleton and every reference to it would move. As weak definitions, the first one in link order
(main's) wins. The same goes for functions every user emits (virtual thunks, inline methods): against the
original's copy, still delinked as a global, a multidef copy is a duplicate-definition error, while a weak one
is dropped.

A symbol listed in config/<version>/arm9/keep_multidef.txt (`<object path suffix> <symbol>`) stays multidef in
that object. Overlays that share a class each emit their own copy of its inline functions; the single link keeps one
definition. A multidef copy wins over the weak copies of the other modules, so the overlay whose copy sits in the ROM
keeps it.

Usage: demote_multidef.py <object.o>...
"""
import sys
from pathlib import Path

from elf32 import SHN_UNDEF, Elf

STB_MW_MULTIDEF = 13
STB_MW_WEAK = 14


ROOT = Path(__file__).resolve().parent.parent


def kept(path):
    names = set()
    for listing in ROOT.glob("config/*/arm9/keep_multidef.txt"):
        for line in listing.read_text().splitlines():
            words = line.split("#", 1)[0].split()
            if len(words) == 2 and path.as_posix().endswith(words[0]):
                names.add(words[1])
    return names


def demote(path):
    keep = kept(path)
    data = bytearray(path.read_bytes())
    elf = Elf(data)
    symtab = elf.section(".symtab")
    if symtab is None:
        return
    for i, name, _, _, shndx in elf.symbols(symtab):
        if name in keep:
            continue
        p = symtab.offset + i * symtab.entsize + 12  # st_info
        if data[p] >> 4 == STB_MW_MULTIDEF and shndx != SHN_UNDEF:
            data[p] = (STB_MW_WEAK << 4) | (data[p] & 0xF)
    path.write_bytes(data)


if __name__ == "__main__":
    for path in map(Path, sys.argv[1:]):
        demote(path)

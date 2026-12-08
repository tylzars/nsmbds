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

`<object path suffix> <symbol> weak` makes a symbol of any binding weak in that object, so a definition of the same name in a
later unit (written by hand, or from a unit that holds the other copy) wins over it and this copy is dropped.

`<object path suffix> <symbol> global` makes a weak or multidef symbol a plain global one (the original defines it once, outside
any inline copy).

`<object path suffix> <symbol> local` makes the symbol local to that object instead. One link keeps one copy of a
weak name, so a unit whose inline function (a constructor, a destructor, a vtable) also exists in another module
cannot have its own copy by either binding: weak loses to the other module's copy, multidef beats it and takes the
name from the other module. Local, the references inside the object bind to its own copy, which the link keeps
where the object places it, and the global name stays with the other module. Only references from inside the object
see the copy: a relocation from another unit to that address cannot name it.

Usage: demote_multidef.py <object.o>...
"""
import sys
from pathlib import Path

from elf32 import SHN_UNDEF, Elf

STB_MW_MULTIDEF = 13
STB_MW_WEAK = 14
STB_LOCAL = 0
STB_GLOBAL = 1


ROOT = Path(__file__).resolve().parent.parent


def kept(path):
    """(symbols that stay multidef, made local, made weak, made global) for the object at PATH."""
    names, local, weak, glob = set(), set(), set(), set()
    for listing in ROOT.glob("config/*/arm9/keep_multidef.txt"):
        for line in listing.read_text().splitlines():
            words = line.split("#", 1)[0].split()
            if len(words) in (2, 3) and path.as_posix().endswith(words[0]):
                target = {"local": local, "weak": weak, "global": glob}.get(words[2] if len(words) == 3 else "", names)
                target.add(words[1])
    return names, local, weak, glob


def demote(path):
    keep, local, weak, glob = kept(path)
    data = bytearray(path.read_bytes())
    elf = Elf(data)
    symtab = elf.section(".symtab")
    if symtab is None:
        return
    for i, name, _, _, shndx in elf.symbols(symtab):
        p = symtab.offset + i * symtab.entsize + 12  # st_info
        if name in local and shndx != SHN_UNDEF:
            data[p] = (STB_LOCAL << 4) | (data[p] & 0xF)
            continue
        if name in glob and shndx != SHN_UNDEF:
            data[p] = (STB_GLOBAL << 4) | (data[p] & 0xF)
            continue
        if name in weak and shndx != SHN_UNDEF:
            data[p] = (STB_MW_WEAK << 4) | (data[p] & 0xF)
            continue
        if name in keep:
            continue
        if data[p] >> 4 == STB_MW_MULTIDEF and shndx != SHN_UNDEF:
            data[p] = (STB_MW_WEAK << 4) | (data[p] & 0xF)
    path.write_bytes(data)


if __name__ == "__main__":
    for path in map(Path, sys.argv[1:]):
        demote(path)

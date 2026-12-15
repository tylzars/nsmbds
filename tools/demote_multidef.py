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

`<object path suffix> <symbol> as <name of the same length>` gives the symbol another name in that object, definition
and references alike. Overlays that share a base class each hold their own copy of its inline destructor and of its
vtable, used by several of their units; one link keeps one copy of a name, so the units of one overlay cannot share a
copy of their own under the class's real name while another overlay holds one too. With the same private name in every
unit of the overlay that uses the class, those units share one weak copy and the real name stays with the other
module. The name has the same length so that the string table is changed in place.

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
    """(symbols that stay multidef, made local, made weak, made global, given another name) for the object at PATH."""
    names, local, weak, glob = set(), set(), set(), set()
    renames = {}
    for listing in ROOT.glob("config/*/arm9/keep_multidef.txt"):
        for line in listing.read_text().splitlines():
            words = line.split("#", 1)[0].split()
            if len(words) == 4 and words[2] == "as" and path.as_posix().endswith(words[0]):
                if len(words[3]) != len(words[1]):
                    sys.exit(f"keep_multidef: {words[3]} is not as long as {words[1]}")
                renames[words[1]] = words[3]
                continue
            if len(words) in (2, 3) and path.as_posix().endswith(words[0]):
                target = {"local": local, "weak": weak, "global": glob}.get(words[2] if len(words) == 3 else "", names)
                target.add(words[1])
    return names, local, weak, glob, renames


def demote(path):
    keep, local, weak, glob, renames = kept(path)
    data = bytearray(path.read_bytes())
    elf = Elf(data)
    symtab = elf.section(".symtab")
    if symtab is None:
        return
    strtab = elf.sections[symtab.link]
    for i, name, _, _, shndx in elf.symbols(symtab):
        p = symtab.offset + i * symtab.entsize + 12  # st_info
        if name in renames:
            at = strtab.offset + int.from_bytes(data[symtab.offset + i * symtab.entsize:][:4], "little")
            if bytes(data[at:at + len(name)]) == name.encode("latin-1"):
                data[at:at + len(name)] = renames[name].encode("latin-1")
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

"""Reads the section headers and symbols of a little-endian ELF32 object with struct (the build's per-object tools;
importing pyelftools costs more than their work)."""
import struct

SHN_UNDEF, SHN_ABS, SHN_COMMON = 0, 0xFFF1, 0xFFF2
SHT_RELA, SHT_NOBITS, SHT_REL = 4, 8, 9
STT_FUNC, STT_SECTION = 2, 3


class Section:
    __slots__ = ("name", "type", "flags", "offset", "size", "link", "info", "entsize")

    def __init__(self, name, h):
        self.name = name
        self.type, self.flags, self.offset, self.size, self.link, self.info, self.entsize = (
            h[1], h[2], h[4], h[5], h[6], h[7], h[9])


class Symbol:
    __slots__ = ("index", "name", "value", "size", "type", "bind", "shndx")

    def __init__(self, index, name, value, size, info, shndx):
        self.index, self.name, self.value, self.size, self.shndx = index, name, value, size, shndx
        self.type, self.bind = info & 0xF, info >> 4

    def defined(self):
        """In a section of this object (not undefined, absolute or common)."""
        return self.shndx not in (SHN_UNDEF, SHN_ABS, SHN_COMMON)


class Elf:
    def __init__(self, data):
        self.data = data
        shoff, = struct.unpack_from("<I", data, 32)
        entsize, count, shstrndx = struct.unpack_from("<HHH", data, 46)
        heads = [struct.unpack_from("<10I", data, shoff + i * entsize) for i in range(count)]
        names = heads[shstrndx][4] if count else 0
        self.sections = [Section(self.string(names, h[0]), h) for h in heads]

    def string(self, at, off):
        end = self.data.index(b"\0", at + off)
        return bytes(self.data[at + off:end]).decode("latin-1")

    def section(self, name):
        return next((s for s in self.sections if s.name == name), None)

    def symbols(self, symtab):
        """(index, name, value, st_info, st_shndx) of each symbol in SYMTAB."""
        strs = self.sections[symtab.link].offset
        for i in range(symtab.size // symtab.entsize):
            name, value, _, info, _, shndx = struct.unpack_from("<IIIBBH", self.data, symtab.offset + i * symtab.entsize)
            yield i, self.string(strs, name), value, info, shndx

    def symbol_list(self, symtab):
        """Every symbol in SYMTAB as a Symbol."""
        strs = self.sections[symtab.link].offset
        out = []
        for i in range(symtab.size // symtab.entsize):
            name, value, size, info, _, shndx = struct.unpack_from("<IIIBBH", self.data, symtab.offset + i * symtab.entsize)
            out.append(Symbol(i, self.string(strs, name), value, size, info, shndx))
        return out

    def section_data(self, sec):
        """The bytes of SEC (empty for .bss-like sections)."""
        return b"" if sec.type == SHT_NOBITS else bytes(self.data[sec.offset:sec.offset + sec.size])

    def relocations(self, sec):
        """(offset, symbol index, type, addend) of each entry of a REL or RELA section; the addend is None for REL."""
        rela = sec.type == SHT_RELA
        size = sec.entsize or (12 if rela else 8)
        for at in range(sec.offset, sec.offset + sec.size, size):
            if rela:
                off, info, addend = struct.unpack_from("<IIi", self.data, at)
            else:
                (off, info), addend = struct.unpack_from("<II", self.data, at), None
            yield off, info >> 8, info & 0xFF, addend

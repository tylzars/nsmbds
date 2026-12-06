#!/usr/bin/env python3
"""Checks that string literals used by matching functions are the same strings the original uses.

Probes and objdiff mask relocated words, so a function that loads the wrong file name or message still "matches".
For each fully matching function, every 4-byte pool word that our object relocates against a string in its own
.data/.rodata (a local `@N` literal or a named char array) is compared with the original: the original's pool word
at the same offset is an address, and the NUL-terminated bytes there must equal our string.

Usage: check_strings.py [object.o ...]   (default: every object under build/<ver>/src and build/<ver>/libs)
"""
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent))
from elf32 import SHT_NOBITS, SHT_REL, SHT_RELA, STT_FUNC, Elf  # noqa: E402
from check_calls import ROOT, load_symbols, matched_functions, module_bytes, module_of  # noqa: E402
from project import VERSION  # noqa: E402  (tools/project.py)


def cstring(data, off, limit=256):
    end = data.find(b"\0", off, off + limit)
    return None if end < 0 else data[off:end]


def main():
    tables = load_symbols()
    matched = matched_functions()
    images = {}

    def image_for(addr, own):
        # overlays share load addresses: try the function's own module, then main and the TCMs
        for mod in [own, "main", "itcm", "dtcm"] + [m for m in tables if m not in (own, "main", "itcm", "dtcm")]:
            if mod not in tables and mod not in ("itcm", "dtcm") and not mod.startswith("autoload_"):
                continue
            if mod not in images:
                try:
                    images[mod] = module_bytes(mod)
                except Exception:
                    images[mod] = (0, b"")
            base, blob = images[mod]
            if base <= addr < base + len(blob):
                return base, blob
        return None

    objs = [Path(p).resolve() for p in sys.argv[1:]] or sorted(
        [*(ROOT / f"build/{VERSION}/src").rglob("*.o"), *(ROOT / f"build/{VERSION}/libs").rglob("*.o")])
    problems = 0
    for obj in objs:
        module = module_of(obj)
        if module is None:
            continue
        base, blob = module_bytes(module)
        local = tables[module]
        elf = Elf(obj.read_bytes())
        syms = elf.symbol_list(elf.section(".symtab"))
        funcs = [s for s in syms if s.type == STT_FUNC and s.defined()
                 and s.size and s.name in local and s.name in matched]
        for sec in elf.sections:
            if sec.type not in (SHT_REL, SHT_RELA) or not sec.name.startswith(".rel"):
                continue
            tdata = elf.section_data(elf.sections[sec.info])
            for r_offset, r_sym, r_type, r_addend in elf.relocations(sec):
                if r_type != 2:  # R_ARM_ABS32: pool words
                    continue
                fn = next((f for f in funcs if f.shndx == sec.info
                           and f.value <= r_offset < f.value + f.size), None)
                if fn is None:
                    continue
                sym = syms[r_sym]
                if not sym.defined():
                    continue  # external: checked by name through symbols.txt
                tsec = elf.sections[sym.shndx]
                if tsec.name not in (".data", ".rodata") or tsec.type == SHT_NOBITS:
                    continue
                # RELA entries carry the addend; REL ones keep it in the pool word.
                addend = r_addend if r_addend is not None else struct.unpack_from("<I", tdata, r_offset)[0]
                ours = cstring(elf.section_data(tsec), sym.value + addend)
                if not ours or len(ours) < 3 or not all(32 <= c < 127 for c in ours):
                    continue  # only printable strings
                site = local[fn.name] + r_offset - fn.value
                if not base <= site < base + len(blob) - 3:
                    continue
                target = struct.unpack_from("<I", blob, site - base)[0]
                img = image_for(target, module)
                if img is None:
                    continue
                theirs = cstring(img[1], target - img[0])
                if theirs != ours:
                    print(f"{obj.relative_to(ROOT)}: {fn.name}+{r_offset - fn.value:#x}: "
                          f"ours {ours!r}, the original {theirs!r}")
                    problems += 1
    print(f"{problems} string(s) differ")
    sys.exit(1 if problems else 0)


if __name__ == "__main__":
    main()

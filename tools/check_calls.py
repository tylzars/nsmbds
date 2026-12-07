#!/usr/bin/env python3
"""Checks that calls and pointers in the compiled objects go where the original's go.

Function matching masks relocated words, so a function can "match" while calling the wrong function (e.g. `_fdiv`
where the original calls `_fmul`; both are a plain `bl`). For every compiled function whose address is known from
symbols.txt, this decodes each branch the original makes at the same offset and compares it with the address of
the symbol the object calls (when that symbol's address is known). Pointer words in the function's literal pool
(a tail call through a register, a function pointer, a global's address) are checked the same way: the original's
word at that offset must be the referenced symbol's address (plus the addend). String literals and other file-local
data have no address before linking; check_strings.py and data_ranges.py cover them. Run after `ninja` and
`sync_symbols.py`.

Only fully matching functions are checked (from build/<ver>/report.json; run `ninja report` first).

Usage: check_calls.py [object.o ...]   (default: every object under build/<ver>/src and build/<ver>/libs)
"""
import json
import re
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent))
from elf32 import STT_FUNC, STT_SECTION, Elf  # noqa: E402
from probe_compilers import module_bytes, thumb_branch_target  # noqa: E402
from project import VERSION, module_paths, modules  # noqa: E402  (tools/project.py)

ROOT = Path(__file__).resolve().parent.parent
LINE = re.compile(r"^(\S+) kind:(\S+).* addr:(0x[0-9a-f]+)")


ALL = {}  # {module: {name: [address, ...]}}: a file-local name can have a row in several units of one module


def load_symbols() -> dict[str, dict[str, int]]:
    """{module: {name: address}} for every module (main, TCMs, autoloads, overlays)."""
    tables = {}
    for module in modules():
        path = module_paths(module)[0] / "symbols.txt"
        table = {}
        every = ALL.setdefault(module, {})
        for line in path.read_text().splitlines() if path.is_file() else ():
            if m := LINE.match(line):
                table.setdefault(m.group(1), int(m.group(3), 16))
                every.setdefault(m.group(1), []).append(int(m.group(3), 16))
        tables[module] = table
    return tables


_DELINKS = {}


def _delinks(module: str) -> str:
    """The text of MODULE's delinks.txt ('' when it has none), read once."""
    if module not in _DELINKS:
        path = module_paths(module)[0] / "delinks.txt"
        _DELINKS[module] = path.read_text() if path.is_file() else ""
    return _DELINKS[module]


def module_of(obj: Path) -> str | None:
    for ext in (".cpp", ".c"):
        rel = obj.relative_to(ROOT / f"build/{VERSION}").with_suffix(ext).as_posix()
        for module in modules():
            if f"{rel}:" in _delinks(module):
                return module
    return None


def unit_range(obj: Path, module: str):
    """(start, end) of the .text range of the delinks entry that produces obj, or None."""
    rel = obj.relative_to(ROOT / f"build/{VERSION}").with_suffix("").as_posix()
    cur = None
    for line in _delinks(module).splitlines():
        if line and not line[0].isspace() and line.rstrip().endswith(":"):
            cur = line.rstrip()[:-1].rsplit(".", 1)[0]
        elif cur == rel and (m := re.match(r"\s+\.text\s+start:(0x[0-9a-f]+) end:(0x[0-9a-f]+)", line)):
            return int(m.group(1), 16), int(m.group(2), 16)
    return None


def unit_ranges(obj: Path, module: str) -> list[tuple[int, int]]:
    """Every (start, end) range of the delinks entry that produces obj."""
    rel = obj.relative_to(ROOT / f"build/{VERSION}").with_suffix("").as_posix()
    cur, out = None, []
    for line in _delinks(module).splitlines():
        if line and not line[0].isspace() and line.rstrip().endswith(":"):
            cur = line.rstrip()[:-1].rsplit(".", 1)[0]
        elif cur == rel and (m := re.match(r"\s+\.\w+\s+start:(0x[0-9a-f]+) end:(0x[0-9a-f]+)", line)):
            out.append((int(m.group(1), 16), int(m.group(2), 16)))
    return out


def matched_functions() -> set[str]:
    """Functions objdiff reports as fully matching (only these have code at the same offsets)."""
    report = ROOT / f"build/{VERSION}/report.json"
    if not report.exists():
        return set()
    names = set()
    for unit in json.loads(report.read_text())["units"]:
        for fn in unit.get("functions", []):
            if fn.get("fuzzy_match_percent", 0) >= 100:
                names.add(fn["name"])
    return names


def check_pointer(obj, r, funcs, syms, code, local, tables, base, blob) -> int:
    """1 if the original's pool word at this relocation isn't the address of the symbol the object points to."""
    off, sym, _, r_addend = r
    fn = next((s for s in funcs if s.value <= off < s.value + s.size), None)
    target = syms[sym]
    if fn is None or not target.name or target.type == STT_SECTION or target.name[0] in "@$":
        return 0  # file-local data: no address before linking
    want = local.get(target.name, tables["main"].get(target.name))
    if want is None:
        return 0
    module = module_of(obj)
    if target.bind == 0 and len(ALL.get(module, {}).get(target.name, ())) > 1:
        # a file-local name another unit of the module also has: this unit's own row
        rngs = unit_ranges(obj, module)
        want = next((a for a in ALL[module][target.name] if any(lo <= a < hi for lo, hi in rngs)), want)
    site = local[fn.name] + off - fn.value
    if not base <= site <= base + len(blob) - 4:
        return 0
    # mwcc writes RELA (the addend is in the entry); a REL object keeps it in the word itself
    addend = r_addend if r_addend is not None else struct.unpack_from("<I", code, off)[0]
    actual = struct.unpack_from("<I", blob, site - base)[0]
    if (actual | 1) == ((want + addend) | 1):  # a Thumb function pointer carries the Thumb bit
        return 0
    names = [n for t in tables.values() for n, a in t.items() if a == actual & ~1]
    print(f"{obj.relative_to(ROOT)}: {fn.name}+{off - fn.value:#x} points to {target.name} "
          f"({want + addend:#010x}); the original points to {actual:#010x} {names[:1]}")
    return 1


def main():
    if any(a in ("-h", "--help") for a in sys.argv[1:]):
        print(__doc__)
        sys.exit(0)
    tables = load_symbols()
    matched = matched_functions()
    objs = [Path(p).resolve() for p in sys.argv[1:]] or sorted([*(ROOT / f"build/{VERSION}/src").rglob("*.o"), *(ROOT / f"build/{VERSION}/libs").rglob("*.o")])
    problems = 0
    for obj in objs:
        module = module_of(obj)
        if module is None:
            continue
        base, blob = module_bytes(module)
        local = tables[module]
        rng = unit_range(obj, module)
        elf = Elf(obj.read_bytes())
        syms = elf.symbol_list(elf.section(".symtab"))
        for sec in elf.sections:
            if not sec.name.startswith(".rel"):
                continue
            # a function this object emits but another unit owns (a C++ virtual destructor copy, an inline
            # out-of-line copy) is checked in its own unit: only functions inside this unit's range count
            funcs = [s for s in syms if s.type == STT_FUNC and s.shndx == sec.info
                     and s.size and s.name in local and s.name in matched
                     and (rng is None or rng[0] <= local[s.name] < rng[1])]
            code = elf.section_data(elf.sections[sec.info])
            for r in elf.relocations(sec):
                r_offset, r_sym, r_type, _ = r
                if r_type == 2:  # R_ARM_ABS32: a pointer word in a literal pool
                    problems += check_pointer(obj, r, funcs, syms, code, local, tables, base, blob)
                    continue
                if r_type not in (1, 10, 28, 29):  # ARM branches, Thumb bl/blx (10)
                    continue
                fn = next((s for s in funcs if s.value <= r_offset < s.value + s.size), None)
                if fn is None:
                    continue
                target = syms[r_sym].name
                want = local.get(target, tables["main"].get(target))
                if want is None:
                    continue
                site = local[fn.name] + r_offset - fn.value
                if not base <= site < base + len(blob):
                    continue
                if r_type == 10:
                    hi, lo = struct.unpack_from("<HH", blob, site - base)
                    if hi & 0xF800 != 0xF000 or lo & 0xE800 != 0xE800:  # not a bl/blx pair in the original
                        continue
                    actual = thumb_branch_target(blob, site - base, site)
                else:
                    word = struct.unpack_from("<I", blob, site - base)[0]
                    if word & 0x0E000000 != 0x0A000000:  # not a branch in the original
                        continue
                    disp = word & 0xFFFFFF
                    if disp & 0x800000:
                        disp -= 1 << 24
                    actual = site + 8 + disp * 4
                    if word >> 28 == 0xF:  # BLX: bit 24 adds a halfword
                        actual += (word >> 24 & 1) * 2
                if (actual | 1) != (want | 1):  # ignore the Thumb bit
                    names = [n for t in tables.values() for n, a in t.items() if a == actual]
                    print(f"{obj.relative_to(ROOT)}: {fn.name}+{r_offset - fn.value:#x} calls {target} "
                          f"({want:#010x}); the original calls {actual:#010x} {names[:1]}")
                    problems += 1
    print(f"{problems} call(s) or pointer(s) differ")
    sys.exit(1 if problems else 0)


if __name__ == "__main__":
    main()

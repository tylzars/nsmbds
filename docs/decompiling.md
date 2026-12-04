# Decompiling
Output -> source rules: docs/matching.md. Compiler versions and flags: docs/compiler.md.

## Workflow
- Read the function in the disassembly (`ninja dis` writes it to build/usa/asm/), write it as C or C++ in its unit and
  compile it with the project's compiler and flags until the bytes match.
- tools/probe_compilers.py compares one function or a whole unit: mark each function with
  `// PROBE: <symbol> <module> <address>`, then `probe_compilers.py probe.c --unit <source path> --show` probes with
  the compiler and flags the build uses for that path. It also checks the literal pool words.
- `ninja report` writes build/usa/report.json; tools/unmatched.py lists the functions that do not match yet, and their
  `// non-matching:` comments say what still differs.
- A file defines its functions in descending address order (functions come out in reverse definition order).
  `tools/reorder_functions.py <unit> [--write]` puts them in that order, then `--fix-decls <files>` until each file
  compiles; recompile, `ninja report` and tools/link_check.py afterwards.
- Before committing: `ninja check` passes, and tools/check_calls.py, check_protos.py, check_signatures.py and
  check_units.py report nothing.

## Units
- A unit is one source file with its address ranges (.text and its data sections) in the module's delinks.txt under
  config/usa/arm9/. Cut or join units as matching and linking need; an entry whose file name and boundaries are not
  settled carries `// provisional: file name and boundaries`.
- A .text range starts at a function and is 4-byte aligned at both ends; tools/check_units.py checks every range
  against the functions and the compiled object (run `ninja report` first).
- A data-only unit has data ranges and no .text (src/ov011/code_0212e6c0.cpp). Edits the unit ranges cannot express
  go in config/usa/arm9/lcf_edits.txt; tools/lcf_force_active.py lists the kinds.
- tools/link_check.py says per unit READY, ORDER (functions out of order) or DATA (sections without a range).
  tools/try_link.py links matching units in batches and keeps those that leave the ROM matching;
  tools/mark_complete.py adds or removes a unit's `complete` line. A unit is complete once every function matches.
- A class whose complete destructor (D1) sits right before its deleting destructor (D0) in the module has its destructor
  defined in the class body (`virtual ~X() {}`): both are then emitted, D1 first, where the vtable is. A destructor
  defined out of line (`X::~X() {}`) gives D0 first, at its definition (src/ov006/code_020cc2e0_ov006.cpp, D1 first;
  src/ov005/code_020cc2e0_ov005.cpp, D0 first). The vtable then also moves: two vtables of one size that come out
  in the reverse of their address order can be this (src/ov025/code_0213cf84_ov025.cpp).

## Data
- Data goes into C as typed definitions (structs, arrays, `&Class::func` constants), no raw byte blobs.
- Data ranges in delinks.txt are written by `tools/data_ranges.py <unit> --write`, never by hand. It leaves an object
  that nothing reads out of the ranges.
- objdiff pairs data symbols by name, so symbols.txt splits each owned range the way the compiled object does: no
  row inside an object, a row at each object start, with the compiled name and size.
- The order of a file's constants and definitions: docs/matching.md, Data Order.

## Asm
- A routine stays asm only where compiled code cannot give the bytes. It lives in an asm_<addr>.s file beside the C
  units and has a comment for each step in its body.

## Placeholders
- func_<addr>, func_ov<NNN>_<addr>: functions; data_<addr>: data; UnkStruct_<addr>: classes and structs;
  mUnk_<offset>: members; param_N: parameters.

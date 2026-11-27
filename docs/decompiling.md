# Decompiling Notes

## Workflow
- Disassemble the function from the ROM, write it as C or C++ in its unit, and compile it with the project's
  compiler and flags (docs/compiler.md) until the bytes match.
- tools/probe_compilers.py compares one function or a whole unit against the ROM.

## Source Patterns
- A file defines its functions in descending address order.
- A frame whose push leaves the stack 4 bytes off 8 is padded with `sub sp, sp, #4`.

## Placeholders
- func_<addr>, func_ov<NNN>_<addr>: functions; data_<addr>: data; UnkStruct_<addr>: classes and structs;
  mUnk_<offset>: members; param_N: parameters.

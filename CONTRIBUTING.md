# Contributing

## Layout
- src/: game code, C++. src/ov<NNN>/ holds overlay NNN; main-module code goes in src/main/.
- libs/: library code, C, one folder per library and module, each with its own src/ and include/.
- include/: shared headers (types.h, registers.h) and the headers of the game code, mirroring src/.
- config/usa/: the dsd configuration: symbols.txt, delinks.txt and relocs.txt per module.

## Headers
- Each file's header declares what that file defines and the types it uses; a .c or .cpp includes its own header
  first.
- A declaration enters a header only when the code uses it.

## Naming
- Placeholders until a name is known: func_<addr> (func_ov<NNN>_<addr> in overlays), data_<addr>, UnkStruct_<addr>
  classes and mUnk_<offset> members.
- Game code is written as C++ classes where the code shows one; symbols.txt holds the mangled names.
- Members start with m and a capital letter.

## Adding A Translation Unit
- Write the functions in one new file, in descending address order (the compiler emits the last definition first).
- Add the file and its address range to the module's delinks.txt; a unit is marked complete once every function in
  it matches.

## Commits
- Plain subjects with an imperative verb that say what the commit changes, for example "Add overlay 0 functions
  around 0x020a6c28".

## Before Committing
- `ninja check` must pass.
- tools/check_calls.py, tools/check_protos.py, tools/check_signatures.py and tools/check_units.py report nothing.

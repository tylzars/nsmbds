# Compiler

## Result
- Game code: mwccarm 1.2 with `-O4,p -inline on,noauto`, C++ with exceptions and RTTI off. The 1.2 builds (b56, base,
  sp2, sp2p3, sp3, sp4) give the same code for every game function in the tree so far; 1.2/sp3 is used until one
  separates them.
- Libraries (libs/): mwccarm 1.2/base with the same flags.
- Functions are emitted in reverse definition order: a source file defines its functions in descending address order.

## Method
- Game code: the overlay 0 functions in src/ov000/code_020a6c28.cpp match with every 1.2 build and with no 2.0 build.
  A frame whose push leaves the stack 4 bytes off 8 is padded with `sub sp, sp, #4`, as 1.2 does; 2.0 pushes r3
  instead.
- Libraries: every library function in libs/ matches with 1.2/base; with 1.2/sp3 about half of them differ, MI_Init
  (libs/NitroSDK/mi/src/code_020674bc.c) among them.
- Emission order: the three functions of src/ov000/code_020a6c28.cpp come out in address order only when they are
  defined last address first.

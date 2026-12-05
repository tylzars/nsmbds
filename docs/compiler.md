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

## Library builds

- 1.2/b56, base, sp2 and sp2p3 emit the same code; so do 1.2/sp3 and sp4. 2.0 matches less.
- With `-interworking`, 1.2/base ends a function that saves lr with `ldmfd {..., lr}; bx lr`.
  Without it, it emits `ldmfd {..., pc}`, but leaf functions return with `mov pc, lr`.
- With `-interworking`, 1.2/sp3 emits `ldmfd {..., pc}` and leaf `bx lr`, as the ROM does.
- libs/autoload_2/ builds with 1.2/sp3, except library files that match only on 1.2/base (table). Ported libraries keep
  1.2/base.
- ITCM is mixed. Each file there uses the build it matches:

| File | base | sp3 | Build |
|---|---|---|---|
| libs/autoload_2/src/code_02060d78.c | 1/2 | 0/2 | 1.2/base (GX_SetGraphicsMode only on base) |
| libs/autoload_2/src/code_02060f04.c | 38/38 | 28/38 | 1.2/base |
| libs/autoload_2/src/code_0206f9e4.c to code_02072230.c (10 wireless files) | 36/41 | 6/41 | 1.2/base |
| libs/autoload_2/src/code_0206929c.c | 1 | 0 | 1.2/base |
| libs/itcm/src/code_01ff8720.c | 3/8 | 3/8 | 1.2/sp3 (open functions return `ldmfd {pc}`; closer on sp3) |
| libs/autoload_2/src/code_02065f2c.c | 1 | 0 | 1.2/base (eight `ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/code_02061ac4.c | 0 | 0 | 1.2/base (`ldmfd {lr}; bx lr` returns; closer on base) |
| libs/autoload_2/src/code_02062530.c | 1 | 0 | 1.2/base (`ldmfd {lr}; bx lr` returns; closer on base) |
| libs/autoload_2/src/code_020662d4.c | 0 | 0 | 1.2/base (`ldmfd {lr}; bx lr` returns; closer on base) |
| libs/autoload_2/src/code_020668a4.c | 0 | 0 | 1.2/base (`ldmfd {lr}; bx lr` returns; closer on base) |
| libs/autoload_2/src/code_02068edc.c | 0 | 0 | 1.2/base (`ldmfd {lr}; bx lr` returns; closer on base) |
| libs/autoload_2/src/code_0206ccf0.c | 0 | 0 | 1.2/base (`ldmfd {lr}; bx lr` returns; closer on base) |
| libs/autoload_2/src/code_0206d788.c | 0 | 0 | 1.2/base (`ldmfd {lr}; bx lr` returns; closer on base) |
| libs/autoload_2/src/code_0206dfdc.c | 0 | 0 | 1.2/base (`ldmfd {lr}; bx lr` returns; closer on base) |
| libs/autoload_2/src/code_0206f558.c | 0 | 0 | 1.2/base (`ldmfd {lr}; bx lr` returns; closer on base) |
| libs/autoload_2/src/code_02075178.c | 0 | 0 | 1.2/base (`ldmfd {lr}; bx lr` returns; closer on base) |
| libs/autoload_2/src/code_02078f50.c | 0 | 0 | 1.2/base (`ldmfd {lr}; bx lr` returns; closer on base) |
| libs/autoload_2/src/code_020798c4.c | 0 | 0 | 1.2/base (`ldmfd {lr}; bx lr` returns; closer on base) |
| libs/autoload_2/src/code_02069af8.c | 3 | 0 | 1.2/base |
| libs/autoload_2/src/code_0206a230.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_0206a618.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_0206a7a8.c | 9 | 4 | 1.2/base |
| libs/autoload_2/src/code_0206ac14.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_0206af5c.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_0206b410.c | 2 | 1 | 1.2/base |
| libs/autoload_2/src/code_0206b7b8.c | 4 | 3 | 1.2/base |
| libs/autoload_2/src/code_0206be58.c | 3 | 1 | 1.2/base |
| libs/autoload_2/src/code_0206c170.c | 2 | 1 | 1.2/base |
| libs/autoload_2/src/code_0206c648.c | 10 | 5 | 1.2/base |
| libs/autoload_2/src/code_0206cc00.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_0207a674.c | 55 | 13 | 1.2/base |
| libs/autoload_2/src/code_02077340.c | 37 | 18 | 1.2/base |
| libs/autoload_2/src/code_020797ec.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_0207a13c.c | 11 | 5 | 1.2/base |
| libs/autoload_2/src/code_02072498.c | 5 | 0 | 1.2/base |
| libs/autoload_2/src/code_02072fc4.c | 56 | 30 | 1.2/base |
| libs/autoload_2/src/code_02062f5c.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_0206320c.c | 15 | 0 | 1.2/base |
| libs/autoload_2/src/code_02063b4c.c | 6 | 0 | 1.2/base |
| libs/autoload_2/src/code_02063ed8.c | 3 | 2 | 1.2/base |
| libs/autoload_2/src/code_02064120.c | 8 | 4 | 1.2/base |
| libs/autoload_2/src/code_02064dd8.c | 20 | 8 | 1.2/base |
| libs/autoload_2/src/code_02065778.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_02065a28.c | 6 | 2 | 1.2/base |
| libs/autoload_2/src/code_02065d40.c | 2 | 0 | 1.2/base |
| libs/autoload_2/src/code_02065e40.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_02074b6c.c | 4 | 0 | 1.2/base |
| libs/autoload_2/src/code_02075688.c | 23 | 2 | 1.2/base |
| libs/itcm/src/code_01ffd0b0.c | 7 | 12 | 1.2/sp3 |
| libs/itcm/src/code_01ffdbb8.c | 0 | 1 | 1.2/sp3 |
| libs/itcm/src/code_01ffe660.c | 0 | 1 | 1.2/sp3 |
| libs/itcm/src/code_01ffef50.c | 0 | 2 | 1.2/sp3 |
| libs/autoload_2/src/code_0206d05c.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_0206d128.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_0206d1cc.c | 6 | 0 | 1.2/base |
| libs/autoload_2/src/code_0206d674.c | 3 | 2 | 1.2/base |
| libs/autoload_2/src/code_0206dd08.c | 3 | 0 | 1.2/base |
| libs/autoload_2/src/code_0206dea4.c | 4 | 2 | 1.2/base |
| libs/autoload_2/src/code_0206e074.c | 8 | 4 | 1.2/base |
| libs/autoload_2/src/code_0206f010.c | 4 | 0 | 1.2/base |
| libs/autoload_2/src/code_0206f3bc.c | 7 | 2 | 1.2/base |
| libs/itcm/src/code_01fff93c.c | 0/4 | 3/4 | 1.2/sp3 |
| libs/autoload_2/src/code_0207c918.c | 6 | 0 | 1.2/base |
| libs/autoload_2/src/code_0207cddc.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_020729fc.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_02066084.c | 2 | 0 | 1.2/base |
| libs/autoload_2/src/code_020663e4.c | 3 | 2 | 1.2/base |
| libs/autoload_2/src/code_020664bc.c | 6 | 0 | 1.2/base |
| libs/autoload_2/src/code_02066a60.c | 6 | 0 | 1.2/base |
| libs/autoload_2/src/code_02067258.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_020679ac.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_02067a54.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_02067b0c.c | 3 | 2 | 1.2/base |
| libs/autoload_2/src/code_02067bc8.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_02067ce0.c | 4 | 0 | 1.2/base |
| libs/autoload_2/src/code_02067e84.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_02068128.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/code_02068474.c | 4 | 1 | 1.2/base |
| libs/autoload_2/src/code_02068ad8.c | 3 | 0 | 1.2/base |
| libs/itcm/src/code_01ff8be0.c | 0/4 | 4/4 | 1.2/sp3 |
| libs/itcm/src/code_01ff9010.c | 1/8 | 5/8 | 1.2/sp3 |
| libs/itcm/src/code_01ffaa50.c | 0 | 2 | 1.2/sp3 |
| libs/itcm/src/code_01ff9cd8.c | 0/8 | 6/8 | 1.2/sp3 |
| libs/itcm/src/code_01ffa244.c | 1/1 | 0/1 | 1.2/base (MI_SendGXCommandAsync only on base) |
| libs/itcm/src/code_01ffa438.c | 2/3 | 0/3 | 1.2/base (StartDmaTransfer, MIi_FIFOCallback only on base) |
| libs/itcm/src/code_01ffa6f0.c | 2/5 | 1/5 | 1.2/base (OS_SetIrqFunction only on base) |
| libs/itcm/src/code_01ff83fc.c | 2/2 | 1/2 | 1.2/base (func_01ff8420 matches only on base) |
| libs/itcm/src/code_01ff8548.c | 5/5 | 3/5 | 1.2/base (OSi_RescheduleThread, OS_WakeupThread only on base) |

## C++ in autoload_2

- 1.2/sp3 emits `ldr r1, [r4]; mov r0, r4` for a C call through a vtable,
  and `mov r0, r4; ldr r1, [r0]` for a C++ virtual call.
- The ROM has the C++ order, and these files define operator new/delete.
- Files proven C++ use the .cpp extension, in src/autoload_2/.

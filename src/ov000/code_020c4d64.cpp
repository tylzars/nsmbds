// non-matching: ldr r2 (vtable) before ldr r0 for each of the last three objects, not after it; the 0x10cc and 0xefe
// pair loaded into ip and r3 before the first str, not ldr r1 then ldr r2 between the str [r0, #4] and str [r0, #8];
// size 0x124 vs 0x120
#include "ov000/code_020c4d64.h"

UnkStruct_020030d8 data_ov000_020cc14c[2];
UnkStruct_020391e8 data_ov000_020cc164(0x1000, 0x1000);
UnkStruct_020391e8 data_ov000_020cc170(0x10cc, 0xefe);
UnkStruct_020391e8 data_ov000_020cc17c(0x1199, 0xe66);
UnkStruct_020391e8 data_ov000_020cc188(0x10cc, 0xefe);

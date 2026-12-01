// non-matching: order, regs: for data_ov000_020cc170, data_ov000_020cc17c and data_ov000_020cc188 the vtable ldr r2
// comes before ldr r0 and both ldr of the constructor arguments (ip, r3) come before the first str, not ldr r0, ldr r2,
// ldr r1, str r2, [r0], ldr r3; 12 words differ (first +0x58)
#include "ov000/code_020c4d64.h"

UnkStruct_020030d8 data_ov000_020cc14c[2];
UnkStruct_020391e8 data_ov000_020cc164(0x1000, 0x1000);
UnkStruct_020391e8 data_ov000_020cc170(0x10cc, 0xefe);
UnkStruct_020391e8 data_ov000_020cc17c(0x1199, 0xe66);
UnkStruct_020391e8 data_ov000_020cc188(0x10cc, 0xefe);

// non-matching: no bl func_02014820 and no first bl func_0207fec0 before the array call, and mov r2, #168 before the
// array call, not mov r2, #16; the data_ov000_020c6d00 copies are in a different load order (ldr r5, [ip] first); size
// 0x144 vs 0x168
#include "main/code_02013c00.h"
#include "main/code_0200a234.h"
#include "ov000/code_020bec0c.h"
#include "main/code_020018ec.h"

extern Unk020bf958Fn data_ov000_020c6ce8;
extern Unk020bf958Fn data_ov000_020c6cf0;
extern Unk020bf958Fn data_ov000_020c6cf8;
extern Unk020bf958Fn data_ov000_020c6d00;
extern Unk020bf958Fn data_ov000_020c6d08;
extern Unk020bf958Fn data_ov000_020c6d10;
extern Unk020bf958Fn data_ov000_020c6d18;
extern Unk020bf958Fn data_ov000_020c6d20;

UnkStruct_020141b8 data_ov000_020ca9b0;
UnkStruct_02003080 data_ov000_020ca928[2];
UnkStruct_02039208 data_ov000_020ca918;
Unk020bf958Fn data_ov000_020ca968[4] = {
    data_ov000_020c6d00,
    data_ov000_020c6d10,
    data_ov000_020c6d18,
    data_ov000_020c6d20,
};
Unk020bf958Fn data_ov000_020ca948[4] = {
    data_ov000_020c6ce8,
    data_ov000_020c6cf0,
    data_ov000_020c6cf8,
    data_ov000_020c6d08,
};

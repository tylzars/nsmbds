// non-matching: order, size: the first object at +0x38 stores the vtable from r6, then r5 and r4, before the next
// constructor's argument loads, not `mov r2, r6`, `str r2, [r0]` and each store right after its load; the pool has
// two fewer words; size 0x458 vs 0x460
#include "ov008/code_020d2264.h"

UnkStruct_02039208 data_ov008_020ee63c(0x40c000, 0x8000, 0xc000);
// non-matching: data_ov008_020ee64c is stored with str r6, [r0] and str r4, [r0, #8], not mov r2, r6 and mov r3, r4
// before each store; size 0x458 vs 0x460
UnkStruct_02039208 data_ov008_020ee64c(0x434000, 0x8000, 0xc000);

void (UnkStruct_020d2264::*data_ov008_020ee65c[])() = {
    &UnkStruct_020d2264::func_ov008_020d6e1c, &UnkStruct_020d2264::func_ov008_020d6a40,
    &UnkStruct_020d2264::func_ov008_020d67f8, &UnkStruct_020d2264::func_ov008_020d67f8,
    &UnkStruct_020d2264::func_ov008_020d61d8, &UnkStruct_020d2264::func_ov008_020d5d4c,
    &UnkStruct_020d2264::func_ov008_020d5af0, &UnkStruct_020d2264::func_ov008_020d582c,
    &UnkStruct_020d2264::func_ov008_020d5294, &UnkStruct_020d2264::func_ov008_020d511c,
    &UnkStruct_020d2264::func_ov008_020d4cdc, &UnkStruct_020d2264::func_ov008_020d4a5c,
    &UnkStruct_020d2264::func_ov008_020d4784, &UnkStruct_020d2264::func_ov008_020d45c0,
    &UnkStruct_020d2264::func_ov008_020d4514, &UnkStruct_020d2264::func_ov008_020d4368,
    &UnkStruct_020d2264::func_ov008_020d4278, &UnkStruct_020d2264::func_ov008_020d3e58,
    &UnkStruct_020d2264::func_ov008_020d3b1c, &UnkStruct_020d2264::func_ov008_020d36fc};

void (UnkStruct_020d2264::*data_ov008_020ee6fc[])() = {
    &UnkStruct_020d2264::func_ov008_020d6a50, &UnkStruct_020d2264::func_ov008_020d6a14,
    &UnkStruct_020d2264::func_ov008_020d65dc, &UnkStruct_020d2264::func_ov008_020d65dc,
    &UnkStruct_020d2264::func_ov008_020d5e64, &UnkStruct_020d2264::func_ov008_020d5b28,
    &UnkStruct_020d2264::func_ov008_020d5ab8, &UnkStruct_020d2264::func_ov008_020d52f0,
    &UnkStruct_020d2264::func_ov008_020d5284, &UnkStruct_020d2264::func_ov008_020d4e34,
    &UnkStruct_020d2264::func_ov008_020d4a74, &UnkStruct_020d2264::func_ov008_020d4788,
    &UnkStruct_020d2264::func_ov008_020d45c4, &UnkStruct_020d2264::func_ov008_020d4548,
    &UnkStruct_020d2264::func_ov008_020d4378, &UnkStruct_020d2264::func_ov008_020d4330,
    &UnkStruct_020d2264::func_ov008_020d3e7c, &UnkStruct_020d2264::func_ov008_020d3774,
    &UnkStruct_020d2264::func_ov008_020d3b44, &UnkStruct_020d2264::func_ov008_020d3304};

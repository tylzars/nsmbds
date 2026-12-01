#include "ov000/code_020a6c9c.h"
#include "ov000/code_020a9c8c.h"

s32 func_ov000_020a6d18(s32 a, s32 b) {
    return func_ov000_020a9cf4((u16) (a >> 12), -(b >> 12));
}

BOOL func_ov000_020a6ce4(s32 a, s32 b, u32 c) {
    u32 v = func_ov000_020a9cf4((u16) (a >> 12), -b >> 12) & 0xf000;
    if (v == c) {
        return TRUE;
    }
    return FALSE;
}

s32 func_ov000_020a6cbc(s32 a, s32 b) {
    return (s32) (((s64) a * data_ov000_020c25e8[b] + 0x800) >> 12);
}

u8 UnkStruct_020a6c28::func_ov000_020a6ca8() {
    if (mUnk_04 != 0) {
        return ((Unk020abcfcC *) mUnk_04)->mUnk_11c;
    }
    return 0;
}

BOOL func_ov000_020a6c9c(void *a) {
    return ((UnkStruct_020a6c28 *) a)->mUnk_7c & 0x1c40;
}

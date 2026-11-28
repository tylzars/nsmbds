#include "ov010/code_02106a90.h"

static inline BOOL func_ov010_02106a90_inline(s32 a, s32 b) {
    return a == b;
}

void func_ov010_02106a90(Unk02020608 *a) {
    if ((a->mUnk_788 & 1) != 0) {
        a->mUnk_b8 = 0;
        return;
    }
    if (func_ov011_0212c61c(a) != 0) {
        if (func_ov010_02106a90_inline(a->mUnk_7ac, 3)) {
            a->mUnk_b8 = a->mUnk_6bc->mUnk_04 * data_ov011_0212e230[a->mUnk_2bd];
            return;
        }
        if (func_ov011_0212c768(a) != 0) {
            a->mUnk_b8 = a->mUnk_6bc->mUnk_0c * data_ov011_0212e230[a->mUnk_2bd];
            return;
        }
        a->mUnk_b8 = a->mUnk_6bc->mUnk_04 * data_ov011_0212e230[a->mUnk_2bd];
        return;
    }
    a->mUnk_b8 = 0;
}

void func_ov010_02106b54(Unk02020608 *a) {
    s32 v1 = func_ov011_0212c61c(a);
    if (v1 != 0) {
        u8 v2 = data_ov011_0212e224[v1];
        s32 v3;
        if (func_ov010_02106a90_inline(a->mUnk_7ac, 3)) {
            v3 = data_ov011_0212e230[v2] * 0x1400;
        } else if (func_ov011_0212c768(a) != 0) {
            v3 = data_ov011_0212e230[v2] * 0x1400;
        } else {
            v3 = data_ov011_0212e230[v2] << 12;
        }
        s32 v4 = func_ov000_020a7e44((UnkStruct_020a6c28 *) &a->mUnk_1d0, v2);
        a->mUnk_b8 = MUL_FIXED12_ROUNDED(v3, v4);
        return;
    }
    a->mUnk_b8 = 0;
}

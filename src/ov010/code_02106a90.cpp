#include "ov010/code_02106a90.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_02106a90_inline(s32 a, s32 b) {
    return a == b;
}

void UnkStruct_021284e8::func_ov010_02106a90() {
    if ((mUnk_788 & 1) != 0) {
        mUnk_b8 = 0;
        return;
    }
    if (func_ov011_0212c61c() != 0) {
        if (func_ov010_02106a90_inline(mUnk_7ac, 3)) {
            mUnk_b8 = mUnk_6bc->mUnk_04 * data_ov011_0212e230[mUnk_2bd];
            return;
        }
        if (func_ov011_0212c768() != 0) {
            mUnk_b8 = mUnk_6bc->mUnk_0c * data_ov011_0212e230[mUnk_2bd];
            return;
        }
        mUnk_b8 = mUnk_6bc->mUnk_04 * data_ov011_0212e230[mUnk_2bd];
        return;
    }
    mUnk_b8 = 0;
}

void UnkStruct_021284e8::func_ov010_02106b54() {
    s32 v1 = func_ov011_0212c61c();
    if (v1 != 0) {
        u8 v2 = data_ov011_0212e224[v1];
        s32 v3;
        if (func_ov010_02106a90_inline(mUnk_7ac, 3)) {
            v3 = data_ov011_0212e230[v2] * 0x1400;
        } else if (func_ov011_0212c768() != 0) {
            v3 = data_ov011_0212e230[v2] * 0x1400;
        } else {
            v3 = data_ov011_0212e230[v2] << 12;
        }
        s32 v4 = ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7e44(v2);
        mUnk_b8 = MUL_FIXED12_ROUNDED(v3, v4);
        return;
    }
    mUnk_b8 = 0;
}

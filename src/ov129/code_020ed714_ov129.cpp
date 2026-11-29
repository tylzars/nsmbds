#include "ov129/code_020ed714_ov129.h"

void UnkStruct_020ec36c::func_ov129_020ed714() {
    mUnk_6c0.func_ov129_020ed2bc();
    for (s32 i = 0; i < 40; i++) {
        mUnk_000[i].mUnk_04 = 0;
        mUnk_000[i].mUnk_08 = 0;
        mUnk_1e0[i].mUnk_04 = 0;
        mUnk_1e0[i].mUnk_08 = 0;
        mUnk_3c0[i].mUnk_04 = 0;
        mUnk_3c0[i].mUnk_08 = 0;
        mUnk_640[i] = 0;
        mUnk_668[i] = 0;
        mUnk_690[i] = 0;
        mUnk_5a0[i] = 0;
    }
    mUnk_6bc = 0;
}

void UnkStruct_020ec318::func_ov129_020ed778() {
    if (mUnk_1c == 1) {
        mUnk_1c = 3;
        func_ov130_02123270(205, mUnk_00.mUnk_04);
        mUnk_84 = 20;
    } else if (mUnk_1c == 4) {
        mUnk_1c = 6;
        data_ov129_021220f8++;
        if (data_ov129_021220f8 < 10) {
            func_ov130_02123270(206, mUnk_00.mUnk_04);
        } else if (data_ov129_021220f8 < 20) {
            func_ov130_02123270(207, mUnk_00.mUnk_04);
        } else if (data_ov129_021220f8 < 30) {
            func_ov130_02123270(208, mUnk_00.mUnk_04);
        } else {
            func_ov130_02123270(209, mUnk_00.mUnk_04);
            data_ov129_021220f8 = 0;
        }
        mUnk_84 = 20;
    }
}

BOOL UnkStruct_020ec318::func_ov129_020ed83c(s32 a) {
    if (mUnk_1c != 4) {
        return 0;
    }
    return func_ov129_020ed88c(a);
}

BOOL UnkStruct_020ec318::func_ov129_020ed864(s32 a) {
    if (mUnk_1c != 1) {
        return 0;
    }
    return func_ov129_020ed88c(a);
}

BOOL UnkStruct_020ec318::func_ov129_020ed88c(s32 a) {
    s32 v1 = 0;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            v1 = 1;
        }
    }
    if (v1 == 0) {
        return 0;
    }
    if (mUnk_0c.mUnk_08 >= 0x18000) {
        return 0;
    }
    s32 v2 = data_0208b4c8[a].mUnk_02 - (mUnk_00.mUnk_04 >> 12);
    s32 v3 = data_0208b4c8[a].mUnk_03 - (mUnk_00.mUnk_08 >> 12);
    s32 v4 = v2 * v2 + v3 * v3;
    return v4 <= 256 ? 1 : 0;
}

#include "ov128/code_020f31d8_ov128.h"

void UnkStruct_020f40b4::func_ov128_020f4200(UnkStruct_020030d8 *a) {
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 40; j++) {
            if (mUnk_500[j] == 1) {
                continue;
            }
            mUnk_000[j].mUnk_04 = a->mUnk_04;
            mUnk_000[j].mUnk_08 = a->mUnk_08;
            u16 v1 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
            u16 v2 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
            s32 v3 = data_02080304[(v2 >> 4) * 2 + 1];
            s32 v4 = data_02080304[(v1 >> 4) * 2 + 1];
            s32 v6 = (s32) (((s64) v4 * 0x4000 + 0x800) >> 12);
            mUnk_1e0[j].mUnk_04 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
            s32 v5 = data_02080304[(v1 >> 4) * 2];
            s32 v7 = (s32) (((s64) v5 * 0x2000 + 0x800) >> 12);
            mUnk_1e0[j].mUnk_08 = (s32) (((s64) v3 * v7 + 0x800) >> 12);
            mUnk_500[j] = 1;
            mUnk_3c0[j] = 0;
            mUnk_528[j] = (func_0200e6f4() >> 16 & 0x7fff) << 16 >> 15;
            mUnk_460[j] = (func_0200e6f4() >> 16 & 0x7fff) << 2 >> 15;
            break;
        }
    }
}

void UnkStruct_020f40b4::func_ov128_020f4398() {
    for (s32 i = 0; i < 40; i++) {
        mUnk_500[i] = 0;
        mUnk_3c0[i] = 0;
    }
}

void UnkStruct_020f43c0::func_ov128_020f43c0(s32 a) {
    mUnk_6b8 = a;
}

void UnkStruct_020f43c0::func_ov128_020f43c8() {
    mUnk_6bc++;
    s32 v1 = mUnk_6bc;
    s32 v2;
    if (v1 <= 5) {
        v2 = (176 - v1 * 9) << 12;
    } else if (v1 <= 15) {
        v2 = (176 - ((v1 - 5) / 2 + 5) * 9) << 12;
    } else if (v1 <= 30) {
        v2 = (176 - ((v1 - 15) / 3 + 10) * 9) << 12;
    } else {
        v2 = -552784;
    }
    v1--;
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_640[i] == 1) {
            continue;
        }
        if (i > 30 || i == v1) {
            mUnk_000[i].mUnk_04 = mUnk_6b8;
            mUnk_000[i].mUnk_08 = -0x20000;
            mUnk_1e0[i].mUnk_04 = mUnk_6b8;
            mUnk_1e0[i].mUnk_08 = v2;
            mUnk_3c0[i].mUnk_04 = 0;
            mUnk_3c0[i].mUnk_08 = 0;
            mUnk_640[i] = 1;
            mUnk_690[i] = 0;
            mUnk_5a0[i] = mUnk_6bc;
            s32 v3 = mUnk_6bc;
            if (v3 > 5) {
                if (v3 <= 15) {
                    if ((v3 - 5) % 2 != 0) {
                        mUnk_690[i] = 1;
                    }
                } else if (v3 <= 30) {
                    if ((v3 - 15) % 3 != 0) {
                        mUnk_690[i] = 1;
                    }
                } else {
                    mUnk_690[i] = 1;
                }
            }
            return;
        }
    }
}

void UnkStruct_020f43c0::func_ov128_020f454c() {
    mUnk_6c0.func_ov128_020f40b4();
    for (s32 i = 39; i >= 0; i--) {
        if (mUnk_640[i] != 0) {
            func_ov127_02099ea8(data_ov127_020b4aa4[i % 4], mUnk_000[i].mUnk_04 >> 12, mUnk_000[i].mUnk_08 >> 12, -1,
                                -1);
        }
    }
    if (mUnk_6bc > 0) {
        func_ov127_02099ea8((void *) data_ov127_020b4a70, mUnk_1e0[0].mUnk_04 >> 12, mUnk_1e0[0].mUnk_08 >> 12, -1, -1);
    }
}

void UnkStruct_020f43c0::func_ov128_020f45fc() {
    mUnk_6c0.func_ov128_020f4140();
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_640[i] != 0 && mUnk_668[i] != 1) {
            mUnk_3c0[i].mUnk_08 += 512;
            mUnk_000[i].mUnk_04 += mUnk_3c0[i].mUnk_04;
            mUnk_000[i].mUnk_08 += mUnk_3c0[i].mUnk_08;
            if (mUnk_000[i].mUnk_08 >= mUnk_1e0[i].mUnk_08) {
                mUnk_3c0[i].mUnk_04 = 0;
                mUnk_3c0[i].mUnk_08 = 0;
                mUnk_000[i].mUnk_08 = mUnk_1e0[i].mUnk_08;
                mUnk_668[i] = 1;
                mUnk_6c0.func_ov128_020f4200(&mUnk_000[i]);
                if (mUnk_690[i] == 1) {
                    mUnk_640[i] = 0;
                    mUnk_668[i] = 0;
                    mUnk_690[i] = 0;
                }
            }
        }
    }
}

void UnkStruct_020f43c0::func_ov128_020f46cc() {
    mUnk_6c0.func_ov128_020f4398();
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

void UnkStruct_020f3388::func_ov128_020f4730() {
    if (mUnk_1c == 1) {
        mUnk_1c = 3;
        data_ov128_0210658c++;
        func_ov130_02123270(205, mUnk_00.mUnk_04);
        mUnk_84 = 20;
    } else if (mUnk_1c == 4) {
        mUnk_1c = 6;
        data_ov128_02106590++;
        if (data_ov128_02106590 < 10) {
            func_ov130_02123270(206, mUnk_00.mUnk_04);
        } else if (data_ov128_02106590 < 20) {
            func_ov130_02123270(207, mUnk_00.mUnk_04);
        } else if (data_ov128_02106590 < 30) {
            func_ov130_02123270(208, mUnk_00.mUnk_04);
        } else {
            func_ov130_02123270(209, mUnk_00.mUnk_04);
            data_ov128_02106590 = 0;
        }
        mUnk_84 = 20;
    }
}

BOOL UnkStruct_020f3388::func_ov128_020f4808(s32 a) {
    if (mUnk_1c != 4) {
        return 0;
    }
    return func_ov128_020f4858(a);
}

BOOL UnkStruct_020f3388::func_ov128_020f4830(s32 a) {
    if (mUnk_1c != 1) {
        return 0;
    }
    return func_ov128_020f4858(a);
}

BOOL UnkStruct_020f3388::func_ov128_020f4858(s32 a) {
    BOOL v1 = 0;
    if (data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        v1 = 1;
    }
    if (v1 == 0) {
        return 0;
    }
    if (mUnk_0c.mUnk_08 >= 0x18000) {
        return 0;
    }
    s32 v2 = data_0208b4c8[a].mUnk_03 - (mUnk_00.mUnk_04 >> 12);
    s32 v3 = data_0208b4c8[a].mUnk_02 - (mUnk_00.mUnk_08 >> 12);
    return v2 * v2 + v3 * v3 <= 256;
}

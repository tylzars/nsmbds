#include "ov010/code_02108bec.h"



static inline BOOL func_ov010_02108dc8_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void Unk02020608::func_ov010_02108bec() {
    Unk02122c94 *v1 = &data_ov010_02122c94[mUnk_7ac];
    mUnk_960 = v1->mUnk_08->mUnk_00;
    mUnk_964 = v1->mUnk_08->mUnk_04;
    if (mUnk_27f != 0) {
        s32 v2 = mUnk_758;
        s32 v3 = MUL_FIXED12_ROUNDED(data_ov010_0212afa8.mUnk_08, v2);
        s32 v4 = MUL_FIXED12_ROUNDED(data_ov010_0212afa8.mUnk_04, v2);
        mUnk_13c = v4;
        mUnk_140 = v3;
    } else {
        Unk0200ace4 *v5 = v1->mUnk_08;
        s32 v6 = v5->mUnk_0c;
        s32 v7 = v5->mUnk_08;
        mUnk_13c = v7;
        mUnk_140 = v6;
    }
}

void Unk02020608::func_ov010_02108c94() {
    mUnk_6bc = (Unk0209a6d4 *) data_ov010_02122c94[mUnk_7ac].mUnk_00;
    mUnk_b9d = data_ov010_02122c94[mUnk_7ac].mUnk_0c;
    mUnk_685 = mUnk_b9d;
    mUnk_bb6 = data_ov010_02122c94[mUnk_7ac].mUnk_0d;
    mUnk_c4 = data_ov011_0212e3b8.mUnk_00;
    s32 v1;
    if (func_ov010_02108dc8_inline(mUnk_7ac, 3)) {
        v1 = data_ov011_0212e378;
    } else {
        v1 = data_ov011_0212e338;
    }
    mUnk_6c0.mUnk_00 = data_ov011_0212e268.mUnk_00;
    mUnk_6c0.mUnk_04 = data_ov011_0212e268.mUnk_04;
    mUnk_6c0.mUnk_08 = data_ov011_0212e268.mUnk_08;
    mUnk_6c0.mUnk_0c = data_ov011_0212e268.mUnk_0c;
    mUnk_6c0.mUnk_00 = MUL_FIXED12_ROUNDED(mUnk_6c0.mUnk_00, v1);
    mUnk_6c0.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_6c0.mUnk_04, v1);
    mUnk_6c0.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_6c0.mUnk_08, v1);
    mUnk_6c0.mUnk_0c = MUL_FIXED12_ROUNDED(mUnk_6c0.mUnk_0c, v1);
}

void Unk02020608::func_ov010_02108dc8(s32 b) {
    if (!func_ov010_02108dc8_inline(mUnk_7a9, 6)) {
        mUnk_cc.mUnk_08 = b;
    }
}

void Unk02020608::func_ov010_02108de4(s32 b) {
    s32 v1 = mUnk_b8;
    if (v1 < 0) {
        if (b > v1) {
            mUnk_b4 = b;
        }
    } else if (v1 > 0) {
        if (b < v1) {
            mUnk_b4 = b;
        }
    }
}

BOOL Unk02020608::func_ov010_02108e10() {
    s32 v1 = mUnk_11e;
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0) {
        s32 v3 = data_ov000_020cae60[v1][0];
        s32 v2 = mUnk_5c.mUnk_04;
        if (v2 <= v3) {
            mUnk_5c.mUnk_04 = v3;
            mUnk_790 |= 0x2000;
            if (mUnk_b4 < 0) {
                if (mUnk_2bd == 1) {
                    mUnk_b4 = -1;
                } else {
                    mUnk_b4 = 0;
                }
                return 1;
            }
        } else {
            s32 v4 = data_ov000_020cae64[v1][0] - 0x1000;
            if (v2 >= v4) {
                mUnk_5c.mUnk_04 = v4;
                mUnk_790 |= 0x4000;
                if (mUnk_b4 > 0) {
                    if (mUnk_2bd == 0) {
                        mUnk_b4 = 1;
                    } else {
                        mUnk_b4 = 0;
                    }
                    return 1;
                }
            }
        }
    }
    s32 v5 = data_ov000_020cad6c[v1];
    if (v5 != 0) {
        if (mUnk_5c.mUnk_04 <= v5) {
            mUnk_5c.mUnk_04 = v5;
            mUnk_790 |= 0x2000;
            if (mUnk_b4 < 0) {
                if (mUnk_2bd == 1) {
                    mUnk_b4 = -1;
                } else {
                    mUnk_b4 = 0;
                }
                if (data_ov000_020cacd4[v1] == 0) {
                    return 1;
                }
            }
        }
    }
    s32 v6 = data_ov000_020cadec[v1];
    if (v6 != 0) {
        if (mUnk_5c.mUnk_04 >= v6) {
            mUnk_5c.mUnk_04 = v6;
            mUnk_790 |= 0x4000;
            if (mUnk_b4 > 0) {
                if (mUnk_2bd == 0) {
                    mUnk_b4 = 1;
                } else {
                    mUnk_b4 = 0;
                }
                if (data_ov000_020cacd4[v1] == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void UnkStruct_021284e8::func_0201ff70(s32 a) {
    mUnk_5c.mUnk_04 += a;
    ((Unk02020608 *) this)->func_ov010_02108e10();
}

void UnkStruct_021284e8::func_0201ff68(s32 a) {
    mUnk_5c.mUnk_04 = a;
    ((Unk02020608 *) this)->func_ov010_02108e10();
}

UnkStruct_021284e8::~UnkStruct_021284e8() {
    ((Unk02020608 *) this)->func_ov011_0212c200();
}

UnkStruct_021284e8::UnkStruct_021284e8() {
    ((Unk02020608 *) this)->mUnk_7c4 = 0;
    ((Unk02020608 *) this)->mUnk_7c8 = 0;
    data_0208b34c = 0;
    data_0208b338 = 0;
}

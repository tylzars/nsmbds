#include "ov010/code_02108bec.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov010_02108dc8_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov010_02108bec(Unk02020608 *a) {
    Unk02122c94 *v1 = &data_ov010_02122c94[a->mUnk_7ac];
    a->mUnk_960 = v1->mUnk_08->mUnk_00;
    a->mUnk_964 = v1->mUnk_08->mUnk_04;
    if (a->mUnk_27f != 0) {
        s32 v2 = a->mUnk_758;
        s32 v3 = MUL_FIXED12_ROUNDED(data_ov010_0212afa8.mUnk_08, v2);
        s32 v4 = MUL_FIXED12_ROUNDED(data_ov010_0212afa8.mUnk_04, v2);
        a->mUnk_13c = v4;
        a->mUnk_140 = v3;
    } else {
        Unk0200ace4 *v5 = v1->mUnk_08;
        s32 v6 = v5->mUnk_0c;
        s32 v7 = v5->mUnk_08;
        a->mUnk_13c = v7;
        a->mUnk_140 = v6;
    }
}

void func_ov010_02108c94(Unk02020608 *a) {
    a->mUnk_6bc = (Unk0209a6d4 *) data_ov010_02122c94[a->mUnk_7ac].mUnk_00;
    a->mUnk_b9d = data_ov010_02122c94[a->mUnk_7ac].mUnk_0c;
    a->mUnk_685 = a->mUnk_b9d;
    a->mUnk_bb6 = data_ov010_02122c94[a->mUnk_7ac].mUnk_0d;
    a->mUnk_c4 = data_ov011_0212e3b8.mUnk_00;
    s32 v1;
    if (func_ov010_02108dc8_inline(a->mUnk_7ac, 3)) {
        v1 = data_ov011_0212e378;
    } else {
        v1 = data_ov011_0212e338;
    }
    a->mUnk_6c0.mUnk_00 = data_ov011_0212e268.mUnk_00;
    a->mUnk_6c0.mUnk_04 = data_ov011_0212e268.mUnk_04;
    a->mUnk_6c0.mUnk_08 = data_ov011_0212e268.mUnk_08;
    a->mUnk_6c0.mUnk_0c = data_ov011_0212e268.mUnk_0c;
    a->mUnk_6c0.mUnk_00 = MUL_FIXED12_ROUNDED(a->mUnk_6c0.mUnk_00, v1);
    a->mUnk_6c0.mUnk_04 = MUL_FIXED12_ROUNDED(a->mUnk_6c0.mUnk_04, v1);
    a->mUnk_6c0.mUnk_08 = MUL_FIXED12_ROUNDED(a->mUnk_6c0.mUnk_08, v1);
    a->mUnk_6c0.mUnk_0c = MUL_FIXED12_ROUNDED(a->mUnk_6c0.mUnk_0c, v1);
}

void func_ov010_02108dc8(Unk02020608 *a, s32 b) {
    if (!func_ov010_02108dc8_inline(a->mUnk_7a9, 6)) {
        a->mUnk_cc.mUnk_08 = b;
    }
}

void func_ov010_02108de4(Unk02020608 *a, s32 b) {
    s32 v1 = a->mUnk_b8;
    if (v1 < 0) {
        if (b > v1) {
            a->mUnk_b4 = b;
        }
    } else if (v1 > 0) {
        if (b < v1) {
            a->mUnk_b4 = b;
        }
    }
}

BOOL func_ov010_02108e10(Unk02020608 *a) {
    s32 v1 = a->mUnk_11e;
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0) {
        s32 v3 = data_ov000_020cae60[v1][0];
        s32 v2 = a->mUnk_5c.mUnk_04;
        if (v2 <= v3) {
            a->mUnk_5c.mUnk_04 = v3;
            a->mUnk_790 |= 0x2000;
            if (a->mUnk_b4 < 0) {
                if (a->mUnk_2bd == 1) {
                    a->mUnk_b4 = -1;
                } else {
                    a->mUnk_b4 = 0;
                }
                return 1;
            }
        } else {
            s32 v4 = data_ov000_020cae64[v1][0] - 0x1000;
            if (v2 >= v4) {
                a->mUnk_5c.mUnk_04 = v4;
                a->mUnk_790 |= 0x4000;
                if (a->mUnk_b4 > 0) {
                    if (a->mUnk_2bd == 0) {
                        a->mUnk_b4 = 1;
                    } else {
                        a->mUnk_b4 = 0;
                    }
                    return 1;
                }
            }
        }
    }
    s32 v5 = data_ov000_020cad6c[v1];
    if (v5 != 0) {
        if (a->mUnk_5c.mUnk_04 <= v5) {
            a->mUnk_5c.mUnk_04 = v5;
            a->mUnk_790 |= 0x2000;
            if (a->mUnk_b4 < 0) {
                if (a->mUnk_2bd == 1) {
                    a->mUnk_b4 = -1;
                } else {
                    a->mUnk_b4 = 0;
                }
                if (data_ov000_020cacd4[v1] == 0) {
                    return 1;
                }
            }
        }
    }
    s32 v6 = data_ov000_020cadec[v1];
    if (v6 != 0) {
        if (a->mUnk_5c.mUnk_04 >= v6) {
            a->mUnk_5c.mUnk_04 = v6;
            a->mUnk_790 |= 0x4000;
            if (a->mUnk_b4 > 0) {
                if (a->mUnk_2bd == 0) {
                    a->mUnk_b4 = 1;
                } else {
                    a->mUnk_b4 = 0;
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
    func_ov010_02108e10((Unk02020608 *) this);
}

void UnkStruct_021284e8::func_0201ff68(s32 a) {
    mUnk_5c.mUnk_04 = a;
    func_ov010_02108e10((Unk02020608 *) this);
}

UnkStruct_021284e8::~UnkStruct_021284e8() {
    func_ov011_0212c200((Unk02020608 *) this);
}

UnkStruct_021284e8::UnkStruct_021284e8() : mUnk_95c(0), mUnk_968(0), mUnk_974(0) {
    ((Unk02020608 *) this)->mUnk_7c4 = 0;
    ((Unk02020608 *) this)->mUnk_7c8 = 0;
    data_0208b34c = 0;
    data_0208b338 = 0;
}

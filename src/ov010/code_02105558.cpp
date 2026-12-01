#include "ov010/code_02105558.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_02105558_inline1(Unk02020608Fn1 *a, Unk02020608Fn1 *b) {
    return *a != *b;
}

static inline BOOL func_ov010_02105558_inline2(Unk02020608Fn1 *a, Unk02020608Fn1 *b) {
    return !func_ov010_02105558_inline1(a, b);
}

static inline BOOL func_ov010_02105738_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_02105890_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_688 != 0;
}

BOOL UnkStruct_021284e8::func_ov010_02105558(s32 b, s32 c, s32 d, s16 e, s32 f, s32 g, s16 h) {
    Unk02020608Fn1 v1 = data_ov010_02127c10;
    if (func_ov010_02105558_inline2(&mUnk_980, &v1)) {
        Unk02105558A v2;
        v2.mUnk_00 = c;
        v2.mUnk_04 = g;
        v2.mUnk_08 = 0x4000 - d;
        v2.mUnk_0a = e;
        v2.mUnk_0c = h;
        func_ov011_0212b26c(this, 0);
        if (f != 0) {
            func_ov010_0211f184(this, &v2);
        } else {
            func_ov010_021006ac(data_ov010_02127c28, (s32) &v2);
        }
        return 1;
    }
    return 0;
}

// non-matching: push {r4, r5, r6, r7, r8, lr}, not {r4, r5, r6, r7, r8, r9, sl, lr}; str to [r0, #96] and [r0, #100]
// come before the last smull (+0x84, +0xc4), not after the last smull (+0xdc, +0xe4); 56 words differ (first +0x0)
void UnkStruct_021284e8::func_ov010_02105640(UnkStruct_02039208 *b, s32 c, s16 d) {
    mUnk_9c.mUnk_04 = 0x4000 - c;
    mUnk_9c.mUnk_06 = d;
    s32 v1 = 0x8000;
    u16 v2 = mUnk_9c.mUnk_04;
    u16 v3 = mUnk_9c.mUnk_06;
    s32 v4 = data_02080304[(v2 >> 4) * 2];
    s32 v5 = data_02080304[(v2 >> 4) * 2 + 1];
    s32 v7 = MUL_FIXED12_ROUNDED(v5, -v1);
    s32 v6 = MUL_FIXED12_ROUNDED(v4, v1);
    s32 v8 = data_02080304[(v3 >> 4) * 2];
    s32 v9 = data_02080304[(v3 >> 4) * 2 + 1];
    s32 v10 = MUL_FIXED12_ROUNDED(v6, v9);
    s32 v11 = MUL_FIXED12_ROUNDED(v6, v8);
    mUnk_5c.x = b->x + v11;
    mUnk_5c.y = b->y + v7;
    mUnk_5c.z = b->z + v10;
}

BOOL func_ov010_02105738(UnkStruct_021284e8 *a, UnkStruct_020986e0 *b, UnkStruct_02039208 *c, s32 d, s16 e) {
    if (!func_ov010_02105890_inline(a)) {
        a->mUnk_6d0.mUnk_04.x = c->x;
        a->mUnk_6d0.mUnk_04.y = c->y;
        a->mUnk_6d0.mUnk_04.z = c->z;
        a->func_ov010_02105640(c, d, e);
        a->func_ov010_021006ac(data_ov010_02127c08, 0);
        func_ov011_0212b26c(a, b);
        return 1;
    }
    if (a->mUnk_688 != b) {
        return 0;
    }
    a->func_ov010_02105640(c, d, e);
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_021057ec() {
    Unk02020608Fn1 v1 = data_ov010_02128048;
    if (!func_ov010_02105558_inline2(&mUnk_980, &v1)) {
        return 0;
    }
    func_ov011_0212b26c(this, 0);
    func_ov010_021006ac(data_ov010_02127c30, 0);
    return 1;
}

BOOL func_ov010_02105890(UnkStruct_021284e8 *a, UnkStruct_020986e0 *b) {
    if (func_ov010_02105890_inline(a)) {
        return 0;
    }
    a->func_ov010_021006ac(data_ov010_02127c40, 0);
    func_ov011_0212b26c(a, b);
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_021058f0() {
    Unk02020608Fn1 v1 = data_ov010_02127c50;
    if (!func_ov010_02105558_inline2(&mUnk_980, &v1)) {
        return 0;
    }
    func_ov011_0212b26c(this, 0);
    func_ov010_021006ac(data_ov010_02127c48, 0);
    return 1;
}

BOOL func_ov010_02105994(UnkStruct_021284e8 *a, UnkStruct_020986e0 *b) {
    if (func_ov010_02105738_inline(a->mUnk_7ac, 4) != 0 && !func_ov010_02105890_inline(a)) {
        a->func_ov010_021006ac(data_ov010_02127c58, 0);
        func_ov011_0212b26c(a, b);
        return 1;
    }
    return 0;
}

static inline BOOL func_ov010_02105a14_inline(UnkStruct_021284e8 *a, Unk02020608Fn1 b) {
    return func_ov010_02105558_inline2(&a->mUnk_980, &b);
}

BOOL UnkStruct_021284e8::func_ov010_02105a14(UnkStruct_021284e8 *b) {
    if (b == 0) {
        return 0;
    }
    if (func_ov010_02105738_inline(mUnk_7ac, 3) != 0 || func_ov010_02105738_inline(mUnk_7ac, 4) != 0) {
        return 0;
    }
    if (func_ov010_02105738_inline(b->mUnk_11c, 1) != 0) {
        if (func_ov010_02105738_inline(b->mUnk_7a9, 0) == 0 && func_ov010_02105738_inline(b->mUnk_7a9, 1) == 0) {
            return 0;
        }
        if (func_ov010_02105738_inline(mUnk_7a9, 0) == 0 && func_ov010_02105738_inline(mUnk_7a9, 1) == 0) {
            return 0;
        }
        if (!func_ov010_02105890_inline(this)) {
            if (func_ov010_02105a14_inline(this, data_ov010_02127c80) ||
                func_ov010_02105a14_inline(this, data_ov010_021280d8) ||
                func_ov010_02105a14_inline(this, data_ov010_021280c8)) {
                s32 v4;
                if (data_02085a0c == 3) {
                    v4 = mUnk_bba;
                } else {
                    v4 = func_ov011_0212c720();
                }
                if (v4 != 0) {
                    func_ov010_0210ee44(b, 0);
                    return 1;
                }
            }
        }
    } else {
        if (!func_ov010_02105890_inline(this)) {
            if (func_ov010_02105a14_inline(this, data_ov010_021280b8)) {
                if (func_ov010_02105738_inline(b->mUnk_2bc, 2) == 0) {
                    if (func_ov011_0212c6b0() != 0) {
                        func_ov010_0210ee44(b, 0);
                        return 1;
                    }
                }
            } else {
                if (func_ov010_02105a14_inline(this, data_ov010_021280a0) ||
                    func_ov010_02105a14_inline(this, data_ov010_02127c68) ||
                    func_ov010_02105a14_inline(this, data_ov010_02127a50)) {
                    if (func_ov011_0212c6b0() != 0) {
                        func_ov010_0210ee44(b, 0);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

s32 UnkStruct_021284e8::func_ov010_02105e7c(s32 b, s32 c) {
    return func_02043674(&mUnk_9c.mUnk_06, b, c, 0x2000, 0x400);
}

void UnkStruct_021284e8::func_ov010_02105ea0() {
    if ((mUnk_77c & 0x20000) != 0) {
        return;
    }
    if ((mUnk_77c & 0x20) != 0) {
        mUnk_bc = 0;
        return;
    }
    if ((mUnk_788 & 0x20) != 0) {
        func_ov010_02105f08();
        return;
    }
    if ((mUnk_788 & 1) != 0) {
        mUnk_bc = *mUnk_7cc;
        return;
    }
    func_ov010_02105f48();
}

void UnkStruct_021284e8::func_ov010_02105f08() {
    if (mUnk_cc.y < 0) {
        if (mUnk_cc.y < mUnk_c0) {
            mUnk_bc = mUnk_7cc[6];
        } else {
            mUnk_bc = mUnk_7cc[5];
        }
        return;
    }
    mUnk_bc = mUnk_7cc[4];
}

void UnkStruct_021284e8::func_ov010_02105f48() {
    if (mUnk_b82 != 0) {
        mUnk_bc = 0;
        return;
    }
    Unk02020608Fn1 v1 = data_ov010_02127c90;
    if (func_ov010_02105558_inline2(&mUnk_980, &v1)) {
        mUnk_bc = *(s32 *) data_ov010_02122e04;
        return;
    }
    Unk02020608Fn1 v2 = data_ov010_02127c88;
    if (func_ov010_02105558_inline2(&mUnk_980, &v2)) {
        func_ov010_02106250();
        return;
    }
    if ((mUnk_780 & 0x400) != 0) {
        func_ov010_02106118();
        return;
    }
    if ((mUnk_778 & 0x80000) != 0) {
        func_ov010_02106220();
        return;
    }
    if ((mUnk_780 & 0x40000) != 0) {
        func_ov010_0210618c();
        return;
    }
    if ((mUnk_780 & 0x2000) == 0 && func_ov011_0212c630() != 0) {
        func_ov010_0210618c();
        return;
    }
    func_ov010_02106118();
}

static inline BOOL func_ov010_021060dc_inline(s32 a) {
    BOOL b = 0;
    if (a < 0) {
        if (a > -0x2000) {
            b = 1;
        }
    }
    return b;
}

void UnkStruct_021284e8::func_ov010_021060dc() {
    u32 b;
    b = mUnk_cc.y;
    mUnk_bc = (func_ov010_021060dc_inline(b) != 0) ? (mUnk_7cc[3]) : (mUnk_7cc[0]);
}

void UnkStruct_021284e8::func_ov010_02106118() {
    if (mUnk_cc.y <= 0x1800) {
        mUnk_780 &= ~0x2000;
    }
    if ((mUnk_77c & 0x40000000) != 0) {
        s32 v1 = mUnk_cc.y;
        if (v1 < 0 && v1 > -0x2000) {
            mUnk_bc = mUnk_7cc[15];
            return;
        }
        mUnk_bc = mUnk_7cc[12];
        return;
    }
    func_ov010_021060dc();
}

void UnkStruct_021284e8::func_ov010_0210618c() {
    if ((mUnk_77c & 0x40000000) != 0) {
        s32 v1 = mUnk_cc.y;
        if (v1 > 0x2800) {
            mUnk_bc = mUnk_7cc[13];
            return;
        }
        if (v1 > 0x1800) {
            mUnk_bc = mUnk_7cc[14];
        } else {
            mUnk_bc = mUnk_7cc[12];
        }
        return;
    }
    s32 v2 = mUnk_cc.y;
    if (v2 > 0x2800) {
        mUnk_bc = mUnk_7cc[1];
        return;
    }
    if (v2 > 0x1800) {
        mUnk_bc = mUnk_7cc[2];
        return;
    }
    func_ov010_021060dc();
}

void UnkStruct_021284e8::func_ov010_02106220() {
    if (mUnk_cc.y > 0x1800) {
        mUnk_bc = mUnk_7cc[1];
        return;
    }
    func_ov010_021060dc();
}

void UnkStruct_021284e8::func_ov010_02106250() {
    if (mUnk_cc.y > 0) {
        mUnk_bc = mUnk_7cc[8];
        return;
    }
    if ((mUnk_77c & 0x2000) != 0) {
        mUnk_bc = -0x400;
    } else {
        mUnk_bc = mUnk_7cc[7];
    }
}

void UnkStruct_021284e8::func_ov010_0210628c() {
    if ((mUnk_77c & 0x1000000) != 0) {
        return;
    }
    if (func_ov010_02105738_inline(mUnk_7a9, 3) != 0) {
        mUnk_c0 = 0;
        return;
    }
    if (func_02020220(mUnk_11e) != 0) {
        mUnk_c0 = -0x4000;
        return;
    }
    Unk02020608Fn1 v1 = data_ov010_02127a80;
    if (func_ov010_02105558_inline2(&mUnk_980, &v1)) {
        if ((mUnk_788 & 0x20) != 0) {
            mUnk_c0 = -0x3000;
        } else {
            mUnk_c0 = -0x6000;
        }
        return;
    }
    if ((mUnk_788 & 0x20) != 0) {
        if ((data_02085abc & 8) != 0) {
            mUnk_c0 = 0x1000;
            return;
        }
        if ((mUnk_780 & 0x80000) != 0 || func_ov010_02105890_inline(this)) {
            mUnk_c0 = 0x1000;
            return;
        }
        if (func_ov011_0212c7fc() != 0) {
            mUnk_c0 = -0x800;
        } else {
            mUnk_c0 = -0x1800;
        }
        return;
    }
    Unk02020608Fn1 v2 = data_ov010_02127ca8;
    if (func_ov010_02105558_inline2(&mUnk_980, &v2)) {
        if ((mUnk_77c & 0x2000) != 0) {
            mUnk_c0 = -0x4000;
        } else {
            mUnk_c0 = -0xc00;
        }
        return;
    }
    Unk02020608Fn1 v3 = data_ov010_02128120;
    s32 *v4;
    if (func_ov010_02105558_inline2(&mUnk_980, &v3)) {
        v4 = (s32 *) data_ov010_02122948;
    } else {
        v4 = (s32 *) mUnk_7d0;
    }
    if ((mUnk_778 & 4) != 0) {
        mUnk_c0 = v4[2];
        return;
    }
    if ((mUnk_77c & 0x40000000) != 0) {
        mUnk_c0 = v4[4];
        return;
    }
    if (mUnk_7ac == 4) {
        Unk02020608Fn1 v5 = data_ov010_02127c98;
        if (!func_ov010_02105558_inline2(&mUnk_980, &v5)) {
            mUnk_c0 = -0x2800;
            return;
        }
    }
    mUnk_c0 = v4[0];
}

void UnkStruct_021284e8::func_ov010_021065b4() {
    if ((mUnk_778 & 0x1000) != 0) {
        mUnk_b8 = MUL_FIXED12_ROUNDED(mUnk_6bc->mUnk_0c, 0x1800);
        mUnk_b4 = MUL_FIXED12_ROUNDED(mUnk_b4, 0x1800);
        s32 v1 = mUnk_b8;
        if (v1 < 0) {
            if (mUnk_b4 < v1) {
                mUnk_b4 = v1;
            }
        } else {
            if (mUnk_b4 > v1) {
                mUnk_b4 = v1;
            }
        }
        return;
    }
    if (func_ov010_02105738_inline(mUnk_7ac, 3) != 0) {
        mUnk_b8 = mUnk_6bc->mUnk_08;
        return;
    }
    if (func_ov011_0212c768() != 0) {
        mUnk_b8 = mUnk_6bc->mUnk_0c;
    } else {
        mUnk_b8 = mUnk_6bc->mUnk_08;
    }
}

void UnkStruct_021284e8::func_ov010_021066a4() {
    if ((mUnk_778 & 0x400020) != 0) {
        return;
    }
    if ((mUnk_77c & 2) != 0) {
        return;
    }
    if ((mUnk_788 & 0x30000) != 0) {
        func_ov010_021069fc();
        return;
    }
    if ((mUnk_788 & 0x20) != 0) {
        func_ov010_02106744();
        return;
    }
    if ((mUnk_778 & 0x10) != 0) {
        func_ov010_02106a90();
    } else {
        func_ov010_021004b0();
    }
    if ((mUnk_788 & 1) != 0) {
        return;
    }
    s32 v1 = mUnk_b4;
    s32 v2;
    if (v1 < 0) {
        v2 = -v1;
    } else {
        v2 = v1;
    }
    if (v2 > mUnk_6bc->mUnk_0c) {
        if (v1 < 0) {
            mUnk_b4 = -mUnk_6bc->mUnk_0c;
        } else {
            mUnk_b4 = mUnk_6bc->mUnk_0c;
        }
    }
}

void UnkStruct_021284e8::func_ov010_02106744() {
    if ((mUnk_78c & 0x20) == 0) {
        mUnk_bca = 4;
    }
    if (func_ov010_02105738_inline(mUnk_7ac, 5) != 0) {
        if ((mUnk_788 & 1) != 0) {
            func_ov010_02106998(0xd80);
            Unk02020608Fn1 v1 = data_ov010_02127cc0;
            if (func_ov010_02105558_inline2(&mUnk_980, &v1)) {
                mUnk_b8 = 0;
                return;
            }
            if (func_ov011_0212c61c() == 0) {
                mUnk_b8 = 0;
                return;
            }
            mUnk_b8 = data_ov011_0212e230[mUnk_2bd] * 0xd80;
            return;
        }
        func_ov010_02106998(0x1b00);
        if (func_ov011_0212c61c() == 0) {
            mUnk_b8 = 0;
            return;
        }
        mUnk_b8 = data_ov011_0212e230[mUnk_2bd] * 0x1b00;
        return;
    }
    if ((mUnk_788 & 1) != 0) {
        func_ov010_02106998(mUnk_6bc->mUnk_1c);
        Unk02020608Fn1 v2 = data_ov010_02128148;
        if (func_ov010_02105558_inline2(&mUnk_980, &v2)) {
            mUnk_b8 = 0;
            return;
        }
        if (func_ov011_0212c61c() == 0) {
            mUnk_b8 = 0;
            return;
        }
        mUnk_b8 = mUnk_6bc->mUnk_1c * data_ov011_0212e230[mUnk_2bd];
        return;
    }
    func_ov010_02106998(0x1200);
    if (func_ov011_0212c61c() == 0) {
        mUnk_b8 = 0;
        return;
    }
    mUnk_b8 = data_ov011_0212e230[mUnk_2bd] * 0x1200;
}

void UnkStruct_021284e8::func_ov010_02106998(s32 b) {
    if (mUnk_bca == 0) {
        return;
    }
    s32 v1 = mUnk_b4;
    if (v1 < 0) {
        s32 v2 = -b;
        if (v1 >= v2) {
            return;
        }
        mUnk_b4 = v1 + 0x800;
        if (mUnk_b4 > v2) {
            mUnk_b4 = v2;
        }
        return;
    }
    if (v1 <= 0) {
        return;
    }
    if (v1 <= b) {
        return;
    }
    mUnk_b4 = v1 - 0x800;
    if (mUnk_b4 < b) {
        mUnk_b4 = b;
    }
}

void UnkStruct_021284e8::func_ov010_021069fc() {
    s32 v1 = func_ov011_0212c61c();
    if ((mUnk_788 & 0x30000) == 0) {
        return;
    }
    if (v1 != 0) {
        mUnk_b8 = data_ov010_021226b0[data_ov011_0212e224[v1]];
        s32 v2 = mUnk_b8;
        s32 v3 = mUnk_b4;
        if (((v3 ^ v2) & 0x80000000) != 0) {
            return;
        }
        if (v2 < 0) {
            if (v3 < v2) {
                mUnk_b4 = v2;
                return;
            }
        }
        if (v2 > 0) {
            if (v3 > v2) {
                mUnk_b4 = v2;
            }
        }
        return;
    }
    mUnk_b4 = 0;
    mUnk_b8 = 0;
}

void UnkStruct_021284e8::func_ov010_02106a84() {
    mUnk_b8 = 0;
}

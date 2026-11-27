#include "ov010/code_020ced44.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: no ldr r1, [pc] and str r1, [r4] between the bl _ZN18UnkStruct_020194e0D1Ev and the five stores to [r4,
// #924] to [r4, #876]; size 0x68 vs 0x74 (D1), 0x70 vs 0x7c (D0)
UnkStruct_020cee34::~UnkStruct_020cee34() {}

// non-matching: bl _ZN18UnkStruct_020a11a8C2Ev and the stores to [r4, #780] to [r4, #932] and [r4, #1188] to [r4,
// #1204] (mov r0, #524288, mov r1, #393216), not bl func_ov000_0209dee0 and no such stores; size 0xac vs 0x38
UnkStruct_020cee34::UnkStruct_020cee34() {}

void UnkStruct_020cee6c::func_ov010_020cee6c() {
    mUnk_3f4.mUnk_04 = 0x1000;
    mUnk_3f4.mUnk_08 = 0x1000;
    mUnk_40b[0] = 0;
    mUnk_40b[1] = 0;
    mUnk_405[0] = -1;
    mUnk_405[1] = -1;
    mUnk_407[0] = -1;
    mUnk_407[1] = -1;
    mUnk_409[0] = -1;
    mUnk_409[1] = -1;
    mUnk_40d[0] = -1;
    mUnk_40d[1] = -1;
    mUnk_40f[0] = 0;
    mUnk_40f[1] = 0;
    mUnk_412 = 0;
    mUnk_404 = 0;
    mUnk_411 = 0;
    mUnk_413 = 0;
    mUnk_418 = 0;
}

void UnkStruct_020cee6c::func_ov010_020ceec8() {
    if (mUnk_d4 <= 0) {
        return;
    }
    if (mUnk_418 != 0) {
        return;
    }
    if (mUnk_40b[0] == 0 && mUnk_405[0] != -1) {
        func_ov010_020cef38(mUnk_405[0]);
    }
    if (mUnk_40b[1] != 0) {
        return;
    }
    if (mUnk_405[1] == -1) {
        return;
    }
    func_ov010_020cef38(mUnk_405[1]);
}

void UnkStruct_020cee6c::func_ov010_020cef38(u32 a) {
    Unk02020608 *p = func_02020608(a);
    s32 v = p->mUnk_6bc->mUnk_20 + 0x480;
    if (func_ov011_0212bb90((UnkStruct_0209a0f4 *) p)) {
        v = MUL_FIXED12_ROUNDED(v, 0xd80);
    }
    ((UnkStruct_0209a0f4 *) p)->func_v20(v, 0, 1, 1, 0);
    mUnk_40b[a] = 1;
}

void UnkStruct_020cee6c::func_ov010_020cefd0() {
    if (mUnk_d4 <= 0) {
        return;
    }
    if (mUnk_418 != 0) {
        return;
    }
    if (mUnk_40b[0] == 0 && mUnk_405[0] != -1) {
        func_ov010_020cf040(mUnk_405[0]);
    }
    if (mUnk_40b[1] != 0) {
        return;
    }
    if (mUnk_405[1] == -1) {
        return;
    }
    func_ov010_020cf040(mUnk_405[1]);
}

static inline BOOL func_ov010_020cf040_inline() {
    return data_02085a84 != 0;
}

void UnkStruct_020cee6c::func_ov010_020cf040(u32 a) {
    if (!func_ov010_020cf040_inline()) {
        return;
    }
    Unk02020608 *p = func_02020608(a);
    u8 r = (((u32) (p->mUnk_5c.mUnk_04 - mUnk_5c.mUnk_04)) & 0x80000000) >> 31;
    UnkStruct_020391e8 v(0);
    v.mUnk_04 = data_ov000_020c4ec4[r] * 0xc00;
    v.mUnk_08 = 0x3000;
    ((UnkStruct_0209a0f4 *) p)->func_v29(&v, 0);
    mUnk_40b[a] = 1;
}

static inline BOOL func_ov010_020cf0f0_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

void UnkStruct_020cee6c::func_ov010_020cf0f0(UnkStruct_020986e0 *a) {
    if (!func_ov010_020cf0f0_inline(a)) {
        return;
    }
    s32 v1 = a->mUnk_5c.mUnk_04 - mUnk_5c.mUnk_04;
    s8 v2 = a->mUnk_11e;
    u32 v3 = (v1 & 0x80000000) >> 31;
    mUnk_414[v2] = v3 + 1;
    mUnk_409[v2] = v2;
    if (a->mUnk_7ac == 3) {
        if (!(u8) (data_ov000_020ca850 & 0x24)) {
            mUnk_40d[v2] = v2;
            mUnk_40f[v2] = v3 ^ 1;
            mUnk_411 = 1;
        } else {
            mUnk_411 = 0;
            return;
        }
    }
}

void func_ov010_020cf194(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (!func_ov010_020cf0f0_inline(b)) {
        return;
    }
    s8 v1 = b->mUnk_7ac;
    s8 v2 = b->mUnk_11e;
    if (v1 == 3) {
        if ((u8) (data_ov000_020ca850 & 0x24)) {
            a->mUnk_411 = 0;
        } else {
            a->mUnk_40d[v2] = v2;
            a->mUnk_40f[v2] = 2;
            a->mUnk_411 = 1;
        }
    }
    a->mUnk_407[v2] = v2;
    a->mUnk_413 = 1;
}

void func_ov010_020cf210(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (!func_ov010_020cf0f0_inline(b)) {
        return;
    }
    s8 v1 = b->mUnk_7ac;
    s8 v2 = b->mUnk_11e;
    if (v1 == 3) {
        if ((u8) (data_ov000_020ca850 & 0x24)) {
            a->mUnk_411 = 0;
        } else {
            a->mUnk_40d[v2] = v2;
            a->mUnk_40f[v2] = 2;
            a->mUnk_411 = 1;
        }
    }
    a->mUnk_407[v2] = v2;
    a->mUnk_412 = 1;
    a->mUnk_413 = 1;
}

static inline BOOL func_ov010_020cf290_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 2;
}

void func_ov010_020cf290(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (func_ov010_020cf0f0_inline(b)) {
        s8 v1 = b->mUnk_7ac;
        s8 v2 = b->mUnk_11e;
        if (v1 == 3) {
            if ((u8) (data_ov000_020ca850 & 0x24)) {
                a->mUnk_411 = 0;
            } else {
                a->mUnk_40d[v2] = v2;
                a->mUnk_40f[v2] = 3;
                a->mUnk_411 = 1;
            }
        }
        a->mUnk_405[v2] = v2;
        a->mUnk_416[v2] = 1;
        if (b->mUnk_778 & 0x800000) {
            a->mUnk_413 = 2;
        }
    }
    if (!func_ov010_020cf290_inline(b)) {
        return;
    }
    if (b->mUnk_340 == 5) {
        return;
    }
    if (a->mUnk_418 != 0) {
        return;
    }
    if (a->mUnk_412 == 0) {
        return;
    }
    if (b->mUnk_0c != 0x1f) {
        return;
    }
    u16 v3 = *(u16 *) ((u8 *) b + 0x5a0);
    if (v3 == 8 || v3 == 1) {
        a->mUnk_404 = 1;
    }
}

void func_ov010_020cf384(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (func_ov010_020cf0f0_inline(b)) {
        s8 v1 = b->mUnk_7ac;
        s8 v2 = b->mUnk_11e;
        if (v1 == 3) {
            if ((u8) (data_ov000_020ca850 & 0x24)) {
                a->mUnk_411 = 0;
            } else {
                a->mUnk_40d[v2] = v2;
                a->mUnk_40f[v2] = 3;
                a->mUnk_411 = 1;
            }
        }
        a->mUnk_405[v2] = v2;
        a->mUnk_416[v2] = 1;
        if (b->mUnk_778 & 0x800000) {
            a->mUnk_413 = 2;
        }
    }
    if (!func_ov010_020cf290_inline(b)) {
        return;
    }
    if (b->mUnk_340 == 5) {
        return;
    }
    if (a->mUnk_418 != 0) {
        return;
    }
    if (a->mUnk_412 == 0) {
        return;
    }
    if (b->mUnk_2c6 & 1) {
        b->mUnk_2c6 = b->mUnk_2c6 & ~1;
        u8 v3 = b->mUnk_3de;
        u8 v4 = a->mUnk_3dd;
        if (v3 != 2) {
            if (v3 == 0) {
                ((UnkStruct_020986e0 *) a)->func_ov000_0209ab90(v4, 0, 0x18000, 0);
            } else {
                ((UnkStruct_020986e0 *) a)->func_ov000_0209aa04(v4, 0, 0x18000, 0);
            }
        }
        if (v4 < 8) {
            v4 = v4 + 1;
        }
        a->mUnk_3dd = v4;
    }
    b->func_ov000_020a0b5c(a->mUnk_11e);
    b->mUnk_3b4 = b->mUnk_3b4 | 0x80;
    b->mUnk_3e2 = ((UnkStruct_020986e0 *) a)->func_ov000_020a0444(b);
    if (b->mUnk_0c != 0x1f) {
        return;
    }
    u16 v5 = *(u16 *) ((u8 *) b + 0x5a0);
    if (v5 == 8 || v5 == 1) {
        a->mUnk_404 = 1;
    }
}

// non-matching: no ldr r1, [pc] and str r1, [r4] between the str to [r4, #1012] and the five stores to [r4, #924] to
// [r4, #876]; size 0x88 vs 0x94 (D1), 0x90 vs 0x9c (D0)
UnkStruct_020cf544::~UnkStruct_020cf544() {}

BOOL UnkStruct_020cf544::func_ov010_020cf674() {
    mUnk_41c.func_ov000_020ab350();
    return 1;
}

void UnkStruct_020cf544::func_ov010_020cf698() {}

// non-matching: str of data_020391f8 to [sp, #40] before the three ldrh/strh pairs, each loaded into r3, not after them
// with ldrh into lr, ip, ip; data_ov010_02121488[mUnk_4f0] in lr, the zero stores in ip and mUnk_3f4.mUnk_08 << 3 in
// r2, not ip, r2 and lr; 24 words differ (first +0x18)
BOOL UnkStruct_020cf544::func_ov010_020cf69c() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_020391f8 b;
    b.mUnk_04 = *(u16 *) &mUnk_a0;
    b.mUnk_06 = *(u16 *) &mUnk_a2;
    b.mUnk_08 = mUnk_a4;
    func_ov000_020a04c0(&a, (s32) &b, 1);
    s32 v2 = mUnk_3f4.mUnk_08;
    s32 v1 = data_ov010_02121488[mUnk_4f0];
    if (v1 == 0) {
        v1 = data_ov010_0212944c;
    }
    v2 = v2 << 3;
    s32 v3 = 16;
    if (mUnk_4f4 == 1) {
        v2 = 0x8000;
        v3 = 0;
    }
    func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[v1], a.mUnk_04, a.mUnk_08 + v2, v3, 0, 0, (s32 *) &mUnk_3f4,
                  mUnk_502, 0, 0);
    return 1;
}

BOOL UnkStruct_020cf544::func_ov010_020cf79c() {
    if (mUnk_41c.mUnk_64 & 0x20000000) {
        func_0204d08c((Unk0204ccec *) this);
        return 1;
    }
    func_ov010_020d08b0();
    mUnk_41c.func_ov000_020ab2cc();
    mUnk_413 = 0;
    mUnk_405[0] = -1;
    mUnk_405[1] = -1;
    mUnk_407[0] = -1;
    mUnk_407[1] = -1;
    func_ov010_020d0490();
    mUnk_3ca = 0;
    return 1;
}

BOOL UnkStruct_020cf544::func_ov010_020cf808() {
    u32 v1 = mUnk_08;
    mUnk_4c4.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_4c4.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_4c4.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_41a = 0;
    mUnk_4ec = v1 & 0x1f;
    mUnk_4f0 = (v1 >> 5) & 7;
    mUnk_4f4 = (v1 >> 8) & 3;
    mUnk_2bd = mUnk_08 >> 31;
    mUnk_4e8 = v1 & 0x8000;
    mUnk_50f = (v1 >> 18) & 3;
    mUnk_36c.mUnk_04 = 16;
    mUnk_36c.mUnk_08 = 16;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 8;
    mUnk_378.mUnk_04 = 16;
    mUnk_378.mUnk_08 = 16;
    mUnk_3d3 = (v1 >> 24) & 3;
    mUnk_3dd = 1;
    mUnk_50c = data_ov000_020cac8c;
    mUnk_50e = (v1 >> 16) & 3;
    mUnk_11e = mUnk_50e;
    if (v1 & 0x800000) {
        mUnk_4f0 = 8;
    }
    Unk02020608 *p = func_02020608(mUnk_50e);
    s32 v3 = p->mUnk_5c.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_509 = 1;
    if (v3 >= 0x8000) {
        mUnk_509 = 0;
    }
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, 0, (Unk020abcfcB *) data_ov010_0212144c, 0, 0);
    *((u8 *) this + 0x25e) = mUnk_50e;
    mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + 0x8000;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x10000;
    mUnk_400 = mUnk_5c.mUnk_08;
    mUnk_50b = 2;
    mUnk_502 = 0;
    mUnk_4f8 = 0;
    mUnk_4fe = 0;
    mUnk_508 = 0;
    func_ov010_020cee6c();
    mUnk_412 = 1;
    if (mUnk_4ec == 2 || mUnk_4ec == 4) {
        func_02012398(0x16c, (Unk02012038 *) &mUnk_5c);
        func_ov010_020d06a8();
        if (mUnk_4ec != 2) {
            mUnk_2cc = 8;
        }
    } else if (mUnk_4ec == 17) {
        func_ov010_020d052c();
        mUnk_4ec = 15;
    } else if (mUnk_4ec == 26) {
        mUnk_4f8 = 5;
        mUnk_4ec = 15;
    }
    u8 v2 = 0;
    if (data_ov010_02124020[mUnk_4ec] != 0) {
        if (mUnk_50f == 3) {
            v2++;
        }
    }
    if (v2 != 0) {
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov010_02121440, 0, 0, 0);
        func_ov010_020d08f8(data_ov010_02129348);
    } else if (mUnk_4f4 == 1) {
        func_ov010_020d08f8(data_ov010_02129360);
    } else {
        func_ov010_020d08f8(data_ov010_02129350);
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    if (mUnk_50f == 3) {
        mUnk_418 = 1;
    }
    mUnk_4b4.mUnk_04 = mUnk_f0;
    mUnk_4b4.mUnk_08 = mUnk_f4;
    mUnk_4b4.mUnk_0c = mUnk_f8;
    mUnk_488.mUnk_10 = (void *) func_ov010_020cf290;
    mUnk_488.mUnk_14 = (Unk020abcfcFn) func_ov010_020cf194;
    mUnk_488.mUnk_18 = 0;
    mUnk_488.mUnk_00 = -0x8000;
    mUnk_488.mUnk_04 = 0x10000;
    mUnk_488.mUnk_08 = 0x8000;
    mUnk_488.mUnk_0c = 0;
    mUnk_41c.func_ov000_020ab7b8((UnkStruct_020986e0 *) this, &mUnk_488, 0, 0, (UnkStruct_020391e8 *) &mUnk_4b4);
    mUnk_41c.mUnk_69 = 0xff;
    mUnk_41c.mUnk_60 = 0x5002f;
    mUnk_41c.func_ov000_020ab3b4();
    func_ov000_020a47a0((UnkStruct_020a4820 *) ((u8 *) this + 0x120), (Unk020ca8b8 *) this,
                        (Unk020a47a0 *) data_ov010_0212146c, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) ((u8 *) this + 0x120));
    func_ov010_020cf69c();
    return 1;
}

BOOL UnkStruct_020cf544::func_ov010_020cfb84() {
    s8 v1 = mUnk_510;
    if (v1 == 0) {
        mUnk_510 = v1 + 1;
        mUnk_4d4.mUnk_04 = mUnk_5c.mUnk_04 + data_ov010_02121438[mUnk_2bd];
        mUnk_4d4.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_504 = 0;
        mUnk_506 = 0;
        mUnk_50a = 0;
        func_ov010_020cfd10();
        mUnk_412 = 0;
        mUnk_500 = 0;
    } else if (v1 != -1) {
        func_ov010_020d07e8();
        if (mUnk_50a == 0) {
            mUnk_506 = mUnk_506 + 0x300;
            if (mUnk_506 >= 0x1000 && mUnk_500 == 0) {
                mUnk_500 = 1;
                if (mUnk_4ec == 0) {
                    func_ov010_020d030c();
                } else {
                    func_ov010_020d0288();
                }
            }
            if (mUnk_506 >= 0x1800) {
                mUnk_506 = 0x1800;
                mUnk_50a = mUnk_50a + 1;
            }
        } else {
            mUnk_506 = mUnk_506 - 0x300;
            if (mUnk_506 < 0) {
                mUnk_506 = 0;
                func_ov000_020af30c(data_ov000_020cad40, (mUnk_5c.mUnk_04 - 0x8000) >> 12,
                                    -((mUnk_400 + 0x10000) >> 12), 1, mUnk_41a);
                func_0204d08c((Unk0204ccec *) this);
            }
        }
        func_ov010_020cfd10();
    }
    return 1;
}

void UnkStruct_020cf544::func_ov010_020cfd10() {
    if (mUnk_2bd != 0) {
        mUnk_504 = mUnk_506;
        mUnk_502 = -mUnk_506;
    } else {
        mUnk_504 = -0x8000 - mUnk_506;
        mUnk_502 = mUnk_506;
    }
    s32 v1 = mUnk_504 >> 4;
    mUnk_5c.mUnk_04 = mUnk_4d4.mUnk_04 + MUL_FIXED12_ROUNDED(data_02080304[v1 * 2 + 1], 0x20000);
    mUnk_5c.mUnk_08 = mUnk_4d4.mUnk_08 + MUL_FIXED12_ROUNDED(data_02080304[v1 * 2], 0x20000);
}

BOOL UnkStruct_020cf544::func_ov010_020cfdf0() {
    s8 v1 = mUnk_510;
    if (v1 == 0) {
        mUnk_510 = v1 + 1;
    }
    return 1;
}

BOOL UnkStruct_020cf544::func_ov010_020cfe0c() {
    s8 v1 = mUnk_510;
    if (v1 == 0) {
        mUnk_d4 = -0x2000;
        mUnk_510 = mUnk_510 + 1;
        mUnk_508 = 0;
    } else if (v1 != -1) {
        mUnk_d4 = mUnk_d4 + 0x480;
        if (mUnk_d4 >= 0x2000) {
            mUnk_d4 = 0x2000;
        }
        if (mUnk_d4 < 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0xe0;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_412 = 0;
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0xe0;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
        func_ov010_020d07e8();
        mUnk_5c.mUnk_04 = mUnk_4c4.mUnk_04 + 0x8000;
        u8 v2 = 0;
        if (mUnk_400 <= mUnk_5c.mUnk_08) {
            mUnk_5c.mUnk_08 = mUnk_400;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            func_ov010_020d0058();
            func_0204d08c((Unk0204ccec *) this);
            v2 = 1;
        }
        if (v2 == 0) {
            if (func_01fff93c((Unk01fff93c *) &mUnk_1d0, 0) != 0) {
                mUnk_508 = 1;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020cf544::func_ov010_020cff44() {
    s8 v1 = mUnk_510;
    if (v1 == 0) {
        mUnk_d4 = 0x2000;
        mUnk_510 = mUnk_510 + 1;
    } else if (v1 != -1) {
        mUnk_d4 = mUnk_d4 - 0x480;
        if (mUnk_d4 <= -0x2000) {
            mUnk_d4 = -0x2000;
        }
        if (mUnk_d4 > 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0xe0;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_412 = 0;
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0xe0;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
        func_ov010_020d07e8();
        mUnk_1d0.func_ov000_020aa990(0);
        mUnk_5c.mUnk_04 = mUnk_4c4.mUnk_04 + 0x8000;
        if (mUnk_400 >= mUnk_5c.mUnk_08) {
            mUnk_5c.mUnk_08 = mUnk_400;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            func_ov010_020d0058();
            func_0204d08c((Unk0204ccec *) this);
        }
    }
    return 1;
}

void UnkStruct_020cf544::func_ov010_020d0058() {
    s32 v1 = mUnk_4f0;
    if (v1 == 1) {
        s32 v2 = mUnk_4ec;
        if (v2 == 15) {
            if (mUnk_50c != data_ov000_020cac8c) {
                v1 = 7;
            }
        }
        if (v2 == 4) {
            if (mUnk_4fe != 0) {
                u32 v3 = mUnk_08 & 0xf0ffff60;
                UnkStruct_02039208 a;
                a.mUnk_04 = mUnk_5c.mUnk_04;
                a.mUnk_08 = mUnk_5c.mUnk_08;
                a.mUnk_0c = mUnk_5c.mUnk_0c;
                func_ov000_020a0b64(0x1f, v3 | 8, &a, 0, 0, 0);
            }
            mUnk_4ec = 15;
            v1 = 6;
        } else if (v2 == 2) {
            mUnk_4ec = 15;
            v1 = 0;
        } else if (v2 != 15) {
            v1 = 0;
        }
        if (mUnk_4e8 != 0) {
            v1 = 0;
        }
    }
    if (mUnk_4f0 == 8) {
        v1 = 0;
    }
    func_ov000_020af30c(data_ov000_020cad40, (mUnk_5c.mUnk_04 - 0x8000) >> 12, -((mUnk_5c.mUnk_08 + 0x10000) >> 12),
                        data_ov010_02121458[v1], mUnk_41a);
    s32 v4 = mUnk_4ec;
    if (v4 == 15) {
        return;
    }
    if (v4 == 3) {
        ((UnkStruct_020986e0 *) this)->func_ov000_0209e264(0, 0x20000, 4);
        return;
    }
    if (v4 == 16) {
        func_0201e808(1);
        return;
    }
    if (v4 == 13) {
        func_ov010_020d0530();
        func_02012398(0x174, (Unk02012038 *) &mUnk_5c);
        return;
    }
    if (v4 == 30) {
        func_ov010_020d03a4();
        return;
    }
    if (v4 == 2) {
        return;
    }
    if (!func_ov010_020d06a8()) {
        return;
    }
    if (mUnk_4ec == 10) {
        return;
    }
    if (mUnk_4ec == 5) {
        func_02012398(0x175, (Unk02012038 *) &mUnk_5c);
        return;
    }
    func_02012398(0x174, (Unk02012038 *) &mUnk_5c);
}

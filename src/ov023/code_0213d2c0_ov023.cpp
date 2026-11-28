#include "ov023/code_0213d2c0_ov023.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0213ec04::UnkStruct_0213ec04() {}

inline UnkStruct_0213ed58::UnkStruct_0213ed58() {}

// non-matching: ldrb r2, [sl, #4089] at +0x4c comes after mov r3, #0 and str r3, [sl, #144], not as ldrb r1 at +0x44;
// mov r1, #16384 at +0x54 is before the lsl at +0x58, not after str r2, [sl, #244]; 11 words differ (first +0x44)
BOOL UnkStruct_0213ec04::func_ov023_0213d2c0() {
    mUnk_ff9 = (mUnk_08 & 7) + 2;
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = mUnk_ff9 << 3;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_f0 = 0x1200;
    mUnk_f4 = 0x1200;
    mUnk_f8 = 0x1200;
    mUnk_bc = -0x300;
    mUnk_e0 = 0;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_d0 = data_ov023_0213eb14[mUnk_ff9 - 1][mUnk_2bd];
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &data_ov023_0213eae0, 0,
                              (Unk020abcfcB *) &data_ov023_0213eaec, 0);
    for (s32 i = 0; i < mUnk_ff9; i++) {
        s32 a = (mUnk_ff9 - 1 - i) << 16;
        mUnk_904[i].mUnk_04 = 0;
        mUnk_904[i].mUnk_08 = a;
        mUnk_904[i].mUnk_0c = 0;
        mUnk_fd4 = data_ov023_0213eaf8;
        mUnk_fd4.mUnk_04 = a;
        func_ov000_020a47a0(&mUnk_994[i], (Unk020ca8b8 *) this, &mUnk_fd4, 0);
        if (i == 0) {
            mUnk_994[0].mUnk_14.mUnk_08 = 0x4000;
            mUnk_994[0].mUnk_14.mUnk_0c = 0x4000;
        }
        func_ov000_020a46bc(&mUnk_994[i]);
        mUnk_ff0 = 0;
        mUnk_ff2 = 0;
        mUnk_ff6 |= (u16) (1 << i);
        mUnk_1095[i] = 8 + i * 4;
    }
    func_ov023_0213da18(data_ov023_0213ebe0, 0);
    return TRUE;
}

// non-matching: the vtable pointer is in fp and 1 in r4, not r4 and fp; the mUnk_1095 load is ldrb r2, [r0, #149], not
// ldrb r1; d is in r1 for the ldrne and ldreq from [sp, #4] and [sp, #12], not r3; size 0x478 vs 0x474
BOOL UnkStruct_0213ec04::func_ov023_0213d53c(s32 a) {
    if (mUnk_ffa == 0) {
        mUnk_ffa = mUnk_ffa + 1;
    } else if (mUnk_ffa != -1) {
        s32 i;
        s32 b = 0;
        if ((mUnk_ff4 ^ mUnk_ff0) == 0) {
            func_ov000_0209c85c();
            func_ov000_020a08a4();
        }
        for (i = 0; i < mUnk_ff9; i++) {
            mUnk_1095[i] = mUnk_1095[i] + 1;
            s32 c = mUnk_904[i].mUnk_04;
            s32 d;
            s32 e;
            if (mUnk_1095[i] & 16) {
                d = -0x400;
                e = -0x2a0;
            } else {
                d = 0x400;
                e = 0x2a0;
            }
            mUnk_904[i].mUnk_04 = c + d;
            if (!(mUnk_ff0 & (1 << i))) {
                mUnk_109e[i] = mUnk_109e[i] + e;
            }
            if (mUnk_ff4 != 0 && (mUnk_ff4 & (1 << i))) {
                mUnk_1068[i] = mUnk_1068[i] + ((Unk02020608 *) this)->mUnk_7c.mUnk_08;
                UnkStruct_02039208 v1;
                v1.mUnk_04 = mUnk_5c.mUnk_04;
                v1.mUnk_08 = mUnk_5c.mUnk_08;
                v1.mUnk_0c = mUnk_5c.mUnk_0c;
                UnkStruct_02039208 v2;
                v2.mUnk_04 = mUnk_d0;
                v2.mUnk_08 = mUnk_d4;
                v2.mUnk_0c = mUnk_d8;
                mUnk_5c = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
                    &mUnk_5c, (Vec3 *) &mUnk_904[i].mUnk_04);
                mUnk_d0 = mUnk_ffc[i].mUnk_04;
                mUnk_d4 = mUnk_ffc[i].mUnk_08;
                mUnk_d8 = 0;
                func_ov000_020a0a70();
                func_ov000_020a08a4();
                if (!(mUnk_ff0 & (1 << i))) {
                    s32 f = mUnk_1068[i];
                    s32 g = mUnk_5c.mUnk_08;
                    if (g <= f) {
                        mUnk_5c.mUnk_08 = f;
                        mUnk_ff4 &= ~(1 << i);
                    } else if (i != 0) {
                        s32 h = v1.mUnk_08 + mUnk_904[b].mUnk_08;
                        if (g + 0x10000 > h) {
                            mUnk_5c.mUnk_08 = h - 0x10000;
                            mUnk_ffc[i].mUnk_08 = 0;
                            mUnk_ffc[b].mUnk_08 = 0x1000;
                            mUnk_ff4 |= (u16) (1 << b);
                        }
                    }
                    b = i;
                }
                mUnk_ffc[i].mUnk_04 = mUnk_d0;
                mUnk_ffc[i].mUnk_08 = mUnk_d4;
                UnkStruct_02039208 w = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                    &mUnk_5c, (Vec3 *) &v1.mUnk_04);
                mUnk_904[i].mUnk_04 = w.mUnk_04;
                mUnk_904[i].mUnk_08 = w.mUnk_08;
                mUnk_904[i].mUnk_0c = w.mUnk_0c;
                mUnk_d0 = v2.mUnk_04;
                mUnk_d4 = v2.mUnk_08;
                mUnk_d8 = v2.mUnk_0c;
                mUnk_5c.mUnk_04 = v1.mUnk_04;
                mUnk_5c.mUnk_08 = v1.mUnk_08;
                mUnk_5c.mUnk_0c = v1.mUnk_0c;
            }
        }
        if (mUnk_1d0.func_ov000_020a917c()) {
            UnkStruct_02039208 v3;
            for (s32 j = mUnk_ff9 - 1; j > 0; j--) {
                if (!(mUnk_ff0 & (1 << j)) && !(mUnk_ff4 & (1 << j))) {
                    v3 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
                        &mUnk_5c, (Vec3 *) &mUnk_904[j].mUnk_04);
                    func_020223e4(v3.mUnk_04, v3.mUnk_08, v3.mUnk_0c);
                    break;
                }
            }
            mUnk_ff8 = 1;
            mUnk_d4 = 0;
        } else if (mUnk_ff8 != 0) {
            mUnk_ff8 = 0;
            mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
            mUnk_5c.mUnk_08 = mUnk_6c.mUnk_08;
            mUnk_5c.mUnk_0c = mUnk_6c.mUnk_0c;
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_d0 = -mUnk_d0;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_d0 = -mUnk_d0;
        }
        u8 k = func_ov000_0209acd4(this, &mUnk_5c);
        func_020433f8(&mUnk_a2, data_ov023_0213eadc[k], 0x100);
    }
    return TRUE;
}

void UnkStruct_0213ec04::func_ov023_0213d9b0(s32 a) {
    if (mUnk_fc4 == 0) {
        func_ov023_0213da18(data_ov023_0213ebe8, 0);
    }
    (this->*mUnk_fc4)(a);
}

BOOL UnkStruct_0213ec04::func_ov023_0213da18(Unk0213ec04Fn a, s32 b) {
    if (mUnk_fc4 != a) {
        if (mUnk_fc4 != 0) {
            mUnk_ffa = -1;
            (this->*mUnk_fc4)(b);
        }
        mUnk_fcc = mUnk_fc4;
        mUnk_fc4 = a;
        mUnk_ffa = 0;
        (this->*mUnk_fc4)(b);
    }
    return TRUE;
}

BOOL UnkStruct_0213ec04::func_ov023_0213db0c() {
    if (mUnk_3f4[0].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5cc), 0, 0) == 0) {
        return FALSE;
    }
    for (s32 i = 1; i < mUnk_ff9; i++) {
        if (mUnk_3f4[i].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5cb), 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL func_ov023_0213dba8() {
    func_02009c64(0x5cc, 0);
    func_02009c64(0x5cb, 0);
    return TRUE;
}

// non-matching: the pool word at +0xd0 is _ZN18UnkStruct_020a4820C1Ev, not func_ov000_020a4868; 1 word differs (first
// +0xd0)
UnkStruct_0213ec04 *func_ov023_0213dbdc() {
    return new UnkStruct_0213ec04;
}

// non-matching: the bl at +0x60 and +0x6c target _ZN18UnkStruct_02018f28D1Ev, not func_02018f58; 0 words differ
UnkStruct_0213ed58::~UnkStruct_0213ed58() {}

void UnkStruct_0213ed58::func_ov000_0209c994(s32 a, s32 b, s32 c) {
    UnkStruct_020986e0::func_ov000_0209c994(a, b, c);
    mUnk_340 = 0;
    func_ov023_0213e6bc(data_ov023_0213ed28, 0);
}

void UnkStruct_0213ed58::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    UnkStruct_020986e0::func_ov000_0209c9d0(a, b, c, d);
    mUnk_340 = 0;
    func_ov023_0213e6bc(data_ov023_0213ed10, 0);
}

void UnkStruct_0213ed58::func_ov000_0209cac4() {}

BOOL UnkStruct_0213ed58::func_v3() {
    func_ov023_0213e58c();
    return TRUE;
}

BOOL UnkStruct_0213ed58::func_v9() {
    func_ov000_02099440();
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_020448b4(&data_0208b6e8, mUnk_a0);
    func_02044888(&data_0208b6e8, mUnk_a2);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    func_ov023_0213e37c();
    return TRUE;
}

BOOL UnkStruct_0213ed58::func_v20() {
    if (((UnkStruct_0209a0f4 *) this)->func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov023_0213e680(0);
    func_ov023_0213e2e0();
    mUnk_b4f = mUnk_b4f + 1;
    s32 a = (mUnk_b4f & 7) << 12;
    *mUnk_514.mUnk_14 = a;
    *mUnk_534.mUnk_14 = a;
    func_ov023_0213e4c4();
    func_ov023_0213e490();
    return TRUE;
}

BOOL UnkStruct_0213ed58::func_ov023_0213e028() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &data_ov023_0213eb8c, 0, 0, 0);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov023_0213ebb4, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    func_ov023_0213e2e0();
    mUnk_554 = *(Unk0213ed58Fn *) &data_020848dc;
    func_ov023_0213e6bc(data_ov023_0213ed20, 0);
    func_ov023_0213e5c0();
    return TRUE;
}

BOOL UnkStruct_0213ed58::func_ov023_0213e0fc(s32 a) {
    if (mUnk_b4c == 0) {
        mUnk_b4c = mUnk_b4c + 1;
        func_ov000_020a4658((u8 *) &mUnk_120);
        func_ov023_0213e484();
        mUnk_d0 = 0;
        mUnk_d4 = 0x3000;
        mUnk_d8 = 0;
        mUnk_e0 = 0;
        mUnk_e4 = -0x4000;
        mUnk_e8 = 0;
        mUnk_bc = -0x100;
    } else if (mUnk_b4c != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
    }
    return TRUE;
}

BOOL UnkStruct_0213ed58::func_ov023_0213e180(s32 a) {
    if (mUnk_b4c == 0) {
        mUnk_b4c = mUnk_b4c + 1;
        mUnk_b4d = 16;
    } else if (mUnk_b4c != -1) {
        mUnk_b4d = mUnk_b4d - 1;
        if (mUnk_b4d == 0) {
            func_ov023_0213e6bc(data_ov023_0213ed30, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213ed58::func_ov023_0213e1ec(s32 a) {
    if (mUnk_b4c == 0) {
        mUnk_b4c = mUnk_b4c + 1;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        s16 b = data_ov023_0213eb80[mUnk_2bd];
        u32 c = func_0200e6f4() & 0x7fff;
        mUnk_d0 = b;
        mUnk_d4 = data_ov023_0213eb84[(c << 1) >> 15];
        mUnk_d8 = 0;
        mUnk_e0 = b;
        mUnk_e4 = -0x4000;
        mUnk_e8 = 0;
        mUnk_bc = -0x100;
    } else if (mUnk_b4c != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_d4 < 0) {
            if (func_01fff93c((Unk01fff93c *) &mUnk_1d0, 0) != 0) {
                func_ov023_0213e6bc(data_ov023_0213ed18, 0);
            }
        }
    }
    return TRUE;
}

void UnkStruct_0213ed58::func_ov023_0213e2e0() {
    s32 a;
    s32 b;
    UnkStruct_020391e8 v(0);
    if (func_ov000_020a069c(&a, &b) == 0) {
        v.mUnk_04 = 0;
        v.mUnk_08 = 0;
    } else {
        v.mUnk_04 = a << 12;
        v.mUnk_08 = b << 12;
    }
    s32 c = func_01ffcedc(v.mUnk_08, v.mUnk_04) >> 4;
    mUnk_a0 = -data_02080304[c * 2];
    mUnk_a2 = data_02080304[c * 2 + 1];
}

// non-matching: the pool word at +0xf8 is _ZN18UnkStruct_02039208D1Ev, not _ZN18UnkStruct_02003080D1Ev; 1 word differs
// (first +0xf8)
void UnkStruct_0213ed58::func_ov023_0213e37c() {
    UnkStruct_020030d8 *p = mUnk_81c;
    UnkStruct_020030d8 *q = p + 4;
    s32 a = mUnk_5c.mUnk_0c - 0x20000;
    do {
        UnkStruct_02039208 b(p->mUnk_04, p->mUnk_08, a);
        func_02044814(&data_0208b6e8, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
        mUnk_484.mUnk_60 = data_0208b6e8;
        static UnkStruct_02039208 v(0x1000, 0x1000, 0x1000);
        mUnk_484.func_v3((Vec3 *) &v.mUnk_04);
        a -= 0x1000;
        p++;
    } while (p < q);
}

void UnkStruct_0213ed58::func_ov023_0213e484() {
    func_ov023_0213e58c();
}

void UnkStruct_0213ed58::func_ov023_0213e490() {
    UnkStruct_020a4820 *p = mUnk_55c;
    UnkStruct_020a4820 *q = p + 4;
    do {
        func_ov000_020a4714((u8 *) p);
        p++;
    } while (p < q);
}

// non-matching: no sub sp, sp, #16 at entry and no add sp, sp, #16 before the pop, with push {r4, lr} not push {r4, r5,
// r6, lr}; mla ip, lr, r2, r0 with [ip, #2128] offsets, not add lr, r0, r2 and mla r4, ip, r2, lr; size 0xb4 vs 0xc8
void UnkStruct_0213ed58::func_ov023_0213e4c4() {
    s32 a = mUnk_b4e;
    mUnk_b4e = a + 1;
    mUnk_84c[a & 63].mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_84c[a & 63].mUnk_08 = mUnk_5c.mUnk_08;
    UnkStruct_020030d8 *p = mUnk_81c;
    UnkStruct_020030d8 *q = p + 4;
    do {
        a -= 8;
        p->mUnk_04 = mUnk_84c[a & 63].mUnk_04;
        p->mUnk_08 = mUnk_84c[a & 63].mUnk_08;
        p++;
    } while (p < q);
    UnkStruct_020a4820 *r = mUnk_55c;
    UnkStruct_020a4820 *s = r + 4;
    UnkStruct_020030d8 *t = mUnk_81c;
    do {
        r->mUnk_14.mUnk_00 = t->mUnk_04 - mUnk_5c.mUnk_04;
        r->mUnk_14.mUnk_04 = t->mUnk_08 - mUnk_5c.mUnk_08 + 0x4000;
        r++;
        t++;
    } while (r < s);
}

void UnkStruct_0213ed58::func_ov023_0213e58c() {
    UnkStruct_020a4820 *p = mUnk_55c;
    UnkStruct_020a4820 *q = p + 4;
    do {
        func_ov000_020a4658((u8 *) p);
        p++;
    } while (p < q);
}

void UnkStruct_0213ed58::func_ov023_0213e5c0() {
    func_ov023_0213e648();
    mUnk_b4e = 0;
    UnkStruct_020030d8 *p = mUnk_81c;
    UnkStruct_020030d8 *q = p + 4;
    do {
        s32 a = mUnk_5c.mUnk_08;
        s32 b = mUnk_5c.mUnk_04;
        p->mUnk_04 = b;
        p->mUnk_08 = a;
        p++;
    } while (p < q);
    UnkStruct_020a4820 *r = mUnk_55c;
    UnkStruct_020a4820 *s = r + 4;
    do {
        func_ov000_020a47a0(r, (Unk020ca8b8 *) this, &data_ov023_0213eb98, 0);
        func_ov000_020a46bc(r);
        r++;
    } while (r < s);
}

// non-matching: no sub sp, sp, #16 at entry and no add sp, sp, #16 before bx lr; size 0x30 vs 0x38
void UnkStruct_0213ed58::func_ov023_0213e648() {
    Unk0200ace4 v;
    v.mUnk_04 = mUnk_5c.mUnk_04;
    v.mUnk_08 = mUnk_5c.mUnk_08;
    UnkStruct_020030d8 *p = mUnk_84c;
    UnkStruct_020030d8 *q = p + 64;
    do {
        p->mUnk_04 = v.mUnk_04;
        p->mUnk_08 = v.mUnk_08;
        p++;
    } while (p < q);
}

void UnkStruct_0213ed58::func_ov023_0213e680(s32 a) {
    (this->*mUnk_554)(a);
}

BOOL UnkStruct_0213ed58::func_ov023_0213e6bc(Unk0213ed58Fn a, s32 b) {
    if (mUnk_554 != a) {
        if (mUnk_554 != 0) {
            mUnk_b4c = -1;
            (this->*mUnk_554)(b);
        }
        mUnk_554 = a;
        mUnk_b4c = 0;
        (this->*mUnk_554)(b);
    }
    return TRUE;
}

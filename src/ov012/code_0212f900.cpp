#include "ov012/code_0212f900.h"

static inline BOOL func_ov012_0212fcac_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_021320d0::~UnkStruct_021320d0() {
    func_ov000_020a484c(mUnk_68c);
    func_ov000_020a484c(mUnk_5dc);
}

BOOL UnkStruct_021320d0::func_ov012_0212f9d0() {
    mUnk_570.func_ov000_020ab350();
    func_ov000_020a4658(mUnk_5dc);
    func_ov000_020a4658(mUnk_68c);
    return 1;
}

void UnkStruct_021320d0::func_ov012_0212fa08() {}

// non-matching: `str r1, [sp, #40]` before the three ldrh/strh pairs, each loading into r1, not after them with the
// loads into r3, r2 and r2; 7 words differ
BOOL UnkStruct_021320d0::func_ov012_0212fa0c() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_020391f8 b;
    b.mUnk_04 = mUnk_a0;
    b.mUnk_06 = mUnk_a2;
    b.mUnk_08 = mUnk_a4;
    if (mUnk_75a != 0) {
        b.mUnk_06 = 0;
        ((UnkStruct_020986e0 *) this)->func_ov000_02099440();
        func_ov000_020a04c0(&a, (s32) &b, 1);
        func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        func_02044888(&data_0208b6e8, b.mUnk_06);
        func_0204485c(&data_0208b6e8, b.mUnk_08);
        *(MtxFx43 *) ((u8 *) this + 0x520) = data_0208b6e8;
        mUnk_4c0.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        UnkStruct_02039208 c;
        c.mUnk_04 = mUnk_740 + 0xc000;
        c.mUnk_08 = mUnk_73c;
        func_0200d578(data_0216fd50[mUnk_754 - 1], c.mUnk_04, c.mUnk_08, 12, 0, 1, 0, 0, 0, 0);
    } else {
        a.mUnk_04 = mUnk_550.mUnk_04;
        a.mUnk_08 = mUnk_550.mUnk_08;
        a.mUnk_0c = mUnk_550.mUnk_0c;
        ((UnkStruct_020986e0 *) this)->func_ov000_02099440();
        func_ov000_020a04c0(&a, (s32) &b, 1);
        func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        func_02044888(&data_0208b6e8, b.mUnk_06);
        func_0204485c(&data_0208b6e8, b.mUnk_08);
        *(MtxFx43 *) ((u8 *) this + 0x454) = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        if (mUnk_754 != 0) {
            UnkStruct_02039208 d;
            d.mUnk_04 = mUnk_5c.mUnk_04;
            d.mUnk_08 = mUnk_5c.mUnk_08;
            d.mUnk_0c = mUnk_5c.mUnk_0c;
            d.mUnk_04 = d.mUnk_04 - 0x10000;
            d.mUnk_08 = mUnk_73c;
            func_0200d578(data_0216fd50[mUnk_754 - 1], d.mUnk_04, d.mUnk_08, 12, 0, 1, 0, 0, 0, 0);
        }
    }
    return 1;
}

// non-matching: sub sp, sp, #4 at entry and add sp, sp, #4 at the end, not sub sp, sp, #20 and add sp, sp, #20; 2 words
// differ
BOOL UnkStruct_021320d0::func_ov012_0212fcac() {
    Unk02020608 *p = func_02020608(data_02085a7c);
    mUnk_570.func_ov000_020ab350();
    func_ov000_020a4658(mUnk_5dc);
    func_ov000_020a4658(mUnk_68c);
    if (!func_ov012_0212fcac_inline(p->mUnk_7ac, 3)) {
        mUnk_570.func_ov000_020ab3b4();
        func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_5dc);
        func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_68c);
    } else if (!func_ov012_0212fcac_inline((s32) mUnk_4bc, (s32) &data_ov012_02132510)) {
        UnkStruct_02039208 *w = &p->mUnk_5c;
        s32 y = w->mUnk_08;
        s32 z = w->mUnk_0c;
        if (w->mUnk_04 >= mUnk_5c.mUnk_04 + 0x18000) {
            p->mUnk_b4 = 0;
            p->mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + 0x18000;
            p->mUnk_5c.mUnk_08 = y;
            p->mUnk_5c.mUnk_0c = z;
        }
    }
    func_ov012_021306ec();
    ((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(0);
    mUnk_752 = mUnk_750;
    mUnk_750 = 0;
    return 1;
}

// non-matching: `mov r0, #49152` before `strh r0, [r4, #162]`, not `mov r0, #16384` and `rsb r0, r0, #0` before it;
// size 0x1e0 vs 0x1e4
BOOL UnkStruct_021320d0::func_ov012_0212fdc4() {
    mUnk_74c = (mUnk_08 >> 28) & 0xf;
    if (((UnkStruct_020986e0 *) this)->func_ov000_020a10a0() == 0) {
        return 0;
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    mUnk_550.mUnk_04 = mUnk_5c.mUnk_04 - 0x2000;
    mUnk_550.mUnk_08 = mUnk_5c.mUnk_08 + 0x6a000;
    mUnk_550.mUnk_0c = 0;
    mUnk_740 = mUnk_5c.mUnk_04 - 0x10000;
    mUnk_744 = mUnk_5c.mUnk_08 + 0x80000;
    mUnk_748 = mUnk_5c.mUnk_08;
    mUnk_73c = mUnk_5c.mUnk_08;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x10000;
    mUnk_754 = 0;
    mUnk_75a = 0;
    mUnk_752 = 0;
    mUnk_750 = 0;
    func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_120, (Unk020ca8b8 *) this, &data_ov012_02131eb8, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_120);
    func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_68c, (Unk020ca8b8 *) this, &data_ov012_02131ed4, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_68c);
    func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_5dc, (Unk020ca8b8 *) this, &data_ov012_02131ef0, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_5dc);
    mUnk_560.mUnk_04 = 0x1000;
    mUnk_560.mUnk_08 = 0x1000;
    mUnk_560.mUnk_0c = 0x1000;
    mUnk_570.func_ov000_020ab7b8((UnkStruct_020986e0 *) this, &data_ov012_021320ac, 0, 0,
                                 (UnkStruct_020391e8 *) &mUnk_560);
    mUnk_570.func_ov000_020ab3b4();
    mUnk_f0 = 0xb30;
    mUnk_f4 = 0xb30;
    mUnk_f8 = 0xb30;

    mUnk_a2 = -0x4000;
    data_ov000_020ca2b4 = mUnk_5c.mUnk_04 + 0x2000;
    func_ov012_02130734(&data_ov012_02132508);
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    mUnk_3b4 = 0;
    return 1;
}

BOOL UnkStruct_021320d0::func_ov012_0212ffa8() {
    if (mUnk_74c == 0) {
        void *a = func_02009cb4(0x5a8);
        void *b = func_02009cb4(0x5a7);
        if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) a, b, 0, 0, 0) == 0) {
            return 0;
        }
        if (mUnk_4c0.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4aa), 0, 0) == 0) {
            return 0;
        }
    } else {
        void *a = func_02009cb4(0x5a9);
        void *b = func_02009cb4(0x5a7);
        if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) a, b, 0, 0, 0) == 0) {
            return 0;
        }
        if (mUnk_4c0.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4ab), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

BOOL UnkStruct_021320d0::func_ov012_021300bc() {
    s32 s = mUnk_75b;
    if (s == 0) {
        mUnk_75b = s + 1;
    } else if (s != -1) {
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_021320d0::func_ov012_02130104() {
    s32 s = mUnk_75b;
    if (s == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_75b = mUnk_75b + 1;
        mUnk_3e9 = 1;
    } else if (s != -1) {
        Unk02020608 *p = func_02020608(mUnk_756);
        if ((p->mUnk_778 & 0x4000) != 0) {
            mUnk_550.mUnk_08 -= 0x1800;
            mUnk_73c += 0x1800;
            func_02012314(0x13f, &mUnk_550);
            if (mUnk_550.mUnk_08 <= mUnk_748) {
                mUnk_550.mUnk_08 = mUnk_748;
                func_ov012_02130734(&data_ov012_02132518);
                p->mUnk_778 |= 0x8000;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_021320d0::func_ov012_021301e0() {
    s32 s = mUnk_75b;
    if (s == 0) {
        mUnk_75b = s + 1;
        func_ov012_021302e4();
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_5c.mUnk_08 += 0x48000;
        mUnk_d0 = data_ov012_02131ea0[mUnk_2bd];
        mUnk_d4 = -0x2000;
        mUnk_3e9 = 1;
        mUnk_3e4 = 1;
        data_ov000_020ca8bc = mUnk_5c.mUnk_04 + 0x48000;
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_2bd != 0) {
            mUnk_a4 = (s16) mUnk_a4 - 0x800;
        } else {
            mUnk_a4 = (s16) mUnk_a4 + 0x800;
        }
    }
    return 1;
}

BOOL UnkStruct_021320d0::func_ov012_0213029c() {
    s32 s = mUnk_75b;
    if (s == 0) {
        mUnk_75b = s + 1;
    } else if (s != -1) {
        func_ov012_0213042c();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_021320d0::func_ov012_021302e4() {
    u16 a = 0xfff0 & (mUnk_740 >> 12);
    u16 b = -(mUnk_744 >> 12) & 0xfff0;
    s32 c = a + 16;
    s32 i;
    for (i = 0; i < 9; i++) {
        func_ov000_020af30c(data_ov000_020cad40, a, b, 0, 0);
        func_ov000_020af30c(data_ov000_020cad40, c, b, 0, 0);
        b += 16;
    }
    func_ov000_020af30c(data_ov000_020cad40, a, b, 0x86, 0);
    func_ov000_020af30c(data_ov000_020cad40, c, b, 0x87, 0);
    s32 e = 0x8000 - (b << 12);
    s32 d = c << 12;
    func_ov000_0209ee64(d, e, 2, 1, 0, -1, 2);
    func_ov000_0209ee64(d, e, 0, 1, 0, -1, 2);
}

// non-matching: no `mov r1, #1` before the `ldr r1, [r1, #180]` and `blx r1` call at +0x17c,
// and `lsl r0, r0, #20` with no `sub r0, r2, #18` before the loop's `lsl r0, r0, #16`, not `lsl r0, r0, #4`
// with `sub r0, r2, #18`; size 0x2b8 vs 0x2c0
BOOL UnkStruct_021320d0::func_ov012_0213042c() {
    if ((u16) (mUnk_1c0 & 1) != 0 && ((data_ov000_020ca8b4 + 0xfff) >> 12) != 0) {
        mUnk_756 = mUnk_1c7;
        Unk02020608 *p = func_02020608(mUnk_756);
        if (p->mUnk_7b0 == 0) {
            BOOL f = 0;
            if (func_ov012_0212fcac_inline(p->mUnk_7ac, 3)) {
                f = 1;
                func_ov000_020a4658(mUnk_120);
            }
            mUnk_75a = f;
            s32 h = mUnk_550.mUnk_08;
            s32 g = mUnk_740 + 0x10000;
            UnkStruct_02039208 v;
            v.mUnk_04 = g;
            v.mUnk_08 = h;
            v.mUnk_0c = 0;
            func_ov010_02104474(p, &v);
            if (f != 0) {
                func_020200d4((s8) mUnk_756, 200);
                mUnk_f0 = 0x1000;
                mUnk_f4 = 0x1000;
                mUnk_f8 = 0x1000;
                mUnk_754 = 8;
                func_02020300(mUnk_756, 8000);
                func_02012398(0x178, (Unk02012038 *) &mUnk_550);
                func_ov012_02130734(&data_ov012_02132510);
                mUnk_570.func_ov000_020ab350();
                func_ov000_020a4658(mUnk_5dc);
            } else {
                func_ov012_02130734(&data_ov012_02132500);
            }
            data_ov000_020ca8c0 |= 1 << mUnk_756;
            if (func_020202a0() == 2) {
                ((UnkStruct_020986e0 *) func_02020608(mUnk_756 ^ 1))->func_ov000_0209d43c();
            }
            data_ov000_020ca298 = mUnk_756;
            mUnk_3e6 = 1;
            p->mUnk_7b7 = 0;
            if (f == 0) {
                u16 t = (mUnk_744 - p->mUnk_5c.mUnk_08) << 4;
                u16 n = 0;
                if ((s16) t < 0) {
                    t = 0;
                }
                while (t - 18 >= 0) {
                    t = t - 18;
                    n = n + 1;
                }
                if (n >= 7) {
                    n = 7;
                }
                mUnk_754 = data_ov012_02131ea8[n];
                if (n == 0 && mUnk_752 != 0) {
                    mUnk_754 = 9;
                }
                if (mUnk_754 == 9) {
                    func_02012398(0x17b, (Unk02012038 *) &mUnk_550);
                    func_02020544(mUnk_756);
                } else {
                    func_02020300(mUnk_756, data_ov012_02131f0c[n]);
                }
            }
            func_020068f0(mUnk_08);
            return 1;
        }
    }
    return 0;
}

void UnkStruct_021320d0::func_ov012_021306ec() {
    if (mUnk_4bc == 0) {
        func_ov012_02130734(&data_ov012_02132508);
    }
    (this->*(*mUnk_4bc))();
}

BOOL UnkStruct_021320d0::func_ov012_02130734(Unk021320d0Fn *a) {
    if (mUnk_4bc != a) {
        if (mUnk_4bc != 0) {
            mUnk_75b = -1;
            (this->*(*mUnk_4bc))();
        }
        mUnk_4bc = a;
        mUnk_75b = 0;
        (this->*(*mUnk_4bc))();
    }
    return 1;
}

// non-matching: no sub sp, sp, #16 at entry and no add sp, sp, #16 before each of the three returns; size 0x5c vs 0x6c
void func_ov012_021307c0(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *p = b->mUnk_04;
    if (func_ov012_0212fcac_inline(((Unk02020608 *) p)->mUnk_7ac, 3)) {
        return;
    }
    if (p->mUnk_11c != 1) {
        return;
    }
    UnkStruct_02039208 *w = &p->mUnk_5c;
    s32 y = w->mUnk_08;
    s32 z = w->mUnk_0c;
    p->mUnk_5c.mUnk_04 = data_ov000_020ca2b4;
    p->mUnk_5c.mUnk_08 = y;
    p->mUnk_5c.mUnk_0c = z;
    p->mUnk_b4 = 0;
}

void func_ov012_0213082c(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *p = b->mUnk_04;
    UnkStruct_021320d0 *q = (UnkStruct_021320d0 *) a->mUnk_04;
    if (!func_ov012_0212fcac_inline(((Unk02020608 *) p)->mUnk_7ac, 3)) {
        q->mUnk_750 = 1;
    }
}

void func_ov012_0213085c(void) {}

void func_ov012_02130860(void) {}

BOOL func_ov012_02130864(void) {
    func_02009c64(0x5a8, 0);
    func_02009c64(0x4aa, 0);
    func_02009c64(0x5a9, 0);
    func_02009c64(0x4ab, 0);
    func_02009c64(0x5a7, 0);
    func_ov012_02131e44();
    return 1;
}

UnkStruct_021320d0 *func_ov012_021308cc(void) {
    return new UnkStruct_021320d0();
}

// non-matching: str r1, [r4] then bl _ZN18UnkStruct_020cee34D2Ev only, no str r0, [r4], str r1, [r4, #1168], str r1,
// [r4, #1156] and add r0, r4, #1012 with bl, no second str r1, [r4], no five stores to [r4, #924] to [r4, #876], no
// three stores to [r4, #860], [r4, #796] and [r4, #780], no bl 0x20a11a8; size 0x20 vs 0x80 (D1) and 0x28 vs 0x88 (D0)
UnkStruct_02132200::~UnkStruct_02132200() {}

BOOL UnkStruct_02132200::func_ov012_02130a44() {
    return 1;
}

void UnkStruct_02132200::func_ov012_02130a4c() {}

// non-matching: `str r1, [sp, #16]` before the three ldrh/strh pairs, each loading into r1, not after them with the
// loads into r3, r2 and r2; 17 words differ
BOOL UnkStruct_02132200::func_ov012_02130a50() {
    UnkStruct_02039208 a;
    UnkStruct_020391f8 b;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    b.mUnk_04 = mUnk_a0;
    b.mUnk_06 = mUnk_a2;
    b.mUnk_08 = mUnk_a4;
    ((UnkStruct_020986e0 *) this)->func_ov000_02099440();
    func_ov000_020a04c0(&a, (s32) &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, mUnk_3f4.mUnk_90.mUnk_08, 0);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    func_02044a24(&data_0208b6e8, 0, -mUnk_3f4.mUnk_90.mUnk_08, 0);
    *(MtxFx43 *) ((u8 *) this + 0x454) = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    return 1;
}

BOOL UnkStruct_02132200::func_ov012_02130b78() {
    func_ov012_02130dc8();
    ((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_02132200::func_ov012_02130b98() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    u32 f = mUnk_08;
    mUnk_4a4 = (f >> 16) & 0xf;
    mUnk_a4 = data_ov012_02131f38[(f >> 4) & 0xf];
    if (mUnk_4a4 == 0) {
        mUnk_5c.mUnk_04 += data_ov012_02131f2c[(f >> 12) & 0xf];
        mUnk_5c.mUnk_08 += data_ov012_02131f48[(f >> 8) & 0xf];
    } else {
        mUnk_5c.mUnk_04 += data_ov012_02131f74[(f >> 12) & 0xf];
        mUnk_5c.mUnk_08 += data_ov012_02131f58[(f >> 8) & 0xf];
    }
    mUnk_5c.mUnk_0c = 0;
    if (mUnk_4a4 != 0) {
        mUnk_f0 = 0x900;
        mUnk_f4 = 0x900;
        mUnk_f8 = 0x900;
        mUnk_3f4.mUnk_90.mUnk_04 = 0;
        mUnk_3f4.mUnk_90.mUnk_08 = 0xc000;
        mUnk_3f4.mUnk_a0 = 0;
        mUnk_3f4.mUnk_a4 = 0;
    } else {
        mUnk_f0 = 0x1200;
        mUnk_f4 = 0x1200;
        mUnk_f8 = 0x1200;
        mUnk_3f4.mUnk_90.mUnk_04 = 0;
        mUnk_3f4.mUnk_90.mUnk_08 = 0x18000;
        mUnk_3f4.mUnk_a0 = 0;
        mUnk_3f4.mUnk_a4 = 0;
    }
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    func_ov012_02130e10(&data_ov012_02132520);
    return 1;
}

BOOL UnkStruct_02132200::func_ov012_02130d0c() {
    if ((mUnk_08 & 1) == 0) {
        if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x615), 0, 0) == 0) {
            return 0;
        }
    } else {
        if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x616), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

BOOL UnkStruct_02132200::func_ov012_02130d84() {
    s32 s = mUnk_4a5;
    if (s == 0) {
        mUnk_4a5 = s + 1;
    } else if (s != -1) {
        func_ov012_02130dc0();
    }
    return 1;
}

BOOL UnkStruct_02132200::func_ov012_02130dc0() {
    return 0;
}

void UnkStruct_02132200::func_ov012_02130dc8() {
    if (mUnk_4a0 == 0) {
        func_ov012_02130e10(&data_ov012_02132520);
    }
    (this->*(*mUnk_4a0))();
}

Unk021320d0Fn data_ov012_02132508 = (Unk021320d0Fn) &UnkStruct_021320d0::func_ov012_0213029c;
Unk021320d0Fn data_ov012_02132510 = (Unk021320d0Fn) &UnkStruct_021320d0::func_ov012_021301e0;
Unk021320d0Fn data_ov012_02132500 = (Unk021320d0Fn) &UnkStruct_021320d0::func_ov012_02130104;
Unk021320d0Fn data_ov012_02132518 = (Unk021320d0Fn) &UnkStruct_021320d0::func_ov012_021300bc;

#include "ov010/code_02101cbc.h"

static inline BOOL func_ov010_02102108_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_02102354_inline(s32 a) {
    return a != 0;
}

static inline BOOL func_ov010_02102534_inline1(Unk02020608 *a) {
    return a->mUnk_688 != 0;
}

static inline s8 func_ov010_02102534_inline2(Unk02020608 *a) {
    return a->mUnk_ba6 != 0;
}

static inline BOOL func_ov010_02102534_inline3(Unk02020608 *a, Unk02020608Fn1 b) {
    return a->mUnk_980 == b;
}

static inline BOOL func_ov010_02102aec_inline(Unk02020608 *a, Unk02020608Fn1 b) {
    return a->mUnk_990 == b;
}

static inline s32 func_ov010_02103074_inline(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

static inline BOOL func_ov010_02102c54_inline(Unk02020608 *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

BOOL Unk02020608::func_ov010_02101cbc() {
    if (func_ov010_02101d74() != 0) {
        return 1;
    }
    if (mUnk_ba6 == 0) {
        if ((mUnk_788 & 0x800) != 0) {
            if (func_ov010_02104a74(0, 0, 0, 5) != 0) {
                return 1;
            }
        }
        if (mUnk_5c.mUnk_04 >= data_ov000_020cadf4[mUnk_11e]) {
            return func_ov010_02104a74(0, 0, 0, 5);
        }
    }
    return 0;
}

BOOL Unk02020608::func_ov010_02101d74() {
    if (mUnk_ba6 == 0 && (mUnk_788 & 0x800) != 0) {
        return func_ov010_02102108();
    }
    return 0;
}

BOOL Unk02020608::func_ov010_02101db0() {
    if (func_ov010_02101e68() != 0) {
        return 1;
    }
    if (mUnk_ba6 == 0) {
        if ((mUnk_788 & 0x400) != 0) {
            if (func_ov010_02104a74(0, 0, 0, 5) != 0) {
                return 1;
            }
        }
        if (mUnk_5c.mUnk_04 <= data_ov000_020cadc4[mUnk_11e]) {
            return func_ov010_02104a74(0, 0, 0, 5);
        }
    }
    return 0;
}

BOOL Unk02020608::func_ov010_02101e68() {
    if (mUnk_ba6 == 0 && (mUnk_788 & 0x400) != 0) {
        return func_ov010_02102108();
    }
    return 0;
}

BOOL Unk02020608::func_ov010_02101ea4() {
    if (func_ov010_02101f14() != 0) {
        return 1;
    }
    if (mUnk_ba6 == 0) {
        if ((mUnk_788 & 1) == 0) {
            return 1;
        }
        return func_ov010_02104a74(0, 0, 0x4000, 0);
    }
    return 0;
}

BOOL Unk02020608::func_ov010_02101f14() {
    if (mUnk_ba6 == 0 && (mUnk_788 & 1) != 0) {
        return func_ov010_02102108();
    }
    return 0;
}

BOOL Unk02020608::func_ov010_02101f50() {
    if (func_ov010_02101fc4() != 0) {
        return 1;
    }
    if (mUnk_ba6 == 0 && (mUnk_788 & 2) != 0 && (mUnk_790 & 0x1000) == 0) {
        return func_ov010_02104a74(0, 0, 0x4000, 0);
    }
    return 0;
}

BOOL Unk02020608::func_ov010_02101fc4() {
    if (mUnk_ba6 == 0 && (mUnk_788 & 2) != 0 && (mUnk_790 & 0x1000) == 0) {
        return func_ov010_02102108();
    }
    return 0;
}

void Unk02020608::func_ov010_0210200c() {
    data_0208b334[mUnk_11e] = 0;
    if (mUnk_11e == data_02085a7c) {
        if (data_0208b350[mUnk_11e] <= 0x3c) {
            func_ov011_0212b710();
            s32 v1 = data_ov000_020caa30;
            mUnk_6f8[0] = (v1 & 0x1f) << 8;
            mUnk_6f8[1] = ((v1 & 0x3e0) >> 5) << 8;
            mUnk_6f8[2] = ((v1 & 0x7c00) >> 10) << 8;
            mUnk_6fe = -1;
            mUnk_700[0] = -1;
            mUnk_700[1] = -1;
            s32 v2 = data_ov000_020caa2c;
            mUnk_710[0] = (v2 & 0x1f) << 8;
            mUnk_710[1] = ((v2 & 0x3e0) >> 5) << 8;
            mUnk_710[2] = ((v2 & 0x7c00) >> 10) << 8;
            mUnk_716[0] = -1;
            mUnk_716[1] = -1;
            mUnk_716[2] = -1;
        } else {
            func_ov011_0212b740(2);
        }
    }
}

BOOL Unk02020608::func_ov010_02102108() {
    if (func_ov010_02102108_inline(mUnk_7ac, 3)) {
        func_ov010_0210200c();
        return 1;
    }
    return 0;
}

// non-matching: v1 in lr, not r3; v3 in r3, not lr (mov r3, ip, not mov lr, ip); 8 words differ (first +0x2c)
void Unk02020608::func_ov010_02102144() {
    if (func_ov010_02102108_inline(mUnk_7ac, 3)) {
        return;
    }
    s16 v1 = mUnk_b92[0];
    s32 v2 = 0;
    s32 v3 = 0;
    do {
        s16 v4 = mUnk_b92[v3];
        if (v4 == 0) {
            mUnk_b92[v3] = 30;
            return;
        }
        if (v1 > v4) {
            v2 = v3;
            v1 = v4;
        }
        v3++;
    } while (v3 < 3);
    mUnk_b92[v2] = 30;
}

UnkStruct_02039208 Unk02020608::func_ov010_021021cc() {
    return UnkStruct_02039208(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + mUnk_7e0, mUnk_5c.mUnk_0c);
}

BOOL Unk02020608::func_ov010_02102208(s32 b) {
    if (func_ov010_02102108_inline(mUnk_7a9, 5) || mUnk_7ab == b || mUnk_7ac == 3) {
        return 0;
    }
    mUnk_7ab = b;
    if (mUnk_7ac == b) {
        return 0;
    }
    func_ov010_0211f758(b);
    return 1;
}

BOOL Unk02020608::func_ov010_02102278() {
    if (mUnk_7b0 != 0) {
        return 0;
    }
    func_ov010_02104c9c();
    func_ov010_021006ac(data_ov010_02127a28, 0);
    return 1;
}

void Unk02020608::func_ov010_021022b4(u8 b) {
    mUnk_7bf = b;
    s32 v1;
    if (func_ov010_02102108_inline(mUnk_7ac, 4)) {
        v1 = 1;
    } else {
        v1 = mUnk_7bf;
    }
    mUnk_7cc = (s32 *) data_ov010_02122e04[v1];
    mUnk_7d0 = data_ov010_02122948[mUnk_7bf];
}

BOOL Unk02020608::func_ov010_02102308() {
    if (mUnk_7b0 == 0 && (mUnk_788 & 1) != 0) {
        func_ov010_02104c9c();
        func_ov010_021006ac(data_ov010_021280b0, 0);
        return 1;
    }
    return 0;
}

BOOL Unk02020608::func_ov010_02102354() {
    if (!func_ov010_02102108_inline(mUnk_7ac, 3) && !func_ov010_02102354_inline(data_0208b350[mUnk_11e])) {
        if (((UnkStruct_020986e0 *) this)->func_v64() != 0) {
            func_02020150(mUnk_11e, 0);
            data_0208b350[mUnk_11e] = 0;
            func_ov010_02104c9c();
            func_ov010_021006ac(data_ov010_021280d0, 0);
            return 1;
        }
    }
    return 0;
}

BOOL Unk02020608::func_ov010_02102414(UnkStruct_02039208 *b) {
    s32 v3 = b->mUnk_0c;
    s32 v2 = b->mUnk_08 - 0x20000;
    s32 v1 = b->mUnk_04;
    mUnk_930.x =v1;
    mUnk_930.y =v2;
    mUnk_930.z =v3;
    mUnk_9bc = 0;
    return func_ov010_0211eda0(data_ov010_02127a68, 0);
}

void Unk02020608::func_ov010_02102450(UnkStruct_02039208 *b) {
    mUnk_930.x =b->mUnk_04;
    mUnk_930.y =b->mUnk_08;
    mUnk_930.z =b->mUnk_0c;
    mUnk_6d8 = b->mUnk_04;
    mUnk_6dc = b->mUnk_08;
    mUnk_6e0 = b->mUnk_0c;
    func_ov010_021006ac(data_ov010_02127a70, 0);
}

void Unk02020608::func_ov010_021024a4(UnkStruct_02039208 *b) {
    mUnk_930.x =b->mUnk_04;
    mUnk_930.y =b->mUnk_08;
    mUnk_930.z =b->mUnk_0c;
    mUnk_6d8 = b->mUnk_04;
    mUnk_6dc = b->mUnk_08;
    mUnk_6e0 = b->mUnk_0c;
    func_ov010_021006ac(data_ov010_02127ca0, 0);
}

BOOL Unk02020608::func_ov010_021024f8() {
    if (func_ov010_02102534() != 0) {
        mUnk_77c |= 0x100000;
        if (func_ov011_0212c5bc() != 0) {
            return 1;
        }
    }
    return 0;
}

BOOL Unk02020608::func_ov010_02102534() {
    if (func_ov010_02102108_inline(mUnk_7ac, 3)) {
        return 0;
    }
    if (mUnk_bc7 != 0) {
        return 0;
    }
    if ((mUnk_780 & 0x200000) != 0) {
        return 0;
    }
    if (func_ov010_02102534_inline1(this)) {
        return 0;
    }
    if (func_ov010_02102534_inline2(this)) {
        return 0;
    }
    if (!func_ov010_02102534_inline3(this, data_ov010_02127a88)) {
        if ((mUnk_778 & 0x400000) != 0) {
            return 0;
        }
    }
    return !func_ov010_02102534_inline3(this, data_ov010_02127cb8);
}

BOOL Unk02020608::func_ov010_021026ac() {
    if (!func_ov010_02102534_inline1(this) && !func_ov010_02102534_inline2(this) &&
        func_ov010_02102534_inline3(this, data_ov010_02127cd0)) {
        if (func_ov011_0212c8ec() != 0) {
            return 1;
        }
    }
    return 0;
}

void Unk02020608::func_ov010_0210276c(s32 b, s16 c) {
    mUnk_77c |= 0x4000;
    mUnk_b08 = b;
    mUnk_b84 = c;
}

void Unk02020608::func_ov010_02102788(UnkStruct_02039208 *b) {
    mUnk_930.x =b->mUnk_04;
    mUnk_930.y =b->mUnk_08;
    mUnk_930.z =b->mUnk_0c;
    func_ov010_0211eda0(data_ov010_02127a90, 0);
}

void Unk02020608::func_ov010_021027c4() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02127cf8, (s32) &v1);
    func_ov010_0211eda0(data_ov010_02127a98, 0);
}

// non-matching: sub sp, sp, #4 and add sp, sp, #4, not #52; v1 in ip, v2 in lr, v3 in r6, v5 in r3, v6 in r2, not r5,
// r4, lr, r2, r6; the mUnk_4b4 and mUnk_4e4 addresses in r4 and r5, not r3 and ip; 29 words differ (first +0x4)
UnkStruct_02039208 Unk02020608::func_ov010_0210280c() {
    Vec3 *w1 = &mUnk_4b4;
    Vec3 *w2 = &mUnk_4e4;
    s32 v1 = w1->x;
    s32 v2 = w1->y;
    s32 v3 = w1->z;
    s32 v4 = w2->x;
    s32 v5 = w2->y;
    s32 v6 = w2->z;
    if (func_ov010_02102534_inline1(this)) {
        switch (mUnk_76c) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 17:
            case 29:
            case 30:
            case 56:
            case 57:
            case 58:
                return UnkStruct_02039208(v1 + ((v4 - v1) >> 1), v2 + ((v5 - v2) >> 1), v3 + ((v6 - v3) >> 1));
        }
    }
    return UnkStruct_02039208(v1, v2, v3);
}

void Unk02020608::func_ov010_02102950(s32 b, s32 c, s32 d) {
    mUnk_8e8 = b;
    mUnk_8ec = c;
    mUnk_8f0 = d;
}

void Unk02020608::func_ov010_02102960(s32 b) {
    if (b == 0) {
        func_ov010_0211f0ac();
    }
}

BOOL Unk02020608::func_ov010_02102980() {
    if ((mUnk_788 & 1) != 0) {
        mUnk_b4 = 0;
        mUnk_b8 = 0;
    } else {
        mUnk_b4 = 0;
        mUnk_b8 = 0;
        if (mUnk_cc.mUnk_08 > 0) {
            mUnk_cc.mUnk_08 = 0;
        }
    }
    mUnk_77c |= 0x80;
    mUnk_77c |= 0x100;
    if ((mUnk_77c & 0x200) == 0) {
        return 0;
    }
    func_ov010_0211f0f4();
    return 1;
}

BOOL Unk02020608::func_ov010_021029f4(s32 b) {
    if ((mUnk_788 & 1) != 0) {
        mUnk_b4 = 0;
        mUnk_b8 = 0;
    } else {
        mUnk_b4 = 0;
        mUnk_b8 = 0;
        if (mUnk_cc.mUnk_08 > 0) {
            mUnk_cc.mUnk_08 = 0;
        }
    }
    mUnk_77c |= 0x80;
    mUnk_77c |= 0x100;
    if ((mUnk_77c & 0x200) != 0) {
        if (mUnk_5c.mUnk_04 > b) {
            mUnk_2bd = 1;
        } else {
            mUnk_2bd = 0;
        }
        func_ov010_0211f13c();
        return 1;
    }
    return 0;
}

void func_ov010_02102a84(Unk02020608 *a, s32 b, Unk02102a84A *c, UnkStruct_02039208 *d) {
    a->mUnk_ae4 = b;
    a->mUnk_ac = c->mUnk_04;
    a->mUnk_ae = c->mUnk_06;
    a->mUnk_b0 = c->mUnk_08;
    a->mUnk_a0 = c->mUnk_04;
    a->mUnk_a2 = c->mUnk_06;
    a->mUnk_a4 = c->mUnk_08;
    a->mUnk_5c.mUnk_04 = d->mUnk_04;
    a->mUnk_5c.mUnk_08 = d->mUnk_08;
    a->mUnk_5c.mUnk_0c = d->mUnk_0c;
}

BOOL Unk02020608::func_ov010_02102ad4() {
    func_ov010_0211f1d0();
    return 1;
}

BOOL UnkStruct_0209a0f4::func_ov010_02102aec(s32 b) {
    Unk02020608 *a = (Unk02020608 *) this;
    if (a->mUnk_7ac != a->mUnk_7ab || a->mUnk_ba6 != 0) {
        return 0;
    }
    if (func_ov010_02102108_inline(a->mUnk_7a9, 4) || a->mUnk_7b0 != 0 ||
        func_ov010_02102aec_inline(a, data_ov010_021281f8)) {
        return 0;
    }
    a->func_ov010_0211f274(b);
    return 1;
}

BOOL Unk02020608::func_ov010_02102bc4() {
    if (mUnk_7b0 != 0 || (mUnk_780 & 0x208000) != 0) {
        return 0;
    }
    switch (mUnk_7a9) {
        case 4:
        case 5:
        case 6:
        case 7:
            return 0;
    }
    s32 v1 = 1;
    func_ov010_021006ac(data_ov010_02127d20, (s32) &v1);
    return 1;
}

BOOL Unk02020608::func_ov010_02102c54(s32 b) {
    if (mUnk_7ac != mUnk_7ab || mUnk_ba6 != 0) {
        return 0;
    }
    if (func_ov010_02102c54_inline(this) || func_ov010_02102108_inline(mUnk_7a9, 4) || mUnk_7b0 != 0 ||
        func_ov010_02102aec_inline(this, data_ov010_02127d28)) {
        return 0;
    }
    func_ov010_0211f274(b);
    return 1;
}

BOOL Unk02020608::func_ov010_02102d58() {
    if (mUnk_bb1 <= 1) {
        mUnk_bb1 = 2;
        return 1;
    }
    return 0;
}

void Unk02020608::func_ov010_02102d78(UnkStruct_02039208 *b, s16 c, u8 d) {
    s32 v1;
    s32 v2;
    s32 v3 = mUnk_5c.mUnk_08 - mUnk_4b4.y;
    v1 = b->mUnk_04 - mUnk_5c.mUnk_04;
    v2 = b->mUnk_08 + v3 - mUnk_5c.mUnk_08;
    func_020437f4(&v1, 0, 0x800, 0x8000, 0x8000);
    func_020437f4(&v2, 0, 0x800, 0x8000, 0x8000);
    mUnk_5c.mUnk_04 = b->mUnk_04 + v1;
    mUnk_5c.mUnk_08 = v2 + (b->mUnk_08 + v3);
    mUnk_5c.mUnk_0c = b->mUnk_0c;
    mUnk_cc.mUnk_04 = mUnk_5c.mUnk_04 - mUnk_6c.mUnk_04;
    mUnk_cc.mUnk_08 = mUnk_5c.mUnk_08 - mUnk_6c.mUnk_08;
    mUnk_d8 = mUnk_5c.mUnk_0c - mUnk_6c.mUnk_0c;
    mUnk_a2 = c;
    mUnk_2bd = d;
    func_ov010_02103074(0);
}

// non-matching: VEC_Add arguments are `add r0, r4, #92`, `add r0, r0, #4`, `mov r2, r0`, not `adds r2, r4, #92`,
// `addne r2, r2, #4`, `adds r0, r4, #92`, `addne r0, r0, #4`; size 0x208 vs 0x20c
void Unk02020608::func_ov010_02102e68() {
    if ((mUnk_780 & 0x10) != 0) {
        return;
    }
    ((UnkStruct_0201a834 *) ((u8 *) this + 0x8c4))->func_0201aeb4();
    mUnk_1d0[0xa8] &= ~1;
    func_ov010_02105ea0();
    func_ov010_0210628c();
    u32 v1 = mUnk_778;
    if ((v1 & 0x800) != 0) {
        func_ov010_021065b4();
        func_ov010_021071e0();
        func_ov010_02107d28();
        func_ov010_021042fc();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
    } else if ((v1 & 0x10000) != 0) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a07f4();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
        mUnk_1d0[0xa8] |= 1;
    } else {
        func_ov010_021066a4();
        func_ov010_021071f4();
        func_ov010_021042fc();
        func_ov010_02109180();
        if (!func_ov010_02102108_inline(mUnk_7a9, 6)) {
            UnkStruct_02039208 *q = &mUnk_5c;
            VEC_Add((Vec3 *) ((u8 *) q + 4), &mUnk_950, (Vec3 *) ((u8 *) q + 4));
        }
        if (!func_ov010_02102108_inline(mUnk_7ac, 3) && !func_ov010_02102534_inline1(this) &&
            (mUnk_77c & 0x40) != 0) {
            if (((UnkStruct_0201a834 *) ((u8 *) this + 0x8c4))->func_0201aed8() != 0) {
                ((UnkStruct_020986e0 *) this)->func_v38();
            }
        }
    }
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0774();
    func_ov010_02103074(1);
    if ((mUnk_788 & 0x8000000) != 0) {
        mUnk_bbb = 0;
        mUnk_bbc = 0;
    }
    func_ov010_020fe970();
    if ((mUnk_77c & 0x20000000) == 0) {
        u32 v2 = mUnk_788;
        if ((v2 & 1) != 0 && (mUnk_78c & 1) == 0) {
            if (func_ov010_02102108_inline(mUnk_7ac, 3)) {
                func_ov011_0212b838(0x15b, &mUnk_5c);
            } else if ((mUnk_778 & 0x400000) == 0 && (v2 & 0x800000) != 0) {
                func_ov011_0212b838(1, &mUnk_5c);
            }
        }
    }
    func_ov010_021002a0();
}

// non-matching: ldr r1, [r5] before mov r0, r5, then ldr r2, [r1, #168] before mov r1, #1, not mov r0, r5, ldr r2,
// [r0], mov r1, #1, ldr r2, [r2, #168]; 4 words differ (first +0x11c)
void Unk02020608::func_ov010_02103074(s32 b) {
    u8 v1 = mUnk_b4 < 0;
    u8 v2;
    if (b != 0 && (mUnk_77c & 4) != 0 && func_ov010_02102534_inline3(this, data_ov010_02127ac8) &&
        func_ov010_02103074_inline(mUnk_b4) >= mUnk_6bc->mUnk_04 && !func_ov010_02102534_inline1(this)) {
        v2 = 1;
    } else {
        v2 = 0;
        if (mUnk_b7a != 0 && mUnk_27f != 0 && func_02020220(mUnk_11e) == 0) {
            func_ov010_021006ac(data_ov010_02127ac0, v2);
        }
    }
    ((UnkStruct_020a94c8 *) mUnk_1d0)->func_ov000_020a9058(v2, v1);
    ((void (**)(Unk02020608 *, s32)) mUnk_00)[42](this, 1);
}

#include "ov010/code_020d5358.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_020d5240::func_ov010_020d5358() {
    if (mUnk_4e4 != 0) {
        mUnk_41c.func_ov000_020ab350();
    }
    return 1;
}

void UnkStruct_020d5240::func_ov010_020d538c() {}

BOOL UnkStruct_020d5240::func_ov010_020d5390() {
    return 1;
}

BOOL UnkStruct_020d5240::func_ov010_020d5398() {
    func_ov010_020d56e0(mUnk_4e2);
    if (mUnk_4e4 != 0) {
        mUnk_41c.func_ov000_020ab2cc();
    }
    mUnk_405[0] = -1;
    mUnk_405[1] = -1;
    mUnk_407[0] = -1;
    mUnk_407[1] = -1;
    *(u8 *) ((u8 *) this + 0x3e0) = 0;
    *(u8 *) ((u8 *) this + 0x3e1) = 0;
    mUnk_3ca = 0;
    return 1;
}

BOOL UnkStruct_020d5240::func_ov010_020d5400() {
    u32 v2;
    u32 v1 = mUnk_08;
    v2 = (v1 >> 4) & 3;
    mUnk_4eb = v2;
    mUnk_3d3 = (v1 >> 24) & 3;
    mUnk_5c.mUnk_04 += 0x8000;
    mUnk_5c.mUnk_08 -= 0x10000;
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, 0, (Unk020abcfcB *) data_ov010_02121628, 0, 0);
    u8 v3 = (v1 >> 16) & 3;
    s8 v4 = v3;
    mUnk_11e = v4;
    *(s8 *) ((u8 *) this + 0x25e) = v4;
    BOOL v5 = 0;
    if (v3 != 3) {
        BOOL v7 = func_02020608(v3)->mUnk_7ac == 3;
        if (v7) {
            v5 = 1;
        }
    }
    u16 v6 = 0;
    if (v5) {
        v6 = 2;
    }
    if (func_ov000_0209a0e8() & 0x80000000) {
        v6 = v6 + 1;
    }
    mUnk_4e0 = v6;
    mUnk_4e2 = 4;
    mUnk_4e4 = 0;
    mUnk_3dd = 1;
    if (((v1 >> 12) & 0xf) == 0) {
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
        if (mUnk_4eb != 3) {
            mUnk_4a4.mUnk_04 = mUnk_f0;
            mUnk_4a4.mUnk_08 = mUnk_f4;
            mUnk_4a4.mUnk_0c = mUnk_f8;
            mUnk_488.mUnk_10 = (void *) func_ov010_020cf384;
            mUnk_488.mUnk_14 = (Unk020abcfcFn) func_ov010_020cf210;
            mUnk_488.mUnk_18 = 0;
            mUnk_488.mUnk_00 = -0x8000;
            mUnk_488.mUnk_04 = 0x10000;
            mUnk_488.mUnk_08 = 0x8000;
            mUnk_488.mUnk_0c = 0;
            mUnk_41c.func_ov000_020ab7b8((UnkStruct_020986e0 *) this, &mUnk_488, 0, 0,
                                         (UnkStruct_020391e8 *) &mUnk_4a4);
            mUnk_41c.mUnk_6b = 1;
            mUnk_41c.func_ov000_020ab3b4();
            mUnk_d4 = 0x1000;
            mUnk_4e4 = 1;
        }
    }
    func_ov010_020cee6c();
    func_ov010_020d5750(data_ov010_02124598, (u8) mUnk_4e2);
    func_ov010_020e653c(0x16, &mUnk_5c, 0, 0, v4, v2 | ((u8) ((v1 >> 20) & 0xf) << 8));
    return 1;
}

BOOL UnkStruct_020d5240::func_ov010_020d561c(u8 a) {
    s8 *p = &mUnk_4e6[a];
    if (*p == 0) {
        mUnk_4dc = 4;
        *p = *p + 1;
        mUnk_412 = 1;
    } else if (*p != -1) {
        mUnk_1d0.func_ov000_020aa990(0);
        if (mUnk_4dc != 0) {
            mUnk_4dc--;
            func_ov010_020d56b0();
        } else {
            func_0204d08c((Unk0204ccec *) this);
        }
    }
    return 1;
}

void UnkStruct_020d5240::func_ov010_020d56b0() {
    if (mUnk_3d3 == 2) {
        func_ov010_020ceec8();
    } else {
        func_ov010_020cefd0();
    }
}

void UnkStruct_020d5240::func_ov010_020d56dc() {}

void UnkStruct_020d5240::func_ov010_020d56e0(u8 a) {
    if (mUnk_4b4[a] == 0) {
        func_ov010_020d5750(data_ov010_021245a0, a);
    }
    (this->*mUnk_4b4[a])(a);
}

BOOL UnkStruct_020d5240::func_ov010_020d5750(Unk020d5240Fn a, u8 b) {
    if (mUnk_4b4[b] != a) {
        if (mUnk_4b4[b] != 0) {
            mUnk_4e6[b] = -1;
            (this->*mUnk_4b4[b])(b);
        }
        mUnk_4b4[b] = a;
        mUnk_4e6[b] = 0;
        (this->*mUnk_4b4[b])(b);
    }
    return 1;
}

// non-matching: bl at +0x34 after add r0, r4, r0, with no str to [r4, #1012] or [r4, #1188] and one str r1, [r4], not
// two; size 0x50 vs 0x64
UnkStruct_020d5240 *func_ov010_020d5830(void) {
    return new UnkStruct_020d5240();
}

// non-matching: one str r1, [r4] then bl to the base destructor, with no second str to [r4] and none of the eight
// stores from [r4, #924] to [r4, #780]; size 0x20 vs 0x5c (D1), 0x28 vs 0x64 (D0)
UnkStruct_021246e8::~UnkStruct_021246e8() {}

// non-matching: the ldrh of [r0, #2], [r0, #2] and [r0, #6] go to r1, lr and ip, not r3, ip and r3; the strh to [sp,
// #12] comes before the strh to [sp, #8] and [sp, #24]; ldrh r1, [sp, #24] comes before and r0, r4, #61440; 26 words
// differ (first +0x1c)

BOOL UnkStruct_021246e8::func_ov010_020d5954() {
    u32 v1 = mUnk_08;
    Unk0201f184 *v2 = func_0201f184(mUnk_2be, 0);
    s16 v3 = v1 & 0xff;
    Unk020b2074A a;
    a.mUnk_0c = v2->mUnk_02;
    a.mUnk_0e = v2->mUnk_02 + v2->mUnk_06;
    a.mUnk_10 = v2->mUnk_00;
    a.mUnk_12 = v2->mUnk_00 + v2->mUnk_04;
    a.mUnk_00 = mUnk_5c.mUnk_04 >> 12;
    a.mUnk_02 = a.mUnk_00;
    a.mUnk_02 += (s32) ((v1 & 0xf00) << 12) >> 16;
    a.mUnk_0a = -mUnk_5c.mUnk_08 >> 12;
    if (v1 & 0xf0000000) {
        v3 *= -1;
    }
    a.mUnk_14 = 0x330;
    a.mUnk_06 = a.mUnk_0a + v3;
    a.mUnk_04 = a.mUnk_06 - 0xc0;
    a.mUnk_14 |= 0x800;
    a.mUnk_08 = a.mUnk_0a - ((s32) ((v1 & 0xf000) << 8) >> 16);
    if (mUnk_0c == 0x10e) {
        a.mUnk_14 |= 8;
    }
    func_ov000_020b2074((UnkStruct_020b2408 *) data_ov000_020cad40, &a, mUnk_2be, 0, 0);
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}

UnkStruct_021246e8 *func_ov010_020d5a98(void) {
    return new UnkStruct_021246e8();
}

UnkStruct_021246e8 *func_ov010_020d5ac4(void) {
    return new UnkStruct_021246e8();
}

// non-matching: one str r1, [r4] then bl to the base destructor, with no second str to [r4] and none of the eight
// stores from [r4, #924] to [r4, #780]; size 0x20 vs 0x5c (D1), 0x28 vs 0x64 (D0)
UnkStruct_02124814::~UnkStruct_02124814() {}

// non-matching: lsl #12 into r1, lsr #8 into r0 and the add and strh to [sp, #6] on r1, not lsl into r0, lsr into r1
// and add and strh on r2; 5 words differ (first +0x178)
BOOL UnkStruct_02124814::func_ov010_020d5bb0() {
    u32 v1 = mUnk_08;
    Unk0201f184 *v2 = func_0201f184(mUnk_2be, 0);
    Unk020b2074A a;
    a.mUnk_0c = v2->mUnk_02;
    a.mUnk_0e = v2->mUnk_02 + v2->mUnk_06;
    a.mUnk_10 = v2->mUnk_00;
    a.mUnk_12 = v2->mUnk_00 + v2->mUnk_04;
    a.mUnk_08 = v2->mUnk_02;
    if (v1 & 0xf0000000) {
        a.mUnk_04 = -mUnk_5c.mUnk_08 >> 12;
        a.mUnk_04 -= (s16) (v1 & 0xff);
        a.mUnk_0a = a.mUnk_04 + 0xc0;
        a.mUnk_06 = a.mUnk_0a;
        if ((v1 & 0xff) == 0) {
            a.mUnk_04 -= 16;
        }
        a.mUnk_04 -= 16;
    } else {
        a.mUnk_0a = -mUnk_5c.mUnk_08 >> 12;
        a.mUnk_06 = a.mUnk_0a;
        a.mUnk_06 += (s16) (v1 & 0xff);
        a.mUnk_04 = a.mUnk_06 - 0xc0;
        if ((v1 & 0xff) == 0) {
            a.mUnk_04 -= 16;
        }
    }
    a.mUnk_14 = 0x330;
    a.mUnk_14 |= 0x800;
    if (mUnk_0c == 0x110) {
        a.mUnk_00 = mUnk_5c.mUnk_04 >> 12;
        a.mUnk_02 = 0;
        func_ov000_020b2074((UnkStruct_020b2408 *) data_ov000_020cad40, &a, mUnk_2be, 1, (u8) ((v1 >> 8) & 0xf));
    }
    if (mUnk_0c == 0x111) {
        u8 v3 = (v1 >> 8) & 0xf;
        a.mUnk_00 = 0;
        a.mUnk_02 = mUnk_5c.mUnk_04 >> 12;
        a.mUnk_02 += (s32) ((v1 & 0xf00) << 12) >> 16;
        func_ov000_020b2074((UnkStruct_020b2408 *) data_ov000_020cad40, &a, mUnk_2be, 2, v3);
    }
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}

UnkStruct_02124814 *func_ov010_020d5d8c(void) {
    return new UnkStruct_02124814();
}

UnkStruct_02124814 *func_ov010_020d5db8(void) {
    return new UnkStruct_02124814();
}

// non-matching: one str r1, [r4] then bl to the base destructor, with no second str to [r4] and none of the eight
// stores from [r4, #924] to [r4, #780]; size 0x20 vs 0x5c (D1), 0x28 vs 0x64 (D0)
UnkStruct_02124958::~UnkStruct_02124958() {}

BOOL UnkStruct_02124958::func_ov010_020d5ea4() {
    u32 v1 = mUnk_08;
    Unk0201f184 *v2 = func_0201f184(mUnk_2be, 0);
    Unk020b2074A a;
    a.mUnk_0c = v2->mUnk_02;
    a.mUnk_0e = v2->mUnk_02 + v2->mUnk_06;
    a.mUnk_10 = v2->mUnk_00;
    a.mUnk_12 = v2->mUnk_00 + v2->mUnk_04;
    a.mUnk_0a = -mUnk_5c.mUnk_08 >> 12;
    if (v1 & 0xf0000000) {
        a.mUnk_08 = a.mUnk_0a;
        a.mUnk_08 -= 16;
        a.mUnk_04 = a.mUnk_08;
        a.mUnk_04 -= (s16) (v1 & 0xff);
        a.mUnk_0a = v2->mUnk_02 + v2->mUnk_06;
        a.mUnk_14 = 16;
        a.mUnk_06 = a.mUnk_0a;
        if ((v1 & 0xff) == 0) {
            a.mUnk_04 -= 16;
        }
        if ((a.mUnk_04 & 0xf) == 0 && (v1 & 0xff) != 0) {
            a.mUnk_04 -= 16;
        }
        if (!(v1 & 0x1000)) {
            a.mUnk_14 |= 0x100;
        }
    } else {
        a.mUnk_08 = v2->mUnk_02;
        a.mUnk_04 = a.mUnk_08;
        if (mUnk_0c == 0x112 || mUnk_0c == 0x113) {
            a.mUnk_06 = a.mUnk_0a + (s16) (v1 & 0xff);
        } else {
            a.mUnk_06 = a.mUnk_0a;
            a.mUnk_06 += (s16) (v1 & 0xff);
        }
        a.mUnk_14 = 0x20;
        if (!(v1 & 0x1000)) {
            a.mUnk_14 |= 0x200;
        }
    }
    if (mUnk_0c == 0x112 || mUnk_0c == 0x11b) {
        if (mUnk_0c == 0x11b) {
            a.mUnk_14 |= 8;
        }
        a.mUnk_00 = mUnk_5c.mUnk_04 >> 12;
        a.mUnk_02 = 0;
        func_ov000_020b2074((UnkStruct_020b2408 *) data_ov000_020cad40, &a, mUnk_2be, 1, (u8) ((v1 >> 8) & 0xf));
    }
    if (mUnk_0c == 0x113 || mUnk_0c == 0x11c) {
        if (mUnk_0c == 0x11c) {
            a.mUnk_14 |= 8;
        }
        a.mUnk_00 = 0;
        a.mUnk_02 = mUnk_5c.mUnk_04 >> 12;
        func_ov000_020b2074((UnkStruct_020b2408 *) data_ov000_020cad40, &a, mUnk_2be, 2, (u8) ((v1 >> 8) & 0xf));
    }
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}

UnkStruct_02124958 *func_ov010_020d6114(void) {
    return new UnkStruct_02124958();
}

UnkStruct_02124958 *func_ov010_020d6140(void) {
    return new UnkStruct_02124958();
}

UnkStruct_02124958 *func_ov010_020d616c(void) {
    return new UnkStruct_02124958();
}

UnkStruct_02124958 *func_ov010_020d6198(void) {
    return new UnkStruct_02124958();
}

// non-matching: one str r1, [r4] then bl to the base destructor, with no second str to [r4] and none of the eight
// stores from [r4, #924] to [r4, #780]; size 0x20 vs 0x5c (D1), 0x28 vs 0x64 (D0)
UnkStruct_02124a78::~UnkStruct_02124a78() {}

BOOL UnkStruct_02124a78::func_ov010_020d6284() {
    u32 v1 = mUnk_08;
    Unk020b7f28B a;
    s32 v2 = v1 & 0xff;
    if (v1 & 0x80) {
        v2 |= ~0xff;
    }
    a.mUnk_08 = v2 << 12;
    a.mUnk_04 = mUnk_5c.mUnk_04 >> 12;
    a.mUnk_06 = a.mUnk_04 + (s16) ((v1 >> 8) & 0xff);
    a.mUnk_00 = -mUnk_5c.mUnk_08 >> 12;
    a.mUnk_02 = a.mUnk_00 + (s16) ((v1 >> 16) & 0xff);
    a.mUnk_0c = func_01ffc9c0(v2 << 12, (a.mUnk_06 - a.mUnk_04) << 12);
    func_ov000_020b8530((UnkStruct_020b2408 *) data_ov000_020cad40, &a, mUnk_2be);
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}

UnkStruct_02124a78 *func_ov010_020d634c(void) {
    return new UnkStruct_02124a78();
}

// non-matching: one str r1, [r4] then bl to the base destructor, with no second str to [r4] and none of the eight
// stores from [r4, #924] to [r4, #780]; size 0x20 vs 0x5c (D1), 0x28 vs 0x64 (D0)
UnkStruct_02124b98::~UnkStruct_02124b98() {}

BOOL UnkStruct_02124b98::func_ov010_020d6438() {
    return 1;
}

BOOL UnkStruct_02124b98::func_ov010_020d6440() {
    u32 v1 = mUnk_08;
    if (v1 & 0x800000) {
        if (data_ov000_020cacd4[0] == 0) {
            ((UnkStruct_020b5ad8 *) data_ov000_020cad40)->func_ov000_020b5d7c(v1, mUnk_2be);
        }
        return 1;
    }
    if (data_02085a1c != 0) {
        if (v1 & 0xff000000) {
            ((UnkStruct_020b5ad8 *) data_ov000_020cad40)->func_ov000_020b5d7c(v1, mUnk_2be);
        }
    } else if (!(v1 & 0xff000000)) {
        ((UnkStruct_020b5ad8 *) data_ov000_020cad40)->func_ov000_020b5d7c(v1, mUnk_2be);
    }
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}

UnkStruct_02124b98 *func_ov010_020d64f8(void) {
    return new UnkStruct_02124b98();
}

// non-matching: one str r1, [r4] then bl to the base destructor, with no second str to [r4] and none of the eight
// stores from [r4, #924] to [r4, #780]; size 0x20 vs 0x5c (D1), 0x28 vs 0x64 (D0)
UnkStruct_02124cb8::~UnkStruct_02124cb8() {}

BOOL UnkStruct_02124cb8::func_ov010_020d65e4() {
    ((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(2);
    return 1;
}

// non-matching: lr, not ip, in the and, movne #4 and strb [r1, r0] chain, addne r2, lr, #1 before ldrne ip, [r1, #96];
// ldr [r1, #100] and ldr [pc, #280] in r3 and r2, not r2 and r3; strh [sp, #8] after rsb r0, r0, #0 and lsl r2, r0, #4;
// ldr r0, [r1, #96] and mov r1, #128, not ldr r1 and mov r0; 33 words differ (first +0x24)
BOOL UnkStruct_02124cb8::func_ov010_020d6600() {
    u32 v1 = mUnk_08;
    s32 v2 = data_02085a7c;
    if (v1 & 0xf0000000) {
        u8 v3 = v1 & 1;
        if (v1 & 0x10000000) {
            data_ov000_020cad9c[v2] = mUnk_5c.mUnk_04;
            v3++;
        }
        if (mUnk_08 & 0x20000000) {
            data_ov000_020cae14[v2] = 0x10000 - mUnk_5c.mUnk_08;
            v3 = 4;
        }
        data_ov000_020cacac[v2] = v3;
    } else if (v1 & 0xff0) {
        s32 v4;
        Unk020b3124A a;
        a.mUnk_06 = -(mUnk_5c.mUnk_08 >> 12);
        a.mUnk_04 = a.mUnk_06 - ((s32) ((mUnk_08 & 0xff0) << 16) >> 16);
        v4 = (s32) (-data_ov000_020cae70[v2][0] << 4) >> 16;
        if (v4 > a.mUnk_04) {
            a.mUnk_04 = v4;
        }
        if (mUnk_08 & 1) {
            a.mUnk_00 = mUnk_5c.mUnk_04 >> 12;
            a.mUnk_14 = 0x40;
        } else {
            a.mUnk_02 = mUnk_5c.mUnk_04 >> 12;
            a.mUnk_14 = 0x80;
            a.mUnk_02 += 16;
        }
        func_ov000_020b3124((UnkStruct_020b2408 *) data_ov000_020cad40, &a);
    } else if (v1 & 1) {
        func_ov000_020b85fc((UnkStruct_020b5ad8 *) data_ov000_020cad40, mUnk_5c.mUnk_04, (u16) (v1 & 1), mUnk_2be, v2);
    } else {
        func_ov000_020b85fc((UnkStruct_020b5ad8 *) data_ov000_020cad40, mUnk_5c.mUnk_04 + 0x10000, (u16) (v1 & 1),
                            mUnk_2be, v2);
    }
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}

UnkStruct_02124cb8 *func_ov010_020d67a0(void) {
    return new UnkStruct_02124cb8();
}

// non-matching: bl to the base destructor straight after str r1, [r4, #1024], with no second str to [r4] and none of
// the eight stores from [r4, #924] to [r4, #780]; size 0x50 vs 0x7c (D1), 0x58 vs 0x84 (D0)
UnkStruct_02124f7c::~UnkStruct_02124f7c() {}

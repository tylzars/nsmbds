#include "ov010/code_020ddeec.h"

static inline BOOL func_ov010_020ddeec_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_021261d4::func_ov010_020ddeec() {
    Unk02020608 *v1 = func_02020608(mUnk_11e);
    UnkStruct_02039208 a;
    u8 v2 = func_ov000_020a047c((UnkStruct_020986e0 *) v1);
    if ((mUnk_08 & 3) > 1) {
        func_ov000_020a4658((u8 *) &mUnk_120);
        s8 v3 = mUnk_11e;
        func_ov000_0209ab90(4, 0, 0x18000, v3);
        if (func_ov010_020ddeec_inline(v1->mUnk_7ac, 5) != 0) {
            func_ov000_020bffdc(mUnk_11e, 3);
        } else {
            func_ov011_0212b9f8(v1, 5);
            func_ov011_0212b9a8(v1);
        }
        func_ov000_02099884(1);
    } else {
        s32 v4 = mUnk_390.mUnk_08 + mUnk_39c.mUnk_08;
        s32 v5 = mUnk_390.mUnk_04 + mUnk_39c.mUnk_04;
        s32 v6 = v4 >> 1;
        s32 v7 = v5 >> 1;
        a.mUnk_04 = v7;
        a.mUnk_08 = v6;
        a.mUnk_0c = 0x200000;
        func_02022b64(0xb6, &a);
        func_02022b64(0xb7, &a);
        func_02022b64(0xb8, &a);
        func_02022b64(0xb9, &a);
        func_ov010_020e0558(data_ov010_021261ac);
        mUnk_3df = 1;
        func_v37((UnkStruct_020986e0 *) v1);
        mUnk_e0 = data_ov000_020c1f3c[v2];
        mUnk_d0 = mUnk_e0;
    }
}

void UnkStruct_021261d4::func_ov010_020de06c() {
    mUnk_146 = mUnk_146 | 0x10;
}

void UnkStruct_021261d4::func_ov010_020de080(s32 a, u32 b) {
    mUnk_11e = 0;
    mUnk_36c.mUnk_04 = 0x90;
    mUnk_36c.mUnk_08 = 0xa0;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    if (b >= 3) {
        b = 2;
    }
    mUnk_d0 = data_ov010_02121768[a + b * 2];
    mUnk_d4 = data_ov010_02121740[b];
    mUnk_2bd = a;
    func_ov010_020df7e8();
    mUnk_146 = mUnk_146 & ~0x10;
    mUnk_2c6 = 0x8000;
    mUnk_340 = 9;
}

void UnkStruct_021261d4::func_ov010_020de11c() {
    if (mUnk_46e == 0) {
        return;
    }
    if (mUnk_460 == 0) {
        return;
    }
    if (mUnk_460 != 0) {
        mUnk_460 = mUnk_460 - 1;
    }
    if (mUnk_460 >= 0x78) {
        return;
    }
    if (mUnk_460 == 0) {
        func_0204d08c((Unk0204ccec *) this);
        return;
    }
    if (mUnk_462 != 0) {
        mUnk_462 = mUnk_462 - 1;
        return;
    }
    mUnk_462 = 4;
    mUnk_464 = mUnk_464 ^ 1;
    if (mUnk_464 == 0) {
        mUnk_11d = 1;
    } else {
        mUnk_11d = 0;
    }
}

void UnkStruct_021261d4::func_ov010_020de1c8() {
    if (mUnk_46e == 0) {
        return;
    }
    mUnk_460 = 0x708;
    mUnk_462 = 4;
    mUnk_464 = 0;
}

void UnkStruct_021261d4::func_ov010_020de1f8(s32 a, s32 b, s32 c, u8 d) {
    UnkStruct_020986e0::func_ov000_0209c9d0(a, b, c, d);
    mUnk_3f4.func_0200b510(data_ov011_0212f018, 1, 1, 0x1000, 3);
    mUnk_471 = 1;
}

void UnkStruct_021261d4::func_ov010_020de248() {
    s32 v1 = mUnk_340;
    if (v1 == 7 || v1 == 9) {
        mUnk_3f4.func_0200b44c();
    }
}

BOOL UnkStruct_021261d4::func_ov010_020de278() {
    s32 v1 = 0;
    while (v1 < func_020202a0()) {
        Unk02020608 *v2 = func_02020608(v1);
        if (v2 != 0 && v2->mUnk_688 == this) {
            func_ov011_0212bde0(v2, this);
        }
        v1 = v1 + 1;
    }
    return 1;
}

void UnkStruct_021261d4::func_ov010_020de2d4() {}

void UnkStruct_021261d4::func_ov010_020de2d8() {
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    if (mUnk_340 != 0) {
        if (mUnk_340 == 9) {
            func_v39();
        } else if (mUnk_340 == 7) {
            func_v33();
        } else if (mUnk_340 == 5) {
            func_v36();
        }
        mUnk_340 = 0;
    }
    mUnk_470 = 1;
    mUnk_2bd = mUnk_3e2;
    mUnk_d0 = data_ov000_020c4ed4[mUnk_2bd] >> 1;
    mUnk_d4 = 0x3800;
    mUnk_d8 = 0;
    mUnk_473 = 0;
    func_ov010_020e0558(data_ov010_0212609c);
}

// non-matching: ldr r2, [r6, #100] and subeq r0, r2, #24576 use r2, not r3; the ldrh/strh pairs use r0 each, not r2,
// r1, r1, with str r0, [sp, #52] before them, not after; mov r2, #1 at +0x64, not +0x44; orr r0, r0, r4 then and r4,
// r0, #255 and mov r3, r4 at each func_0200b3f4 call, not orr r4, r0, r4 with and r3, r4, #255; size 0x248 vs 0x244
BOOL UnkStruct_021261d4::func_ov010_020de3a8() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_020391f8 b;
    b.mUnk_04 = *(u16 *) &mUnk_9c.mUnk_04;
    b.mUnk_06 = *(u16 *) &mUnk_9c.mUnk_06;
    b.mUnk_08 = mUnk_9c.mUnk_08;
    if (mUnk_471 == 2) {
        a.mUnk_08 = a.mUnk_08 - 0x6000;
    }
    func_ov000_020a04c0(&a, (s32) &b, 1);
    func_ov000_02099440();
    UnkStruct_020391e8 c(0);
    s16 d[2];
    d[0] = 0;
    d[1] = -14;
    s32 v1;
    if (mUnk_3d2 != 0) {
        v1 = mUnk_472;
    } else if (func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_02126104) != 0) {
        v1 = mUnk_46f;
    } else {
        v1 = mUnk_2bd;
    }
    c.mUnk_04 = mUnk_35c.mUnk_04;
    c.mUnk_08 = mUnk_35c.mUnk_08;
    if (mUnk_471 == 1) {
        d[1] = -8;
    }
    u8 v2 = func_ov000_02098798(0);
    u8 v3 = data_ov010_02121730[mUnk_08 & 3];
    mUnk_3f4.func_0200b3f4(a.mUnk_04, a.mUnk_08, (u8) (v2 | v1), v3, 3, (Unk020391e8 *) &c, b.mUnk_04, d, 0);
    if (data_02085a98 == 1) {
        s32 v4 = 0;
        if (a.mUnk_04 < 0x10000) {
            a.mUnk_04 = a.mUnk_04 + 0x100000;
            v4 = 1;
        } else if (a.mUnk_04 > 0xf0000) {
            a.mUnk_04 = a.mUnk_04 - 0x100000;
            v4 = 1;
        }
        if (v4 != 0) {
            mUnk_3f4.func_0200b3f4(a.mUnk_04, a.mUnk_08, (u8) (v2 | v1), v3, 3, (Unk020391e8 *) &c, b.mUnk_04, d, 2);
        }
    }
    return 1;
}

// non-matching: bne 0x158 at +0x138 after cmp r1, #0, then strb r0, [r4, #701], ldr r1, [r4, #208], add sp, rsb r1, mov
// r0, str r1 and pop unconditionally, not strbeq, ldreq, addeq, rsbeq, moveq, streq and popeq on that cmp; size 0x188
// vs 0x184
BOOL UnkStruct_021261d4::func_ov010_020de5ec(UnkStruct_020986e0 *a) {
    u8 v1 = func_ov000_020a0444(a);
    if (mUnk_2bd == v1) {
        return 0;
    }
    if (mUnk_471 == 1) {
        return 0;
    }
    mUnk_3d2 = 2;
    mUnk_472 = v1;
    if (mUnk_471 == 3 || mUnk_471 == 4) {
        return 0;
    }
    if (func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_0212606c) != 0) {
        func_ov010_020e0558(data_ov010_02126074);
        return 1;
    }
    if (func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_021260b4) == 0) {
        mUnk_2bd = v1;
        mUnk_d0 = -mUnk_d0;
        return 1;
    }
    func_ov010_020e0558(data_ov010_0212619c);
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020de770(UnkStruct_020986e0 *a) {
    if (a->func_v25(this, 0, 0x4000, 0) == 0) {
        return 0;
    }
    func_ov010_020de5ec(a);
    return 1;
}

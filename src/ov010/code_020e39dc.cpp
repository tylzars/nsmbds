#include "ov010/code_020e39dc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_020e481c_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

void UnkStruct_020e3c0c::func_ov010_020e39dc() {
    mUnk_58.func_0200b44c();
    if (mUnk_04 != 0) {
        mUnk_1c.mUnk_04 = mUnk_0c.mUnk_04;
        mUnk_1c.mUnk_08 = mUnk_0c.mUnk_08;
        mUnk_1c.mUnk_0c = mUnk_0c.mUnk_0c;
        (this->*mUnk_04)(0);
    }
}

void UnkStruct_020e3c0c::func_ov010_020e3a3c() {
    if (data_ov010_02129480[mUnk_81] != 0) {
        data_ov010_02129480[mUnk_81]--;
    }
    mUnk_80 = 0;
    mUnk_81 = 0;
    mUnk_82 = -1;
    mUnk_04 = 0;
}

BOOL UnkStruct_020e3c0c::func_ov010_020e3a8c(s8 a, UnkStruct_02039208 *b, u8 c, UnkStruct_02039208 *d, u8 e) {
    mUnk_80 = 1;
    mUnk_81 = a;
    mUnk_0c.mUnk_04 = b->mUnk_04;
    mUnk_0c.mUnk_08 = b->mUnk_08;
    mUnk_0c.mUnk_0c = b->mUnk_0c;
    mUnk_1c.mUnk_04 = b->mUnk_04;
    mUnk_1c.mUnk_08 = b->mUnk_08;
    mUnk_1c.mUnk_0c = b->mUnk_0c;
    mUnk_85 = c;
    mUnk_88 = func_0201f000(&mUnk_0c);
    mUnk_3c.mUnk_04 = 0x1000;
    mUnk_3c.mUnk_08 = 0x1000;
    mUnk_3c.mUnk_0c = 0x1000;
    mUnk_58.func_0200b510(data_ov011_0212ed10, 0, 1, 0x1000, 0);
    mUnk_86 = e;
    func_ov010_020e3b98(&mUnk_0c);
    data_ov010_02129480[mUnk_81] = data_ov010_02129480[mUnk_81] + 1;
    if (mUnk_81 == 2) {
        func_ov010_020e2fd8();
    } else if (mUnk_81 == 3) {
        func_ov010_020e2d4c();
    } else {
        func_ov010_020e34b4();
    }
    ((UnkStruct_020abcfc *) (data_ov010_0212989c + mUnk_86 * 0xb8))->func_ov000_020ab0b0();
    return 1;
}

void UnkStruct_020e3c0c::func_ov010_020e3b98(UnkStruct_02039208 *a) {
    if ((func_ov000_020a6d18(a->mUnk_04, a->mUnk_08) & 0x3000) != 0) {
        mUnk_84 = 0x10;
    } else {
        mUnk_84 = 0;
    }
}

void UnkStruct_020e3c0c::func_ov010_020e3bc4() {
    s32 v1 = mUnk_74;
    s32 v2 = mUnk_2c.mUnk_08;
    if (v2 < v1) {
        s32 v3 = v2 - mUnk_70;
        if (v3 <= v1) {
            v1 = v3;
        }
        mUnk_2c.mUnk_08 = v1;
    } else if (v2 > v1) {
        s32 v3 = v2 + mUnk_70;
        if (v3 >= v1) {
            v1 = v3;
        }
        mUnk_2c.mUnk_08 = v1;
    }
}

UnkStruct_020e3c0c::~UnkStruct_020e3c0c() {}

UnkStruct_020e3c0c::UnkStruct_020e3c0c() {
    mUnk_80 = 0;
    mUnk_81 = 0;
    mUnk_82 = -1;
    mUnk_04 = 0;
}

BOOL func_ov010_020e3ce4(UnkStruct_02039208 *a, u8 b) {
    if (data_ov010_02129480[2] >= 12) {
        return 0;
    }
    UnkStruct_02039208 v1(0x1e99, 0x1e99, 0x1e99);
    return func_ov010_020e3dec(3, a, b, &v1);
}

BOOL func_ov010_020e3d4c(UnkStruct_02039208 *a, u8 b, UnkStruct_02039208 *c) {
    if (data_ov010_02129480[2] >= 12) {
        return 0;
    }
    return func_ov010_020e3dec(2, a, b, c);
}

BOOL func_ov010_020e3d90(s8 a, UnkStruct_02039208 *b, u8 c) {
    if (data_ov010_02129480[a] >= 2) {
        return 0;
    }
    UnkStruct_02039208 v1(0x1e99, 0x1e99, 0x1e99);
    return func_ov010_020e3dec(a, b, c, &v1);
}

BOOL func_ov010_020e3dec(s8 a, UnkStruct_02039208 *b, u8 c, UnkStruct_02039208 *d) {
    return data_ov010_02129484->func_ov010_020e3e8c(a, b, c, d);
}

void func_ov010_020e3e24(void) {
    data_ov010_02129484->func_ov010_020e3ee0();
}

void func_ov010_020e3e3c(void) {
    data_ov010_02129484->func_ov010_020e3f1c();
}

void func_ov010_020e3e54(void) {
    data_ov010_02129484->func_ov010_020e3f58();
}

BOOL func_ov010_020e3e6c(void) {
    return data_ov010_02129484->func_ov010_020e4008();
}

BOOL func_ov010_020e3e84(void) {
    return 1;
}

BOOL UnkStruct_020e4010::func_ov010_020e3e8c(s8 a, UnkStruct_02039208 *b, u8 c, UnkStruct_02039208 *d) {
    UnkStruct_020e3c0c *v1 = mUnk_004;
    for (s32 i = 0; i < 16; i++) {
        if (v1->mUnk_80 == 0) {
            return v1->func_ov010_020e3a8c(a, b, c, d, i);
        }
        v1++;
    }
    return 0;
}

void UnkStruct_020e4010::func_ov010_020e3ee0() {
    s32 i = 0;
    UnkStruct_020e3c0c *v1 = mUnk_004;
    for (; i < 16; i++) {
        if (v1->mUnk_80 != 0) {
            v1->func_ov010_020e2a10();
        }
        v1++;
    }
}

void UnkStruct_020e4010::func_ov010_020e3f1c() {
    s32 i = 0;
    UnkStruct_020e3c0c *v1 = mUnk_004;
    for (; i < 16; i++) {
        if (v1->mUnk_80 != 0) {
            v1->func_ov010_020e39dc();
        }
        v1++;
    }
}

void UnkStruct_020e4010::func_ov010_020e3f58() {
    UnkStruct_020391e8 v2(0);
    s16 v1[2];
    v1[0] = 0;
    v1[1] = 0;
    s32 i = 0;
    UnkStruct_020e3c0c *v3 = mUnk_004;
    for (; i < 16; i++) {
        if (v3->mUnk_80 != 0) {
            v2.mUnk_04 = v3->mUnk_3c.mUnk_04;
            v2.mUnk_08 = v3->mUnk_3c.mUnk_08;
            v3->mUnk_58.func_0200b3f4(v3->mUnk_0c.mUnk_04, v3->mUnk_0c.mUnk_08 + 0x4000,
                                      (u8) (v3->mUnk_84 | (v3->mUnk_85 ^ 1)), 0, 3, (Unk020391e8 *) &v2, 0, v1, 0);
        }
        v3++;
    }
}

BOOL UnkStruct_020e4010::func_ov010_020e4008() {
    return 1;
}

UnkStruct_020e4010::~UnkStruct_020e4010() {
    data_ov010_02129484 = 0;
}

// non-matching: strb r0, [r1] before cmp r2, #3 and add r1, r1, #1 after it, not cmp r2, #3 and then strb r0, [r1], #1;
// size 0x78 vs 0x74
UnkStruct_020e4010::UnkStruct_020e4010() {
    data_ov010_02129484 = this;
    s32 i = 0;
    s8 *v1 = data_ov010_02129480;
    while (i < 3) {
        *v1++ = i++;
    }
}

// non-matching: sub sp, sp, #12 frame with ldr r3, [r1] and ldr ip, [r1, #4] stored to [sp] and [sp, #4], not ldr r3,
// [pc, #16] and bx ip; size 0x3c vs 0x24
void func_ov010_020e4114(void) {
    void (UnkStruct_0201d9b8::*v1)() = &UnkStruct_0201d9b8::func_0201d9e4;
    func_0207ff4c(data_ov010_0212955c, 16, 0x34, *(void **) &v1);
}

void func_ov010_020e4138(void) {
    func_0207ff4c(data_ov010_0212989c, 16, 0xb8, (void *) func_ov000_020ab110);
}

void UnkStruct_020e6334::func_ov010_020e415c() {
    s32 i;
    UnkStruct_020e6320 *v1 = mUnk_144;
    if (mUnk_ad == 0) {
        mUnk_ae = 0x80;
        mUnk_ad = mUnk_ad + 1;
    } else if (mUnk_ad != -1) {
        mUnk_ae = mUnk_ae - 1;
        if (mUnk_ae == 0) {
            func_ov010_020e64f0(mUnk_aa);
            return;
        }
        for (i = 0; i < 4; i++) {
            mUnk_2c.mUnk_04 = v1->mUnk_04.mUnk_04;
            mUnk_2c.mUnk_08 = v1->mUnk_04.mUnk_08;
            mUnk_2c.mUnk_0c = v1->mUnk_04.mUnk_0c;
            mUnk_3c.mUnk_04 = v1->mUnk_14.mUnk_04;
            mUnk_3c.mUnk_08 = v1->mUnk_14.mUnk_08;
            mUnk_3c.mUnk_0c = v1->mUnk_14.mUnk_0c;
            func_ov010_020e58fc();
            func_ov010_020e5940();
            v1->mUnk_14.mUnk_04 = mUnk_3c.mUnk_04;
            v1->mUnk_14.mUnk_08 = mUnk_3c.mUnk_08;
            v1->mUnk_14.mUnk_0c = mUnk_3c.mUnk_0c;
            v1->mUnk_04.mUnk_04 = mUnk_2c.mUnk_04;
            v1->mUnk_04.mUnk_08 = mUnk_2c.mUnk_08;
            v1->mUnk_04.mUnk_0c = mUnk_2c.mUnk_0c;
            if ((mUnk_ae & 3) == 0) {
                v1->mUnk_01 = v1->mUnk_01 + 1;
                if (v1->mUnk_01 == 4) {
                    v1->mUnk_01 = 0;
                }
            }
            v1++;
        }
    }
}

// non-matching: str r1, [sp, #40] at +0x14, not after the third strh; ldrh into r1 three times, not r3, r2, r2; ldr r0,
// [r0, #176] at +0x48, not at +0x38; a in fp and b in r8, not r8 and fp; 21 words differ (first +0x14)
void UnkStruct_020e6334::func_ov010_020e4280() {
    UnkStruct_02039208 a;
    s32 i = 0;
    UnkStruct_020e6320 *v1 = mUnk_144;
    UnkStruct_020391f8 b;
    b.mUnk_04 = *(u16 *) &mUnk_6c.mUnk_04;
    b.mUnk_06 = *(u16 *) &mUnk_6c.mUnk_06;
    b.mUnk_08 = *(u16 *) &mUnk_6c.mUnk_08;
    u8 v2 = mUnk_b0 & 1;
    for (; i < 4; i++) {
        a.mUnk_04 = v1->mUnk_04.mUnk_04;
        a.mUnk_08 = v1->mUnk_04.mUnk_08;
        a.mUnk_0c = v1->mUnk_04.mUnk_0c;
        func_ov000_020a04c0(&a, (s32) &b, 1);
        func_0200d578(data_ov054_0216fa18[v2 ^ 1][0][v1->mUnk_01][0], a.mUnk_04, a.mUnk_08, v1->mUnk_00, 0, 0, 0, 0, 0,
                      0);
        v1++;
    }
}

void UnkStruct_020e6334::func_ov010_020e4378() {
    s32 i = 0;
    u8 v1 = mUnk_b0 & 1;
    mUnk_78 = -0x300;
    mUnk_4c.mUnk_04 = i;
    mUnk_4c.mUnk_08 = -0x4000;
    mUnk_4c.mUnk_0c = i;
    UnkStruct_020e6320 *v2 = mUnk_144;
    for (; i < 4; i++) {
        v2->mUnk_04.mUnk_04 = mUnk_2c.mUnk_04;
        v2->mUnk_04.mUnk_08 = mUnk_2c.mUnk_08;
        v2->mUnk_04.mUnk_0c = mUnk_2c.mUnk_0c;
        v2->mUnk_04.mUnk_04 = v2->mUnk_04.mUnk_04 + (data_ov010_02121a0c[i] << v1);
        v2->mUnk_04.mUnk_08 = v2->mUnk_04.mUnk_08 + (data_ov010_02121a0c[i + 4] << v1);
        if (v1 != 0) {
            u32 v3 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            v2->mUnk_04.mUnk_04 = v2->mUnk_04.mUnk_04 + (v3 << 12);
            u32 v4 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            v2->mUnk_04.mUnk_08 = v2->mUnk_04.mUnk_08 + (v4 << 12);
        }
        v2->mUnk_14.mUnk_04 = data_ov010_021219dc[i];
        if ((((func_0200e6f4() & 0x7fff) << 1) >> 15) != 0) {
            u32 v5 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            v2->mUnk_14.mUnk_04 = v2->mUnk_14.mUnk_04 + v5 * 0x300;
        } else {
            u32 v5 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            v2->mUnk_14.mUnk_04 = v2->mUnk_14.mUnk_04 - v5 * 0x300;
        }
        v2->mUnk_14.mUnk_08 = ((((func_0200e6f4() & 0x7fff) * 5) >> 15) << 10) + 0x1000;
        v2->mUnk_01 = ((func_0200e6f4() & 0x7fff) << 2) >> 15;
        v2->mUnk_00 = i & 1;
        v2++;
    }
}

void func_ov010_020e4510(void) {
    data_ov010_0212a41c = data_ov010_0212a41c - 1;
    if (data_ov010_0212a41c < 0) {
        data_ov010_0212a41c = 0;
    }
}

void func_ov010_020e4538(void) {
    data_ov010_0212a41c = data_ov010_0212a41c + 1;
}

void UnkStruct_020e6334::func_ov010_020e4550() {
    s32 i;
    UnkStruct_020e6320 *v1;
    if (mUnk_ad == 0) {
        mUnk_a2 = 0;
        mUnk_ad = mUnk_ad + 1;
    } else if (mUnk_ad != -1) {
        mUnk_ae = mUnk_ae - 1;
        if (mUnk_ae == 0) {
            func_ov010_020e64f0(mUnk_aa);
            return;
        }
        mUnk_a2 = mUnk_a2 + 1;
        mUnk_a2 = mUnk_a2 & 7;
        v1 = mUnk_144;
        for (i = 0; i < mUnk_90; i++) {
            mUnk_2c.mUnk_04 = v1->mUnk_04.mUnk_04;
            mUnk_2c.mUnk_08 = v1->mUnk_04.mUnk_08;
            mUnk_2c.mUnk_0c = v1->mUnk_04.mUnk_0c;
            mUnk_3c.mUnk_04 = v1->mUnk_14.mUnk_04;
            mUnk_3c.mUnk_08 = v1->mUnk_14.mUnk_08;
            mUnk_3c.mUnk_0c = v1->mUnk_14.mUnk_0c;
            func_ov010_020e58fc();
            UnkStruct_02039208 a;
            a.mUnk_04 = mUnk_3c.mUnk_04;
            a.mUnk_08 = mUnk_3c.mUnk_08;
            a.mUnk_0c = mUnk_3c.mUnk_0c;
            if ((mUnk_b0 & 0x10) != 0) {
                a.mUnk_04 = a.mUnk_04 >> 8;
                a.mUnk_08 = a.mUnk_08 >> 8;
                a.mUnk_0c = a.mUnk_0c >> 8;
            }
            {
                UnkStruct_02039208 b(a.mUnk_04, a.mUnk_08, a.mUnk_0c);
                func_ov010_020e5920(&b);
            }
            v1->mUnk_14.mUnk_04 = mUnk_3c.mUnk_04;
            v1->mUnk_14.mUnk_08 = mUnk_3c.mUnk_08;
            v1->mUnk_14.mUnk_0c = mUnk_3c.mUnk_0c;
            v1->mUnk_04.mUnk_04 = mUnk_2c.mUnk_04;
            v1->mUnk_04.mUnk_08 = mUnk_2c.mUnk_08;
            v1->mUnk_04.mUnk_0c = mUnk_2c.mUnk_0c;
            if (mUnk_a2 == 0) {
                v1->mUnk_01 = v1->mUnk_01 + 1;
                v1->mUnk_01 = v1->mUnk_01 & 3;
            }
            v1++;
        }
    }
}

// non-matching: str r0, [sp, #40] at +0x24, not after the third strh; v1 and ldr r1, [sl, #176] in r1, not r3 and r0; b
// in fp and add r0, sp, #24, not a in fp and add r1, sp, #40; 25 words differ (first +0xc)
void UnkStruct_020e6334::func_ov010_020e4710() {
    u8 v1 = (mUnk_b0 >> 8) & 0xf;
    UnkStruct_02039208 a;
    if (v1 >= 8) {
        v1 = 0;
    }
    UnkStruct_020391f8 b;
    b.mUnk_04 = *(u16 *) &mUnk_6c.mUnk_04;
    b.mUnk_06 = *(u16 *) &mUnk_6c.mUnk_06;
    b.mUnk_08 = *(u16 *) &mUnk_6c.mUnk_08;
    s32 i;
    UnkStruct_020e6320 *v2 = mUnk_144;
    for (i = 0; i < mUnk_90; i++) {
        a.mUnk_04 = v2->mUnk_04.mUnk_04;
        a.mUnk_08 = v2->mUnk_04.mUnk_08;
        a.mUnk_0c = v2->mUnk_04.mUnk_0c;
        func_ov000_020a04c0(&a, (s32) &b, 1);
        func_0200d578(data_ov011_0212f23c[(u8) (v1 << 2) + v2->mUnk_01], a.mUnk_04, a.mUnk_08, 0, 0, 1, 0, 0, 0, 0);
        v2++;
    }
}

void UnkStruct_020e6334::func_ov010_020e481c() {
    s8 v1 = 0;
    mUnk_78 = -0x300;
    mUnk_4c.mUnk_04 = 0;
    mUnk_4c.mUnk_08 = -0x4000;
    mUnk_4c.mUnk_0c = 0;
    s8 v2 = mUnk_af & 3;
    if (data_ov010_0212a41c >= 16) {
        mUnk_ae = 0x40;
        mUnk_90 = 2;
    } else if (data_ov010_0212a41c >= 12) {
        mUnk_ae = 0x60;
        mUnk_90 = 3;
    } else {
        mUnk_ae = 0x80;
        mUnk_90 = 4;
    }
    if (v2 != 3) {
        if (func_ov010_020e481c_inline(func_02020608(v2)) != 0) {
            v1 = 2;
        }
    }
    if ((((func_0200e6f4() & 0x7fff) << 15) >> 15 & 1) != 0) {
        v1 = v1 + 1;
    }
    s32 *v3 = data_ov010_02126a14[v1];
    u32 v4 = mUnk_b0 & 3;
    s32 i;
    UnkStruct_020e6320 *v5 = mUnk_144;
    for (i = 0; i < mUnk_90; i++) {
        mUnk_2c.mUnk_0c = 0;
        v5->mUnk_04.mUnk_04 = mUnk_2c.mUnk_04;
        v5->mUnk_04.mUnk_08 = mUnk_2c.mUnk_08;
        v5->mUnk_04.mUnk_0c = mUnk_2c.mUnk_0c;
        v5->mUnk_04.mUnk_04 = v5->mUnk_04.mUnk_04 + v3[0];
        v5->mUnk_04.mUnk_08 = v5->mUnk_04.mUnk_08 + v3[1];
        if (v4 == 0) {
            v5->mUnk_14.mUnk_04 = v3[2];
            v5->mUnk_14.mUnk_08 = v3[3];
        } else if (v4 == 1) {
            v5->mUnk_14.mUnk_04 = v3[4];
            v5->mUnk_14.mUnk_08 = v3[5];
        } else if (v4 == 2) {
            v5->mUnk_14.mUnk_04 = v3[6];
            v5->mUnk_14.mUnk_08 = v3[7];
        } else if (v4 == 3) {
            v5->mUnk_14.mUnk_04 = v3[8];
            v5->mUnk_14.mUnk_08 = v3[9];
        }
        if ((((func_0200e6f4() & 0x7fff) << 15) >> 15 & 1) != 0) {
            v5->mUnk_14.mUnk_04 = v5->mUnk_14.mUnk_04 + ((((func_0200e6f4() & 0x7fff) << 15) >> 15) & 0x7ff);
        } else {
            v5->mUnk_14.mUnk_04 = v5->mUnk_14.mUnk_04 - ((((func_0200e6f4() & 0x7fff) << 15) >> 15) & 0x7ff);
        }
        u32 v6 = (func_0200e6f4() & 0x7fff) << 15;
        v5->mUnk_14.mUnk_08 = v5->mUnk_14.mUnk_08 + ((v6 >> 15) & 0xfff);
        v5->mUnk_01 = (i & 1) << 1;
        v5++;
        v3 += 10;
    }
}

void UnkStruct_020e6334::func_ov010_020e4a6c() {
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
    } else if (mUnk_ad != -1) {
        mUnk_ae = mUnk_ae - 1;
        if (mUnk_ae == 0) {
            func_ov010_020e64f0(mUnk_aa);
        }
        mUnk_a0 = mUnk_a0 + 1;
        mUnk_a0 = mUnk_a0 & 7;
        s32 i = 0;
        for (; i < 4; i++) {
            mUnk_2c.mUnk_04 = mUnk_b4[i].mUnk_04.mUnk_04;
            mUnk_2c.mUnk_08 = mUnk_b4[i].mUnk_04.mUnk_08;
            mUnk_2c.mUnk_0c = mUnk_b4[i].mUnk_04.mUnk_0c;
            mUnk_3c.mUnk_04 = mUnk_b4[i].mUnk_14.mUnk_04;
            mUnk_3c.mUnk_08 = mUnk_b4[i].mUnk_14.mUnk_08;
            mUnk_3c.mUnk_0c = mUnk_b4[i].mUnk_14.mUnk_0c;
            func_ov010_020e58fc();
            func_ov010_020e5940();
            mUnk_b4[i].mUnk_14.mUnk_04 = mUnk_3c.mUnk_04;
            mUnk_b4[i].mUnk_14.mUnk_08 = mUnk_3c.mUnk_08;
            mUnk_b4[i].mUnk_14.mUnk_0c = mUnk_3c.mUnk_0c;
            mUnk_b4[i].mUnk_04.mUnk_04 = mUnk_2c.mUnk_04;
            mUnk_b4[i].mUnk_04.mUnk_08 = mUnk_2c.mUnk_08;
            mUnk_b4[i].mUnk_04.mUnk_0c = mUnk_2c.mUnk_0c;
            if (mUnk_a0 == 0) {
                mUnk_b4[i].mUnk_01 = mUnk_b4[i].mUnk_01 ^ 1;
            }
        }
    }
}

void UnkStruct_020e6334::func_ov010_020e4b6c() {
    u8 v1[3] = {0, 2, 0xff};
    u8 v3 = v1[mUnk_b0 & 3];
    UnkStruct_020391e8 v2(0);
    if ((mUnk_b0 & 0x100) != 0) {
        v2.mUnk_04 = 0x800;
        v2.mUnk_08 = 0x800;
    } else {
        v2.mUnk_04 = 0x1000;
        v2.mUnk_08 = 0x1000;
    }
    s32 i = 0;
    for (; i < 4; i++) {
        func_0200d578(data_ov011_0212ea58[mUnk_b4[i].mUnk_01], mUnk_b4[i].mUnk_04.mUnk_04, mUnk_b4[i].mUnk_04.mUnk_08,
                      0, v3, 1, (s32 *) &v2, 0, 0, 0);
    }
}

// non-matching: ldr r6, [sl, #48] stored to [sp, #4], not ldr r2, [sl, #48]; v2 in r8 and the stores through r7, not v2
// in r7 and the stores through r8; 28 words differ (first +0x1c)
void UnkStruct_020e6334::func_ov010_020e4c3c() {
    u32 v1 = func_0200e6f4() & 0x7fff;
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_2c.mUnk_04;
    a.mUnk_08 = mUnk_2c.mUnk_08;
    a.mUnk_0c = mUnk_2c.mUnk_0c;
    a.mUnk_04 = a.mUnk_04 - 0xc000;
    s32 i = 0;
    s32 *v2 = data_ov010_02121a54[(v1 * 3) >> 15];
    for (; i < 4; i++) {
        s32 v3;
        s32 v4;
        mUnk_b4[i].mUnk_04.mUnk_04 = a.mUnk_04;
        mUnk_b4[i].mUnk_04.mUnk_08 = a.mUnk_08;
        mUnk_b4[i].mUnk_04.mUnk_0c = a.mUnk_0c;
        a.mUnk_04 = a.mUnk_04 + 0x6c00;
        if (mUnk_a8 == 1) {
            v3 = -data_ov010_021219cc[3 - i];
            v4 = v2[3 - i];
        } else {
            v3 = data_ov010_021219cc[i];
            v4 = v2[i];
        }
        mUnk_b4[i].mUnk_14.mUnk_04 = v3;
        mUnk_b4[i].mUnk_14.mUnk_08 = v4;
        mUnk_b4[i].mUnk_14.mUnk_0c = 0;
        mUnk_b4[i].mUnk_00 = ((func_0200e6f4() & 0x7fff) * 3) >> 15;
        mUnk_b4[i].mUnk_01 = (((func_0200e6f4() & 0x7fff) * 3) >> 15) & 1;
    }
    mUnk_4c.mUnk_04 = 0;
    mUnk_4c.mUnk_08 = -0x7fff;
    mUnk_4c.mUnk_0c = 0;
    mUnk_a0 = 0;
    mUnk_78 = -0x400;
    mUnk_ae = 0x3c;
}

void UnkStruct_020e6334::func_ov010_020e4d7c() {
    func_0200d578(data_ov011_0212ed70[mUnk_a0], mUnk_2c.mUnk_04, mUnk_2c.mUnk_08, 4, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_020e6334::func_ov010_020e4dcc() {
    mUnk_a0 = 0;
    mUnk_a2 = 4;
    mUnk_ae = 2;
}

void UnkStruct_020e6334::func_ov010_020e4de8() {
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        mUnk_a0 = 0;
        mUnk_ae = 2;
    } else if (mUnk_ad != -1) {
        if (func_020433c8(&mUnk_ae) == 0) {
            mUnk_a0 = mUnk_a0 + 1;
            if (mUnk_a0 <= mUnk_a2) {
                mUnk_ae = 2;
            } else {
                mUnk_a0 = mUnk_a2;
                func_ov010_020e64f0(mUnk_aa);
            }
        }
    }
}

void UnkStruct_020e6334::func_ov010_020e4e68() {
    func_0200d578(data_ov011_0212ee5c[mUnk_a0], mUnk_2c.mUnk_04, mUnk_2c.mUnk_08, 4, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_020e6334::func_ov010_020e4eb8() {
    mUnk_a0 = 0;
    mUnk_a2 = 5;
    mUnk_ae = 2;
}

void UnkStruct_020e6334::func_ov010_020e4ed4() {
    if (mUnk_14.func_0200b44c() != 0) {
        func_ov010_020e64f0(mUnk_aa);
    }
}

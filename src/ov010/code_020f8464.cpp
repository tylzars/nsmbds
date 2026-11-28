#include "ov010/code_020f8464.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02127324::UnkStruct_02127324() : mUnk_404(0) {}

inline UnkStruct_02127324::~UnkStruct_02127324() {}

BOOL UnkStruct_0212748c::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return 1;
    }
    func_ov010_020f8cf4(0);
    return UnkStruct_02127324::func_v20();
}

BOOL UnkStruct_0212748c::func_v0() {
    if (UnkStruct_02127324::func_v0() == 0) {
        return 0;
    }
    s32 v1 = ((u8) (data_0208b168[0]->mUnk_02 & 8) != 0) ? 0x1e0 : 0x260;
    mUnk_36c.mUnk_04 = 0x260;
    mUnk_36c.mUnk_08 = v1;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x20;
    mUnk_378.mUnk_04 = 0x80;
    mUnk_378.mUnk_08 = 0x60;
    mUnk_4e8 = *(Unk02127324Fn *) &data_020848dc;
    func_ov010_020f8d30(data_ov010_02127430, 0);
    return 1;
}

void UnkStruct_02127324::func_ov010_020f8530() {
    s32 v1 = mUnk_08 & 7;
    if ((u32) v1 < 6) {
        mUnk_4e4 = data_ov010_02122638 + v1;
    } else {
        mUnk_4e4 = &data_ov010_02122658;
    }
}

BOOL UnkStruct_02127324::func_ov010_020f855c(s32 a) {
    if (mUnk_4f0 == 0) {
        mUnk_4f0++;
        mUnk_4dc = 0x4000;
    } else if (mUnk_4f0 != -1) {
        BOOL v1 = func_ov010_020f8158();
        if (v1 != 0) {
            func_ov010_020f8d30(data_ov010_02127440, 0);
        }
        func_ov010_020f7f28();
    }
    return 1;
}

BOOL UnkStruct_02127324::func_ov010_020f85c4(s32 a) {
    if (mUnk_4f0 == 0) {
        mUnk_4f0++;
        mUnk_4f1 = 8;
    } else if (mUnk_4f0 == -1) {
        mUnk_414 = 0;
    } else {
        mUnk_414 -= 0x1000;
        mUnk_4f1--;
        if (mUnk_4f1 == 0) {
            func_ov010_020f8d30(data_ov010_02127448, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02127324::func_ov010_020f8644(s32 a) {
    if (mUnk_4f0 == 0) {
        mUnk_4f0++;
        mUnk_4f1 = 8;
    } else if (mUnk_4f0 != -1) {
        func_ov010_020f7f28();
        UnkStruct_02039208 v1;
        v1.mUnk_04 = mUnk_3f4.mUnk_04;
        v1.mUnk_08 = mUnk_3f4.mUnk_08;
        v1.mUnk_0c = mUnk_3f4.mUnk_0c;
        UnkStruct_0209a0f4 *v2 = (UnkStruct_0209a0f4 *) mUnk_410;
        mUnk_414 += 0x1000;
        mUnk_4f1--;
        if (mUnk_4f1 == 0) {
            v2->func_v37(this, mUnk_4e4->mUnk_00, mUnk_4de, mUnk_4e4->mUnk_04, 0, 1, mUnk_4e4->mUnk_06);
            func_02012290(((u32 *) data_ov010_02122630)[func_02020260(mUnk_4e2)], &mUnk_5c);
            {
                UnkStruct_02039208 v4(mUnk_5c.mUnk_04 + mUnk_404.mUnk_04, mUnk_5c.mUnk_08 + mUnk_404.mUnk_08,
                                      mUnk_5c.mUnk_0c + 0x1000);
                s16 v5[3];
                v5[0] = data_02080304[((u16) mUnk_4e0 >> 4) * 2 + 1];
                v5[1] = data_02080304[((u16) mUnk_4e0 >> 4) * 2];
                v5[2] = 0;
                func_02022a7c(0x98, &v4, v5);
                func_02022a7c(0x99, &v4, v5);
            }
            func_ov010_020f8d30(data_ov010_02127450, 0);
        } else {
            v1.mUnk_04 += mUnk_5c.mUnk_04;
            v1.mUnk_08 += mUnk_5c.mUnk_08;
            if (mUnk_4de == 0) {
                v1.mUnk_04 -= 0x8000;
            }
            v2->func_v36(this, &v1, mUnk_4de, mUnk_4e4->mUnk_04);
        }
    }
    return 1;
}

BOOL UnkStruct_02127324::func_ov010_020f8854(s32 a) {
    if (mUnk_4f0 == 0) {
        mUnk_4f0++;
        mUnk_4f1 = 0x80;
        data_ov000_020caccc[mUnk_4e2] = 1;
        data_ov010_0212ae77[mUnk_4e2][0]++;
    } else if (mUnk_4f0 != -1) {
        func_ov010_020f7f28();
        UnkStruct_02039208 v1;
        v1.mUnk_04 = mUnk_3f4.mUnk_04;
        v1.mUnk_08 = mUnk_3f4.mUnk_08;
        v1.mUnk_0c = mUnk_3f4.mUnk_0c;
        u8 v3 = mUnk_4e2;
        UnkStruct_0209a0f4 *v2 = (UnkStruct_0209a0f4 *) mUnk_410;
        mUnk_4f1--;
        if ((data_ov000_020cadb4[v3] == data_ov010_0212ae6c[v3] || mUnk_4f1 == 0) && mUnk_4f1 <= 0x62) {
            v1.mUnk_04 += mUnk_5c.mUnk_04;
            v1.mUnk_08 += mUnk_5c.mUnk_08;
            v2->func_v36(this, &v1, mUnk_4de, mUnk_4e4->mUnk_04);
            func_ov010_020f8d30(data_ov010_02127458, 0);
        } else {
            v1.mUnk_04 += mUnk_5c.mUnk_04;
            v1.mUnk_08 += mUnk_5c.mUnk_08;
            v2->func_v36(this, &v1, mUnk_4de, mUnk_4e4->mUnk_04);
        }
    }
    return 1;
}

BOOL UnkStruct_02127324::func_ov010_020f89f0(s32 a) {
    if (mUnk_4f0 == 0) {
        mUnk_4f0++;
        mUnk_4dc = mUnk_4e4->mUnk_02;
    } else if (mUnk_4f0 != -1) {
        BOOL v1 = func_ov010_020f8158();
        func_ov010_020f812c();
        func_ov010_020f7f28();
        UnkStruct_02039208 v2;
        v2.mUnk_04 = mUnk_3f4.mUnk_04;
        v2.mUnk_08 = mUnk_3f4.mUnk_08;
        v2.mUnk_0c = mUnk_3f4.mUnk_0c;
        UnkStruct_0209a0f4 *v3 = (UnkStruct_0209a0f4 *) mUnk_410;
        if (v1 != 0) {
            func_ov010_020f8d30(data_ov010_02127460, 0);
        } else {
            v2.mUnk_04 += mUnk_5c.mUnk_04;
            v2.mUnk_08 += mUnk_5c.mUnk_08;
            v3->func_v36(this, &v2, mUnk_4de, mUnk_4e4->mUnk_04);
            func_02012314(0x116, &mUnk_5c);
        }
    }
    return 1;
}

BOOL UnkStruct_02127324::func_ov010_020f8af8(s32 a) {
    if (mUnk_4f0 == 0) {
        mUnk_4f0++;
        mUnk_4f1 = 0x10;
        func_ov010_020f8530();
    } else if (mUnk_4f0 != -1) {
        func_ov010_020f7f28();
        UnkStruct_02039208 v1;
        v1.mUnk_04 = mUnk_3f4.mUnk_04;
        v1.mUnk_08 = mUnk_3f4.mUnk_08;
        v1.mUnk_0c = mUnk_3f4.mUnk_0c;
        v1.mUnk_04 += mUnk_5c.mUnk_04;
        v1.mUnk_08 += mUnk_5c.mUnk_08;
        ((UnkStruct_0209a0f4 *) mUnk_410)->func_v36(this, &v1, 0, mUnk_4e4->mUnk_04);
        mUnk_4f1--;
        if (mUnk_4f1 == 0) {
            func_ov010_020f8d30(data_ov010_02127468, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02127324::func_ov010_020f8be4(s32 a) {
    if (mUnk_4f0 == 0) {
        mUnk_4f0++;
        UnkStruct_0209a0f4 *v1 = (UnkStruct_0209a0f4 *) mUnk_410;
        UnkStruct_02039208 v2;
        v2.mUnk_04 = mUnk_5c.mUnk_04;
        v2.mUnk_08 = mUnk_5c.mUnk_08;
        v2.mUnk_0c = mUnk_5c.mUnk_0c;
        v2.mUnk_08 += 0x40000;
        v2.mUnk_0c = -0x80000;
        v1->func_v60(&v2);
    } else if (mUnk_4f0 != -1) {
        if ((((UnkStruct_0209a0f4 *) mUnk_410)->mUnk_77c & 0x80000) != 0) {
            func_ov010_020f8d30(data_ov010_02127470, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02127324::func_ov010_020f8c9c(s32 a) {
    if (mUnk_4f0 == 0) {
        mUnk_4f0++;
    } else if (mUnk_4f0 != -1) {
        if (func_ov010_020f8200() != 0) {
            func_ov010_020f8d30(data_ov010_02127438, 0);
        }
    }
    return 1;
}

void UnkStruct_02127324::func_ov010_020f8cf4(s32 a) {
    (this->*mUnk_4e8)(a);
}

BOOL UnkStruct_02127324::func_ov010_020f8d30(Unk02127324Fn a, s32 b) {
    if (mUnk_4e8 != a) {
        if (mUnk_4e8 != 0) {
            mUnk_4f0 = -1;
            (this->*mUnk_4e8)(b);
        }
        mUnk_4e8 = a;
        mUnk_4f0 = 0;
        (this->*mUnk_4e8)(b);
    }
    return 1;
}

UnkStruct_0212748c *func_ov010_020f8e14(void) {
    return new UnkStruct_0212748c();
}

// non-matching: no sub sp, sp, #16 at entry and no add sp, sp, #16 before the popeq or before the final pop; size 0xec
// vs 0xf8
void func_ov010_020f8e78(UnkStruct_02018b68 *a, UnkStruct_02039208 *b) {
    Unk020f8e78 *v1 = (Unk020f8e78 *) a;
    s32 v2 = b->mUnk_0c;
    s32 v3 = b->mUnk_08;
    s32 v4 = b->mUnk_04;
    reg_G3_MTX_TRANS = v4;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    func_ov010_020f5ee0();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    func_ov010_020f5eb4();
    func_ov010_020f92ac(v1);
    u8 v5 = v1->mUnk_c4;
    if (v5 != 0) {
        func_ov010_020f9208(v1);
    }
    u8 v6 = v1->mUnk_c5;
    if (v6 != 0) {
        func_ov010_020f9170(v1);
    }
    if (v5 != 0 && v6 != 0) {
        func_ov010_020f9114(v1);
    }
    u8 v7 = v1->mUnk_c6;
    if (v7 & 1) {
        func_ov010_020f90bc(v1);
    }
    if (v7 & 2) {
        func_ov010_020f9064(v1);
    }
    if (v7 & 4) {
        func_ov010_020f9008(v1);
    }
    if (v7 & 8) {
        func_ov010_020f8fac(v1);
    }
}

void func_ov010_020f8f70(UnkStruct_02018b68 *a, s32 b, s32 c, s32 d) {
    Unk020f8e78 *v1 = (Unk020f8e78 *) a;
    v1->mUnk_c4 = b;
    v1->mUnk_c5 = c;
    v1->mUnk_c6 = d;
    func_ov010_020f9588(v1, b, c);
    func_ov010_020f9508(v1, b, c);
    func_ov010_020f95ac(v1);
}

void func_ov010_020f8fac(Unk020f8e78 *a) {
    s32 v1 = 0;
    v1 += a->mUnk_c0;
    func_ov010_020f9434(a, &a->mUnk_28[11], 0, v1, 0x10000, (a->mUnk_94 << 10) >> 16, (a->mUnk_a0 << 10) >> 16,
                        a->mUnk_a8, a->mUnk_aa);
}

void func_ov010_020f9008(Unk020f8e78 *a) {
    s32 v1 = 0;
    v1 += a->mUnk_c0;
    func_ov010_020f9434(a, &a->mUnk_28[12], 0, v1, 0x10000, (a->mUnk_94 << 10) >> 16, (a->mUnk_a0 << 10) >> 16,
                        a->mUnk_b0, a->mUnk_b2);
}

void func_ov010_020f9064(Unk020f8e78 *a) {
    func_ov010_020f9434(a, &a->mUnk_28[9], 0, 0x10000, a->mUnk_bc, (a->mUnk_a0 << 10) >> 16, (a->mUnk_a4 << 10) >> 16,
                        a->mUnk_aa, a->mUnk_b0);
}

void func_ov010_020f90bc(Unk020f8e78 *a) {
    func_ov010_020f9434(a, &a->mUnk_28[10], 0, 0x10000, a->mUnk_bc, (a->mUnk_90 << 10) >> 16, (a->mUnk_94 << 10) >> 16,
                        a->mUnk_aa, a->mUnk_b0);
}

void func_ov010_020f9114(Unk020f8e78 *a) {
    s32 v1 = 0;
    v1 += a->mUnk_b8;
    func_ov010_020f9434(a, &a->mUnk_28[4], 0, v1, a->mUnk_b4, (a->mUnk_98 << 10) >> 16, (a->mUnk_9c << 10) >> 16,
                        a->mUnk_ac, a->mUnk_ae);
}

// non-matching: the first lsl #10 result is in r3 (lsl r3, r1, #10 at +0x18), not r1; mov r1, #65536 and str r1,
// [sp] at +0x1c, not mov r3, #65536 and str r3, [sp]; asr r5, r3, #16 at +0x28, not asr r5, r1, #16; 4 words differ
// (first +0x18)
void func_ov010_020f9170(Unk020f8e78 *a) {
    s32 v3 = 0;
    v3 += a->mUnk_b8;
    s32 v1 = (a->mUnk_98 << 10) >> 16;
    s32 v2 = (a->mUnk_9c << 10) >> 16;
    func_ov010_020f9434(a, &a->mUnk_28[3], 0, v3, 0x10000, v1, v2, a->mUnk_aa, a->mUnk_ac);
    func_ov010_020f9434(a, &a->mUnk_28[5], 0, v3, 0x10000, v1, v2, a->mUnk_ae, a->mUnk_b0);
}

void func_ov010_020f9208(Unk020f8e78 *a) {
    s32 v1 = a->mUnk_b4;
    func_ov010_020f9434(a, &a->mUnk_28[1], 0x8000, 0x10000, v1, (a->mUnk_94 << 10) >> 16, (a->mUnk_98 << 10) >> 16,
                        a->mUnk_ac, a->mUnk_ae);
    func_ov010_020f9434(a, &a->mUnk_28[7], 0, 0x8000, v1, (a->mUnk_9c << 10) >> 16, (a->mUnk_a0 << 10) >> 16,
                        a->mUnk_ac, a->mUnk_ae);
}

// non-matching: push {r4, r5, r6, r7, r8, r9, lr} and sub sp, sp, #20, not push {r4, r5, r6, r7, r8, lr} and sub sp,
// sp, #24; lsl r2, r1, #10 at +0x14, not lsl r1, r1, #10; ldrh r3, [r6, #170] at +0x4c, not ldrh r7, [r6, #170]; 52
// words differ (first +0x0)
void func_ov010_020f92ac(Unk020f8e78 *a) {
    s32 v1 = (a->mUnk_94 << 10) >> 16;
    s32 v2 = (a->mUnk_98 << 10) >> 16;
    func_ov010_020f5d4c(&a->mUnk_28[0]);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0x800000;
    reg_G3_VTX_16 = (u16) a->mUnk_aa | ((u16) v1 << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = (u16) a->mUnk_aa | ((u16) v2 << 16);
    reg_G3_TEXCOORD = 0x01000100;
    reg_G3_VTX_XY = (u16) a->mUnk_ac | ((u16) v2 << 16);
    reg_G3_TEXCOORD = 0x00800100;
    reg_G3_VTX_XY = (u16) a->mUnk_ac | ((u16) v1 << 16);
    reg_G3_END_VTXS = 0;
    func_ov010_020f9434(a, &a->mUnk_28[2], 0x8000, 0x10000, 0x10000, v1, v2, a->mUnk_ae, a->mUnk_b0);
    s32 v3 = (a->mUnk_9c << 10) >> 16;
    s32 v4 = (a->mUnk_a0 << 10) >> 16;
    func_ov010_020f9434(a, &a->mUnk_28[6], 0, 0x8000, 0x10000, v3, v4, a->mUnk_aa, a->mUnk_ac);
    func_ov010_020f9434(a, &a->mUnk_28[8], 0, 0x8000, 0x10000, v3, v4, a->mUnk_ae, a->mUnk_b0);
}

// non-matching: ldr r1, [sp, #28] at +0x1c followed by lsl r1, r1, #16 and lsr r2, r1, #16, not ldrh r1, [sp, #28]
// (likewise for the other three stack loads); push {r4, r5, r6, r7, r8, lr} without sub sp, sp, #4, not push {r4, r5,
// r6, r7, lr} with it; size 0xec vs 0xd4
void func_ov010_020f9434(Unk020f8e78 *a, Unk020daf10A *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    func_ov010_020f5d4c(b);
    u16 v1 = (c << 8) >> 16;
    u16 v3 = (e << 8) >> 16;
    u16 v2 = (d << 8) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = v1 << 16;
    reg_G3_VTX_XY = (u16) h | ((u16) f << 16);
    reg_G3_TEXCOORD = v2 << 16;
    reg_G3_VTX_XY = (u16) h | ((u16) g << 16);
    reg_G3_TEXCOORD = v3 | (v2 << 16);
    reg_G3_VTX_XY = (u16) i | ((u16) g << 16);
    reg_G3_TEXCOORD = v3 | (v1 << 16);
    reg_G3_VTX_XY = (u16) i | ((u16) f << 16);
    reg_G3_END_VTXS = 0;
}

// non-matching: v1 is in r1 (lsl r1, r1, #15 at +0x4), not r3; v2 is in r1 (lsl r1, r2, #15 at +0x20), not r3; the
// sums with 0x8000 and 0x18000 are in r3 and r2, not r2 and r1; 17 words differ (first +0x4)
void func_ov010_020f9508(Unk020f8e78 *a, s32 b, s32 c) {
    s32 v1 = b << 15;
    s32 v2 = c << 15;
    a->mUnk_ae = v1 >> 6;
    a->mUnk_ac = -v1 >> 6;
    a->mUnk_b0 = (v1 + 0x10000) >> 6;
    a->mUnk_aa = -(v1 + 0x10000) >> 6;
    a->mUnk_b2 = (v1 + 0x20000) >> 6;
    a->mUnk_a8 = -(v1 + 0x20000) >> 6;
    a->mUnk_98 = v2;
    a->mUnk_9c = -v2;
    a->mUnk_94 = v2 + 0x8000;
    a->mUnk_a0 = -(v2 + 0x8000);
    a->mUnk_90 = v2 + 0x18000;
    a->mUnk_a4 = -(v2 + 0x18000);
}

void func_ov010_020f9588(Unk020f8e78 *a, s32 b, s32 c) {
    s32 v1 = b << 16;
    s32 v2 = c << 16;
    a->mUnk_b4 = v1;
    a->mUnk_b8 = v2;
    a->mUnk_bc = v1 + 0x20000;
    a->mUnk_c0 = v2 + 0x10000;
}

// non-matching: v2 is in r7 and v1 in r8 (add r7, r5, #8 at +0x24, mov r8, r0 at +0x30), not v2 in r8 and v1 in r7; 8
// words differ (first +0x24)
void func_ov010_020f95ac(Unk020f8e78 *a) {
    Unk020daf10A *v1 = func_ov010_020f5f38((UnkStruct_020daf10 *) a, &a->mUnk_28[0], 0x30000, 0, 9);
    UnkStruct_02018b68 *v2 = &a->mUnk_00[1];
    UnkStruct_02018b68 *v3 = (UnkStruct_02018b68 *) &a->mUnk_28[0];
    for (; v2 < v3; v2++, v1++) {
        func_ov010_020f5f90((UnkStruct_020daf10 *) v2, v1, 0x30000, 0, 0);
    }
}

BOOL func_ov010_020f9620(UnkStruct_02018b68 *a) {
    UnkStruct_02018b68 *v3 = a + 5;
    u32 *v1 = data_ov010_02122668;
    UnkStruct_02018b68 *v2 = a;
    do {
        if (v2->func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(*v1)) == 0) {
            return 0;
        }
        v2++;
        v1++;
    } while (v2 < v3);
    return 1;
}

void func_ov010_020f966c(void) {
    u32 *v1 = data_ov010_02122668;
    u32 *v2 = data_ov010_0212267c;
    u8 v3 = 0;
    do {
        func_02009c64(*v1, v3);
        v1++;
    } while (v1 < v2);
}

// non-matching: c & 1 is held in r4 (and r4, r2, #1 at +0x38) for both uses, not mov r5, r2 with and r4, r5, #1 at
// +0x8c; mul r5, r0, r4 at +0xc, not mul r4, r0, r4; size 0x138 vs 0x13c
void func_ov010_020f96a0(s32 a, u32 b, u32 c, BOOL d) {
    Unk020f96a0 v1;
    v1.mUnk_00 = data_ov010_021275d8[a][0];
    v1.mUnk_04 = data_ov010_021275dc[a][0];
    v1.mUnk_08 = data_ov010_021275e0[a][0];
    v1.mUnk_0c = data_ov010_021275e4[a][0];
    v1.mUnk_10 = data_ov010_021275e8[a][0];
    v1.mUnk_14 = data_ov010_021275ec[a][0];
    func_ov010_020f9888(c & 1, &v1);
    if (d == 0) {
        return;
    }
    if (v1.mUnk_14 & 1) {
        data_ov000_020ca8d0 |= 0x10 << (c & 1);
        data_ov000_020ca8e0[c & 1] |= 1 << b;
    }
    if (v1.mUnk_14 & 2) {
        data_ov000_020ca8c4 |= 1 << b;
        data_ov000_020ca8d0 |= 0x40;
    }
    if (v1.mUnk_14 & 4) {
        data_ov000_020ca8c4 |= 1 << b;
        data_ov000_020ca8d0 |= 0x80;
    }
}

void func_ov010_020f97dc(s32 a, u32 b, u32 c) {
    func_ov010_020f96a0(a, b, c, 1);
    c ^= 1;
    Unk02020608 *v1 = func_02020608(c);
    if (v1 == 0) {
        return;
    }
    if (b != v1->mUnk_2be) {
        return;
    }
    func_ov010_020f96a0(a, b, c, 0);
}

void func_ov010_020f982c(s32 a, u8 b) {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        Unk02020608 *v2 = func_02020608(v1);
        if (v2 != 0 && b == v2->mUnk_2be) {
            func_ov010_020f96a0(a, b, v1, 0);
        }
    }
}

void func_ov010_020f9888(s32 a, Unk020f96a0 *b) {
    data_ov010_0212ad28[a][0] = b->mUnk_00;
    data_ov010_0212ad2c[a][0] = b->mUnk_04;
    data_ov010_0212ad30[a][0] = b->mUnk_08;
    data_ov010_0212ad34[a][0] = b->mUnk_0c;
    data_ov010_0212ad38[a][0] = b->mUnk_10;
    data_ov010_0212ad3c[a][0] = b->mUnk_14;
}

void func_ov010_020f98f4(void) {
    func_ov010_020f99f4();
}

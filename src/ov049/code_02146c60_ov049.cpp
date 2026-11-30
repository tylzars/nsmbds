#include "ov049/code_02146c60_ov049.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

// non-matching: size: ldrh [r4, #16] in r8, not r5 and ldrh [r4, #18] in r7, not lr; the lsr at +0x3c writes r9, not
// r2; extra mov r0, r4 after the lsr r4, r2, #16 in the loop; size 0x1a8 vs 0x1a4
void UnkStruct_02146c60::func_ov049_02146c60(UnkStruct_02039208 *a) {
    func_ov010_020f5d70(a, &data_ov010_0212acf0);
    func_ov010_020f5d4c(&mUnk_08);
    reg_G3_BEGIN_VTXS = 1;
    s16 v1 = mUnk_14;
    u16 v2 = mUnk_10;
    u16 v3 = mUnk_12;
    u16 v4 = v1;
    s16 v5 = v1 + 0x400;
    u16 v6 = v5;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = v4 | (v2 << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1800000;
    reg_G3_VTX_XY = v4 | (v3 << 16);
    reg_G3_TEXCOORD = 0x1800100;
    reg_G3_VTX_XY = v6 | (v3 << 16);
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v6 | (v2 << 16);
    s16 v7 = mUnk_16;
    while (v5 < v7) {
        reg_G3_TEXCOORD = 0x100;
        reg_G3_VTX_XY = v6 | (v2 << 16);
        v5 += 0x400;
        u16 v8 = v5;
        reg_G3_TEXCOORD = 0x1800100;
        reg_G3_VTX_XY = v6 | (v3 << 16);
        reg_G3_TEXCOORD = 0x1800200;
        reg_G3_VTX_XY = (v3 << 16) | v8;
        v6 = v8;
        reg_G3_TEXCOORD = 0x200;
        reg_G3_VTX_XY = (v2 << 16) | v8;
    }
    v5 += 0x400;
    u16 v9 = v5;
    reg_G3_TEXCOORD = 0x700;
    reg_G3_VTX_XY = v6 | (v2 << 16);
    reg_G3_TEXCOORD = 0x1800700;
    reg_G3_VTX_XY = v6 | (v3 << 16);
    reg_G3_TEXCOORD = 0x1800800;
    reg_G3_VTX_XY = v9 | (v3 << 16);
    reg_G3_TEXCOORD = 0x800;
    reg_G3_VTX_XY = v9 | (v2 << 16);
    reg_G3_END_VTXS = 0;
}

void UnkStruct_02146c60::func_ov049_02146e04(s32 a, s32 b) {
    func_ov049_02146e58(a);
    s32 v1 = ((u32) (-b << 15) >> 6) - 0x400;
    mUnk_14 = v1;
    mUnk_16 = v1 + 0x400 + (b << 10);
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_08, 0x50000, 0, 0);
}

void UnkStruct_02146c60::func_ov049_02146e58(s32 a) {
    mUnk_10 = (a + 0x11000) >> 6;
    mUnk_12 = (a - 0x7000) >> 6;
}

BOOL UnkStruct_02146c60::func_ov049_02146e74() {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x533)) != 0;
}

void func_ov049_02146ea4(void) {
    func_02009c64(0x533, 0);
}

void UnkStruct_02146ebc::func_ov049_02146ebc(UnkStruct_02039208 *a, s32 b, s32 c) {
    func_ov010_020f5d70(a, &data_ov010_0212acf0);
    u32 v1 = (u16) (b << 8 >> 16) << 16;
    s32 v2 = c << 10 >> 16;
    u32 v3 = (u16) v2 << 16;
    *((vu32 *) 0x040004ac) = mUnk_10;
    s32 v4 = (u16) ((s16) (v2 + 0x400)) << 16;
    *((vu32 *) 0x040004a8) = mUnk_0c;
    *((vu32 *) 0x04000500) = 1;
    *((vu32 *) 0x04000488) = v1;
    *((vu32 *) 0x0400048c) = 0xfe00;
    *((vu32 *) 0x0400048c) = 0;
    *((vu32 *) 0x04000488) = v1 | 0x100;
    *((vu32 *) 0x04000494) = 0x200;
    *((vu32 *) 0x04000488) = 0x100;
    *((vu32 *) 0x04000494) = v3 | 0x200;
    *((vu32 *) 0x04000488) = 0;
    *((vu32 *) 0x04000494) = v3 | 0xfe00;
    *((vu32 *) 0x04000504) = 0;
    *((vu32 *) 0x040004a8) = mUnk_08;
    *((vu32 *) 0x04000500) = 1;
    *((vu32 *) 0x04000488) = 0x1000000;
    *((vu32 *) 0x04000494) = v3 | 0xfe00;
    *((vu32 *) 0x04000488) = 0x1000100;
    *((vu32 *) 0x04000494) = v3 | 0x200;
    *((vu32 *) 0x04000488) = 0x100;
    *((vu32 *) 0x04000494) = v4 | (u32) 0x200;
    *((vu32 *) 0x04000488) = 0;
    *((vu32 *) 0x04000494) = v4 | 0xfe00u;
    *((vu32 *) 0x04000504) = 0;
}

void UnkStruct_02146ebc::func_ov049_02146ff8() {
    u32 v1 = func_ov010_020f5ff0(&mUnk_00, 0);
    mUnk_08 = v1;
    mUnk_0c = ((v1 & -0x3900000) | (((v1 & 0xffff) + 0x20) & 0xffff)) | 0x820000;
    mUnk_10 = func_ov010_020f5fc4(&mUnk_00, 0);
}

BOOL UnkStruct_02146ebc::func_ov049_0214704c() {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x541)) != 0;
}

void func_ov049_0214707c(void) {
    func_02009c64(0x541, 0);
}

void UnkStruct_02146c60::func_ov049_02147094(s32 a) {
    func_ov049_02146e58((a >> 1) + 0x10000);
    mUnk_30 = a;
}

void UnkStruct_02146c60::func_ov049_021470bc(UnkStruct_02039208 *a) {
    reg_G3_MTX_PUSH = 0;
    {
        UnkStruct_02039208 v1;
        v1.mUnk_04 = a->mUnk_04;
        v1.mUnk_08 = a->mUnk_08;
        v1.mUnk_0c = a->mUnk_0c;
        v1.mUnk_08 = v1.mUnk_08 + (mUnk_30 >> 1);
        func_ov049_02146c60(&v1);
    }
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v2;
    v2.mUnk_04 = a->mUnk_04;
    v2.mUnk_08 = a->mUnk_08;
    v2.mUnk_0c = a->mUnk_0c;
    v2.mUnk_0c = v2.mUnk_0c - 0x400;
    mUnk_18.func_ov049_02146ebc(&v2, mUnk_2c, mUnk_30);
}

void UnkStruct_02146c60::func_ov049_02147174(s32 a, s32 b, s32 c) {
    mUnk_2c = a;
    mUnk_30 = b;
    func_ov049_02146e04((b >> 1) + 0x10000, c);
    mUnk_18.func_ov049_02146ff8();
}

BOOL UnkStruct_02146c60::func_ov049_021471a0() {
    if (func_ov049_02146e74() == 0) {
        return 0;
    }
    return mUnk_18.func_ov049_0214704c();
}

void func_ov049_021471c4(void) {
    func_ov049_02146ea4();
    func_ov049_0214707c();
}

UnkStruct_02148004::~UnkStruct_02148004() {}

BOOL UnkStruct_02148004::func_v3() {
    func_ov049_02147ce4();
    return 1;
}

BOOL UnkStruct_02148004::func_v9() {
    (this->*mUnk_578)();
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_02147384() {
    if (func_ov000_0209adb0(0) != 0) {
        return 1;
    }
    func_ov049_02147d70(0);
    mUnk_544.func_ov049_02147094(mUnk_588);
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_v2();
    v1[1].func_v2();
    v1[2].func_v2();
    return 1;
}

// non-matching: size, frame: sub sp, sp, #36 and add sp, sp, #36 vs #44; v1 in r9 vs r7; add r2, r0, #1 vs add fp, r0,
// #1; and fp, r9, #15 vs and r0, r7, #15 and str r0, [sp, #24]; mov r2, r4 and mov r3, fp vs lsl r8, fp, #16, mov r2,
// r8 and ldr r3, [sp, #24]; size 0x318 vs 0x31c
BOOL UnkStruct_02148004::func_ov010_020dae94() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    if (UnkStruct_021256bc::func_ov010_020dae94() == 0) {
        return 0;
    }
    u32 v1 = mUnk_08;
    UnkStruct_020030e8 *v12 = mUnk_3f4;
    s32 v2 = ((v1 & 0xf0) >> 4) + 1;
    s32 v3 = v2 << 16;
    mUnk_58c = v3;
    mUnk_588 = v3;
    s32 v4 = ((v1 & 0xf00) >> 8) + 1;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - (v2 << 16);
    s32 v5 = (v4 << 16) - 0x1000;
    s32 v6 = v3 >> 1;
    s32 v7 = v1 & 0xf;
    s32 v8 = v7 << 15;
    mUnk_590 = v5;
    mUnk_594 = v8;
    v12[0].func_0201bd60((Unk0201a834A *) this, 0, v6, v6 + 0x21000, v8, -v8, 0, 0, 0);
    v12[0].mUnk_55 = 0xb;
    v12[0].mUnk_4e = 0x180;
    v12[0].mUnk_51 = 1;
    v12[0].mUnk_4e = v12[0].mUnk_4e | 0x4c00;
    v12[1].func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0x17f47, 0, -0x12e4, 0, 0);
    v12[1].mUnk_55 = 0xb;
    v12[1].mUnk_4e = 0x100;
    v12[1].mUnk_51 = 1;
    v12[1].mUnk_4e = v12[1].mUnk_4e | 0x4800;
    v12[2].func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0, -0x17f47, 0x12e4, 0, 0);
    v12[2].mUnk_55 = 0xb;
    v12[2].mUnk_4e = 0x80;
    v12[2].mUnk_51 = 1;
    v12[2].mUnk_4e = v12[2].mUnk_4e | 0x4400;
    {
        UnkStruct_020391e8 v9(0, v6);
        func_ov049_02147c94(&v9, v6 + 0x21000);
    }
    s32 v10 = v5 > v3 ? v5 : v3;
    mUnk_544.func_ov049_02147174(v10, v2 << 16, v7);
    mUnk_598 = 0;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov049_02147f5c, 0);
    if (v5 > (v2 << 16)) {
        mUnk_13c = v8 + 0x9000;
    } else {
        mUnk_13c = v8 + 0x11000;
    }
    mUnk_138 = v3 + 0x1d000;
    u8 v11 = (v1 & 0x1000) >> 12;
    mUnk_59d = 0;
    mUnk_59c = v11;
    mUnk_578 = data_ov049_02147f90;
    mUnk_580 = *(Unk02148004Fn *) &data_020848dc;
    if (data_ov000_020ca2cc.mUnk_00 != 0) {
        mUnk_59b = 1;
        func_ov049_02147da4(data_ov049_02147fa8, 0);
    } else {
        mUnk_59b = 0;
        if (v11 != 0) {
            func_ov049_02147da4(data_ov049_02147f98, 0);
        } else {
            func_ov049_02147da4(data_ov049_02147f88, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_02147718() {
    s8 v1 = mUnk_59a;
    if (v1 == 0) {
        mUnk_59a = v1 + 1;
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
        func_ov049_02147d08();
        mUnk_578 = data_ov049_02147f80;
    } else if (v1 != -1) {
        if (func_ov049_02147a7c() == 0) {
            if (func_ov049_02147b54() != 0) {
                func_ov049_02147da4(data_ov049_02147fa0, 0);
            } else {
                func_ov049_02147bac(mUnk_58c);
            }
        }
        mUnk_59d = 0;
        mUnk_138 = mUnk_588 + 0x1d000;
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_021477d0() {
    s8 v1 = mUnk_59a;
    if (v1 == 0) {
        mUnk_59a = v1 + 1;
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
        func_ov049_02147d08();
        mUnk_578 = data_ov049_02147fb8;
    } else if (v1 != -1) {
        if (func_ov049_02147a7c() == 0) {
            if (func_ov049_02147b54() != 0) {
                func_ov049_02147bac(mUnk_590);
            } else if (mUnk_59d != 0) {
                mUnk_598 = 0;
            } else {
                func_ov049_02147da4(data_ov049_02147fb0, 0);
            }
        }
        mUnk_59d = 0;
        mUnk_138 = mUnk_588 + 0x1d000;
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_021478a0() {
    s8 v1 = mUnk_59a;
    if (v1 == 0) {
        mUnk_59a = v1 + 1;
    } else if (v1 != -1) {
        if (func_ov049_02147a7c() == 0) {
            func_ov049_02147bac(mUnk_590);
        }
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_021478ec() {
    s8 v1 = mUnk_59a;
    if (v1 == 0) {
        mUnk_59a = v1 + 1;
        mUnk_588 = mUnk_58c;
        mUnk_598 = 0;
        func_ov049_02147d08();
        if (mUnk_59b != 0) {
            func_ov049_02147aec();
        }
        mUnk_578 = data_ov049_02147fc8;
    } else if (v1 != -1) {
        if (func_ov049_02147a7c() == 0) {
            if (func_ov049_02147b54() != 0) {
                func_ov049_02147da4(data_ov049_02147fc0, 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_02147998() {
    s8 v1 = mUnk_59a;
    if (v1 == 0) {
        mUnk_59a = v1 + 1;
        func_ov000_020a4658((u8 *) &mUnk_120);
        func_ov049_02147ce4();
        mUnk_578 = data_ov049_02147fe0;
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            if (mUnk_59c != 0) {
                mUnk_588 = mUnk_58c;
                mUnk_598 = 0;
                func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
                func_ov049_02147aec();
                func_ov049_02147da4(data_ov049_02147fd8, 0);
            } else {
                func_ov049_02147da4(data_ov049_02147fd0, 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_02147a7c() {
    if (mUnk_59b != 0) {
        if ((data_0208af3c & mUnk_334) == 0) {
            func_ov049_02147aec();
            func_ov049_02147da4(data_ov049_02147fe8, 0);
            return 1;
        }
    }
    return 0;
}

void UnkStruct_02148004::func_ov049_02147aec() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_08 = v1.mUnk_08 + mUnk_588;
    v1.mUnk_08 = v1.mUnk_08 + 0x18000;
    func_02022134(0x10, v1);
    func_02022134(0x11, v1);
}

s32 UnkStruct_02148004::func_ov049_02147b54() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    UnkStruct_020030e8 *v4 = v1 + 3;
    do {
        UnkStruct_020a8140 *v2 = (UnkStruct_020a8140 *) v1->mUnk_10;
        while (v2 != 0) {
            UnkStruct_020986e0 *v3 = v2->mUnk_04;
            if (v3->mUnk_11c == 1) {
                if ((v3->mUnk_24c & 0x1f40) != 0) {
                    return 1;
                }
                return 2;
            }
            v2 = v2->mUnk_0c[0];
        }
        v1++;
    } while (v1 < v4);
    return 0;
}

// non-matching: regs, order: v2 in r2, not lr and v3 in r3, not r2 (asr at +0x14, ldrsh at +0x18); add at +0xc writes
// ip, not r3; add r1, r0, #1280 and strh r2, [r1, #152] at +0x9c, +0xa0, not strhlt lr and strhge lr, [r3, #152]; 23
// words differ (first +0xc)
void UnkStruct_02148004::func_ov049_02147bac(s32 a) {
    s32 v1 = a - mUnk_588;
    s32 v2 = v1 >> 2;
    s32 v3 = mUnk_598;
    if (v1 < 0) {
        if (v2 < v3) {
            v2 = v3 - 0x400;
            if (v2 < -0x2000) {
                v2 = -0x2000;
            }
            mUnk_598 = v2;
        } else {
            if (v2 > -0x400) {
                mUnk_588 = a;
                mUnk_598 = 0;
                return;
            }
            mUnk_598 = v2;
        }
    } else {
        if (v2 > v3) {
            v2 = v3 + 0x400;
            if (v2 > 0x2000) {
                v2 = 0x2000;
            }
            mUnk_598 = v2;
        } else {
            if (v2 < 0x400) {
                mUnk_588 = a;
                v2 = 0;
            }
            mUnk_598 = v2;
        }
    }
    s32 v4 = mUnk_588 + v2;
    mUnk_588 = v4;
    s32 v6 = v4 >> 1;
    UnkStruct_020391e8 v5(0, v6);
    func_ov049_02147c94(&v5, v6 + 0x21000);
}

// non-matching: size: no stmfd sp!, {lr} and sub sp, sp, #12 at entry and bx lr, not add sp, sp, #12 and ldmfd sp!,
// {pc}, at exit; v4 in ip, not lr and v1 in r3, not ip; size 0x44 vs 0x50
void UnkStruct_02148004::func_ov049_02147c94(UnkStruct_020391e8 *a, s32 b) {
    UnkStruct_020030e8 *v4 = mUnk_3f4;
    v4[0].mUnk_64 = b;
    v4[0].mUnk_58.mUnk_04 = a->mUnk_04;
    v4[0].mUnk_58.mUnk_08 = a->mUnk_08;
    s32 v1 = mUnk_594;
    s32 v2 = v1 + a->mUnk_04;
    v4[1].mUnk_58.mUnk_04 = v2;
    s32 v3 = b + a->mUnk_08;
    v4[1].mUnk_58.mUnk_08 = v3;
    v4[2].mUnk_58.mUnk_04 = -v2;
    v4[2].mUnk_58.mUnk_08 = v3;
}

void UnkStruct_02148004::func_ov049_02147ce4() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_0201c01c();
    v1[1].func_0201c01c();
    v1[2].func_0201c01c();
}

void UnkStruct_02148004::func_ov049_02147d08() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_0201c080();
    v1[1].func_0201c080();
    v1[2].func_0201c080();
}

void UnkStruct_02148004::func_ov049_02147d2c() {
    mUnk_59d = 1;
}

void func_ov049_02147d38(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) a->mUnk_04;
    if (v1->mUnk_11c == 1) {
        v2->func_ov000_02098a10((UnkStruct_02098c78 *) a, v1);
    }
}

void UnkStruct_02148004::func_ov049_02147d70(s32 a) {
    (this->*mUnk_580)(a);
}

BOOL UnkStruct_02148004::func_ov049_02147da4(Unk02148004Fn a, s32 b) {
    if (mUnk_580 != a) {
        if (mUnk_580 != 0) {
            mUnk_59a = -1;
            (this->*mUnk_580)(b);
        }
        mUnk_580 = a;
        mUnk_59a = 0;
        (this->*mUnk_580)(b);
    }
    return 1;
}

void UnkStruct_02148004::func_ov049_02147e78() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_544.func_ov049_021470bc(&mUnk_5c);
}

void UnkStruct_02148004::func_ov049_02147ea8() {}

BOOL UnkStruct_02148004::func_v15() {
    return mUnk_544.func_ov049_021471a0();
}

BOOL func_ov049_02147ec4(void) {
    func_ov049_021471c4();
    return func_ov010_020daecc();
}

inline UnkStruct_02148004::UnkStruct_02148004() {}

UnkStruct_02148004 *func_ov049_02147edc(void) {
    return new UnkStruct_02148004();
}

#include "ov010/code_020d9fe4.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_020ce83c::UnkStruct_020ce83c() : mUnk_484(0), mUnk_490(0) {}

inline UnkStruct_020ce83c::~UnkStruct_020ce83c() {}

inline UnkStruct_02125368::UnkStruct_02125368() {}

inline UnkStruct_02125484::UnkStruct_02125484() {}

inline UnkStruct_021255a0::UnkStruct_021255a0() {}

BOOL UnkStruct_02125368::func_ov010_020d9fe4() {
    mUnk_4a0.func_ov000_020ab350();
    return 1;
}

// non-matching: the shift base is `mov ip, #1` with the load in r6 and the mask in lr, not r4 with the load in lr and
// the mask in ip; `mov r0, #1` before the strb to [r5, #285], not `mov r0, r4`; push {r4, r5, r6, lr} with no sub sp,
// sp, #4, not push {r4, r5, lr} with sub sp, sp, #4; size 0xe0 vs 0xe4
BOOL UnkStruct_02125368::func_ov010_020da000() {
    BOOL v1 = 1;
    s8 v2 = mUnk_557[0];
    if (v2 != 0) {
        mUnk_557[0] = v2 - 1;
    }
    v2 = mUnk_557[1];
    if (v2 != 0) {
        mUnk_557[1] = v2 - 1;
    }
    if (mUnk_33c != 0) {
        if ((data_0208af3c & ((u64) v1 << (mUnk_33c - 1))) == 0) {
            mUnk_11d = 0;
            v1 = 0;
            mUnk_4a0.func_ov000_020ab350();
        } else {
            mUnk_4a0.func_ov000_020ab3b4();
            mUnk_11d = v1;
        }
    }
    if (v1 != 0) {
        func_ov010_020da8d4();
        mUnk_4a0.func_ov000_020ab2cc();
    }
    mUnk_555[0] = -1;
    mUnk_555[1] = -1;
    ((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_02125368::func_ov010_020da0e4() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x400);
    func_ov010_020da338(func_ov010_020da360);
    func_ov010_020da3c0(this);
    mUnk_5c.mUnk_08 -= 0xc000;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_53c.x = 0;
    mUnk_53c.y = 0;
    mUnk_53c.z = 0;
    mUnk_52c.mUnk_04 = mUnk_f0;
    mUnk_52c.mUnk_08 = mUnk_f4;
    mUnk_52c.mUnk_0c = mUnk_f8;
    mUnk_50c.mUnk_00 = -0xc000;
    mUnk_50c.mUnk_08 = 0xc000;
    mUnk_50c.mUnk_04 = 0x1d000;
    mUnk_50c.mUnk_0c = 0xc000;
    mUnk_50c.mUnk_10 = (void *) func_ov010_020da9d0;
    mUnk_50c.mUnk_14 = func_ov010_020da9cc;
    mUnk_50c.mUnk_18 = 0;
    mUnk_4a0.func_ov000_020ab7b8(this, &mUnk_50c, 0, 0, (UnkStruct_020391e8 *) &mUnk_52c);
    mUnk_4a0.func_ov000_020ab3b4();
    u8 v1 = data_ov000_020ca2a4.mUnk_00b[0];
    if (v1 != 0) {
        if ((data_0208af3c & ((u64) 1 << (v1 - 1))) == 0) {
            mUnk_11d = 0;
            mUnk_4a0.func_ov000_020ab350();
        } else {
            mUnk_4a0.func_ov000_020ab3b4();
            mUnk_11d = 1;
        }
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = 0;
    mUnk_555[0] = -1;
    mUnk_555[1] = -1;
    mUnk_557[0] = 0;
    mUnk_557[1] = 0;
    mUnk_550 = 0;
    mUnk_554 = 0;
    mUnk_54c = 0;
    mUnk_3dd = 1;
    mUnk_3b4 = 1;
    mUnk_548 = 0;
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0x8000;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0x10000;
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    func_ov010_020da91c(&data_ov010_0212942c);
    return 1;
}

BOOL UnkStruct_02125368::func_ov010_020da300() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc70d05d6), 0, 0) != 0;
}

void UnkStruct_02125368::func_ov010_020da338(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

// non-matching: v2 in r0, not ip, for `ldrbne r0, [r0, #174]`, `mvneq r0, #0` and `cmp r0, #1`; 3 words differ (first
// +0x10)
void func_ov010_020da360(NNSG3dRS *a) {
    NNSG3dJntAnmResult *v1 = a->mJntAnmResult;
    NNSG3dRenderObj *v5 = a->mRenderObj;
    s32 v2;
    if ((a->mFlag & 0x10) != 0) {
        v2 = a->mCurrentNodeDesc;
    } else {
        v2 = -1;
    }
    UnkStruct_02125368 *v3 = (UnkStruct_02125368 *) v5->mPtrUser;
    if (v3 == 0) {
        return;
    }
    if (v2 != 1) {
        return;
    }
    v1->mFlag &= ~4;
    Vec3 *v4 = &v3->mUnk_53c;
    v1->mTrans = *v4;
}

void UnkStruct_02125368::func_ov010_020da3c0(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

BOOL UnkStruct_02125368::func_ov010_020da3c8() {
    s8 v1 = mUnk_559;
    if (v1 == 0) {
        mUnk_559 = v1 + 1;
    } else if (v1 != -1) {
        func_ov010_020da6ec();
        func_ov010_020da554();
        func_ov010_020da410();
    }
    return 1;
}

static inline void func_ov010_020da410_inline(Unk02020608 *a, s32 b) {
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v2;
    v1.mUnk_08 = b;
    a->mUnk_5c = v1;
}

void UnkStruct_02125368::func_ov010_020da410() {
    s32 v1 = 0;
    if (mUnk_557[0] != 0 || mUnk_557[1] != 0) {
        v1 = 1;
    }
    if (v1 != 0) {
        mUnk_54c -= 0x1000;
        if (mUnk_54c <= -0x6d36) {
            mUnk_54c = -0x6d36;
        }
        s32 v2 = mUnk_54c;
        if (v2 < 0) {
            v2 = -v2;
        }
        s32 v3 = mUnk_5c.mUnk_08 + (0x1d000 - v2);
        if (mUnk_555[0] != -1) {
            func_ov010_020da410_inline(func_02020608(mUnk_555[0]), v3);
        }
        if (mUnk_555[1] != -1) {
            func_ov010_020da410_inline(func_02020608(mUnk_555[1]), v3);
        }
    } else {
        mUnk_54c += 0x3000;
        if (mUnk_54c >= 0) {
            mUnk_54c = 0;
        }
    }
    mUnk_53c.y = mUnk_54c;
    s32 v2 = mUnk_54c;
    if (v2 < 0) {
        v2 = -v2;
    }
    mUnk_50c.mUnk_04 = 0x1d000 - v2;
    mUnk_4a0.func_ov000_020ab7b8(this, &mUnk_50c, 0, 0, (UnkStruct_020391e8 *) &mUnk_52c);
}

void UnkStruct_02125368::func_ov010_020da554() {
    if (mUnk_555[0] != -1 || mUnk_555[1] != -1) {
        mUnk_548 += 1;
        if (mUnk_548 >= 0x40) {
            mUnk_548 = 0x40;
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mUnk_550;
        mUnk_550 = mUnk_550 + mUnk_548;
        if ((u32) mUnk_550 >= 0xc00) {
            mUnk_550 = 0xc00;
        }
        mUnk_554 = 1;
    } else if (mUnk_554 != 0) {
        mUnk_550 -= 0x40;
        s32 v1 = 0;
        s32 v2 = mUnk_550;
        if ((u32) v2 <= 0x3aa || v2 < 0) {
            v1 = 1;
            mUnk_550 = 0x3aa;
        }
        if (v1 != 0) {
            if (func_ov010_020da6a0(&mUnk_9c.mUnk_06, data_ov010_02129474.mUnk_06, mUnk_550) != 0) {
                mUnk_554 = 0;
            }
        } else {
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mUnk_550;
        }
    } else {
        mUnk_548 = 0;
        if (data_ov010_0212944c == 0) {
            mUnk_550 = 0;
        } else {
            mUnk_550 = 0x2aa;
        }
        mUnk_9c.mUnk_06 = data_ov010_02129474.mUnk_06;
    }
}

// non-matching: `lsl r0, r0, #16` and `asr r0, r0, #16` before `muls r0, r3, r0` with movpl, strhpl and movmi on its
// flags, not `smulbb r0, r3, r0` then `cmp r0, #0` with movge, strhge and movlt; size 0x50 vs 0x4c
BOOL UnkStruct_02125368::func_ov010_020da6a0(s16 *a, s16 b, s16 c) {
    s16 v1 = *a;
    if ((s16) (v1 - b) > 0) {
        *a = v1 + c;
        return 0;
    }
    *a = v1 + c;
    s32 v2 = (s16) c * (s16) (*a - b);
    if (v2 >= 0) {
        *a = b;
        return 1;
    }
    return 0;
}

static inline BOOL func_ov010_020da6ec_inline(Unk02020608 *a) {
    return a->mUnk_688 != 0;
}

// non-matching: v3 in r2 and v4 in r1, not v3 in r1 and v4 in r2; v6 in ip and the table load in r5, not v6 in r6 and
// the table load in lr; push {r4, r5, lr} with sub sp, sp, #20, not push {r4, r5, r6, lr} with sub sp, sp, #16; both
// blocks differ alike; 46 words differ (first +0x0)
BOOL UnkStruct_02125368::func_ov010_020da6ec() {
    UnkStruct_02039208 v1;
    if (mUnk_555[0] >= 0) {
        Unk02020608 *v2 = func_02020608(mUnk_555[0]);
        UnkStruct_02039208 *v8 = &v2->mUnk_5c;
        s32 v5 = v8->mUnk_04;
        v1.mUnk_04 = v5;
        v1.mUnk_08 = v8->mUnk_08;
        v1.mUnk_0c = v8->mUnk_0c;
        s32 v3 = mUnk_5c.mUnk_04;
        s32 v4 = mUnk_550;
        v5 = v5 - v3;
        s32 v6;
        if (v4 != 0) {
            v6 = 0x1000;
            if (v5 < 0) {
                v6 = -0x7000;
            }
        } else {
            v6 = 0;
            if (v5 < 0) {
                v6 = -0x8000;
            }
        }
        if (func_ov010_020da6ec_inline(v2) == 0) {
            s32 v7 = data_02080304[(((u16) v6 >> 4) << 1) + 1];
            if (v5 < 0) {
                v5 = -v5;
            }
            ((void (*)(Unk02020608 *, s32, s16))(*(void ***) v2)[55])(v2, v3 + MUL_FIXED12_ROUNDED(v5, v7), v4 + 0x600);
        }
    }
    if (mUnk_555[1] >= 0) {
        Unk02020608 *v2 = func_02020608(mUnk_555[1]);
        UnkStruct_02039208 *v8 = &v2->mUnk_5c;
        s32 v5 = v8->mUnk_04;
        v1.mUnk_04 = v5;
        v1.mUnk_08 = v8->mUnk_08;
        v1.mUnk_0c = v8->mUnk_0c;
        s32 v3 = mUnk_5c.mUnk_04;
        s32 v4 = mUnk_550;
        v5 = v5 - v3;
        s32 v6;
        if (v4 != 0) {
            v6 = 0x1000;
            if (v5 < 0) {
                v6 = -0x7000;
            }
        } else {
            v6 = 0;
            if (v5 < 0) {
                v6 = -0x8000;
            }
        }
        if (func_ov010_020da6ec_inline(v2) == 0) {
            s32 v7 = data_02080304[(((u16) v6 >> 4) << 1) + 1];
            if (v5 < 0) {
                v5 = -v5;
            }
            ((void (*)(Unk02020608 *, s32, s16))(*(void ***) v2)[55])(v2, v3 + MUL_FIXED12_ROUNDED(v5, v7), v4 + 0x600);
        }
    }
    return 0;
}

void UnkStruct_02125368::func_ov010_020da8d4() {
    if (mUnk_528 == 0) {
        func_ov010_020da91c(&data_ov010_0212942c);
    }
    (this->*(*mUnk_528))();
}

BOOL UnkStruct_02125368::func_ov010_020da91c(Unk02125368Fn *a) {
    if (mUnk_528 != a) {
        if (mUnk_528 != 0) {
            mUnk_559 = -1;
            (this->*(*mUnk_528))();
        }
        mUnk_528 = a;
        mUnk_559 = 0;
        (this->*(*mUnk_528))();
    }
    return 1;
}

BOOL func_ov010_020da9a8(void) {
    func_02009c64(0xc70d05d6, 0);
    return 1;
}

void func_ov010_020da9cc(void *a) {}

static inline BOOL func_ov010_020da9d0_inline(s32 a, s32 b) {
    return a == b;
}

void func_ov010_020da9d0(UnkStruct_02125368 *a, UnkStruct_020986e0 *b) {
    if (func_ov010_020da9d0_inline(b->mUnk_11c, 1)) {
        s8 v1 = b->mUnk_11e;
        a->mUnk_557[v1] = 8;
        a->mUnk_555[v1] = v1;
    }
}

UnkStruct_02125484 *func_ov010_020daa04(void) {
    return new UnkStruct_02125484();
}

UnkStruct_021255a0 *func_ov010_020daa78(void) {
    return new UnkStruct_021255a0();
}

UnkStruct_02125368 *func_ov010_020daaec(void) {
    return new UnkStruct_02125368();
}

// non-matching: D1 and D0 store the vtable in r1, then `bl ~UnkStruct_02125368`, with no stores to [r4, #924] to [r4, #780]
// and no add r0, r4, #1184 after it; size 0x20 vs 0x9c (D1) and 0x28 vs 0xa4 (D0)
UnkStruct_021255a0::~UnkStruct_021255a0() {}

// non-matching: D1 and D0 store the vtable in r1, then `bl ~UnkStruct_02125368`, with no stores to [r4, #924] to [r4, #780]
// and no add r0, r4, #1184 after it; size 0x20 vs 0x9c (D1) and 0x28 vs 0xa4 (D0)
UnkStruct_02125484::~UnkStruct_02125484() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

// non-matching: 1 in lr with `stmfd sp!, {lr}`, `sub sp, sp, #4` and `ldmfd sp!, {pc}`, not in ip with `bx lr`; `and
// ip, r2, #31`, `lsl r2, ip, #12` and `rsb r3, r2, #262144`, not `and r2, r2, #31` and `sub r3, r3, r2, lsl #12` after
// `mov r3, #262144`; size 0x44 vs 0x38
BOOL UnkStruct_021256bc::func_ov010_020dae94() {
    mUnk_3b4 = 1;
    s32 v1 = data_ov010_02129434 & 0x1f;
    mUnk_5c.mUnk_0c = 0x40000 - (v1 << 12);
    data_ov010_02129434 = (v1 + 1) & 0x1f;
    return 1;
}

BOOL func_ov010_020daecc(void) {
    data_ov010_02129434 = 0;
    return 1;
}

void UnkStruct_020daf10::func_ov010_020daee4(s32 a) {
    if ((mUnk_30 & 1) != 0) {
        mUnk_20.mUnk_04 = -(a << 6);
    } else {
        mUnk_20.mUnk_04 = a << 6;
    }
    a = a << 6;
    mUnk_20.mUnk_08 = a;
    mUnk_20.mUnk_0c = a;
}

// non-matching: push {r4, r5, r6, r7, r8, r9, sl, lr} with `ldrh r2, [sp, #32]`, not push {r4, r5, r6, r7, r8, r9, sl,
// fp, lr} with sub sp, sp, #4 and `ldrh r2, [sp, #40]`; the value after v2 += 0x10000 in r0 with its u16 copy in r2,
// not in fp and r1; size 0x1f4 vs 0x208
void UnkStruct_020daf10::func_ov010_020daf10(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, u16 d) {
    func_ov010_020f5e48(a, &mUnk_20, d);
    s32 v1 = b->mUnk_08;
    s32 v2 = b->mUnk_04;
    s32 v3 = (v1 << 10) >> 16;
    s32 v4 = ((v1 - 0x10000) << 10) >> 16;
    func_ov010_020f5d4c(&mUnk_08);
    s32 v5 = (v2 << 10) >> 16;
    v2 += 0x10000;
    s32 v7 = (v2 << 10) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = (u16) v5 | ((u16) v3 << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = (u16) v5 | ((u16) v4 << 16);
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = (u16) v7 | ((u16) v4 << 16);
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = (u16) v7 | ((u16) v3 << 16);
    reg_G3_END_VTXS = 0;
    if (c - 0x20000 > 0) {
        func_ov010_020f5d4c(&mUnk_10);
        s32 v8 = c - 0x20000;
        s32 v9 = (v8 << 8) >> 16;
        v2 += v8;
        v7 = (v2 << 10) >> 16;
        reg_G3_BEGIN_VTXS = 1;
        reg_G3_TEXCOORD = 0;
        reg_G3_VTX_XY = (u16) v7 | ((u16) v3 << 16);
        reg_G3_TEXCOORD = 0x1000000;
        reg_G3_VTX_XY = (u16) v7 | ((u16) v4 << 16);
        reg_G3_TEXCOORD = (u16) v9 | 0x1000000;
        reg_G3_VTX_XY = ((u16) v4 << 16) | (u16) v7;
        reg_G3_TEXCOORD = (u16) v9;
        reg_G3_VTX_XY = ((u16) v3 << 16) | (u16) v7;
        reg_G3_END_VTXS = 0;
    }
    func_ov010_020f5d4c(&mUnk_18);
    s32 v10 = ((v2 + 0x10000) << 10) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = ((u16) v3 << 16) | (u16) v7;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = ((u16) v4 << 16) | (u16) v7;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = ((u16) v4 << 16) | (u16) v10;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = ((u16) v3 << 16) | (u16) v10;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_020daf10::func_ov010_020db118(s32 a) {
    mUnk_30 = a;
    func_ov010_020db15c();
    if ((a & 1) != 0) {
        mUnk_20.mUnk_04 = -0x40000;
    } else {
        mUnk_20.mUnk_04 = 0x40000;
    }
    mUnk_20.mUnk_08 = 0x40000;
    mUnk_20.mUnk_0c = 0x40000;
}

void UnkStruct_020daf10::func_ov010_020db15c() {
    func_ov010_020f5f90(this, &mUnk_08, 0, 0, 0);
    func_ov010_020f5f90(this, &mUnk_10, 0x10000, 1, 1);
    func_ov010_020f5f90(this, &mUnk_18, 0, 2, 2);
}

BOOL UnkStruct_020daf10::func_ov010_020db1b4(u32 a) {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(a)) != 0;
}

Unk02022cb4 *func_ov010_020db1e0(u32 a) {
    return func_02009c64(a, 0);
}

UnkStruct_021257d0::~UnkStruct_021257d0() {}

void func_ov010_020db2f0(UnkStruct_02132378 *a) {
    a->mUnk_3f4.mUnk_34 = 0x1000;
    a->mUnk_3f4.func_ov010_020daee4(0x1000);
    a->mUnk_3f4.mUnk_3a = 2;
}

void func_ov010_020db318(UnkStruct_02132378 *a) {
    if (a->mUnk_3f4.mUnk_34 != 0) {
        a->mUnk_3f4.mUnk_3a = 3;
    } else {
        a->mUnk_3f4.mUnk_3a = 0;
    }
}

void func_ov010_020db338(UnkStruct_02132378 *a) {
    a->mUnk_3f4.mUnk_34 = 0;
    a->mUnk_3f4.mUnk_36 = 0x1000;
    a->mUnk_3f4.mUnk_38 = 0x2000;
    a->mUnk_3f4.mUnk_3a = 1;
}

// non-matching: `rsb r1, r3, #4096` after the orr, not `mov lr, #4096` before the smull and `sub r1, lr, r3` after the
// orr; size 0xd8 vs 0xdc
void func_ov010_020db360(UnkStruct_02132378 *a) {
    u8 v1 = a->mUnk_3f4.mUnk_3a;
    if (v1 == 1) {
        s32 v2 = a->mUnk_3f4.mUnk_36;
        s32 v3 = v2 - ((v2 >> 4) + 0x80);
        if (v3 < 0) {
            v3 = 0;
        }
        s32 v4;
        if (v3 == 0) {
            a->mUnk_3f4.mUnk_3a = 2;
            v4 = 0x1000;
        } else {
            u16 v5 = a->mUnk_3f4.mUnk_38 + 0x1000;
            a->mUnk_3f4.mUnk_38 = v5;
            v4 = 0x1000 - MUL_FIXED12_ROUNDED(v3, data_02080304[((v5 >> 4) << 1) + 1]);
        }
        a->mUnk_3f4.mUnk_36 = v3;
        a->mUnk_3f4.mUnk_34 = v4;
        a->mUnk_3f4.func_ov010_020daee4(v4);
    } else if (v1 == 3) {
        s32 v2 = a->mUnk_3f4.mUnk_34 - 0x1c0;
        if (v2 <= 0x200) {
            v2 = 0;
            a->mUnk_3f4.mUnk_3a = 0;
        }
        a->mUnk_3f4.mUnk_34 = v2;
        a->mUnk_3f4.func_ov010_020daee4(v2);
    }
}

void func_ov010_020db43c(UnkStruct_02132378 *a) {
    a->mUnk_3f4.mUnk_34 = 0;
    a->mUnk_3f4.mUnk_36 = 0x1000;
    a->mUnk_3f4.mUnk_38 = 0;
    a->mUnk_3f4.mUnk_3a = 0;
}

BOOL func_ov010_020db45c(UnkStruct_02132378 *a) {
    if (a->func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    ((UnkStruct_020986e0 *) a)->mUnk_f0 = 0x1000;
    ((UnkStruct_020986e0 *) a)->mUnk_f4 = 0x1000;
    ((UnkStruct_020986e0 *) a)->mUnk_f8 = 0x1000;
    return ((UnkStruct_021256bc *) a)->UnkStruct_021256bc::func_ov010_020dae94();
}

BOOL UnkStruct_021257d0::func_ov010_020db4a8() {
    return mUnk_3f4.func_ov010_020db1b4(0xc70b0596);
}

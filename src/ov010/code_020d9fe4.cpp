#include "ov010/code_020d9fe4.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02125368::~UnkStruct_02125368() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_02125368::func_v3() {
    mUnk_4a0.func_ov000_020ab350();
    return 1;
}

BOOL UnkStruct_02125368::func_v20() {
    BOOL v1;
    s8 v2 = mUnk_557[0];
    if (v2 != 0) {
        mUnk_557[0] = v2 - 1;
    }
    v2 = mUnk_557[1];
    if (v2 != 0) {
        mUnk_557[1] = v2 - 1;
    }
    v1 = 1;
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

s32 UnkStruct_02125368::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x400);
    func_ov010_020da338(func_ov010_020da360);
    func_ov010_020da3c0(this);
    mUnk_5c.y -= 0xc000;
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_53c.x = 0;
    mUnk_53c.y = 0;
    mUnk_53c.z = 0;
    mUnk_52c.x = mUnk_ec.x;
    mUnk_52c.y = mUnk_ec.y;
    mUnk_52c.z = mUnk_ec.z;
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

s32 UnkStruct_02125368::func_v15() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc70d05d6), 0, 0) != 0;
}

void UnkStruct_02125368::func_ov010_020da338(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov010_020da360(NNSG3dRS *a) {
    s32 v2;
    if ((a->mFlag & 0x10) != 0) {
        v2 = a->mCurrentNodeDesc;
    } else {
        v2 = -1;
    }
    NNSG3dJntAnmResult *v1 = a->mJntAnmResult;
    NNSG3dRenderObj *v5 = a->mRenderObj;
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

static inline void func_ov010_020da410_inline(UnkStruct_021284e8 *a, s32 b) {
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v2;
    v1.y = b;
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
        s32 v3 = mUnk_5c.y + (0x1d000 - v2);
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

BOOL UnkStruct_02125368::func_ov010_020da6a0(s16 *a, s16 b, s16 c) {
    s16 v1 = *a;
    if ((s16) (v1 - b) > 0) {
        *a = v1 + c;
        return 0;
    }
    *a = v1 + c;
    s32 v2 = (s32) c * (s16) (*a - b);
    if (v2 >= 0) {
        *a = b;
        return 1;
    }
    return 0;
}

static inline BOOL func_ov010_020da6ec_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_688 != 0;
}

BOOL UnkStruct_02125368::func_ov010_020da6ec() {
    UnkStruct_02039208 v1;
    if (mUnk_555[0] >= 0) {
        UnkStruct_021284e8 *v2 = func_02020608(mUnk_555[0]);
        UnkStruct_02039208 *v8 = &v2->mUnk_5c;
        s32 v5 = v8->x;
        v1.x = v5;
        v1.y = v8->y;
        v1.z = v8->z;
        s32 v4;
        s32 v3 = mUnk_5c.x;
        v4 = mUnk_550;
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
            if (v5 < 0) {
                v5 = -v5;
            }
            v2->func_v55(v3 + MUL_FIXED12_ROUNDED(v5, data_02080304[(((u16) v6 >> 4) << 1) + 1]), v4 + 0x600);
        }
    }
    if (mUnk_555[1] >= 0) {
        UnkStruct_021284e8 *v2 = func_02020608(mUnk_555[1]);
        UnkStruct_02039208 *v8 = &v2->mUnk_5c;
        s32 v5 = v8->x;
        v1.x = v5;
        v1.y = v8->y;
        v1.z = v8->z;
        s32 v4;
        s32 v3 = mUnk_5c.x;
        v4 = mUnk_550;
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
            if (v5 < 0) {
                v5 = -v5;
            }
            v2->func_v55(v3 + MUL_FIXED12_ROUNDED(v5, data_02080304[(((u16) v6 >> 4) << 1) + 1]), v4 + 0x600);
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

UnkStruct_021255a0::~UnkStruct_021255a0() {}

UnkStruct_02125484::~UnkStruct_02125484() {}

s32 UnkStruct_021256bc::func_v0() {
    mUnk_3b4 = 1;
    s32 v2 = 0x40000;
    v2 -= (data_ov010_02129434 & 0x1f) << 12;
    mUnk_5c.z = v2;
    data_ov010_02129434 = ((data_ov010_02129434 & 0x1f) + 1) & 0x1f;
    return 1;
}

BOOL func_ov010_020daecc(void) {
    data_ov010_02129434 = 0;
    return 1;
}

void UnkStruct_020daf10::func_ov010_020daee4(s32 a) {
    if ((mUnk_30 & 1) != 0) {
        mUnk_20.x = -(a << 6);
    } else {
        mUnk_20.x = a << 6;
    }
    a = a << 6;
    mUnk_20.y = a;
    mUnk_20.z = a;
}

static inline void func_ov010_020daf10_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = (u16) s | ((u16) t << 16);
}

static inline void func_ov010_020daf10_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}

static inline void func_ov010_020daf10_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

void UnkStruct_020daf10::func_ov010_020daf10(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, u16 d) {
    a->func_ov010_020f5e48(&mUnk_20, d);
    s32 v1 = b->y;
    s32 v2 = b->x;
    s16 v3 = v1 >> 6;
    s16 v4 = (v1 - 0x10000) >> 6;
    func_ov010_020f5d4c(&mUnk_08);
    s16 v5 = v2 >> 6;
    reg_G3_BEGIN_VTXS = 1;
    func_ov010_020daf10_inline1(0, 0);
    func_ov010_020daf10_inline2(v5, v3, 0);
    func_ov010_020daf10_inline1(0, 0x100);
    func_ov010_020daf10_inline3(v5, v4);
    v2 += 0x10000;
    s16 v7 = v2 >> 6;
    func_ov010_020daf10_inline1(0x100, 0x100);
    func_ov010_020daf10_inline3(v7, v4);
    func_ov010_020daf10_inline1(0x100, 0);
    func_ov010_020daf10_inline3(v7, v3);
    reg_G3_END_VTXS = 0;
    if (c - 0x20000 > 0) {
        func_ov010_020f5d4c(&mUnk_10);
        s32 v8 = c - 0x20000;
        s16 v9 = v8 >> 8;
        v2 += v8;
        s16 v6 = v2 >> 6;
        reg_G3_BEGIN_VTXS = 1;
        func_ov010_020daf10_inline1(0, 0);
        func_ov010_020daf10_inline3(v7, v3);
        func_ov010_020daf10_inline1(0, 0x100);
        func_ov010_020daf10_inline3(v7, v4);
        func_ov010_020daf10_inline1(v9, 0x100);
        func_ov010_020daf10_inline3(v6, v4);
        func_ov010_020daf10_inline1(v9, 0);
        func_ov010_020daf10_inline3(v6, v3);
        reg_G3_END_VTXS = 0;
        v7 = v6;
    }
    func_ov010_020f5d4c(&mUnk_18);
    s16 v10 = (v2 + 0x10000) >> 6;
    reg_G3_BEGIN_VTXS = 1;
    func_ov010_020daf10_inline1(0, 0);
    func_ov010_020daf10_inline3(v7, v3);
    func_ov010_020daf10_inline1(0, 0x100);
    func_ov010_020daf10_inline3(v7, v4);
    func_ov010_020daf10_inline1(0x100, 0x100);
    func_ov010_020daf10_inline3(v10, v4);
    func_ov010_020daf10_inline1(0x100, 0);
    func_ov010_020daf10_inline3(v10, v3);
    reg_G3_END_VTXS = 0;
}

void UnkStruct_020daf10::func_ov010_020db118(s32 a) {
    mUnk_30 = a;
    func_ov010_020db15c();
    if ((a & 1) != 0) {
        mUnk_20.x = -0x40000;
    } else {
        mUnk_20.x = 0x40000;
    }
    mUnk_20.y = 0x40000;
    mUnk_20.z = 0x40000;
}

void UnkStruct_020daf10::func_ov010_020db15c() {
    func_ov010_020f5f90(&mUnk_00, &mUnk_08, 0, 0, 0);
    func_ov010_020f5f90(&mUnk_00, &mUnk_10, 0x10000, 1, 1);
    func_ov010_020f5f90(&mUnk_00, &mUnk_18, 0, 2, 2);
}

BOOL UnkStruct_020daf10::func_ov010_020db1b4(u32 a) {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(a)) != 0;
}

Unk02022cb4 *func_ov010_020db1e0(u32 a) {
    return func_02009c64(a, 0);
}

void UnkStruct_02132378::func_ov010_020db2f0() {
    mUnk_428 = 0x1000;
    mUnk_3f4.func_ov010_020daee4(0x1000);
    mUnk_42e = 2;
}

void UnkStruct_02132378::func_ov010_020db318() {
    if (mUnk_428 != 0) {
        mUnk_42e = 3;
    } else {
        mUnk_42e = 0;
    }
}

void UnkStruct_02132378::func_ov010_020db338() {
    mUnk_428 = 0;
    mUnk_42a = 0x1000;
    mUnk_42c = 0x2000;
    mUnk_42e = 1;
}

void UnkStruct_02132378::func_ov010_020db360() {
    u8 v1 = mUnk_42e;
    if (v1 == 1) {
        s32 v2 = mUnk_42a;
        s32 v3 = v2 - ((v2 >> 4) + 0x80);
        if (v3 < 0) {
            v3 = 0;
        }
        s32 v4;
        if (v3 == 0) {
            mUnk_42e = 2;
            v4 = 0x1000;
        } else {
            u16 v5 = mUnk_42c + 0x1000;
            mUnk_42c = v5;
            v4 = 0x1000;
            v4 -= (s32) ((s64) v3 * data_02080304[(v5 >> 4 << 1) + 1] + 0x800 >> 12);
        }
        mUnk_42a = v3;
        mUnk_428 = v4;
        mUnk_3f4.func_ov010_020daee4(v4);
    } else if (v1 == 3) {
        s32 v2 = mUnk_428 - 0x1c0;
        if (v2 <= 0x200) {
            v2 = 0;
            mUnk_42e = 0;
        }
        mUnk_428 = v2;
        mUnk_3f4.func_ov010_020daee4(v2);
    }
}

void UnkStruct_02132378::func_ov010_020db43c() {
    mUnk_428 = 0;
    mUnk_42a = 0x1000;
    mUnk_42c = 0;
    mUnk_42e = 0;
}

s32 UnkStruct_021257d0::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    return UnkStruct_021256bc::func_v0();
}

s32 UnkStruct_021257d0::func_v15() {
    return mUnk_3f4.func_ov010_020db1b4(0xc70b0596);
}

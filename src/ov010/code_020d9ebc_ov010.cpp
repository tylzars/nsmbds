#include "ov010/code_020d8b40.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020d8628.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d84ec.h"
#include "ov010/code_020d775c.h"
#include "ov010/code_020d9fe4.h"
#include "autoload_3/data_0208af3c.h"

static inline void func_ov010_020da410_inline(UnkStruct_021284e8 *a, s32 b) {
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v2;
    v1.y = b;
    a->mUnk_5c = v1;
}

static inline BOOL func_ov010_020da6ec_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_688 != 0;
}

static inline BOOL func_ov010_020da9d0_inline(s32 a, s32 b) {
    return a == b;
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

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_02125368::~UnkStruct_02125368() {}

Unk02125368Fn data_ov010_0212942c = &UnkStruct_02125368::func_ov010_020da3c8;

UnkStruct_02125368 *func_ov010_020daaec(void);
UnkStruct_021255a0 *func_ov010_020daa78(void);
UnkStruct_02125484 *func_ov010_020daa04(void);
BOOL func_ov010_020da9a8(void);

Unk02125348 data_ov010_02125348 = {&func_ov010_020daaec, 0x5b00fe, &func_ov010_020da9a8};
Unk0212533c data_ov010_0212533c = {&func_ov010_020daa78, 0x5c00ff, 0};
Unk02125354 data_ov010_02125354 = {&func_ov010_020daa04, 0x5d0100, 0};

UnkStruct_02125368 *func_ov010_020daaec(void) {
    return new UnkStruct_02125368();
}

UnkStruct_021255a0 *func_ov010_020daa78(void) {
    return new UnkStruct_021255a0();
}

UnkStruct_02125484 *func_ov010_020daa04(void) {
    return new UnkStruct_02125484();
}

void func_ov010_020da9d0(UnkStruct_02125368 *a, UnkStruct_020986e0 *b) {
    if (func_ov010_020da9d0_inline(b->mUnk_11c, 1)) {
        s8 v1 = b->mUnk_11e;
        a->mUnk_557[v1] = 8;
        a->mUnk_555[v1] = v1;
    }
}

void func_ov010_020da9cc(void *a) {}

BOOL func_ov010_020da9a8(void) {
    func_02009c64(0xc70d05d6, 0);
    return 1;
}

BOOL UnkStruct_02125368::SetCurrentFunc(Unk02125368Fn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void UnkStruct_02125368::func_ov010_020da8d4() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov010_0212942c);
    }
    (this->*(*mCurrentFuncEntry))();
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
    mUnk_4a0.func_ov000_020ab7b8(this, &mUnk_50c, 0, 0, &mUnk_52c);
}

BOOL UnkStruct_02125368::func_ov010_020da3c8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        func_ov010_020da6ec();
        func_ov010_020da554();
        func_ov010_020da410();
    }
    return 1;
}

void UnkStruct_02125368::func_ov010_020da3c0(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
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

void UnkStruct_02125368::func_ov010_020da338(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

s32 UnkStruct_02125368::func_v15() {
    return mUnk_3f4.func_02019948(func_02009cb4(0xc70d05d6), 0, 0) != 0;
}

s32 UnkStruct_02125368::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x400);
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
    mUnk_50c.mUnk_10 = func_ov010_020da9d0;
    mUnk_50c.mUnk_14 = func_ov010_020da9cc;
    mUnk_50c.mUnk_18 = 0;
    mUnk_4a0.func_ov000_020ab7b8(this, &mUnk_50c, 0, 0, &mUnk_52c);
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
    SetCurrentFunc(&data_ov010_0212942c);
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
    this->func_ov000_0209adb0(0);
    return 1;
}

s32 UnkStruct_02125368::func_v3() {
    mUnk_4a0.func_ov000_020ab350();
    return 1;
}

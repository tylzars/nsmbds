#include "ov088/code_02180c78_ov088.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"
#include "ov088/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020f51f0.h"
#include "main/code_02005eb0.h"
#include "main/code_0201da28.h"
#include "ov012/code_02130e10.h"
#include "ov000/code_020adc74.h"
#include "main/code_0200aed8.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const s16 data_ov088_02181d40[2][4] = {{0x1000, 0x1800, 0x2000, 0x3000}, {-0x1000, -0x1800, -0x2000, -0x3000}};
const s16 data_ov088_02181d30[2][4] = {{-0x800, -0xc00, -0x1000, -0x1800}, {0x800, 0xc00, 0x1000, 0x1800}};

static inline BOOL func_ov088_02181864_inline1(UnkStruct_020986e0 *a) {
    if (a->mUnk_11c == 2) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov088_02181864_inline2(UnkStruct_020986e0 *a) {
    if (a->mUnk_11c == 1) {
        return TRUE;
    }
    return FALSE;
}

UnkStruct_0201325c *func_ov088_02181be4(void) {
    return new UnkStruct_0218258c();
}

BOOL func_ov088_02181bbc(void) {
    func_02009c64(0x5fd, 0);
    func_ov088_02180d14();
    return TRUE;
}

s32 UnkStruct_0218258c::func_v15() {
    if (mUnk_3f4.func_02019948(func_02009cb4(0x5fd), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.mUnk_00.func_ov088_02180ce4();
}

BOOL UnkStruct_0218258c::SetCurrentFunc(Unk0218258cFnA newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

static inline void func_ov088_02180d2c_inline1(u32 t, u16 x, u16 y) {
    reg_G3_TEXCOORD = t;
    reg_G3_VTX_XY = x | (y << 16);
}

static inline void func_ov088_02180d2c_inline2(u32 t, u16 x, u16 y, u16 z) {
    reg_G3_TEXCOORD = t;
    reg_G3_VTX_16 = x | (y << 16);
    reg_G3_VTX_16 = z;
}

void UnkStruct_0218258c::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void UnkStruct_0218258c::func_ov088_02181a40(u32 a) {
    if (a < 2) {
        mUnk_678[a] = 1;
    }
}

void UnkStruct_0218258c::func_ov088_02181a00(UnkStruct_020986e0 *b) {
    if (func_ov088_02181864_inline2(b)) {
        mUnk_689 = 1;
        func_ov088_02181a40(b->mUnk_11e);
    }
}

void func_ov088_0218199c(UnkStruct_0218258c *a, UnkStruct_020986e0 *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    if (func_ov088_02181864_inline1(b)) {
        b->mUnk_2bf = b->mUnk_2bf | 4;
        return;
    }
    if (a->mUnk_7c.y > 0) {
        if (func_ov088_02181864_inline2(b)) {
            ((UnkStruct_021284e8 *) b)->mUnk_9c4 = ((UnkStruct_021284e8 *) b)->mUnk_9c4 | 1;
        }
    }
}

void func_ov088_02181938(UnkStruct_0218258c *a, UnkStruct_020986e0 *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    if (func_ov088_02181864_inline1(b)) {
        b->mUnk_2bf = b->mUnk_2bf | 8;
        return;
    }
    if (a->mUnk_7c.y < 0) {
        if (func_ov088_02181864_inline2(b)) {
            ((UnkStruct_021284e8 *) b)->mUnk_9c4 = ((UnkStruct_021284e8 *) b)->mUnk_9c4 | 2;
        }
    }
}

void UnkStruct_0218258c::func_ov088_02181864(UnkStruct_020986e0 *b, Unk020abcfc *c) {
    if (func_ov088_02181864_inline1(b)) {
        s32 v3 = c->mUnk_3c.mUnk_04;
        v3 += c->mUnk_48.mUnk_04;
        s32 v1 = mUnk_5c.x;
        v1 += v3 >> 1;
        if (b->mUnk_5c.x < v1) {
            b->mUnk_2bf = b->mUnk_2bf | 2;
        } else {
            b->mUnk_2bf = b->mUnk_2bf | 1;
        }
        return;
    }
    func_ov088_02181a00(b);
    if (func_ov088_02181864_inline2(b)) {
        s32 v4 = c->mUnk_3c.mUnk_04;
        v4 += c->mUnk_48.mUnk_04;
        s32 v2 = mUnk_5c.x;
        v2 += v4 >> 1;
        if (b->mUnk_5c.x < v2) {
            if (mUnk_7c.x < 0) {
                ((UnkStruct_021284e8 *) b)->mUnk_9c4 = ((UnkStruct_021284e8 *) b)->mUnk_9c4 | 4;
            }
        } else {
            if (mUnk_7c.x > 0) {
                ((UnkStruct_021284e8 *) b)->mUnk_9c4 = ((UnkStruct_021284e8 *) b)->mUnk_9c4 | 8;
            }
        }
    }
}

void func_ov088_02181834(UnkStruct_0218258c *a, UnkStruct_020986e0 *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    a->func_ov088_02181864(b, &a->mUnk_4b0);
}

void func_ov088_021817fc(UnkStruct_0218258c *a, UnkStruct_020986e0 *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    a->func_ov088_02181864(b, &a->mUnk_51c);
}

void func_ov088_021817c4(UnkStruct_0218258c *a, UnkStruct_020986e0 *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    a->func_ov088_02181864(b, &a->mUnk_588);
}

void UnkStruct_0218258c::func_ov088_02181770() {
    s32 v1 = mUnk_5c.x - mUnk_668.x;
    u8 *v2 = mUnk_678;
    for (s32 v3 = 0; v3 < 2; v3++) {
        if (*v2++ != 0) {
            UnkStruct_021284e8 *v4 = func_02020608(v3);
            if (v4 != 0) {
                v4->mUnk_5c.x = v4->mUnk_5c.x + v1;
            }
        }
    }
}

static inline void func_0218258c_v0_inline(void *q) {
    u8 *p = (u8 *) q;
    *p++ = 0;
    *p++ = 0;
}

BOOL UnkStruct_0218258c::func_ov088_02181710(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_689 = 0;
    } else if (v1 != -1) {
        if (mUnk_689 != 0) {
            SetCurrentFunc(&UnkStruct_0218258c::func_ov088_02181628, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218258c::func_ov088_02181628(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        mUnk_5f4.AdvanceUnlessStopped();
        {
            UnkStruct_020030d8 v2 = mUnk_5f4.GetPos();
            mUnk_5c.x = v2.mUnk_04;
            mUnk_5c.y = v2.mUnk_08;
        }
        s16 v3 = mUnk_684;
        if ((mUnk_5f4.mBlockedFlags & 1) != 0) {
            mUnk_5f4.mBlockedFlags &= ~1;
            mUnk_5f4.mStopped = 1;
            v3 = -v3;
            mUnk_684 = v3;
            mTimer = 8;
        }
        if (mTimer == 0) {
            mUnk_686 = mUnk_686 + v3;
        } else {
            mTimer = mTimer - 1;
            if (mTimer == 0) {
                mUnk_5f4.mStopped = 0;
            }
        }
    }
    return TRUE;
}

Unk0204c9a4W data_ov088_02182578 = {{func_ov088_02181be4, 0xd1, 0x113}, func_ov088_02181bbc};

s32 UnkStruct_0218258c::func_v0() {
    u32 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    u32 v6;
    s32 v8;
    s32 v7;
    u32 v1;
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    func_0218258c_v0_inline(mUnk_678);
    v1 = mUnk_08;
    v2 = v1 & 3;
    v3 = (v1 & 0x3000) >> 12;
    func_ov088_021810a8(func_ov088_021810d0);
    func_ov088_02181140(this);
    mUnk_484.func_ov088_02180c9c(v2 + 4, v3 + 3);
    v4 = (v2 + 4) << 15;
    v6 = (v1 & 0x10000) >> 16;
    v5 = (v1 & 0x3000000) >> 24;
    mUnk_684 = data_ov088_02181d30[v6][v5];
    mUnk_686 = 0;
    mTimer = 0;
    mUnk_4b0.func_ov000_020ab81c(this, -v4, -0x8000, v4, -0x17000, (void *) func_ov088_0218199c,
                                 (Unk020abcfcFn) func_ov088_02181938, (Unk020abcfcFn) func_ov088_02181834, 0, 0, 0);
    mUnk_4b0.func_ov000_020ab3b4();
    v7 = -(v3 + 3) << 16;
    v8 = v4 - 0x10000;
    mUnk_51c.func_ov000_020ab81c(this, -v4, -0x17000, -v8, v7 - 0x18000, 0, (Unk020abcfcFn) func_ov088_02181938,
                                 (Unk020abcfcFn) func_ov088_021817fc, 0, 0, 0);
    mUnk_51c.mUnk_6a = 0x20;
    mUnk_51c.func_ov000_020ab3b4();
    mUnk_588.func_ov000_020ab81c(this, v8, -0x17000, v4, v7 - 0x18000, 0, (Unk020abcfcFn) func_ov088_02181938,
                                 (Unk020abcfcFn) func_ov088_021817c4, 0, 0, 0);
    mUnk_588.mUnk_6a = 0x20;
    mUnk_588.func_ov000_020ab3b4();
    {
        UnkStruct_020030d8 v9(mUnk_5c.x, mUnk_5c.y);
        mUnk_5f4.InitAtPosWithSpeed(&v9, data_ov088_02181d40[v6][v5], 0);
    }
    mUnk_5f4.StartOnLeftTileOrFall();
    mUnk_668.x = mUnk_5c.x;
    mUnk_668.y = mUnk_5c.y;
    mUnk_668.z = mUnk_5c.z;
    mCurrentFunc = 0;
    if (((v1 & 0x100000) >> 20) != 0) {
        SetCurrentFunc(&UnkStruct_0218258c::func_ov088_02181710, 0);
    } else {
        SetCurrentFunc(&UnkStruct_0218258c::func_ov088_02181628, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0218258c::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    func_ov088_02181770();
    mUnk_4b0.func_ov000_020ab2cc();
    mUnk_51c.func_ov000_020ab2cc();
    mUnk_588.func_ov000_020ab2cc();
    u8 *p = mUnk_678;
    p[0] = 0;
    p[1] = 0;
    mUnk_668.x = mUnk_5c.x;
    mUnk_668.y = mUnk_5c.y;
    mUnk_668.z = mUnk_5c.z;
    return TRUE;
}

s32 UnkStruct_0218258c::func_v9() {
    {
        UnkStruct_02039208 v1 = mUnk_5c;
        v1.x = v1.x & -0x1000;
        v1.y = v1.y & -0x1000;
        v1.z = v1.z + 0x400;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    }
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3(&mScale);
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    {
        UnkStruct_02039208 v2 = mUnk_5c;
        v2.x = v2.x & -0x1000;
        v2.y = v2.y & -0x1000;
        mUnk_484.func_ov088_02180c78(&v2);
    }
    return TRUE;
}

s32 UnkStruct_0218258c::func_v3() {
    mUnk_4b0.func_ov000_020ab350();
    mUnk_51c.func_ov000_020ab350();
    mUnk_588.func_ov000_020ab350();
    return TRUE;
}

void UnkStruct_0218258c::func_ov088_02181140(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

void func_ov088_021810d0(NNSG3dRS *a) {
    UnkStruct_0218258c *v1 = (UnkStruct_0218258c *) a->mRenderObj->mPtrUser;
    if (a->mC[1] == 2) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        func_020446b4(&data_0208b6e8, v1->mUnk_686);
        func_02044888(&data_0208b6e8, 0);
        func_020448b4(&data_0208b6e8, 0);
        func_0200b26c(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
    }
}

void UnkStruct_0218258c::func_ov088_021810a8(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void Unk0218258cA::func_ov088_02180ea0(s32 a, s32 b) {
    u16 v1 = (a << 24) >> 16;
    mUnk_10 = v1 | 0x1000000;
    u16 v2 = (b << 24) >> 16;
    mUnk_14 = v1;
    mUnk_18 = v2 << 16;
    mUnk_1c = (v2 << 16) | 0x100;
}

void Unk0218258cA::func_ov088_02180e6c(s32 a, s32 b) {
    s32 v1 = a << 9;
    s32 v2 = -v1;
    mUnk_22 = v1;
    s32 v3 = v2 + 0x400;
    mUnk_20 = v2;
    u32 v4 = b << 10;
    s32 v5 = -v4;
    mUnk_24 = v3;
    mUnk_28 = -v3;
    v5 = v5 - 0x600;
    mUnk_26 = v5;
}

void Unk0218258cA::func_ov088_02180d2c() {
    SetTexImageParamAndPlttBase(&mUnk_08);
    reg_G3_BEGIN_VTXS = 1;
    func_ov088_02180d2c_inline2(0, mUnk_20, 0xfe00, 0);
    func_ov088_02180d2c_inline1(0x1000000, mUnk_20, 0xfa00);
    func_ov088_02180d2c_inline1(mUnk_10, mUnk_22, 0xfa00);
    func_ov088_02180d2c_inline1(mUnk_14, mUnk_22, 0xfe00);
    func_ov088_02180d2c_inline1(0, mUnk_20, 0xfa00);
    func_ov088_02180d2c_inline1(mUnk_18, mUnk_20, mUnk_26);
    func_ov088_02180d2c_inline1(mUnk_1c, mUnk_24, mUnk_26);
    func_ov088_02180d2c_inline1(0x100, mUnk_24, 0xfa00);
    func_ov088_02180d2c_inline1(0, mUnk_28, 0xfa00);
    func_ov088_02180d2c_inline1(mUnk_18, mUnk_28, mUnk_26);
    func_ov088_02180d2c_inline1(mUnk_1c, mUnk_22, mUnk_26);
    func_ov088_02180d2c_inline1(0x100, mUnk_22, 0xfa00);
    reg_G3_END_VTXS = 0;
}

void func_ov088_02180d14(void) {
    func_02009c64(0x5aa, 0);
}

BOOL UnkStruct_02018b68::func_ov088_02180ce4() {
    return func_02018bc8(func_02009cb4(0x5aa)) != 0;
}

void Unk0218258cA::func_ov088_02180c9c(s32 a, s32 b) {
    func_ov088_02180ea0(a, b);
    func_ov088_02180e6c(a, b);
    WriteTexParams(&mUnk_00, &mUnk_08, 0x30000, 0, 0);
}

void Unk0218258cA::func_ov088_02180c78(UnkStruct_02039208 *a) {
    a->SetTranslateScaleAndAttr(&gDrawScale);
    func_ov088_02180d2c();
}

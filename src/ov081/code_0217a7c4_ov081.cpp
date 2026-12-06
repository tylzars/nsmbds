#include "ov081/code_0217a7c4_ov081.h"
#include "main/code_020119e8.h"
#include "ov081/code_021799c0_ov081.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020e39dc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_0202509c.h"
#include "main/code_02018fb8.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_01ffbcac.h"
#include "code_01ffef50.h"
#include "ov081/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020204d0.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline Unk0217b8a4Fn func_ov081_0217afcc_inline6() {
    return &UnkStruct_0217b8a4::func_ov081_0217afcc;
}

static inline Unk0217b8a4Fn func_ov081_0217afcc_inline5() {
    return &UnkStruct_0217b8a4::func_ov081_0217afcc;
}

static inline Unk0217b8a4Fn func_ov081_0217b24c_inline2() {
    return &UnkStruct_0217b8a4::func_ov081_0217b24c;
}

static inline Unk0217b8a4Fn func_ov081_0217afcc_inline2() {
    return &UnkStruct_0217b8a4::func_ov081_0217afcc;
}

static inline Unk0217b8a4Fn func_ov081_0217b11c_inline() {
    return &UnkStruct_0217b8a4::func_ov081_0217b11c;
}

static inline Unk0217b8a4Fn func_ov081_0217afcc_inline4() {
    return &UnkStruct_0217b8a4::func_ov081_0217afcc;
}

static inline Unk0217b8a4Fn func_ov081_0217afcc_inline3() {
    return &UnkStruct_0217b8a4::func_ov081_0217afcc;
}

static inline Unk0217b8a4Fn func_ov081_0217afcc_inline() {
    return &UnkStruct_0217b8a4::func_ov081_0217afcc;
}

static inline Unk0217b8a4Fn func_ov081_0217b24c_inline() {
    return &UnkStruct_0217b8a4::func_ov081_0217b24c;
}

static inline Unk0217b8a4Fn func_ov081_0217afcc_inline7() {
    return &UnkStruct_0217b8a4::func_ov081_0217afcc;
}

UnkStruct_0201325c *func_ov081_0217b5e0(void) {
    return new UnkStruct_0217b8a4;
}

UnkStruct_0201325c *func_ov081_0217b588(void) {
    return new UnkStruct_0217b8a4;
}

BOOL func_ov081_0217b554(void) {
    func_02009c64(0x5b2, 0);
    func_02009c64(0x5b1, 0);
    return TRUE;
}

s32 UnkStruct_0217b8a4::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = func_02009cb4(0x5b2);
    void *v2 = func_02009cb4(0x5b1);
    return mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) != 0;
}

BOOL UnkStruct_0217b8a4::SetCurrentFunc(Unk0217b8a4Fn newFunc, s32 b) {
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

void UnkStruct_0217b8a4::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0217b8a4::func_ov081_0217b24c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_cc.y = 0;
        }
        s32 v2;
        s32 v3;
        UnkStruct_021284e8 *v4 = data_ov000_020ca858(mUnk_570.x >> 12, mUnk_570.y >> 12, &v2, &v3);
        mUnk_2bd = (v2 & 0x80000000) >> 31;
        s16 v5 = mUnk_9c.mUnk_06;
        if (v5 != data_ov081_0217b670[mUnk_2bd]) {
            mUnk_9c.mUnk_06 = v5 + data_ov081_0217b66c[mUnk_2bd];
        }
        if (mUnk_3f4.mUnk_90.mUnk_04 == 0x3a000) {
            UnkStruct_02039208 v6;
            u8 v7 = mUnk_2bd | (((v3 - (v4->mUnk_8c.y >> 12)) & 0x80000000) >> 30);
            v6.x = 0x1e99;
            v6.y = 0x1e99;
            v6.z = 0x1e99;
            mUnk_570.AddDiagonalProjectile(v7, &v6);
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(func_ov081_0217b11c_inline(), 0);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217b8a4::func_ov081_0217b11c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        s16 v2 = mUnk_9c.mUnk_06;
        if (v2 != data_ov081_0217b670[mUnk_2bd]) {
            mUnk_9c.mUnk_06 = v2 + data_ov081_0217b66c[mUnk_2bd];
        }
        s16 v3 = mUnk_9c.mUnk_06;
        if (v3 != 0) {
            mUnk_9c.mUnk_06 = v3 - data_ov081_0217b66c[mUnk_2bd];
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(func_ov081_0217b24c_inline2(), 0);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217b8a4::func_ov081_0217afcc(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_120.func_ov000_020a4658();
        mUnk_4a4.func_ov000_020a4658();
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_3e4 = 1;
        if (mUnk_592 != 0) {
            if (mUnk_0c == 102) {
                mUnk_591 = 8;
            } else {
                mUnk_591 = 1;
            }
        } else {
            mUnk_591 = 0;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_cc.y = 0;
        }
        if (((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) >= 0x3b) {
            s32 v2 = mScale.x - 0x80;
            if (v2 < 1) {
                v2 = 1;
                if (mUnk_591 != 0) {
                    mUnk_591 = mUnk_591 - 1;
                    func_ov081_02179b68(mUnk_591);
                } else {
                    func_ov000_02099884(mUnk_3e4);
                }
            }
            mScale.x = v2;
            mScale.y = v2;
            mScale.z = v2;
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

s32 UnkStruct_0217b8a4::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_554.mUnk_00 = data_ov081_0217b698.mUnk_00;
    mUnk_554.mUnk_04 = data_ov081_0217b698.mUnk_04;
    mUnk_554.mUnk_08 = data_ov081_0217b698.mUnk_08;
    mUnk_554.mUnk_0c = data_ov081_0217b698.mUnk_0c;
    mUnk_554.mUnk_10 = data_ov081_0217b698.mUnk_10;
    mUnk_554.mUnk_11 = data_ov081_0217b698.mUnk_11;
    mUnk_554.mUnk_12 = data_ov081_0217b698.mUnk_12;
    mUnk_554.mUnk_14 = data_ov081_0217b698.mUnk_14;
    mUnk_554.mUnk_16 = data_ov081_0217b698.mUnk_16;
    mUnk_554.mUnk_18 = data_ov081_0217b698.mUnk_18;
    mUnk_120.func_ov000_020a47a0(this, &mUnk_554, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_4a4.func_ov000_020a47a0(this, &mUnk_554, 0);
    mUnk_4a4.func_ov000_020a46bc();
    if (mUnk_0c == 102) {
        mScale.x = 0x2400;
        mScale.y = 0x2400;
        mScale.z = 0x2400;
        mUnk_120.mUnk_14.mUnk_08 = 0xd000;
        mUnk_120.mUnk_14.mUnk_0c = 0xd000;
        mUnk_4a4.mUnk_14.mUnk_00 = 0;
        mUnk_4a4.mUnk_14.mUnk_04 = 0x14000;
        mUnk_4a4.mUnk_14.mUnk_08 = 0x6000;
        mUnk_4a4.mUnk_14.mUnk_0c = 0x14000;
    } else {
        mScale.x = 0x1200;
        mScale.y = 0x1200;
        mScale.z = 0x1200;
        mUnk_120.mUnk_14.mUnk_08 = 0x8000;
        mUnk_120.mUnk_14.mUnk_0c = 0x8000;
    }
    mUnk_1d0.func_ov000_020ab010(this, &data_ov081_0217b68c, 0, 0, 0);
    SetCurrentFunc(func_ov081_0217b24c_inline(), 0);
    mUnk_3b4 = mUnk_3b4 & ~6;
    mUnk_592 = 0;
    mUnk_594 = 0;
    return TRUE;
}

BOOL UnkStruct_0217b8a4::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    s32 v1 = mUnk_580.x - mUnk_5c.x;
    s32 v2 = mUnk_580.y - mUnk_5c.y;
    mUnk_120.mUnk_14.mUnk_00 = v1;
    mUnk_120.mUnk_14.mUnk_04 = v2;
    func_ov000_0209adb0(0);
    mUnk_4a4.func_ov000_020a4714();
    return TRUE;
}

void UnkStruct_0217b8a4::func_ov081_0217ad84() {
    MtxFx43 v1;
    mUnk_3f4.func_0201972c(6, &v1);
    Vec3 v2 = data_ov081_0217b674;
    MTX_MultVec43(&v2, &v1, &mUnk_570);
}

void UnkStruct_0217b8a4::func_ov081_0217ad34() {
    MtxFx43 v1;
    mUnk_3f4.func_0201972c(6, &v1);
    Vec3 v2 = data_ov081_0217b680;
    MTX_MultVec43(&v2, &v1, &mUnk_580);
}

s32 UnkStruct_0217b8a4::DrawObject() {
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_593 != 0) {
        mUnk_3f4.mUnk_04.mFlag = mUnk_3f4.mUnk_04.mFlag | 4;
    } else {
        mUnk_3f4.mUnk_04.mFlag = mUnk_3f4.mUnk_04.mFlag & ~4;
    }
    if (mUnk_2cc != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_3f4.mUnk_58, 1);
        mUnk_3f4.DrawWithScale(&mUnk_35c);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_3f4.mUnk_58, 0);
    } else {
        mUnk_3f4.DrawWithScale(&mUnk_35c);
    }
    func_ov081_0217ad84();
    func_ov081_0217ad34();
    return TRUE;
}

void UnkStruct_0217b8a4::NotifyEndRequested() {}

s32 UnkStruct_0217b8a4::Release() {
    mUnk_4a4.func_ov000_020a4658();
    return TRUE;
}

void UnkStruct_0217b8a4::ReactToProjectile() {
    mUnk_592 = 1;
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    if (mUnk_0c == 101) {
        func_02012398(0x7b, &mUnk_5c);
        SetCurrentFunc(func_ov081_0217afcc_inline7(), 0);
        return;
    }
    mUnk_594 = mUnk_594 + 1;
    mUnk_2cc = 0x10;
    if (mUnk_594 < 3) {
        func_02012398(0x125, &mUnk_5c);
        func_02012398(0x7a, &mUnk_5c);
        return;
    }
    func_02012398(0x7b, &mUnk_5c);
    SetCurrentFunc(func_ov081_0217afcc_inline4(), 0);
}

void UnkStruct_0217b8a4::func_v48() {
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x7b, &mUnk_5c);
    SetCurrentFunc(func_ov081_0217afcc_inline3(), 0);
}

void UnkStruct_0217b8a4::ReactToEnemyContact() {
    SetCurrentFunc(func_ov081_0217afcc_inline2(), 0);
    func_02012398(0x7b, &mUnk_5c);
}

void UnkStruct_0217b8a4::ReactToPlayerAttack() {
    UnkStruct_021284e8 *v1 = func_02020608(mUnk_11e);
    if (v1->mUnk_7b9 < 10) {
        v1->mUnk_7b9 = v1->mUnk_7b9 + 1;
    }
    if (v1->mUnk_7b9 > 8) {
        v1->mUnk_7b9 = 8;
    }
    func_ov000_0209ab90(v1->mUnk_7b9, 0, 0x18000, mUnk_11e);
    func_02012398(0x7b, &mUnk_5c);
    SetCurrentFunc(func_ov081_0217afcc_inline5(), 0);
}

void UnkStruct_0217b8a4::func_v47() {
    ReactToPowerThreeContact();
}

void UnkStruct_0217b8a4::ReactToPowerThreeContact() {
    func_02020608(mUnk_11e);
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_020200d4(mUnk_11e, 10);
    func_02012398(0x178, &mUnk_5c);
    func_02012398(0x7b, &mUnk_5c);
    SetCurrentFunc(func_ov081_0217afcc_inline(), 0);
}

void UnkStruct_0217b8a4::ReactToPlayerSlide() {
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x7b, &mUnk_5c);
    SetCurrentFunc(func_ov081_0217afcc_inline6(), 0);
}

BOOL UnkStruct_0217b8a4::IsOutsideView() {
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = mUnk_378.mUnk_04 << 11;
    v1.mUnk_0c = mUnk_378.mUnk_08 << 11;
    mUnk_593 = 0;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, data_02085a7c) != 0) {
        mUnk_593 = 1;
    }
    return FALSE;
}

s32 UnkStruct_0217b8a4::ReactToHazard() {}

Unk0204c9a4W data_ov081_0217b884 = {{func_ov081_0217b5e0, 0x65, 0xe5}, func_ov081_0217b554};

Unk0204c9a4W data_ov081_0217b890 = {{func_ov081_0217b588, 0x66, 0xe6}, func_ov081_0217b554};
const s16 data_ov081_0217b66c[2] = {0x200, -0x200};
const s16 data_ov081_0217b670[2] = {0x2000, -0x2000};
const Vec3 data_ov081_0217b680 = {0, 0x7000, 0};
const Unk0216c014 data_ov081_0217b68c = {0, 0, 0};
const Vec3 data_ov081_0217b674 = {0, 0xc000, -0x4000};
const Unk020a47a0 data_ov081_0217b698 = {0, 0x8000, 0x4000, 0x8000, 5, 0, 0x83, 0xfffe, 0, func_ov000_02098c78};

#include "ov010/code_02120eb8.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_02085b10.h"

Unk0204c9a4W data_ov010_021291bc = {{(UnkStruct_0201325c * (*) (void) ) func_ov010_021213e0, 0x10b, 0x110},
                                    func_ov010_02121388};

static inline BOOL func_ov010_021213a0_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

UnkStruct_021291d0 *func_ov010_021213e0(void) {
    return new UnkStruct_021291d0();
}

void func_ov010_021213a0(UnkStruct_021291d0 *a, UnkStruct_020986e0 *b) {
    if (b == 0) {
        return;
    }
    if (func_ov010_021213a0_inline(b) == 0) {
        return;
    }
    if (b->mUnk_11e == a->mUnk_11e) {
        a->mUnk_388 = 1;
    }
}

BOOL func_ov010_02121388(void) {
    LoadPartQuadBarFiles();
    return 1;
}

UnkStruct_021291d0::UnkStruct_021291d0() {
    Unk021291d0Fn v1 = 0;
    mCurrentFunc = v1;
    mPrevFunc = v1;
}

UnkStruct_021291d0::~UnkStruct_021291d0() {}

s32 UnkStruct_021291d0::func_v15() {
    return TryFillPartQuadBarTexParams(mUnk_18c.mTexParams);
}

s32 UnkStruct_021291d0::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_390 = 0;
    mUnk_388 = 0;
    mUnk_120.func_ov000_020ab81c((UnkStruct_020986e0 *) this, -0x10000, mUnk_390, 0xf000, 0, func_ov010_021213a0, 0, 0,
                                 0, 0, 0);
    mUnk_120.func_ov000_020ab3b4();
    mUnk_18c.SetupLengthAndParts(mUnk_390, 0, 0, 0, 1, 0);
    SetCurrentFunc(&UnkStruct_021291d0::func_ov010_02120eb8, 0);
    return 1;
}

s32 UnkStruct_021291d0::func_v9() {
    if (mUnk_390 != 0) {
        UnkStruct_02039208 v1(mUnk_5c.x, mUnk_5c.y + (mUnk_390 >> 1), mUnk_5c.z);
        UnkStruct_020391f8 v2(mUnk_9c);
        func_ov000_020a04c0(&v1, &v2, 1);
        NNS_G3dGeFlushBuffer();
        G3_LoadMtx43(&data_02085b20);
        DrawAtSnappedPos(&mUnk_18c, &v1, 0);
    }
    return 1;
}

s32 UnkStruct_021291d0::func_v6() {
    AdvanceCurrentFuncOrDefault(0);
    mUnk_120.func_ov000_020ab2cc();
    mUnk_388 = 0;
    return 1;
}

BOOL UnkStruct_021291d0::SetCurrentFunc(Unk021291d0Fn a, s32 b) {
    if (mCurrentFunc != a) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = a;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return 1;
}

BOOL UnkStruct_021291d0::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&UnkStruct_021291d0::func_ov010_02120f64, 0);
    }
    return (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_021291d0::func_ov010_02120f64(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (func_020200b4(mUnk_11e) == 3) {
            SetCurrentFunc(&UnkStruct_021291d0::func_ov010_02120e40, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_021291d0::func_ov010_02120eb8(s32 a) {
    s8 v1 = mCurrentFuncStep;
    switch (v1) {
        case -1:
            break;
        case 0:
            mCurrentFuncStep = v1 + 1;
            break;
        default:
            if (v1 == 1) {
                mCurrentFuncStep = v1 + 1;
                func_02012398(0x4f, &mUnk_5c);
            }
            mUnk_390 = mUnk_390 + 0x1000;
            if (mUnk_390 > 0x30000) {
                mUnk_390 = 0x30000;
                SetCurrentFunc(&UnkStruct_021291d0::func_ov010_02120f64, 0);
                func_020200c4(mUnk_11e, 2);
            }
            mUnk_120.mUnk_3c.mUnk_08 = mUnk_390;
            mUnk_18c.mLength = mUnk_390;
            break;
    }
    return 1;
}

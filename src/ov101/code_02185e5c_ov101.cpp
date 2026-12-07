#include "ov101/code_02185e5c_ov101.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "ov101/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_2/code_0204c568.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const s16 data_ov101_02187348[4] = {0, -0x8000, 0x4000, -0x4000};
const Unk020a47a0 data_ov101_021873bc[4] = {{0x38000, 0, 0x30000, 0x5000, 4, 0, 1, 0, 0, func_ov101_02186ac4},
                                            {-0x38000, 0, 0x30000, 0x5000, 4, 0, 1, 0, 0, func_ov101_02186ac4},
                                            {0, 0x38000, 0x5000, 0x30000, 4, 0, 1, 0, 0, func_ov101_02186ac4},
                                            {0, -0x38000, 0x5000, 0x30000, 4, 0, 1, 0, 0, func_ov101_02186ac4}};
const Unk0218738c data_ov101_0218738c[4] = {{0x8000, 0, 0}, {-0x8000, 0, 0}, {0, 0x8000, 0}, {0, -0x8000, 0}};
const s16 data_ov101_02187358[4][3] = {{0x1000, 0, 0}, {-0x1000, 0, 0}, {0, 0x1000, 0}, {0, -0x1000, 0}};
const Unk020ab18cA data_ov101_02187370 = {-0x8000, 0x8000, 0x8000, -0x8000, 0, 0, 0};
const s16 data_ov101_02187350[4] = {0, 0, 0x4000, 0x4000};
Unk0204c9a4W data_ov101_021875b0 = {{func_ov101_02186b58, 0xeb, 0xc6}, func_ov101_02186b14};

Process *func_ov101_02186b58(void) {
    return new UnkStruct_02186a00;
}

BOOL func_ov101_02186b14(void) {
    func_02009c64(0x4e3, 0);
    func_02009c64(0x502, 0);
    func_02009c64(0x4e4, 0);
    return TRUE;
}

void func_ov101_02186ac4(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    ReactiveObject *v1 = (ReactiveObject *) a->mOwner;
    ReactiveObject *v2 = (ReactiveObject *) b->mOwner;
    BOOL v3 = v2->mGroup == 1;
    if (v3 != 0) {
        v2->func_v25(v1, 0, 0x4000, 0);
    }
}

s8 func_ov101_02186ab4(u32 a) {
    return a & 3;
}

UnkStruct_02186a00::UnkStruct_02186a00() {
    Unk02186a00Fn v1 = 0;
    mCurrentFunc = v1;
    mPrevFunc = v1;
    mUnk_5f1 = func_ov101_02186ab4(mUnk_08);
}

UnkStruct_02186a00::~UnkStruct_02186a00() {}

s32 UnkStruct_02186a00::TryCreateModelsOrLocateTex() {
    if (mUnk_3f4.InitModelRenderObject(FindSlotFileData(0x4e3), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_514.func_02018cf4(&mUnk_3f4.mRenderObject, FindSlotFileData(0x4e4), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.InitModelRenderObject(FindSlotFileData(0x502), 0, 0) != 0;
}

s32 UnkStruct_02186a00::TryInitOnCreate() {
    s8 v1 = mUnk_5f1;
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mEndBoundsSize.mUnk_04 = 0xb0;
    mEndBoundsSize.mUnk_08 = 0xb0;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0;
    mViewBoundsSize.mUnk_04 = 0xb0;
    mViewBoundsSize.mUnk_08 = 0xb0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mPos.z = 0x100000;
    mUnk_5e0 = 1;
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = 0;
    mRotation.mUnk_08 = data_ov101_02187348[v1];
    mUnk_540.x = 0x1000;
    mUnk_540.y = 0x1000;
    mUnk_540.z = 0x1000;
    mUnk_550.mUnk_04 = 0;
    mUnk_550.mUnk_06 = 0;
    mUnk_550.mUnk_08 = data_ov101_02187350[v1];
    mUnk_5e4 = 0;
    mUnk_55c[0] = data_ov101_02187358[v1][0];
    mUnk_55c[1] = data_ov101_02187358[v1][1];
    mUnk_55c[2] = data_ov101_02187358[v1][2];
    mCollider.SetupCollider(this, &data_ov101_021873bc[v1], 0);
    mUnk_564.InitFromRecord(this, (Unk020ab18cA *) &data_ov101_02187370, 0, 0, 0);
    mUnk_564.AddToList();
    SetCurrentFunc(&UnkStruct_02186a00::func_ov101_0218604c, 0);
    if (data_0208b168[0]->mUnk_0c == 0x2f) {
        mUnk_3e6 = 1;
    }
    return TRUE;
}

s32 UnkStruct_02186a00::DrawObject() {
    UnkStruct_02039208 v1 = mPos;
    UnkStruct_020391f8 v2 = mUnk_550;
    func_ov000_020a04c0(&v1, &v2, 0);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_484.mUnk_60 = data_0208b6e8;
    mUnk_484.DrawWithScale(&mUnk_540);
    Unk02186a00Fn v4 = &UnkStruct_02186a00::func_ov101_0218604c;
    BOOL v5 = mCurrentFunc == v4;
    if (v5 != 0) {
        const Unk0218738c *v3 = &data_ov101_0218738c[mUnk_5f1];
        s32 v6 = mPos.x + v3->mUnk_00;
        s32 v8 = mPos.z + v3->mUnk_08;
        s32 v7 = mPos.y + v3->mUnk_04;
        v1.x = v6;
        v1.z = v8;
        v1.y = v7;
        v2.mUnk_04 = mRotation.mUnk_04;
        v2.mUnk_06 = mRotation.mUnk_06;
        v2.mUnk_08 = mRotation.mUnk_08;
        func_ov000_020a04c0(&v1, &v2, 0);
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.DrawWithScale(&mScale);
    }
    return TRUE;
}

BOOL UnkStruct_02186a00::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    RequestEndIfOutOfBounds(0);
    mUnk_514.AdvanceAnimationFrame();
    mUnk_564.RefreshBounds();
    return TRUE;
}

BOOL UnkStruct_02186a00::SetCurrentFunc(Unk02186a00Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02186a00::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&UnkStruct_02186a00::func_ov101_02186198, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02186a00::func_ov101_02186198(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_5e8 = 0x78;
    } else if (v1 != -1) {
        if ((data_ov000_020ca8c0 & 3) == 0) {
            if (mUnk_5e8 < 0x2d) {
                const Unk0218738c *v2 = &data_ov101_0218738c[mUnk_5f1];
                UnkStruct_02039208 v3(mPos.x + v2->mUnk_00, mPos.y + v2->mUnk_04, mPos.z);
                mUnk_5e4 = func_02022890(mUnk_5e4, 0x6a, v3, mUnk_55c, 0, 0, 0);
            }
            if (func_020433b0(&mUnk_5e8) == 0) {
                SetCurrentFunc(&UnkStruct_02186a00::func_ov101_0218604c, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02186a00::func_ov101_0218604c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        switch (v1) {
            case 0:
                mCurrentFuncStep = v1 + 1;
                mUnk_5e8 = 0x5a;
                break;

            default:
                if (v1 == 1) {
                    mCurrentFuncStep = v1 + 1;
                    StartSoundId(0x86, &mPos);
                }
                if (func_020433b0(&mUnk_5e8) == 0 || (data_ov000_020ca8c0 & 3) != 0) {
                    mScale.x -= 0x1e0;
                    if (mScale.x < 0x100) {
                        mScale.x = 0x100;
                        SetCurrentFunc(&UnkStruct_02186a00::func_ov101_02186198, 0);
                    }
                    mScale.y = mScale.x;
                } else {
                    mScale.x += 0x1e0;
                    if (mScale.x > 0x1000) {
                        mScale.x = 0x1000;
                    }
                    mScale.y = mScale.x;
                }
                switch (mUnk_5f1) {
                    case 2:
                        func_ov101_02185ed8();
                        break;

                    case 3:
                        func_ov101_02185e5c();
                        break;

                    case 1:
                        func_ov101_02185f54();
                        break;

                    case 0:

                    default:
                        func_ov101_02185fd0();
                        break;
                }

                mCollider.func_ov000_020a44b0(0);
                break;
        }
    }
    return TRUE;
}

void UnkStruct_02186a00::func_ov101_02185fd0() {
    mCollider.mUnk_14.mOffsetX = MUL_FIXED12_ROUNDED(data_ov101_021873bc[0].mOffsetX, mScale.x);
    mCollider.mUnk_14.mHalfWidth = MUL_FIXED12_ROUNDED(data_ov101_021873bc[0].mHalfWidth, mScale.x);
    mCollider.mUnk_14.mHalfHeight = MUL_FIXED12_ROUNDED(data_ov101_021873bc[0].mHalfHeight, mScale.x);
}

void UnkStruct_02186a00::func_ov101_02185f54() {
    const Unk020a47a0 *a;
    a = &data_ov101_021873bc[1];
    mCollider.mUnk_14.mOffsetX = ((s64) a->mOffsetX * mScale.x + 0x800 >> 12);
    mCollider.mUnk_14.mHalfWidth = ((s64) a->mHalfWidth * mScale.x + 0x800 >> 12);
    mCollider.mUnk_14.mHalfHeight = ((s64) a->mHalfHeight * mScale.x + 0x800 >> 12);
}

void UnkStruct_02186a00::func_ov101_02185ed8() {
    const Unk020a47a0 *a;
    a = &data_ov101_021873bc[2];
    mCollider.mUnk_14.mOffsetY = ((s64) a->mOffsetY * mScale.x + 0x800 >> 12);
    mCollider.mUnk_14.mHalfWidth = ((s64) a->mHalfWidth * mScale.x + 0x800 >> 12);
    mCollider.mUnk_14.mHalfHeight = ((s64) a->mHalfHeight * mScale.x + 0x800 >> 12);
}

void UnkStruct_02186a00::func_ov101_02185e5c() {
    const Unk020a47a0 *const a = &data_ov101_021873bc[3];
    mCollider.mUnk_14.mOffsetY = ((s64) a->mOffsetY * mScale.x + 0x800 >> 12);
    mCollider.mUnk_14.mHalfWidth = ((s64) a->mHalfWidth * mScale.x + 0x800 >> 12);
    mCollider.mUnk_14.mHalfHeight = ((s64) a->mHalfHeight * mScale.x + 0x800 >> 12);
}

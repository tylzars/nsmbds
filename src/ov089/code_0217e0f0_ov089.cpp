#include "ov089/code_0217e0f0_ov089.h"
#include "ov000/code_020986e0.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov089/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_0201cd7c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline AngleLine::~AngleLine() {}

Process *func_ov089_0217e84c(void) {
    return new Seesaw;
}

BOOL LoadSeesawNsbmd(void) {
    func_02009c64(FILE_ENEMY_SEESAW_NSBMD, 0);
    return TRUE;
}

ProcessKindRecord data_ov089_0217fba0 = {{func_ov089_0217e84c, 0xab, 0xd2}, LoadSeesawNsbmd};

s32 Seesaw::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_SEESAW_NSBMD);
    return mSeesawNsbmd.InitModelRenderObject(v1, 0, 0) != 0;
}

BOOL Seesaw::SetCurrentFunc(Unk0217fbb4FnA newFunc, s32 b) {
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

void Seesaw::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL Seesaw::func_ov089_0217e670() {
    s32 v2 = 0;
    s32 v3 = 0;
    LineAttachment *v1 = mUnk_484.mFirstRider;
    while (v1 != 0) {
        ReactiveObject *v4 = v1->mOwner;
        if (v4->mGroup == 1) {
            if (v4->mPos.x < mPos.x) {
                v3 = v3 + 2;
            } else {
                v3 = v3 - 2;
            }
            v2 = 1;
        }
        v1 = v1->mNextObject;
    }

    if (v2 != 0) {
        mUnk_509 = v3;
    }
    return v2;
}

BOOL Seesaw::func_ov089_0217e5cc(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4fc = &Seesaw::func_ov089_0217e42c;
        mUnk_484.RemoveFromList();
    } else if (mCurrentFuncStep != -1) {
        if ((gFlags & mFlagMask) != 0) {
            SetCurrentFunc(&Seesaw::func_ov089_0217e430, 0);
        }
    }
    return TRUE;
}

BOOL Seesaw::func_ov089_0217e430(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4fc = &Seesaw::func_ov089_0217e3c0;
        mUnk_484.AddToList();
        mUnk_50a = 0;
        mUnk_509 = 0;
    } else if (mCurrentFuncStep != -1) {
        s32 v1 = mUnk_50a + mUnk_509;
        if (v1 < -0x7f) {
            v1 = -0x7f;
        } else if (v1 > 0x7f) {
            v1 = 0x7f;
        }
        s32 v2 = mRotation.mAngleZ + v1;
        if (v2 > 0x2000) {
            v1 = -(v1 >> 1);
            v2 = 0x2000;
        } else if (v2 < -0x2000) {
            v1 = -(v1 >> 1);
            v2 = -0x2000;
        }
        if (func_ov089_0217e670() == 0) {
            s32 v3;
            if (v2 > -0x400 && v2 < 0x400) {
                v3 = 0;
                if (v1 < 0 && v1 > -0x10) {
                    v1 = -0x10;
                } else if (v1 >= 0 && v1 < 0x10) {
                    v1 = 0x10;
                }
            } else if (v2 < 0) {
                v3 = v1 < 0 ? 2 : 1;
            } else {
                v3 = v1 > 0 ? -2 : -1;
            }
            mUnk_509 = v3;
        }
        mUnk_50a = v1;
        mRotation.mAngleZ = v2;
        if (mUnk_504 != 0) {
            if ((gFlags & mFlagMask) == 0) {
                SetCurrentFunc(&Seesaw::func_ov089_0217e5cc, 0);
            }
        }
    }
    return TRUE;
}

void Seesaw::func_ov089_0217e42c() {}

void Seesaw::func_ov089_0217e3c0() {
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_0204485c(&data_0208b6e8, mRotation.mAngleZ);
    mSeesawNsbmd.mDrawMatrix = data_0208b6e8;
    mSeesawNsbmd.DrawWithScale(&mScale);
}

s32 Seesaw::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    u32 v1 = mUnk_08;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mRotation.mAngleZ = 0;
    mUnk_484.SetupFromArgs(this, 0, 0, 0x8000, 0x84000, -0x84000, 0, 0, 0);
    mUnk_484.mLineKind = 1;
    mCurrentFunc = 0;
    u32 v2 = v1 & 0x10000000;
    mUnk_504 = v2;
    if (v2 != 0) {
        SetCurrentFunc(&Seesaw::func_ov089_0217e5cc, 0);
    } else {
        SetCurrentFunc(&Seesaw::func_ov089_0217e430, 0);
    }
    return TRUE;
}

BOOL Seesaw::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mUnk_484.mAngle = mRotation.mAngleZ;
    mUnk_484.RefreshPointsFromOwner();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 Seesaw::DrawObject() {
    (this->*mUnk_4fc)();
    return TRUE;
}

s32 Seesaw::Release() {
    mUnk_484.RemoveFromList();
    return TRUE;
}

#include "ov048/code_021475f0_ov048.h"
#include "main/code_020119e8.h"
#include "ov048/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_0201cd7c.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

ProcessKindRecord gBalanceARecord = {{CreateBalanceA, 0xaa, 0xd1}, LoadBalanceANsbmd};

Process *CreateBalanceA(void) {
    return new BalanceA();
}

BOOL LoadBalanceANsbmd(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BALANCEA_NSBMD, 0);
    return 1;
}

s32 BalanceA::TryCreateModelsOrLocateTexture() {
    return mBalanceANsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_BALANCEA_NSBMD), 0, 0) != 0;
}

BOOL BalanceA::SetCurrentFunc(Unk02148934Fn newFunc, s32 b) {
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

void BalanceA::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void BalanceA::UpdateTiltSpeed() {
    s32 v2 = 0;
    LineAttachment *v1 = mUnk_48c.mFirstRider;
    while (v1 != 0) {
        ReactiveObject *v3 = v1->mOwner;
        LineAttachment *v4 = v1->mNextObject;
        if (v3->mGroup == 1) {
            v2 = v2 + ((mPos.x - v3->mPos.x) >> 13);
        }
        v1 = v4;
    }
    if (v2 < -64) {
        v2 = -64;
    } else if (v2 > 64) {
        v2 = 64;
    }
    s32 v5 = mTiltSpeed + v2;
    if (v5 < -96) {
        v5 = -96;
    } else if (v5 > 96) {
        v5 = 96;
    }
    mTiltSpeed = v5;
}

BOOL BalanceA::AdvanceTiltState(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        mTiltAngle = mTiltAngle + mTiltSpeed;
        if (mTiltAngle <= -0x2a00) {
            mTiltAngle = -0x2a00;
            SetCurrentFunc(&BalanceA::AdvanceFallState, 0);
        } else if (mTiltAngle >= 0x2a00) {
            mTiltAngle = 0x2a00;
            SetCurrentFunc(&BalanceA::AdvanceFallState, 0);
        }
        mRotation.mAngleZ = mTiltAngle;
        UpdateTiltSpeed();
        s32 v2 = mUnk_502;
        s32 v3 = mTiltAngle;
        if ((v2 >= 0 && v3 < 0) || (v2 <= 0 && v3 > 0)) {
            StartSoundId(SE_OBJ_UKISHIMA_S, &mPos);
        }
        mUnk_502 = mTiltAngle;
    }
    return 1;
}

BOOL BalanceA::AdvanceFallState(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x2000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
    }
    return 1;
}

s32 BalanceA::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    mPendingReactions = 1;
    mScale.x = 0x2000;
    mScale.y = 0x2000;
    mScale.z = 0x2000;
    mPos.z = 0;
    mTiltSpeed = 0;
    mTiltAngle = 0;
    mUnk_502 = mTiltAngle;
    mCurrentFunc = 0;
    SetCurrentFunc(&BalanceA::AdvanceTiltState, 0);
    mUnk_48c.SetupFromArgs(this, 0, 0, 0x26000, 0x24000, -0x24000, 0, 0, 0);
    mUnk_48c.AddToList();
    return 1;
}

BOOL BalanceA::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mUnk_48c.mAngle = mTiltAngle;
    mUnk_48c.RefreshPointsFromOwner();
    RequestEndIfOutOfBounds(0);
    return 1;
}

s32 BalanceA::DrawObject() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationMatrixZ(&gScratchMatrix, mRotation.mAngleZ);
    mBalanceANsbmd.mDrawMatrix = gScratchMatrix;
    mBalanceANsbmd.DrawWithScale(&mScale);
    return 1;
}

s32 BalanceA::Release() {
    mUnk_48c.RemoveFromList();
    return 1;
}

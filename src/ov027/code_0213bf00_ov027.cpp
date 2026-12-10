#include "ov027/code_0213bf00_ov027.h"
#include "main/code_020119e8.h"
#include "ov027/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a6d3c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov027_0213bff8_inline(Unk0213cd2cFn *a, Unk0213cd2cFn b) {
    return *a == b;
}

inline Vector::Vector() {}

ProcessKindRecord gBasabasaRecord = {{CreateBasabasa, 0x5a, 0x7e}, LoadBasabasaFiles};
const ColliderParams data_ov027_0213cc8c = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0x83, -2, 0, ResolveEnemyOrPlayerContact};
const ColliderParams data_ov027_0213cca8 = {0, 0xc000, 0xc000, 0xc000, 4, 0, 0x83, -2, 0, ResolveEnemyOrPlayerContact};
const s32 data_ov027_0213cc84[2] = {0x1000, -0x1000};

Process *CreateBasabasa(void) {
    return new Basabasa;
}

BOOL LoadBasabasaFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BASABASA_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BASABASA_WAIT_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BASABASA_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BASABASA2_NSBCA, 0);
    return TRUE;
}

BOOL Basabasa::SetCurrentFunc(Unk0213cd2cFn newFunc) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
    return TRUE;
}

void Basabasa::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

void Basabasa::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    s32 v1 = ResolveStompContact(a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 1) {
            mOwnerSlot = b->mOwnerSlot;
            mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_STOMP;
        }
    } else {
        if (GetBlueShellSlideKind(b) != 1) {
            TryResolveContactAndReflect(b);
        }
    }
}

void Basabasa::ReactToStomp() {
    mCollider.RemoveFromColliderList();
    StartDefeatedFlight(0, 0, -0x300, 0);
}

BOOL Basabasa::AdvanceInitialState() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4[mUnk_54e].StartAnimation(0, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 v1;
        s32 v2;
        SlotPlayer *v3 = FindNearestSlotObject(&v1, &v2);
        if (IsSolidAtWrappedPosition(mPos.x, mPos.y + 0x11000) == 0) {
            mFacing = (((v1 & 0x80000000) >> 31)) ^ 1;
            s8 v4 = v3->mOwnerSlot;
            AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, v4);
            StartSoundId(SE_EMY_KAME_KERU, &mPos);
            mTargetVelocity.y = -0x4000;
            StartDefeatedFlight(gSideVelocityX[mFacing], 0, -0x300, 0);
            return TRUE;
        }
        u32 v5 = data_ov000_020ca2c0;
        if (((v5 & 0xa) != 0 && ((1 << mContainingRectId) & data_ov000_020ca2c4[0]) != 0) ||
            ((v5 & 0x14) != 0 && ((1 << mContainingRectId) & data_ov000_020ca2c4[1]) != 0)) {
            mFacing = (v1 & 0x80000000) >> 31;
            mUnk_54f = v3->mOwnerSlot;
            SetCurrentFunc(&Basabasa::AdvanceDiveState);
            return TRUE;
        }
        if (v3 != 0 && v2 < 0) {
            s32 v6;
            if (v1 < 0) {
                v6 = -v1;
            } else {
                v6 = v1;
            }
            if (v6 < 0x50) {
                mFacing = (v1 & 0x80000000) >> 31;
                mUnk_54f = v3->mOwnerSlot;
                SetCurrentFunc(&Basabasa::AdvanceDiveState);
            }
        }
        mUnk_3f4[mUnk_54e].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Basabasa::AdvanceDiveState() {
    SlotPlayer *v1 = GetObjectBySlot(mUnk_54f);
    if (mCurrentFuncStep == 0) {
        StartSoundId(SE_EMY_BASABASA, &mPos);
        mVerticalTarget = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        ApproachTargetVelocityY();
        AdvancePosByVelocity();
        if (v1 != 0) {
            if (v1->mPos.y - mPos.y > -0x20000) {
                SetCurrentFunc(&Basabasa::func_ov027_0213c5a0);
            }
        }
        mRotation.mAngleY = mRotation.mAngleY + (gRotateYawPerCallByFacing[mFacing] << 2);
    }
    return TRUE;
}

BOOL Basabasa::func_ov027_0213c5a0() {
    SlotPlayer *v1 = GetObjectBySlot(mUnk_54f);
    if (mCurrentFuncStep == 0) {
        mUnk_54e = 1;
        mUnk_3f4[mUnk_54e].StartAnimation(0, 0, 0xc00, 0);
        mTargetVelocity.x = data_ov027_0213cc84[mFacing];
        mVelocity.y = -0x2000;
        mVerticalTarget = 0;
        mVerticalAcceleration = -0x100;
        mSpeedPerCall = 0x100;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        ApproachTargetVelocityX();
        ApproachTargetVelocityY();
        AdvancePosByVelocity();
        s32 v2 = mRotation.mAngleY;
        if (v2 != gFacingAngleY[mFacing]) {
            mRotation.mAngleY = v2 + (gRotateYawPerCallByFacing[mFacing] << 2);
        } else {
            u16 v3 = (u16) mRotation.mAngleX - 0x800;
            if (v3 > 0x8000) {
                v3 = 0;
            }
            mRotation.mAngleX = v3;
            if (mRotation.mAngleX == 0 && mVelocity.y == 0) {
                s32 v4 = (v1->mPos.x + v1->mCenterOffset.x) - (mPos.x + mCenterOffset.x);
                if ((((v4 & 0x80000000) >> 31) ^ mFacing) != 0) {
                    SetCurrentFunc(&Basabasa::AdvanceRiseState);
                }
            }
        }
        mUnk_3f4[mUnk_54e].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Basabasa::AdvanceRiseState() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4[mUnk_54e].StartAnimation(0, 0, 0x1000, 0);
        mVerticalTarget = 0x1000;
        mVerticalAcceleration = -0x40;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        ApproachTargetVelocityY();
        AdvancePosByVelocity();
        mUnk_3f4[mUnk_54e].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

s32 Basabasa::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_BASABASA_WAIT_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_BASABASA2_NSBCA);
    if (mUnk_3f4[0].TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    NNSG3dResFileHeader *v3 = FindSlotFileData(FILE_ENEMY_BASABASA_NSBMD);
    NNSG3dResFileHeader *v4 = FindSlotFileData(FILE_ENEMY_BASABASA_NSBCA);
    if (mUnk_3f4[1].TryInitModelAndAnm(v3, v4, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 Basabasa::TryInitOnCreate() {
    if (IsSolidAtWrappedPosition(mPos.x, mPos.y + 0x11000) == 0) {
        return FALSE;
    }
    mUnk_54e = 0;
    if (TryCreateFittedHeap(0xa0, gProcessHeap) == 0) {
        return FALSE;
    }
    if ((mUnk_08 & 1) != 0) {
        mScale.x = 0x2000;
        mScale.y = 0x2000;
        mScale.z = 0x2000;
        mCollider.SetupCollider(this, &data_ov027_0213cca8, 0);
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x10000;
        mCenterOffset.z = 0;
    } else {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mCollider.SetupCollider(this, &data_ov027_0213cc8c, 0);
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x8000;
        mCenterOffset.z = 0;
    }
    mCollider.AddToColliderList();
    mRotation.mAngleX = -0x8000;
    mRotation.mAngleY = -0x8000;
    mRotation.mAngleZ = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    SetCurrentFunc(&Basabasa::AdvanceInitialState);
    return TRUE;
}

BOOL Basabasa::AdvanceNormalState() {
    AdvanceCurrentFunc();
    RequestEndIfOutOfBounds(0);
    if (mReflectTimer != 0) {
        mReflectTimer = mReflectTimer - 1;
    }
    return TRUE;
}

s32 Basabasa::DrawObject() {
    Vector a = mPos;
    Rotation b = mRotation;
    Vector c;
    u32 v4 = mUnk_08;
    if (mReflectTimer != 0) {
        b.mAngleY = mReflectAngleY;
    }
    RefreshDrawScale();
    CallWrapPositionFunc(&a, &b, 1);
    WriteTranslationMatrix(&gScratchMatrix, a.x, a.y, a.z);
    c.x = 0;
    c.y = 0x8000 << v4;
    c.z = -0x4000 << v4;
    ConcatTranslationMatrix(&gScratchMatrix, 0, 0, c.z);
    ConcatRotationMatrixY(&gScratchMatrix, b.mAngleY);
    ConcatTranslationMatrix(&gScratchMatrix, 0, 0, -c.z);
    ConcatTranslationMatrix(&gScratchMatrix, 0, c.y, 0);
    ConcatRotationMatrixX(&gScratchMatrix, b.mAngleX);
    ConcatTranslationMatrix(&gScratchMatrix, 0, -c.y, 0);
    ConcatRotationMatrixZ(&gScratchMatrix, b.mAngleZ);
    mUnk_3f4[mUnk_54e].mDrawMatrix = gScratchMatrix;
    mUnk_3f4[mUnk_54e].DrawWithScale(&mDrawScale);
    return TRUE;
}

BOOL Basabasa::TryResolveContactAndReflect(ReactiveObject *a) {
    if (a->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 v1 = IsRightOfOther(a);
        mReflectTimer = 2;
        mReflectAngleY = mRotation.mAngleY;
        if (func_ov027_0213bff8_inline(&mCurrentFunc, &Basabasa::func_ov027_0213c5a0) ||
            func_ov027_0213bff8_inline(&mCurrentFunc, &Basabasa::AdvanceRiseState)) {
            if (mFacing != v1) {
                mReflectAngleY = gFacingAngleY[v1];
            }
        }
        return TRUE;
    }
    return FALSE;
}

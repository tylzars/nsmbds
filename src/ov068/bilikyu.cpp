#include "ov068/bilikyu.h"
#include "main/code_020119e8.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020a6d3c.h"
#include "code_01ffcedc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02022a50.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"
#include "autoload_2/process_create_delete.h"
#include "ov068/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

Process *CreateBilikyu(void) {
    return new Bilikyu;
}

BOOL LoadBilikyuAndElecFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BILIKYU_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_ELEC_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BILIKYU_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_ELEC_NSBTP, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_ELEC_NSBTA, 0);
    return TRUE;
}

ProcessKindRecord gBilikyuRecord = {{CreateBilikyu, 0x6e, 0x80}, LoadBilikyuAndElecFiles};
const ColliderParams gBilikyuColliderParams = {0x0, 0x0,  0xa000, 0xa000, 0x4,
                                               0x0, 0x91, 0x0,    0x0,    ResolveEnemyOrPlayerContact};

BOOL Bilikyu::SetCurrentFunc(BilikyuFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return TRUE;
}

void Bilikyu::AdvanceCurrentFuncOrDefault(s32 funcArgument) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&Bilikyu::AdvanceElecShown, 0);
    }
    (this->*mCurrentFunc)(funcArgument);
}

void Bilikyu::UpdateBobOffset() {
    mBobFrames = mBobFrames + 1;
    if ((mBobFrames & 0x20) != 0) {
        mBobOffset = mBobOffset - 0x200;
    } else {
        mBobOffset = mBobOffset + 0x200;
    }
}

BOOL Bilikyu::AdvanceElecShown(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mBilikyuNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        mElecNsbtp.StartAnimation(0, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        UpdateBobOffset();
        mBilikyuNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        mElecNsbtp.AdvanceAnimationFrame();
        *mElecNsbta.mAnimationObject = mElecNsbtp.mFrameCounter.mFramePosition;
    }
    return TRUE;
}

BOOL Bilikyu::AdvanceElecHidden(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mBilikyuNsbmdAndNsbca.StartAnimation(1, 0x40000000, 0x800, 0);
        mTimer = 0x78;
        StartSoundId(SE_PLY_TOUCH_BIRI, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        UpdateBobOffset();
        mBilikyuNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        if (mBilikyuNsbmdAndNsbca.mFrameIndexCounter.IsAtEnd() != 0) {
            mTimer = mTimer - 1;
            if (mTimer == 0) {
                SetCurrentFunc(&Bilikyu::AdvanceElecShown, 0);
                return TRUE;
            }
        }
    }
    return TRUE;
}

BOOL Bilikyu::TryCreateModelsOrLocateTexture() {
    if (mBilikyuNsbmdAndNsbca.TryInitModelAndAnm(FindSlotFileData(FILE_ENEMY_BILIKYU_NSBMD),
                                                 FindSlotFileData(FILE_ENEMY_BILIKYU_NSBCA), 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mElecNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_ELEC_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    if (mElecNsbtp.InitAnimationObjectAndCounter(&mElecNsbmd.mRenderObject, FindSlotFileData(FILE_ENEMY_ELEC_NSBTP), 0,
                                                 mElecNsbmd.mTextureResource) == 0) {
        return FALSE;
    }
    return ((AnimationHolder *) &mElecNsbta)
               ->InitAnimationObject(&mElecNsbmd.mRenderObject, FindSlotFileData(FILE_ENEMY_ELEC_NSBTA), 0, NULL) != 0;
}

s32 Bilikyu::TryInitOnCreate() {
    if (TryCreateFittedHeap(0xa0, gProcessHeap) == 0) {
        return FALSE;
    }
    if ((mCreationParam & 0x10) != 0) {
        mPos.x = mPos.x + 0x8000;
    }
    if ((mCreationParam & 0x20) != 0) {
        mPos.y = mPos.y - 0x8000;
    }
    mEndBoundsSize.mX = 0x150;
    mEndBoundsSize.mY = 0x150;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0;
    mViewBoundsSize.mX = 0x30;
    mViewBoundsSize.mY = 0x30;
    mDepthIndex = mCreationParam & 1;
    mPos.z = gDepthPosZByIndex[mDepthIndex];
    mColliderParams = gBilikyuColliderParams;
    mCollider.SetupCollider(this, &mColliderParams, 0);
    mCollider.AddToColliderList();
    mCollider.mDepthFilter = gDepthFilterByIndex[mDepthIndex];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mBobFrames = 0;
    mBobOffset = 0;
    mRotation.mAngleY = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    SetCurrentFunc(&Bilikyu::AdvanceElecShown, 0);
    return TRUE;
}

BOOL Bilikyu::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void Bilikyu::ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject) {
    BilikyuFn elecShownFunc = &Bilikyu::AdvanceElecShown;
    BOOL isElecShown = mCurrentFunc == elecShownFunc;
    if (isElecShown != 0) {
        if (otherObject->func_v25(this, 0, 0x4000, 3) != 0) {
            SetCurrentFunc(&Bilikyu::AdvanceElecHidden, 0);
        }
    }
}

s32 Bilikyu::DrawObject() {
    Vector drawPos = mPos;
    Rotation drawRotation = mRotation;
    drawPos.y = drawPos.y + mBobOffset;
    CallWrapPositionFunc(&drawPos, &drawRotation, 1);
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationsYXZ(&gScratchMatrix, drawRotation.mAngleX, drawRotation.mAngleY, drawRotation.mAngleZ);
    RefreshDrawScale();
    mBilikyuNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mBilikyuNsbmdAndNsbca.DrawWithScale(&mDrawScale);
    BilikyuFn elecShownFunc = &Bilikyu::AdvanceElecShown;
    BOOL isElecShown = mCurrentFunc == elecShownFunc;
    if (isElecShown != 0) {
        mElecNsbmd.mDrawMatrix = gScratchMatrix;
        mElecNsbmd.DrawWithScale(&mDrawScale);
    }
    return TRUE;
}

void Bilikyu::NotifyEndRequested() {}

s32 Bilikyu::Release() {
    return TRUE;
}

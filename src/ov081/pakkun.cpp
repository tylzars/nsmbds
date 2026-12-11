#include "ov081/pakkun.h"
#include "main/code_020119e8.h"
#include "ov081/code_021799c0_ov081.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020e39dc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/file_slot.h"
#include "main/code_02013c00.h"
#include "main/nameplate_screen.h"
#include "main/code_02018fb8.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_01ffbcac.h"
#include "code_01ffef50.h"
#include "ov081/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/process_create_delete.h"
#include "main/code_020204d0.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

inline Vector::Vector() {}

inline PakkunFn Pakkun::ShrinkFromBlueShellSlide() {
    return &Pakkun::AdvanceShrinkCreateThenEnd;
}

inline PakkunFn Pakkun::ShrinkFromPlayerAttack() {
    return &Pakkun::AdvanceShrinkCreateThenEnd;
}

inline PakkunFn Pakkun::RotateFromFaceUntil() {
    return &Pakkun::AdvanceRotateAndAddProjectile;
}

inline PakkunFn Pakkun::ShrinkFromEnemyContact() {
    return &Pakkun::AdvanceShrinkCreateThenEnd;
}

inline PakkunFn Pakkun::FaceUntilFromRotate() {
    return &Pakkun::AdvanceFaceUntilAnimationEnds;
}

inline PakkunFn Pakkun::ShrinkFromProjectileContactCount() {
    return &Pakkun::AdvanceShrinkCreateThenEnd;
}

inline PakkunFn Pakkun::ShrinkFromSpinJump() {
    return &Pakkun::AdvanceShrinkCreateThenEnd;
}

inline PakkunFn Pakkun::ShrinkFromPowerThree() {
    return &Pakkun::AdvanceShrinkCreateThenEnd;
}

inline PakkunFn Pakkun::RotateFromInit() {
    return &Pakkun::AdvanceRotateAndAddProjectile;
}

inline PakkunFn Pakkun::ShrinkFromSmallProjectile() {
    return &Pakkun::AdvanceShrinkCreateThenEnd;
}

Process *CreateSmallPakkun(void) {
    return new Pakkun;
}

Process *CreateLargePakkun(void) {
    return new Pakkun;
}

BOOL LoadPakkunFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_PAKKUN_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_PAKKUN_NSBCA, 0);
    return TRUE;
}

BOOL Pakkun::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(FILE_ENEMY_PAKKUN_NSBMD);
    NNSG3dResFileHeader *animationFileData = FindSlotFileData(FILE_ENEMY_PAKKUN_NSBCA);
    return mPakkunNsbmdAndNsbca.TryInitModelAndAnm(modelFileData, animationFileData, 0, 0, 0) != 0;
}

BOOL Pakkun::SetCurrentFunc(PakkunFn newFunc, s32 funcArgument) {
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

void Pakkun::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

BOOL Pakkun::AdvanceRotateAndAddProjectile(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mPakkunNsbmdAndNsbca.StartAnimation(2, 0x40000000, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            mVelocity.y = 0;
        }
        s32 horizontalResult;
        s32 verticalResult;
        SlotPlayer *nearestSlotPlayer = gNearestFinder(mNodeOffsetPosition.x >> 12, mNodeOffsetPosition.y >> 12,
                                                       &horizontalResult, &verticalResult);
        mFacing = (horizontalResult & 0x80000000) >> 31;
        s16 angleY = mRotation.mAngleY;
        if (angleY != gAngleYStopByFacing[mFacing]) {
            mRotation.mAngleY = angleY + gPakkunAngleYPerCallByFacing[mFacing];
        }
        if (mPakkunNsbmdAndNsbca.mFrameIndexCounter.mFramePosition == 0x3a000) {
            Vector unusedPos;
            u8 direction =
                mFacing | (((verticalResult - (nearestSlotPlayer->mCenterOffset.y >> 12)) & 0x80000000) >> 30);
            unusedPos.x = 0x1e99;
            unusedPos.y = 0x1e99;
            unusedPos.z = 0x1e99;
            AddDiagonalProjectile(mNodeOffsetPosition, direction, &unusedPos);
        }
        if (mPakkunNsbmdAndNsbca.mFrameIndexCounter.IsAtEnd() != 0) {
            SetCurrentFunc(FaceUntilFromRotate(), 0);
            return TRUE;
        }
        mPakkunNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Pakkun::AdvanceFaceUntilAnimationEnds(s32 argument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mPakkunNsbmdAndNsbca.StartAnimation(3, 0x40000000, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            mVelocity.y = 0;
        }
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
        s16 angleYBeforeStep = mRotation.mAngleY;
        if (angleYBeforeStep != gAngleYStopByFacing[mFacing]) {
            mRotation.mAngleY = angleYBeforeStep + gPakkunAngleYPerCallByFacing[mFacing];
        }
        s16 angleYAfterStep = mRotation.mAngleY;
        if (angleYAfterStep != 0) {
            mRotation.mAngleY = angleYAfterStep - gPakkunAngleYPerCallByFacing[mFacing];
        }
        if (mPakkunNsbmdAndNsbca.mFrameIndexCounter.IsAtEnd() != 0) {
            SetCurrentFunc(RotateFromFaceUntil(), 0);
            return TRUE;
        }
        mPakkunNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Pakkun::AdvanceShrinkCreateThenEnd(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCollider.RemoveFromColliderList();
        mSecondCollider.RemoveFromColliderList();
        mPakkunNsbmdAndNsbca.StartAnimation(1, 0x40000000, 0x800, 0);
        mDefeated = 1;
        if (mHasProjectileContact != 0) {
            if (mKindNumber == PROCESS_KIND_LARGE_PAKKUN) {
                mCreateRemaining = 8;
            } else {
                mCreateRemaining = 1;
            }
        } else {
            mCreateRemaining = 0;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            mVelocity.y = 0;
        }
        if (((u32) (mPakkunNsbmdAndNsbca.mFrameIndexCounter.mFramePosition << 4) >> 16) >= 0x3b) {
            s32 newScale = mScale.x - 0x80;
            if (newScale < 1) {
                newScale = 1;
                if (mCreateRemaining != 0) {
                    mCreateRemaining = mCreateRemaining - 1;
                    CreateCoinAtOffsetX(mCreateRemaining);
                } else {
                    RequestEndAndAdjustEntry(mDefeated);
                }
            }
            mScale.x = newScale;
            mScale.y = newScale;
            mScale.z = newScale;
            return TRUE;
        }
        mPakkunNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

s32 Pakkun::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    mColliderParams.mOffsetX = gPakkunColliderParams.mOffsetX;
    mColliderParams.mOffsetY = gPakkunColliderParams.mOffsetY;
    mColliderParams.mHalfWidth = gPakkunColliderParams.mHalfWidth;
    mColliderParams.mHalfHeight = gPakkunColliderParams.mHalfHeight;
    mColliderParams.mCategory = gPakkunColliderParams.mCategory;
    mColliderParams.mSecondCategory = gPakkunColliderParams.mSecondCategory;
    mColliderParams.mCategoryMask = gPakkunColliderParams.mCategoryMask;
    mColliderParams.mSecondCategoryMask = gPakkunColliderParams.mSecondCategoryMask;
    mColliderParams.mFlags = gPakkunColliderParams.mFlags;
    mColliderParams.mContactCallback = gPakkunColliderParams.mContactCallback;
    mCollider.SetupCollider(this, &mColliderParams, 0);
    mCollider.AddToColliderList();
    mSecondCollider.SetupCollider(this, &mColliderParams, 0);
    mSecondCollider.AddToColliderList();
    if (mKindNumber == PROCESS_KIND_LARGE_PAKKUN) {
        mScale.x = 0x2400;
        mScale.y = 0x2400;
        mScale.z = 0x2400;
        mCollider.mParams.mHalfWidth = 0xd000;
        mCollider.mParams.mHalfHeight = 0xd000;
        mSecondCollider.mParams.mOffsetX = 0;
        mSecondCollider.mParams.mOffsetY = 0x14000;
        mSecondCollider.mParams.mHalfWidth = 0x6000;
        mSecondCollider.mParams.mHalfHeight = 0x14000;
    } else {
        mScale.x = 0x1200;
        mScale.y = 0x1200;
        mScale.z = 0x1200;
        mCollider.mParams.mHalfWidth = 0x8000;
        mCollider.mParams.mHalfHeight = 0x8000;
    }
    mMainTileContact.SetBoundsFromObject(this, &gPakkunBoundsRecord, NULL, NULL, NULL);
    SetCurrentFunc(RotateFromInit(), 0);
    mPendingReactions = mPendingReactions & ~6;
    mHasProjectileContact = 0;
    mProjectileContactCount = 0;
    return TRUE;
}

BOOL Pakkun::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    s32 colliderOffsetX = mColliderNodePosition.x - mPos.x;
    s32 colliderOffsetY = mColliderNodePosition.y - mPos.y;
    mCollider.mParams.mOffsetX = colliderOffsetX;
    mCollider.mParams.mOffsetY = colliderOffsetY;
    RequestEndIfOutOfBounds(0);
    mSecondCollider.ResetContactsKeepPrevBits();
    return TRUE;
}

void Pakkun::RefreshNodeOffsetPosition() {
    MtxFx43 nodeMatrix;
    mPakkunNsbmdAndNsbca.TryGetNodeMatrix(6, &nodeMatrix);
    Vec3 nodeOffset = gPakkunNodePositionOffset;
    MTX_MultVec43(&nodeOffset, &nodeMatrix, &mNodeOffsetPosition);
}

void Pakkun::RefreshColliderNodePosition() {
    MtxFx43 nodeMatrix;
    mPakkunNsbmdAndNsbca.TryGetNodeMatrix(6, &nodeMatrix);
    Vec3 nodeOffset = gPakkunColliderNodeOffset;
    MTX_MultVec43(&nodeOffset, &nodeMatrix, &mColliderNodePosition);
}

s32 Pakkun::DrawObject() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationsYXZ(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
    mPakkunNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    if (mIsOutsideView != 0) {
        mPakkunNsbmdAndNsbca.mRenderObject.mFlag = mPakkunNsbmdAndNsbca.mRenderObject.mFlag | 4;
    } else {
        mPakkunNsbmdAndNsbca.mRenderObject.mFlag = mPakkunNsbmdAndNsbca.mRenderObject.mFlag & ~4;
    }
    if (mFirstTimer != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mPakkunNsbmdAndNsbca.mModelResource, 1);
        mPakkunNsbmdAndNsbca.DrawWithScale(&mDrawScale);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mPakkunNsbmdAndNsbca.mModelResource, 0);
    } else {
        mPakkunNsbmdAndNsbca.DrawWithScale(&mDrawScale);
    }
    RefreshNodeOffsetPosition();
    RefreshColliderNodePosition();
    return TRUE;
}

void Pakkun::NotifyEndRequested() {}

s32 Pakkun::Release() {
    mSecondCollider.RemoveFromColliderList();
    return TRUE;
}

void Pakkun::ReactToProjectile() {
    mHasProjectileContact = 1;
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    if (mKindNumber == PROCESS_KIND_SMALL_PAKKUN) {
        StartSoundId(SE_EMY_PAKKUN_DOWN, &mPos);
        SetCurrentFunc(ShrinkFromSmallProjectile(), 0);
        return;
    }
    mProjectileContactCount = mProjectileContactCount + 1;
    mFirstTimer = 0x10;
    if (mProjectileContactCount < 3) {
        StartSoundId(SE_OBJ_FIREBALL_DISAPP, &mPos);
        StartSoundId(SE_EMY_PAKKUN_DAMAGE, &mPos);
        return;
    }
    StartSoundId(SE_EMY_PAKKUN_DOWN, &mPos);
    SetCurrentFunc(ShrinkFromProjectileContactCount(), 0);
}

void Pakkun::ReactToSpinJumpContact() {
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    StartSoundId(SE_EMY_PAKKUN_DOWN, &mPos);
    SetCurrentFunc(ShrinkFromSpinJump(), 0);
}

void Pakkun::ReactToEnemyContact() {
    SetCurrentFunc(ShrinkFromEnemyContact(), 0);
    StartSoundId(SE_EMY_PAKKUN_DOWN, &mPos);
}

void Pakkun::ReactToPlayerAttack() {
    SlotPlayer *slotPlayer = GetObjectBySlot(mOwnerSlot);
    if (slotPlayer->mAttackChainCount < SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_INCREMENT_LIMIT) {
        slotPlayer->mAttackChainCount = slotPlayer->mAttackChainCount + 1;
    }
    if (slotPlayer->mAttackChainCount > SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP) {
        slotPlayer->mAttackChainCount = SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP;
    }
    AddScoreAtOffsetUnlessTwoSlots(slotPlayer->mAttackChainCount, 0, 0x18000, mOwnerSlot);
    StartSoundId(SE_EMY_PAKKUN_DOWN, &mPos);
    SetCurrentFunc(ShrinkFromPlayerAttack(), 0);
}

void Pakkun::func_v47() {
    ReactToPowerThreeContact();
}

void Pakkun::ReactToPowerThreeContact() {
    GetObjectBySlot(mOwnerSlot);
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    AddGaugeValueClamped(mOwnerSlot, 10);
    StartSoundId(SE_PLY_STAR_ATTACK, &mPos);
    StartSoundId(SE_EMY_PAKKUN_DOWN, &mPos);
    SetCurrentFunc(ShrinkFromPowerThree(), 0);
}

void Pakkun::ReactToBlueShellSlide() {
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    StartSoundId(SE_EMY_PAKKUN_DOWN, &mPos);
    SetCurrentFunc(ShrinkFromBlueShellSlide(), 0);
}

BOOL Pakkun::IsOutsideView() {
    BoundsRect boundsRect;
    boundsRect.mOffsetX = mBoundsOffset.mX << 12;
    boundsRect.mOffsetY = mBoundsOffset.mY << 12;
    boundsRect.mHalfWidth = mViewBoundsSize.mX << 11;
    boundsRect.mHalfHeight = mViewBoundsSize.mY << 11;
    mIsOutsideView = 0;
    if (IsBoundsOutsideView(&mPos, &boundsRect, gCurrentSlot) != 0) {
        mIsOutsideView = 1;
    }
    return FALSE;
}

s32 Pakkun::ReactToHazard() {}

ProcessKindRecord gSmallPakkunRecord = {{CreateSmallPakkun, 0x65, 0xe5}, LoadPakkunFiles};

ProcessKindRecord gLargePakkunRecord = {{CreateLargePakkun, 0x66, 0xe6}, LoadPakkunFiles};
const s16 gPakkunAngleYPerCallByFacing[2] = {0x200, -0x200};
const s16 gAngleYStopByFacing[2] = {0x2000, -0x2000};
const Vec3 gPakkunColliderNodeOffset = {0, 0x7000, 0};
const TileBoundsRecord gPakkunBoundsRecord = {0, 0, 0};
const Vec3 gPakkunNodePositionOffset = {0, 0xc000, -0x4000};
const ColliderParams gPakkunColliderParams = {0, 0x8000, 0x4000, 0x8000, 5,
                                              0, 0x83,   0xfffe, 0,      ResolveEnemyOrPlayerContact};

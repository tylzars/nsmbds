#include "ov068/met.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "ov000/reactive_object.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02022a50.h"
#include "autoload_2/process_create_delete.h"
#include "ov068/unk_types.h"
#include "ov011/slot_player_state.h"
#include "ov010/code_02108bec.h"
#include "code_01ffe660.h"
#include "main/nameplate_screen.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

inline MetFn Met::FlipFacingAndRotateYawFromResolveContactWithPlayer() {
    return &Met::AdvanceFlipFacingAndRotateYaw;
}

inline MetFn Met::MoveAlongCeilingFromStartSlide() {
    return &Met::AdvanceMoveAlongCeiling;
}

inline MetFn Met::UpsideDownUntilRecoveredFromReactToGroundPoundDive() {
    return &Met::AdvanceUpsideDownUntilRecovered;
}

inline MetFn Met::UpsideDownUntilRecoveredFromTryInitOnCreate() {
    return &Met::AdvanceUpsideDownUntilRecovered;
}

inline MetFn Met::UpsideDownUntilRecoveredFromReactToHazard() {
    return &Met::AdvanceUpsideDownUntilRecovered;
}

inline MetFn Met::MoveOnGroundFromResolveEnemyContact() {
    return &Met::AdvanceMoveOnGround;
}

inline MetFn Met::MoveAlongCeilingFromTryInitOnCreate() {
    return &Met::AdvanceMoveAlongCeiling;
}

inline MetFn Met::MoveOnGroundFromTryInitOnCreate() {
    return &Met::AdvanceMoveOnGround;
}

inline MetFn Met::FlipFacingAndRotateYawFromMoveOnGround() {
    return &Met::AdvanceFlipFacingAndRotateYaw;
}

inline MetFn Met::UpsideDownUntilRecoveredFromStartSlideFromStriker() {
    return &Met::AdvanceUpsideDownUntilRecovered;
}

inline MetFn Met::FlipFacingAndRotateYawFromMoveAlongCeilingUndersideLost() {
    return &Met::AdvanceFlipFacingAndRotateYaw;
}

inline MetFn Met::FlipFacingAndRotateYawFromResolveContactWithPlayerShellSlide() {
    return &Met::AdvanceFlipFacingAndRotateYaw;
}

inline MetFn Met::MoveAlongCeilingFromResolveContactWithPlayer() {
    return &Met::AdvanceMoveAlongCeiling;
}

inline MetFn Met::MoveAlongCeilingFromResolveEnemyContact() {
    return &Met::AdvanceMoveAlongCeiling;
}

inline MetFn Met::UpsideDownUntilRecoveredFromStopSlide() {
    return &Met::AdvanceUpsideDownUntilRecovered;
}

inline MetFn Met::UpsideDownUntilRecoveredFromResolveContactWithPlayerStomp() {
    return &Met::AdvanceUpsideDownUntilRecovered;
}

inline MetFn Met::FlipFacingAndRotateYawFromResolveEnemyContact() {
    return &Met::AdvanceFlipFacingAndRotateYaw;
}

inline MetFn Met::MoveOnGroundFromUpsideDownUntilRecovered() {
    return &Met::AdvanceMoveOnGround;
}

inline MetFn Met::MoveOnGroundFromResolveContactWithPlayerShellSlide() {
    return &Met::AdvanceMoveOnGround;
}

inline MetFn Met::MoveOnGroundFromBeingCarriedState() {
    return &Met::AdvanceMoveOnGround;
}

inline MetFn Met::UpsideDownUntilRecoveredFromResolveContactWithPlayer() {
    return &Met::AdvanceUpsideDownUntilRecovered;
}

inline MetFn Met::MoveAlongCeilingFromNormalState() {
    return &Met::AdvanceMoveAlongCeiling;
}

inline MetFn Met::MoveOnGroundFromResolveContactWithPlayer() {
    return &Met::AdvanceMoveOnGround;
}

inline MetFn Met::FlipFacingAndRotateYawFromMoveAlongCeilingSideContact() {
    return &Met::AdvanceFlipFacingAndRotateYaw;
}

inline Vector::Vector() {}

Process *CreateMet(void) {
    return new Met;
}

BOOL Met::SetCurrentFunc(MetFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc || funcArgument != 0) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return TRUE;
}

void Met::AdvanceUpsideDownPitchAndFunc(s32 funcArgument) {
    if (mIsUpsideDown != 0) {
        u16 nextAngle = (u16) mRotation.mAngleX + 0x800;
        if (nextAngle > 0x8000) {
            nextAngle = 0x8000;
        }
        mRotation.mAngleX = nextAngle;
    }
    (this->*mCurrentFunc)(funcArgument);
}

BOOL Met::AdvanceMoveOnGround(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mModelKind = 0;
        mMetBodyNsbmdAndMetNsbca.StartAnimation(0, 0, 0x1c00, 0);
        mVelocity.x = gMetMoveVelocityXByFacing[mFacing];
        mRotation.mAngleY = gFacingAngleY[mFacing];
        mVerticalAcceleration = -0x300;
        mTargetVelocity.y = -0x4000;
        mUnk_57e = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshSurfaceVelocity();
        mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
        RefreshSideContactsByMove();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            mVelocity.y = 0;
        }
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) != 0) {
            SetCurrentFunc(FlipFacingAndRotateYawFromMoveOnGround(), 0);
            return TRUE;
        }
        mMetBodyNsbmdAndMetNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

void Met::StartSlideFromStriker(ReactiveObject *striker) {
    MetFn shellFunc = UpsideDownUntilRecoveredFromStartSlideFromStriker();
    BOOL isShellFunc = mCurrentFunc == shellFunc;
    if (isShellFunc != 0) {
        ReactiveObject::StartSlideFromStriker(striker);
        return;
    }
    mUnk_3df = 1;
    mPos.y = mPos.y - 0x1000;
    mIsUpsideDown = 1;
    mOwnerSlot = striker->mOwnerSlot;
    mModelKind = 2;
    mFacing = ((striker->mPos.x - mPos.x) & 0x80000000) >> 31;
    StartSlide();
    mSlotContactBlockRemaining[mOwnerSlot] = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x4800;
    mTargetVelocity.z = 0;
    mBehaviorState = REACTIVE_OBJECT_BEHAVIOR_STATE_SLIDE;
}

BOOL Met::AdvanceSlideState() {
    ReactiveObject::AdvanceSlideState();
    if (mTargetVelocity.x == 0 && (mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
        mVelocity.x = gMetSlideVelocityXByFacing[mFacing];
        mTargetVelocity.x = mVelocity.x;
    }
    return TRUE;
}

BOOL Met::AdvanceMoveAlongCeiling(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mModelKind = 1;
        mMetBodyNsbmdAndMetNsbca.StartAnimation(0, 0, 0x1c00, 0);
        mVelocity.x = gMetMoveVelocityXByFacing[mFacing];
        mRotation.mAngleY = gMetCeilingYawByFacing[mFacing];
        mVerticalTarget = 0x4000;
        mUnk_57e = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        PlaneVector playerOffset;
        u32 knockUpFlags = gGlobalReactionFlags;
        if (((knockUpFlags & 0xa) != 0 && ((1 << mContainingRectId) & gKnockUpRectMasks[0]) != 0) ||
            ((knockUpFlags & 0x14) != 0 && ((1 << mContainingRectId) & gKnockUpRectMasks[1]) != 0)) {
            StartKnockedUpward();
            return TRUE;
        }
        ApproachTargetVelocityY();
        AdvancePositionByAngle();
        SlotPlayer *nearestPlayer = FindNearestSlotObject(&playerOffset.mX, &playerOffset.mY);
        mMainTileContact.RefreshContactFlags(0);
        mMainTileContact.RefreshSideContactFlags(NULL, 0);
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) != 0) {
            mUnk_57e = 1;
            mVelocity.y = 0;
        } else {
            if (mUnk_57e != 0) {
                mUnk_57e = 0;
                mPos.x = mPrevPos.x;
                mPos.y = mPrevPos.y;
                mPos.z = mPrevPos.z;
                SetCurrentFunc(FlipFacingAndRotateYawFromMoveAlongCeilingUndersideLost(), 0);
                return TRUE;
            }
            StartSlideFromStriker((ReactiveObject *) nearestPlayer);
            return TRUE;
        }
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) != 0) {
            SetCurrentFunc(FlipFacingAndRotateYawFromMoveAlongCeilingSideContact(), 0);
            return TRUE;
        }
        if (playerOffset.mX > -0x40 && playerOffset.mX < 0x40) {
            StartSlideFromStriker((ReactiveObject *) nearestPlayer);
            return TRUE;
        }
        mMetBodyNsbmdAndMetNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

void Met::StartSlide() {
    ReactiveObject::StartSlide();
    MetFn ceilingFunc = MoveAlongCeilingFromStartSlide();
    BOOL isCeilingFunc = mCurrentFunc == ceilingFunc;
    if (isCeilingFunc != 0) {
        mUndersideBounds.mFlags = mUndersideBounds.mFlags | 0x2400000;
        mSideBounds.mFlags = mSideBounds.mFlags | 0x2400000;
        mMainTileContact.SetBoundsFromObject(this, &gMetCeilingSlideTopBounds, &mUndersideBounds, &mSideBounds, NULL);
        mMainTileContact.mOwnerSlot = -1;
    } else {
        mUndersideBounds.mFlags = mUndersideBounds.mFlags | 0x2700000;
        mSideBounds.mFlags = mSideBounds.mFlags | 0x2700000;
        mMainTileContact.SetBoundsFromObject(this, &gTileContactTopBounds, &mUndersideBounds, &mSideBounds, NULL);
        mMainTileContact.mOwnerSlot = mOwnerSlot;
    }
    mFlags = mFlags | 1;
    if (mIsUpsideDown != 0) {
        mRotation.mAngleX = -0x8000;
    } else {
        mRotation.mAngleX = 0;
    }
}

void Met::StopSlide() {
    ReactiveObject::StopSlide();
    mUndersideBounds.mFlags = mUndersideBounds.mFlags & ~0x2700000;
    mTopBounds.mFlags = mTopBounds.mFlags & ~0x300000;
    mSideBounds.mFlags = mSideBounds.mFlags & ~0x2700000;
    mMainTileContact.SetBoundsFromObject(this, &mTopBounds, &mUndersideBounds, &mSideBounds, NULL);
    mMainTileContact.mOwnerSlot = -1;
    mUnk_3df = 0;
    SetCurrentFunc(UpsideDownUntilRecoveredFromStopSlide(), 1);
}

void Met::StartBeingCarried() {
    ReactiveObject::StartBeingCarried();
    if (mUnk_57e > 0x60) {
        mRecoveryHoldRemaining = mUnk_57e;
    }
    mModelKind = 2;
}

void Met::StopBeingCarried() {
    ReactiveObject::StopBeingCarried();
    mRecoveryHoldRemaining = 0;
}

BOOL Met::AdvanceBeingCarriedState() {
    if (AdvanceRecoveryCountdown() != 0) {
        mFacing = (GetObjectBySlot(mOwnerSlot))->mFacing;
        if (RefreshSideContactAndIsCenterSolid() != 0) {
            mCollider.RemoveFromColliderList();
            StartSoundId(SE_EMY_KAME_KERU, &mPos);
            AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
            StartDefeatedFlight(0, 0x3000, -0x300, 0);
            return TRUE;
        }
        StopBeingCarried();
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
        mIsUpsideDown = 0;
        mRotation.mAngleX = 0;
        SetCurrentFunc(MoveOnGroundFromBeingCarriedState(), 0);
        mBehaviorState = 0;
        return TRUE;
    }
    return ReactiveObject::AdvanceBeingCarriedState();
}

void Met::StartBeingThrown() {
    ReactiveObject::StartBeingThrown();
    mUndersideBounds.mFlags = mUndersideBounds.mFlags | 0x2700000;
    mTopBounds.mFlags = mTopBounds.mFlags | 0x300000;
    mSideBounds.mFlags = mSideBounds.mFlags | 0x2700000;
    mMainTileContact.mOwnerSlot = mOwnerSlot;
    mFlags = mFlags | 1;
    if (mIsUpsideDown != 0) {
        mRotation.mAngleX = -0x8000;
    } else {
        mRotation.mAngleX = 0;
    }
}

void Met::StopBeingThrown() {
    ReactiveObject::StopBeingThrown();
    mUndersideBounds.mFlags = mUndersideBounds.mFlags & ~0x2700000;
    mTopBounds.mFlags = mTopBounds.mFlags & ~0x300000;
    mSideBounds.mFlags = mSideBounds.mFlags & ~0x2700000;
    mMainTileContact.mOwnerSlot = -1;
}

BOOL Met::AdvanceRecoveryCountdown() {
    u16 recoveryHoldRemaining = mRecoveryHoldRemaining;
    if (recoveryHoldRemaining != 0) {
        mRecoveryHoldRemaining = recoveryHoldRemaining - 1;
        return FALSE;
    }
    mUnk_57e = mUnk_57e - 1;
    if (mUnk_57e < 0x60) {
        mFlags = mFlags | 1;
        if (mIsUpsideDown != 0) {
            mRotation.mAngleX = gMetRecoveryPitchOffsets[(mUnk_57e & 2) >> 1] + 0x8000;
        } else {
            mRotation.mAngleX = gMetRecoveryPitchOffsets[(mUnk_57e & 2) >> 1];
        }
        if (mUnk_57e == 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL Met::AdvanceUpsideDownUntilRecovered(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mModelKind = 2;
        mFlags = mFlags & 0xfffe;
        mUnk_57e = 0x1ff;
        mVerticalAcceleration = -0x300;
        mTargetVelocity.y = -0x4000;
        mChainCount = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step == -1) {
        mFlags = mFlags | 1;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshSurfaceVelocity();
        mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
        RefreshSideContactsByMove();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            DecayVelocityOnGround(0x300, 0x800, 0x800);
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) != 0) {
            mVelocity.y = 0;
        }
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) != 0) {
            mFacing ^= 1;
            mVelocity.x = -mVelocity.x;
            mTargetVelocity.x = -mTargetVelocity.x;
        }
        if (AdvanceRecoveryCountdown() != 0) {
            mFacing = GetNearestHorizontalSignBit(this, &mPos);
            mIsUpsideDown = 0;
            mRotation.mAngleX = 0;
            SetCurrentFunc(MoveOnGroundFromUpsideDownUntilRecovered(), 0);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL Met::AdvanceFlipFacingAndRotateYaw(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mMetBodyNsbmdAndMetNsbca.StartAnimation(0, 0, 0x1c00, 0);
        mFacing = mFacing ^ 1;
        mVelocity.x = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        s16 targetAngle;
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshSurfaceVelocity();
        mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
        RefreshSideContactsByMove();
        if (mModelKind == 0) {
            if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
                mVelocity.y = 0;
            }
            targetAngle = gFacingAngleY[mFacing];
        } else {
            if ((mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) != 0) {
                mVelocity.y = 0;
            }
            targetAngle = gMetCeilingYawByFacing[mFacing];
        }
        mRotation.mAngleY = mRotation.mAngleY + gRotateYawPerCallByFacing[mFacing];
        if (mRotation.mAngleY == targetAngle) {
            SetCurrentFunc(mPrevFunc, 0);
            return TRUE;
        }
        mMetBodyNsbmdAndMetNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL LoadMetBodyMetShellNsbmdAndMetNsbca(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_MET_BODY_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_MET_SHELL_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_MET_NSBCA, 0);
    return TRUE;
}

BOOL Met::TryCreateModelsOrLocateTexture() {
    if (mMetBodyNsbmdAndMetNsbca.TryInitModelAndAnm(FindSlotFileData(FILE_ENEMY_MET_BODY_NSBMD),
                                                    FindSlotFileData(FILE_ENEMY_MET_NSBCA), 0, 0, 0) == 0) {
        return FALSE;
    }
    return mMetShellNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_MET_SHELL_NSBMD), 0, 0) != 0;
}

s32 Met::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    mCarryKind = 1;
    mThrowKind = 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mStompSoundId = 0x6f;
    mModelKind = mCreationParam & 3;
    if ((mModelKind & 1) != 0) {
        mIsUpsideDown = 1;
        mRotation.mAngleX = -0x8000;
        mRotation.mAngleY = gMetCeilingYawByFacing[mFacing];
    } else {
        mRotation.mAngleY = gFacingAngleY[mFacing];
    }
    mUndersideBounds = gMetUndersideBounds;
    mTopBounds = gMetTopBounds;
    mSideBounds = gMetSideBounds;
    mMainTileContact.SetBoundsFromObject(this, &mTopBounds, &mUndersideBounds, &mSideBounds, NULL);
    mMainTileContact.mPrevPos.mX = mPos.x;
    mColliderParams = gMetColliderParams;
    mCollider.SetupCollider(this, &mColliderParams, 0);
    mCollider.AddToColliderList();
    if ((mModelKind & 2) != 0) {
        mModelKind = 2;
        mVelocity.y = 0;
        SetCurrentFunc(UpsideDownUntilRecoveredFromTryInitOnCreate(), 0);
    } else if (mModelKind == 0) {
        SetCurrentFunc(MoveOnGroundFromTryInitOnCreate(), 0);
    } else {
        mPos.y = mPos.y + 0x4000;
        SetCurrentFunc(MoveAlongCeilingFromTryInitOnCreate(), 0);
    }
    return TRUE;
}

BOOL Met::AdvanceNormalState() {
    AdvanceUpsideDownPitchAndFunc(0);
    RefreshFallSlowdownAndAddRipple(-0x300);
    MetFn ceilingFunc = MoveAlongCeilingFromNormalState();
    BOOL isCeilingFunc = mCurrentFunc == ceilingFunc;
    if (isCeilingFunc != 0) {
        mVerticalTarget = 0x4000;
    }
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void Met::ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject) {
    u8 contactSide = ((mCollider.mHalfOverlapColumns[0] & 0x80000000) >> 31) ^ 1;
    MetFn groundFunc = MoveOnGroundFromResolveContactWithPlayer();
    BOOL isGroundFunc = mCurrentFunc == groundFunc;
    if (isGroundFunc) {
        goto hit;
    }
    {
        MetFn flipFacingFunc = FlipFacingAndRotateYawFromResolveContactWithPlayer();
        BOOL isFlipFacingFunc = mCurrentFunc == flipFacingFunc;
        if (isFlipFacingFunc) {
            goto hit;
        }
    }
    {
        MetFn ceilingFunc = MoveAlongCeilingFromResolveContactWithPlayer();
        BOOL isCeilingFunc = mCurrentFunc == ceilingFunc;
        if (isCeilingFunc == 0) {
            goto miss;
        }
    }
hit: {
    s32 contactKind = ResolveStompContact(collider, 0x480, 1, 0);
    if (contactKind != 0) {
        if (contactKind != 1) {
            return;
        }
        mVelocity.y = 0;
        SetCurrentFunc(UpsideDownUntilRecoveredFromResolveContactWithPlayerStomp(), 0);
        return;
    }
    if (GetBlueShellSlideKind(otherObject) == 1) {
        if ((contactSide != 0 && otherObject->mMoveSpeed > 0) || (contactSide == 0 && otherObject->mMoveSpeed < 0)) {
            otherObject->mMoveSpeed = 0;
        }
        if (mFacing != contactSide) {
            return;
        }
        MetFn sameGroundFunc = MoveOnGroundFromResolveContactWithPlayerShellSlide();
        BOOL isSameGroundFunc = mCurrentFunc == sameGroundFunc;
        if (isSameGroundFunc == 0) {
            return;
        }
        SetCurrentFunc(FlipFacingAndRotateYawFromResolveContactWithPlayerShellSlide(), 0);
    } else {
        TryResolveContactAndSetFacing(otherObject);
    }
    return;
}
miss: {
    MetFn shellFunc = UpsideDownUntilRecoveredFromResolveContactWithPlayer();
    BOOL isShellFunc = mCurrentFunc == shellFunc;
    if (isShellFunc == 0) {
        return;
    }
    if (TryStartBeingCarriedBy((SlotPlayer *) otherObject) != 0) {
        return;
    }
    ReactiveObject::StartSlideFromStriker(otherObject);
}
}

BOOL Met::TryResolveContactAndSetFacing(ReactiveObject *otherObject) {
    if (otherObject->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 isRightOfOther = IsRightOfOther(otherObject);
        u32 ceilingBit = mModelKind & 1;
        if ((ceilingBit == 0 && mFacing != isRightOfOther) || (ceilingBit != 0 && mFacing == isRightOfOther)) {
            mFacing ^= 1;
            if ((mModelKind & 1) != 0) {
                mRotation.mAngleY = gMetCeilingYawByFacing[mFacing];
            } else {
                mRotation.mAngleY = gFacingAngleY[mFacing];
            }
            mVelocity.x = -mVelocity.x;
            mTargetVelocity.x = -mTargetVelocity.x;
        }
        return TRUE;
    }
    return FALSE;
}

void Met::ResolveEnemyContact(Collider *collider, ReactiveObject *otherObject) {
    s32 contactDirection = mCollider.mHalfOverlapColumns[4];
    MetFn groundFunc = MoveOnGroundFromResolveEnemyContact();
    BOOL isGroundFunc = mCurrentFunc == groundFunc;
    if (isGroundFunc == 0) {
        MetFn ceilingFunc = MoveAlongCeilingFromResolveEnemyContact();
        BOOL isCeilingFunc = mCurrentFunc == ceilingFunc;
        if (isCeilingFunc == 0) {
            return;
        }
    }
    u8 facing = mFacing;
    if ((facing == 1 && contactDirection > 0) || (facing == 0 && contactDirection < 0)) {
        SetCurrentFunc(FlipFacingAndRotateYawFromResolveEnemyContact(), 0);
    }
}

s32 Met::DrawObject() {
    Vector drawPos = mPos;
    Rotation drawRotation = mRotation;
    CallWrapPositionFunc(&drawPos, &drawRotation, 1);
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, drawRotation.mAngleY);
    ConcatTranslationMatrix(&gScratchMatrix, 0, 0x6000, 0);
    ConcatRotationMatrixX(&gScratchMatrix, drawRotation.mAngleX);
    ConcatTranslationMatrix(&gScratchMatrix, 0, -0x6000, 0);
    ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
    RefreshDrawScale();
    if (mModelKind == 2) {
        mMetShellNsbmd.mDrawMatrix = gScratchMatrix;
        mMetShellNsbmd.DrawWithScale(&mDrawScale);
    } else {
        mMetBodyNsbmdAndMetNsbca.mDrawMatrix = gScratchMatrix;
        mMetBodyNsbmdAndMetNsbca.DrawWithScale(&mDrawScale);
    }
    return TRUE;
}

void Met::NotifyEndRequested() {}

s32 Met::Release() {
    for (s32 i = 0; i < GetSlotCount(); i++) {
        SlotPlayer *linkedPlayer = GetObjectBySlot(i);
        if (linkedPlayer != NULL && linkedPlayer->mLinkedObject == this) {
            TryUnlinkObject(linkedPlayer, this);
        }
    }
    return TRUE;
}

s32 Met::ReactToHazard() {
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    s32 behaviorState = mBehaviorState;
    if (behaviorState != 0) {
        if (behaviorState == 9) {
            StopSlide();
        } else if (behaviorState == 7) {
            StopBeingThrown();
        } else if (behaviorState == 5) {
            StopBeingCarried();
        }
        mBehaviorState = 0;
    }
    mIsUpsideDown = 1;
    mFacing = mHazardSide;
    mVelocity.x = gSideVelocityX[mFacing] >> 1;
    mVelocity.y = 0x3800;
    mVelocity.z = 0;
    return SetCurrentFunc(UpsideDownUntilRecoveredFromReactToHazard(), 1);
}

void Met::AdvanceVisualsAfterMove() {
    s32 behaviorState = mBehaviorState;
    if (behaviorState == 7 || behaviorState == 9) {
        mRotation.mAngleY = mRotation.mAngleY + gRotateYawPerCallHighByFacing[mFacing];
    }
}

void Met::StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d) {
    ReactiveObject::StartDefeatedFlight(horizontalVelocity, verticalVelocity, verticalAcceleration, d);
    mModelKind = 2;
}

void Met::ReactToGroundPoundDive() {
    SlotPlayer *player = GetObjectBySlot(mOwnerSlot);
    Vector contactPos;
    u8 isLeftOfPlayer = IsLeftOfOther((ReactiveObject *) player);
    s32 contactVertical = (mOwnContactPoint.mY + mOtherContactPoint.mY) >> 1;
    s32 contactHorizontalSum = mOwnContactPoint.mX + mOtherContactPoint.mX;
    contactPos.z = 0x200000;
    contactPos.x = contactHorizontalSum >> 1;
    contactPos.y = contactVertical;
    CreateEmitterAt(0xb6, &contactPos);
    CreateEmitterAt(0xb7, &contactPos);
    CreateEmitterAt(0xb8, &contactPos);
    CreateEmitterAt(0xb9, &contactPos);
    SetCurrentFunc(UpsideDownUntilRecoveredFromReactToGroundPoundDive(), 0);
    mUnk_3df = 1;
    StartSlideFromStriker((ReactiveObject *) player);
    mTargetVelocity.x = gStrikerSlideVelocityXByFacing[isLeftOfPlayer];
    mVelocity.x = mTargetVelocity.x;
}

const s16 gMetSlideVelocityXByFacing[2] = {0x1800, -0x1800};
const s16 gMetCeilingYawByFacing[2] = {-0x6000, 0x6000};
const u16 gMetRecoveryPitchOffsets[2] = {0xa00, 0xf600};
const s16 gMetMoveVelocityXByFacing[2] = {0x800, -0x800};
const TileBoundsRecord gMetUndersideBounds = {0x0, 0x0, 0xc000};
const TileBoundsRecord gMetTopBounds = {0x0, 0x0, 0x0};
const TileBoundsRecord gMetSideBounds = {0x0, 0x6000, 0x6000};
const TileBoundsRecord gMetCeilingSlideTopBounds = {0x1, -0x3000, 0x2000, {0x0}};
const ColliderParams gMetColliderParams = {0x0, 0x7800, 0x8000, 0x7800, 0x4,
                                           0x0, 0x93,   0xfffc, 0x0,    ResolveEnemyOrPlayerContact};
ProcessKindRecord gMetRecord = {{CreateMet, 0x36, 0x44}, LoadMetBodyMetShellNsbmdAndMetNsbca};

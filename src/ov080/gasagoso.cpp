#include "ov080/gasagoso.h"
#include "autoload_2/process_create_delete.h"
#include "main/code_020119e8.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "main/bounds_outside_view.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_01ffef50.h"
#include "code_01ffe660.h"
#include "ov080/unk_types.h"
#include "ov000/code_020a0500.h"
#include "main/main_oam.h"
#include "main/code_02013c00.h"
#include "main/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov080_0217b068_inline(Unk021799c0Fn *funcEntry, Unk021799c0Fn *otherEntry) {
    if (funcEntry == otherEntry) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov080_0217a3c8_inline(Unk021799c0Fn *funcEntry, Unk021799c0Fn *otherEntry) {
    if (funcEntry == otherEntry) {
        return TRUE;
    }
    return FALSE;
}

inline Vector::Vector() {}

Process *CreateGasagoso() {
    return new Gasagoso();
}

BOOL LoadGasagosoFiles() {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_GASAGOSO_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_GASAGOSO_NSBCA, 0);
    return TRUE;
}

BOOL Gasagoso::SetCurrentFunc(Unk021799c0Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != NULL) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void Gasagoso::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == NULL) {
        SetCurrentFunc(&gUntilSlotObjectNearFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Gasagoso::ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject) {
    if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_DEFEATED_FLIGHT) {
        return;
    }
    s32 stompResult = ResolveStompContact(collider, 0x480, 1, 0);
    if (stompResult != 0) {
        if (stompResult == 2) {
            return;
        }
        RequestStomp(reactiveObject);
        return;
    }
    mContactTimer = 0x40;
    mSpinSpeed = 0x1000;
    if (mHasDropped != 0) {
        u8 overlapSideBit = (collider->mHalfOverlapColumns[0] & 0x80000000) >> 31;
        if (GetBlueShellSlideKind(reactiveObject) == 1) {
            if (mFacing == overlapSideBit) {
                return;
            }
            if (func_ov080_0217b068_inline(mCurrentFuncEntry, &gReverseFacingToMoveFuncEntry)) {
                return;
            }
            SetCurrentFunc(&gReverseFacingToMoveFuncEntry);
            return;
        }
        if (reactiveObject->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        if (func_ov080_0217b068_inline(mCurrentFuncEntry, &gReverseFacingToJumpFuncEntry)) {
            SetCurrentFunc(&gJumpFuncEntry);
            mVelocity.x = 0;
        } else if (func_ov080_0217b068_inline(mCurrentFuncEntry, &gReverseFacingToMoveFuncEntry)) {
            SetCurrentFunc(&gMoveOnGroundFuncEntry);
            mVelocity.x = 0;
        }
        mFacing = IsRightOfOther(reactiveObject);
        mTargetRotationY = gFacingAngleY[mFacing];
        mRotation.mAngleY = gFacingAngleY[mFacing];
        return;
    }
    if (GetBlueShellSlideKind(reactiveObject) == 1) {
        return;
    }
    reactiveObject->func_v25(this, 0, 0x4000, 0);
}

void Gasagoso::ReactToStomp() {
    mCollider.RemoveFromColliderList();
    if (mKind == 1 && mCurveLengthDownProgress != 0 && mRotationDoneFlags != 0) {
        SetCurrentFunc(&gSquashThenEndFuncEntry);
        return;
    }
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(0, -0x800, -0x300, 0);
    TryStartCurveLengthDown();
}

void Gasagoso::ReactToEnemyContact() {
    ReactiveObject::ReactToEnemyContact();
    TryStartCurveLengthDown();
}

void Gasagoso::ReactToProjectile() {
    ReactiveObject::ReactToProjectile();
    TryStartCurveLengthDown();
}

void Gasagoso::ReactToPlayerAttack() {
    ReactiveObject::ReactToPlayerAttack();
    TryStartCurveLengthDown();
}

void Gasagoso::ReactToPowerThreeContact() {
    ReactiveObject::ReactToPowerThreeContact();
    TryStartCurveLengthDown();
}

void Gasagoso::ReactToBlueShellSlide() {
    ReactiveObject::ReactToBlueShellSlide();
    TryStartCurveLengthDown();
}

s32 Gasagoso::ReactToHazard() {
    ReactiveObject::ReactToHazard();
    return TryStartCurveLengthDown();
}

void Gasagoso::UpdateColliderByHeight() {
    if (-gViewTop[gCurrentSlot] < mPos.y) {
        if (mIsColliderAdded != 0) {
            mCollider.RemoveFromColliderList();
            mIsColliderAdded = 0;
        }
    } else {
        if (mIsColliderAdded == 0) {
            mCollider.AddToColliderList();
            mIsColliderAdded = 1;
        }
    }
}

BOOL Gasagoso::TryStartCurveLengthDown() {
    if (mCurveLengthDownProgress != 0) {
        return FALSE;
    }
    mCurve.StartZigzag();
    mCurveLengthDownProgress = 1;
    mCurveLengthDownIndex = 1;
    return TRUE;
}

BOOL Gasagoso::TryFinishRotationsAfterDrop() {
    if (mRotationDoneFlags == 0xf) {
        return TRUE;
    }
    if ((mRotationDoneFlags & 1) == 0) {
        if (ApproachTargetAngle(&mRotation.mAngleX, mTargetRotationX, 0x400) != 0) {
            mRotationDoneFlags = mRotationDoneFlags | 1;
        }
    }
    if ((mRotationDoneFlags & 2) == 0) {
        if (ApproachTargetAngle(&mRotation.mAngleY, mTargetRotationY, 0x400) != 0) {
            mRotationDoneFlags = mRotationDoneFlags | 2;
        }
    }
    u8 doneFlags = mRotationDoneFlags;
    if ((doneFlags & 4) == 0) {
        s32 newDrawOffsetY = mDrawOffset.mY + 0x2000;
        if (newDrawOffsetY >= 0) {
            mRotationDoneFlags = doneFlags | 4;
            newDrawOffsetY = 0;
        }
        mDrawOffset.mY = newDrawOffsetY;
    }
    if ((mRotationDoneFlags & 8) == 0) {
        mNodeRotationX = mNodeRotationX + 0x800;
        if (mNodeRotationX >= 0) {
            mNodeRotationX = 0;
            SetRenderObjectCallback(NULL);
            mRotationDoneFlags = mRotationDoneFlags | 8;
        }
    }
    return FALSE;
}

void Gasagoso::AdvanceCurveLengthDown() {
    mCurveLength = mCurveLength - gCurveLengthDownPerCall[mCurveLengthDownIndex];
    if (mCurveLength <= 0) {
        mCurveLength = 0;
        mCurveLengthDownProgress = 2;
    }
}

BOOL Gasagoso::IsSlotObjectNear() {
    s32 nearestOffsetX;
    s32 nearestOffsetY;
    FindNearestSlotObject(&nearestOffsetX, &nearestOffsetY);
    s32 absNearestOffsetX = nearestOffsetX;
    if (absNearestOffsetX < 0) {
        absNearestOffsetX = -absNearestOffsetX;
    }
    if (absNearestOffsetX <= gNearRangeByIndex[mNearRangeIndex]) {
        return TRUE;
    }
    return FALSE;
}

BOOL Gasagoso::AdvanceUntilSlotObjectClose() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep != -1) {
        s32 nearestOffsetX;
        s32 nearestOffsetY;
        FindNearestSlotObject(&nearestOffsetX, &nearestOffsetY);
        s32 absNearestOffsetX = nearestOffsetX;
        if (absNearestOffsetX < 0) {
            absNearestOffsetX = -absNearestOffsetX;
        }
        if (absNearestOffsetX <= 0x60) {
            StartSoundId(SE_EMY_GASA_APPEAR, &mPos);
            SetCurrentFunc(&gNearOrLengthDownFuncEntry);
            mIsInactive = 0;
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceUntilSlotObjectNear() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep != -1) {
        if (IsSlotObjectNear() != 0) {
            StartSoundId(SE_EMY_GASA_APPEAR, &mPos);
            if (mWasNear != 0) {
                SetCurrentFunc(&gSpinWithOscillationFuncEntry);
            } else {
                SetCurrentFunc(&gNearOrLengthDownFuncEntry);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceNearOrLengthDown() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mWasNear = 1;
    } else if (funcStep != -1) {
        if (IsSlotObjectNear() == 0) {
            if (func_ov080_0217b068_inline(mCurrentFuncEntry, &gNearOrLengthDownFuncEntry)) {
                SetCurrentFunc(&gLengthDownToStartFuncEntry);
            }
        } else {
            SetCurrentFunc(&gCountdownThenCurveFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceSpinWithOscillationFunc() {
    return &Gasagoso::AdvanceSpinWithOscillation;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceReverseFacingToMoveFunc() {
    return &Gasagoso::AdvanceReverseFacingToMove;
}

inline const TipCurveStripFn &TipCurveStrip::GetAdvanceWaveDirectionFunc() {
    return &TipCurveStrip::AdvanceWaveDirection;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceSlowToStopFunc() {
    return &Gasagoso::AdvanceSlowToStop;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceUntilSlotObjectNearFunc() {
    return &Gasagoso::AdvanceUntilSlotObjectNear;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceUntilSlotObjectCloseFunc() {
    return &Gasagoso::AdvanceUntilSlotObjectClose;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceCountdownThenCurveFunc() {
    return &Gasagoso::AdvanceCountdownThenCurve;
}

inline const TipCurveStripFn &TipCurveStrip::GetAdvanceLengthToTargetFunc() {
    return &TipCurveStrip::AdvanceLengthToTarget;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceLengthDownToStartFunc() {
    return &Gasagoso::AdvanceLengthDownToStart;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceDropToGroundFunc() {
    return &Gasagoso::AdvanceDropToGround;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceMoveOnGroundFunc() {
    return &Gasagoso::AdvanceMoveOnGround;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceReverseFacingToJumpFunc() {
    return &Gasagoso::AdvanceReverseFacingToJump;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceJumpFunc() {
    return &Gasagoso::AdvanceJump;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceMoveFastFunc() {
    return &Gasagoso::AdvanceMoveFast;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceNearOrLengthDownFunc() {
    return &Gasagoso::AdvanceNearOrLengthDown;
}

inline const Unk021799c0Fn &Gasagoso::GetAdvanceSquashThenEndFunc() {
    return &Gasagoso::AdvanceSquashThenEnd;
}

Unk021799c0Fn gUntilSlotObjectNearFuncEntry;
const s32 gLengthAccelPerCall[2] = {0x200, 0x100};
const s32 gNearRangeByIndex[2] = {0x100, 0x100};
const s32 gCurveLengthDownPerCall[2] = {0x4000, 0x8000};
const s32 gMoveTargetSpeedByFacing[2] = {0x800, -0x800};
const s32 gFastTargetSpeedByFacing[2] = {0x1000, -0x1000};
const s32 gMaxLengthSpeed[2] = {0x2000, 0x1000};
Unk021799c0Fn gNearOrLengthDownFuncEntry;
Unk021799c0Fn gCountdownThenCurveFuncEntry;
Unk021799c0Fn gSpinWithOscillationFuncEntry;
Unk021799c0Fn gUntilSlotObjectCloseFuncEntry;
Unk021799c0Fn gLengthDownToStartFuncEntry;
Unk021799c0Fn gDropToGroundFuncEntry;
Unk021799c0Fn gMoveOnGroundFuncEntry;
Unk021799c0Fn gSquashThenEndFuncEntry;
Unk021799c0Fn gReverseFacingToJumpFuncEntry;
Unk021799c0Fn gJumpFuncEntry;
Unk021799c0Fn gMoveFastFuncEntry;
Unk021799c0Fn gSlowToStopFuncEntry;
Unk021799c0Fn gReverseFacingToMoveFuncEntry;

struct Init {
    Init() {
        gUntilSlotObjectCloseFuncEntry = Gasagoso::GetAdvanceUntilSlotObjectCloseFunc();
        gUntilSlotObjectNearFuncEntry = Gasagoso::GetAdvanceUntilSlotObjectNearFunc();
        gNearOrLengthDownFuncEntry = Gasagoso::GetAdvanceNearOrLengthDownFunc();
        gCountdownThenCurveFuncEntry = Gasagoso::GetAdvanceCountdownThenCurveFunc();
        gSpinWithOscillationFuncEntry = Gasagoso::GetAdvanceSpinWithOscillationFunc();
        gLengthDownToStartFuncEntry = Gasagoso::GetAdvanceLengthDownToStartFunc();
        gDropToGroundFuncEntry = Gasagoso::GetAdvanceDropToGroundFunc();
        gMoveOnGroundFuncEntry = Gasagoso::GetAdvanceMoveOnGroundFunc();
        gReverseFacingToJumpFuncEntry = Gasagoso::GetAdvanceReverseFacingToJumpFunc();
        gJumpFuncEntry = Gasagoso::GetAdvanceJumpFunc();
        gMoveFastFuncEntry = Gasagoso::GetAdvanceMoveFastFunc();
        gSlowToStopFuncEntry = Gasagoso::GetAdvanceSlowToStopFunc();
        gReverseFacingToMoveFuncEntry = Gasagoso::GetAdvanceReverseFacingToMoveFunc();
        gSquashThenEndFuncEntry = Gasagoso::GetAdvanceSquashThenEndFunc();
    }
};
static Init sInit;

BOOL Gasagoso::AdvanceCountdownThenCurve() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mFirstTimer = 0x30;
    } else if (funcStep != -1) {
        if (mFirstTimer == 0) {
            mCurve.mUpdateFunc = TipCurveStrip::GetAdvanceWaveDirectionFunc();
            mCurveLength = mCurve.mLength;
            if (mKind == 0) {
                SetCurrentFunc(&gSpinWithOscillationFuncEntry);
            } else {
                SetCurrentFunc(&gDropToGroundFuncEntry);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gasagoso::TryAdvanceLengthOscillation(s32 tableIndex) {
    if (mIsLengthIncreasing == 0) {
        mCurveLength = mCurveLength - mCurveLengthSpeed;
        if (mCurveLength <= mMaxCurveLength - 0x38000) {
            mCurveLengthSpeed = mCurveLengthSpeed - 0x180;
            if (mCurveLengthSpeed <= 0x180) {
                mCurveLengthSpeed = 0x180;
            }
        } else {
            mCurveLengthSpeed = mCurveLengthSpeed + 0x180;
            if (mCurveLengthSpeed >= 0x1800) {
                mCurveLengthSpeed = 0x1800;
            }
        }
        s32 minCurveLength = mMaxCurveLength - 0x40000;
        if (mCurveLength <= minCurveLength) {
            mCurveLength = minCurveLength;
            mHoldTimer = 0x10;
            mIsLengthIncreasing = 1;
            mCurveLengthSpeed = 0;
            return TRUE;
        }
    } else {
        mCurveLength = mCurveLength + mCurveLengthSpeed;
        if (mCurveLength >= mMaxCurveLength - 0x8000) {
            s32 lengthAccel = gLengthAccelPerCall[tableIndex];
            mCurveLengthSpeed = mCurveLengthSpeed - lengthAccel;
            if (mCurveLengthSpeed <= lengthAccel) {
                mCurveLengthSpeed = lengthAccel;
            }
        } else {
            mCurveLengthSpeed = mCurveLengthSpeed + gLengthAccelPerCall[tableIndex];
            if (mCurveLengthSpeed >= gMaxLengthSpeed[tableIndex]) {
                mCurveLengthSpeed = gMaxLengthSpeed[tableIndex];
            }
        }
        if (mCurveLength >= mMaxCurveLength) {
            mCurveLength = mMaxCurveLength;
            mHoldTimer = 0x10;
            mIsLengthIncreasing = 0;
            mCurveLengthSpeed = 0;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL Gasagoso::AdvanceSpinWithOscillation() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mIsFirstLengthDone = 0;
        mIsLengthIncreasing = 1;
        mCurveLengthSpeed = 0;
        mSpinSpeed = 0x100;
    } else if (funcStep != -1) {
        if (mIsFirstLengthDone == 0) {
            if (TryAdvanceLengthOscillation(0) != 0) {
                mIsFirstLengthDone = 1;
            }
        } else {
            if (mHoldTimer != 0) {
                mHoldTimer--;
            } else {
                TryAdvanceLengthOscillation(1);
            }
            if (IsSlotObjectNear() == 0) {
                SetCurrentFunc(&gLengthDownToStartFuncEntry);
            }
        }
        if (mContactTimer == 0) {
            mSpinSpeed -= 0x100;
            if (mSpinSpeed <= 0x100) {
                mSpinSpeed = 0x100;
            }
        }
        mRotation.mAngleY += mSpinSpeed;
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceLengthDownToStart() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep != -1) {
        mCurveLength -= 0x1000;
        if (mCurveLength <= 0x40000) {
            mCurveLength = 0x40000;
            SetCurrentFunc(&gUntilSlotObjectNearFuncEntry);
        }
        ApproachTargetAngle(&mRotation.mAngleY, 0, 0x800);
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceDropToGround() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mVerticalAcceleration = -0x300;
        TryStartCurveLengthDown();
        mAlwaysInView = 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mMainTileContact.SetBoundsFromObject(this, &gGasagosoTopBounds, NULL, &gGasagosoSideBounds, NULL);
        mTargetRotationX = 0;
        mRotationDoneFlags = 0;
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
        mTargetRotationY = gFacingAngleY[mFacing];
        mColliderOffsetHorizontal = 0;
        mColliderOffsetVertical = MUL_FIXED12_ROUNDED(mScale.y, 0x5000);
        mColliderSizeHorizontal = MUL_FIXED12_ROUNDED(mScale.x, 0x5000);
        mColliderSizeVertical = MUL_FIXED12_ROUNDED(mScale.y, 0x5000);
        mCollider.mParams.mOffsetX = mColliderOffsetHorizontal;
        mCollider.mParams.mOffsetY = mColliderOffsetVertical;
        mCollider.mParams.mHalfWidth = mColliderSizeHorizontal;
        mCollider.mParams.mHalfHeight = mColliderSizeVertical;
        s32 centerOffsetY = MUL_FIXED12_ROUNDED(mScale.y, 0x5000);
        mCenterOffset.x = 0;
        mCenterOffset.y = centerOffsetY;
        mCenterOffset.z = 0;
        mHoldTimer = 8;
        mUnk_5fc = 0;
        mHasDropped = 1;
        mModel.StartAnimation(0, 0, 0x800, 0);
    } else if (funcStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mHoldTimer != 0) {
            mHoldTimer--;
        } else {
            TryFinishRotationsAfterDrop();
        }
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
            SetCurrentFunc(&gMoveOnGroundFuncEntry);
        }
        mMainTileContact.RefreshSideContactFlags(NULL, 0);
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

void Gasagoso::UpdateMoveSound() {
    s32 alignedFramePos = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & 0xfffff000;
    if (alignedFramePos == 0x1000 || alignedFramePos == 0x2000) {
        if (mLastSoundFramePos >= 0x8000) {
            mLastSoundFramePos = alignedFramePos;
            StartSoundId(SE_EMY_GASA_FOOT, &mPos);
        }
    }
    if (alignedFramePos == 0xe000 || alignedFramePos == 0xf000) {
        if (mLastSoundFramePos < 0x8000) {
            mLastSoundFramePos = alignedFramePos;
            StartSoundId(SE_EMY_GASA_FOOT, &mPos);
        }
    }
}

BOOL Gasagoso::AdvanceMoveOnGround() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mIsAtWall = 0;
        mAnimationSpeed = 0;
        mSpeedPerCall = 0x200;
        mLastSoundFramePos = 0xe000;
    } else if (funcStep != -1) {
        if (TryFinishRotationsAfterDrop() != 0) {
            mAnimationSpeed += 0x100;
            if (mAnimationSpeed >= 0x1000) {
                mAnimationSpeed = 0x1000;
            }
            mTargetVelocity.x = gMoveTargetSpeedByFacing[mFacing];
            ApproachTargetVelocityX();
            AdvanceVelocityY();
            AdvancePositionByAngle();
        }
        s32 v2 = 0;
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = v2;
            v2 = 1;
        }
        if (RefreshSideContactsByMove() != 0) {
            SetCurrentFunc(&gReverseFacingToMoveFuncEntry);
            mIsAtWall = 1;
            mAnimationSpeed = 0x1000;
        }
        if (mReverseTimer == 0 && mWallTimer == 0) {
            if (IsPlayerWithinXYDistance(0x50000, 0x50000) != 0 &&
                func_ov080_0217a3c8_inline(mCurrentFuncEntry, &gMoveOnGroundFuncEntry)) {
                if (mFacing != GetNearestHorizontalSignBit(this, &mPos)) {
                    SetCurrentFunc(&gReverseFacingToJumpFuncEntry);
                } else if (v2 != 0) {
                    SetCurrentFunc(&gJumpFuncEntry);
                }
            }
        }
        UpdateMoveSound();
        mModel.mFrameIndexCounter.mSpeedPerCall = mAnimationSpeed;
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceReverseFacingToJump() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
    } else if (funcStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        s32 v2 = 0;
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = v2;
            v2 = 1;
        }
        if (AdvanceRotationToLimit(gFacingAngleY, gRotateYawPerCallByFacing) != 0 && v2 != 0) {
            SetCurrentFunc(&gJumpFuncEntry);
        }
        mColliderOffsetHorizontal = 0;
        mCollider.mParams.mOffsetX = mColliderOffsetHorizontal;
        mCollider.mParams.mOffsetY = mColliderOffsetVertical;
        mCollider.mParams.mHalfWidth = mColliderSizeHorizontal;
        mCollider.mParams.mHalfHeight = mColliderSizeVertical;
        UpdateMoveSound();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceJump() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mVelocity.x = 0;
        mVelocity.y = 0x4000;
        mVerticalAcceleration = -0x500;
        StartSoundId(SE_EMY_GAMA_JUMP, &mPos);
    } else if (funcStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
            SetCurrentFunc(&gMoveFastFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceMoveFast() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mSpeedPerCall = 0x180;
        mAnimationSpeed = 0;
        mIsAtWall = 0;
        mModel.mFrameIndexCounter.mSpeedPerCall = mAnimationSpeed;
    } else if (funcStep != -1) {
        if (TryFinishRotationsAfterDrop() != 0) {
            mAnimationSpeed += 0x200;
            if (mAnimationSpeed >= 0x2000) {
                mAnimationSpeed = 0x2000;
            }
            mTargetVelocity.x = gFastTargetSpeedByFacing[mFacing];
            ApproachTargetVelocityX();
            AdvanceVelocityY();
            AdvancePositionByAngle();
        }
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        if (RefreshSideContactsByMove() != 0) {
            SetCurrentFunc(&gReverseFacingToMoveFuncEntry);
            mIsAtWall = 1;
            mAnimationSpeed = 0x1000;
            if (mWallTimer == 0) {
                mWallTimer = 0x6d;
            }
        }
        if (IsPlayerWithinXYDistance(0x50000, 0x50000) == 0 &&
            func_ov080_0217a3c8_inline(mCurrentFuncEntry, &gMoveFastFuncEntry)) {
            SetCurrentFunc(&gSlowToStopFuncEntry);
        }
        if (mReverseTimer == 0 && mWallTimer == 0) {
            if (mFacing != GetNearestHorizontalSignBit(this, &mPos) &&
                func_ov080_0217a3c8_inline(mCurrentFuncEntry, &gMoveFastFuncEntry)) {
                SetCurrentFunc(&gSlowToStopFuncEntry);
            }
        }
        UpdateMoveSound();
        mModel.mFrameIndexCounter.mSpeedPerCall = mAnimationSpeed;
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceSlowToStop() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mSpeedPerCall = 0x80;
        mIsAtWall = 0;
    } else if (funcStep != -1) {
        mAnimationSpeed -= 0x100;
        if (mAnimationSpeed <= 0x1000) {
            mAnimationSpeed = 0x1000;
        }
        mTargetVelocity.x = 0;
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        if (RefreshSideContactsByMove() != 0) {
            SetCurrentFunc(&gReverseFacingToMoveFuncEntry);
            mIsAtWall = 1;
            if (mWallTimer == 0) {
                mWallTimer = 0x6d;
            }
        }
        if (mVelocity.x == 0 && func_ov080_0217a3c8_inline(mCurrentFuncEntry, &gSlowToStopFuncEntry)) {
            SetCurrentFunc(&gReverseFacingToMoveFuncEntry);
        }
        UpdateMoveSound();
        mModel.mFrameIndexCounter.mSpeedPerCall = mAnimationSpeed;
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceReverseFacingToMove() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
        mReverseTimer = 0;
    } else if (funcStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        if (AdvanceRotationToLimit(gFacingAngleY, gRotateYawPerCallByFacing) != 0) {
            if (mIsAtWall != 0) {
                mReverseTimer = 0x10;
            } else {
                mReverseTimer = 0;
            }
            SetCurrentFunc(&gMoveOnGroundFuncEntry);
        }
        mColliderOffsetHorizontal = 0;
        mCollider.mParams.mOffsetX = mColliderOffsetHorizontal;
        mCollider.mParams.mOffsetY = mColliderOffsetVertical;
        mCollider.mParams.mHalfWidth = mColliderSizeHorizontal;
        mCollider.mParams.mHalfHeight = mColliderSizeVertical;
        UpdateMoveSound();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceSquashThenEnd() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mVelocity.x = 0;
        s32 scaleZ = mScale.z;
        mScale.y = 0xe66;
        mScale.z = scaleZ;
        mSquashTimer = 30;
        TryStartCurveLengthDown();
    } else if (funcStep != -1) {
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        if (mSquashTimer != 0) {
            mSquashTimer--;
        } else {
            RequestEndAndAdjustEntry(1);
        }
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceDefeatedFlightState() {
    if (mCurveLengthDownProgress != 2 && mCurveLengthDownProgress == 1) {
        AdvanceCurveLengthDown();
    }
    mCurve.Update();
    mRotation.mAngleX += 0x300;
    AdvanceVelocityY();
    AdvancePosByVelocity();
    AddCrossingRippleAndEmitters(mPos, &mPrevPos, mRippleAmplitudeIndex, 1);
    mModel.mFrameIndexCounter.AdvanceFrame();
    if (mCurveLengthDownProgress == 2) {
        mCurve.mTargetLength = mCurveLength;
        if (mCurve.mFinished != 0) {
            RequestEndIfOutOfBounds(((u32) (mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
        }
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceSoundStartedFlightState() {
    if (mCurveLengthDownProgress != 2 && mCurveLengthDownProgress == 1) {
        AdvanceCurveLengthDown();
    }
    mCurve.Update();
    mRotation.mAngleX += 0xc00;
    AdvancePosByVelocity();
    AdvanceVelocityY();
    mModel.mFrameIndexCounter.AdvanceFrame();
    if (mCurveLengthDownProgress == 2) {
        mCurve.mTargetLength = mCurveLength;
        if (mCurve.mFinished != 0) {
            RequestEndIfOutOfBounds(((u32) (mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
        }
    }
    return TRUE;
}

BOOL Gasagoso::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(FILE_ENEMY_GASAGOSO_NSBMD);
    NNSG3dResFileHeader *animFileData = FindSlotFileData(FILE_ENEMY_GASAGOSO_NSBCA);
    if (mModel.TryInitModelAndAnm(modelFileData, animFileData, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

void Gasagoso::SetRenderObjectUser(void *userPtr) {
    mModel.mRenderObject.mPtrUser = userPtr;
}

void WriteGasagosoNodeRotationX(NNSG3dRS *nodeCallbackState) {
    if (nodeCallbackState->mC[1] != 1) {
        return;
    }
    Gasagoso *gasagoso = (Gasagoso *) nodeCallbackState->mRenderObj->mPtrUser;
    if (gasagoso == NULL) {
        return;
    }
    nodeCallbackState->mJntAnmResult->mFlag = nodeCallbackState->mJntAnmResult->mFlag & ~2;
    WriteRotationMatrixX(&gScratchMatrix, gasagoso->mNodeRotationX);
    CopyMatrix(gScratchMatrix.mAxes.mElements, nodeCallbackState->mJntAnmResult->mRot.mElements);
}

void Gasagoso::SetRenderObjectCallback(NNSG3dSbcCallBackFunc callback) {
    mModel.SetRenderObjectCallback(callback, NULL, 6, 2);
}

s32 Gasagoso::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    u32 creationValue = mCreationParam;
    mKind = creationValue & 0xf;
    if (mKind != 0) {
        mNearRangeIndex = (u16) ((creationValue >> 28) & 0xf);
    } else {
        mNearRangeIndex = 1;
    }
    mMaxCurveLength = (((creationValue >> 4) + 5) & 0xf) << 16;
    mFlags = 0x6001;
    mUnk_2c8 = 0;
    mCurveLengthDownProgress = 0;
    mReverseTimer = 0;
    mIsAtWall = 0;
    mCurveLengthDownIndex = 0;
    mWasNear = 0;
    mContactTimer = 0;
    mSpinSpeed = 0x100;
    mWallTimer = 0;
    mUnk_5fc = 0;
    mIsInactive = 0;
    mHasDropped = 0;
    if (mKind != 0) {
        if (mNearRangeIndex == 0) {
            mIsInactive = 1;
        }
    }
    SetRenderObjectCallback(WriteGasagosoNodeRotationX);
    SetRenderObjectUser(this);
    mScale.x = 0x2000;
    mScale.y = 0x2000;
    mScale.z = 0x2000;
    mCollider.SetupCollider(this, &gGasagosoColliderParams, 0);
    mColliderOffsetHorizontal = 0;
    mColliderOffsetVertical = MUL_FIXED12_ROUNDED(mScale.y, 0x1000);
    mColliderSizeHorizontal = MUL_FIXED12_ROUNDED(mScale.x, 0x6000);
    mColliderSizeVertical = MUL_FIXED12_ROUNDED(mScale.y, 0x7000);
    mCollider.mParams.mOffsetX = mColliderOffsetHorizontal;
    mCollider.mParams.mOffsetY = mColliderOffsetVertical;
    mCollider.mParams.mHalfWidth = mColliderSizeHorizontal;
    mCollider.mParams.mHalfHeight = mColliderSizeVertical;
    mIsColliderAdded = 0;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0x10000;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = -0x8000;
    s32 centerOffsetY = MUL_FIXED12_ROUNDED(mScale.y, 0x1000);
    mCenterOffset.x = 0;
    mCenterOffset.y = centerOffsetY;
    mCenterOffset.z = 0;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    if (mNearRangeIndex != 0) {
        mEndBoundsSize.mX = 0x20;
        mEndBoundsSize.mY = 0x80;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0;
        mViewBoundsSize.mX = 0;
        mViewBoundsSize.mY = 0;
    } else {
        mEndBoundsSize.mX = 0x20;
        mEndBoundsSize.mY = 0x100;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0x80;
        mViewBoundsSize.mX = 0;
        mViewBoundsSize.mY = 0;
    }
    Vector initialCurvePosition(mPos.x, mPos.y + 0x8000, mPos.z - 0x20000);
    mCurveLength = 0x40000;
    mInitialCurveLength = mCurveLength;
    Vector offsetPosition;
    mInitialCurvePos.x = initialCurvePosition.x;
    mInitialCurvePos.y = initialCurvePosition.y;
    mInitialCurvePos.z = initialCurvePosition.z;
    mCurve.InitAtPosition(&initialCurvePosition);
    mCurve.mUpdateFunc = TipCurveStrip::GetAdvanceLengthToTargetFunc();
    mCurve.mTargetLength = 0x40000;
    mCurve.Update();
    offsetPosition = mCurve.GetOffsetPosition();
    mPos.x = offsetPosition.x;
    mPos.y = offsetPosition.y;
    mRotation.mAngleX = 0x3c00;
    mNodeRotationX = -0x3000;
    mModel.StartAnimation(1, 0, 0x800, 0);
    if (mIsInactive != 0) {
        SetCurrentFunc(&gUntilSlotObjectCloseFuncEntry);
    } else {
        SetCurrentFunc(&gUntilSlotObjectNearFuncEntry);
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceNormalState() {
    if (mIsInactive == 0) {
        mCurve.Update();
    }
    if (mCurveLengthDownProgress != 2) {
        if (mCurveLengthDownProgress == 1) {
            AdvanceCurveLengthDown();
        }
        Vector offsetPosition;
        offsetPosition = mCurve.GetOffsetPosition();
        if (mCurveLengthDownProgress == 0) {
            mPos.x = offsetPosition.x;
            mPos.y = offsetPosition.y;
        }
    }
    if (mWallTimer != 0) {
        mWallTimer--;
    }
    if (mReverseTimer != 0) {
        mReverseTimer--;
    }
    if (mContactTimer != 0) {
        mContactTimer--;
    }
    AdvanceCurrentFuncOrDefault();
    mCurve.mTargetLength = mCurveLength;
    UpdateColliderByHeight();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void Gasagoso::NotifyBeforeDraw() {
    if (mCurve.mFinished == 0) {
        mCurve.FlushAndDraw();
    }
}

const TileBoundsRecord gGasagosoTopBounds = {0, 0, 0};
const TileBoundsRecord gGasagosoSideBounds = {0, 0x10000, 0x7000};
const ColliderParams gGasagosoColliderParams = {0, 0x1000, 0x6000, 0x7000, 4,
                                                0, 0x93,   0xfffe, 0,      ResolveEnemyOrPlayerContact};
ProcessKindRecord gGasagosoRecord = {{CreateGasagoso, 0x75, 0x87}, LoadGasagosoFiles};

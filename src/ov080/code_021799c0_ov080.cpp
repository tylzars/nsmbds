#include "ov080/code_021799c0_ov080.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_01ffef50.h"
#include "code_01ffe660.h"
#include "ov080/unk_types.h"
#include "ov000/code_020a0500.h"
#include "main/code_0200ce10.h"
#include "main/code_02013c00.h"
#include "main/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov080_0217b068_inline(Unk021799c0Fn *a, Unk021799c0Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov080_0217a3c8_inline(Unk021799c0Fn *a, Unk021799c0Fn *b) {
    if (a == b) {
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
        if (mCurrentFuncEntry != 0) {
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
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gUntilSlotObjectNearFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Gasagoso::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_DEFEATED_FLIGHT) {
        return;
    }
    s32 v1 = ResolveStompContact(a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        RequestStomp(b);
        return;
    }
    mContactTimer = 0x40;
    mSpinSpeed = 0x1000;
    if (mHasDropped != 0) {
        u8 v2 = (a->mHalfOverlapColumns[0] & 0x80000000) >> 31;
        if (GetBlueShellSlideKind(b) == 1) {
            if (mFacing == v2) {
                return;
            }
            if (func_ov080_0217b068_inline(mCurrentFuncEntry, &gReverseFacingToMoveFuncEntry)) {
                return;
            }
            SetCurrentFunc(&gReverseFacingToMoveFuncEntry);
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        if (func_ov080_0217b068_inline(mCurrentFuncEntry, &gReverseFacingToJumpFuncEntry)) {
            SetCurrentFunc(&gJumpFuncEntry);
            mVelocity.x = 0;
        } else if (func_ov080_0217b068_inline(mCurrentFuncEntry, &gReverseFacingToMoveFuncEntry)) {
            SetCurrentFunc(&gMoveOnGroundFuncEntry);
            mVelocity.x = 0;
        }
        mFacing = IsRightOfOther(b);
        mTargetRotationY = gFacingAngleY[mFacing];
        mRotation.mAngleY = gFacingAngleY[mFacing];
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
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
    u8 v1 = mRotationDoneFlags;
    if ((v1 & 4) == 0) {
        s32 v2 = mDrawOffset.mY + 0x2000;
        if (v2 >= 0) {
            mRotationDoneFlags = v1 | 4;
            v2 = 0;
        }
        mDrawOffset.mY = v2;
    }
    if ((mRotationDoneFlags & 8) == 0) {
        mNodeRotationX = mNodeRotationX + 0x800;
        if (mNodeRotationX >= 0) {
            mNodeRotationX = 0;
            SetRenderObjectCallback(0);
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
    s32 v1;
    s32 v2;
    FindNearestSlotObject(&v1, &v2);
    s32 v3 = v1;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 <= gNearRangeByIndex[mNearRangeIndex]) {
        return TRUE;
    }
    return FALSE;
}

BOOL Gasagoso::AdvanceUntilSlotObjectClose() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        s32 v2;
        s32 v3;
        FindNearestSlotObject(&v2, &v3);
        s32 v4 = v2;
        if (v4 < 0) {
            v4 = -v4;
        }
        if (v4 <= 0x60) {
            StartSoundId(SE_EMY_GASA_APPEAR, &mPos);
            SetCurrentFunc(&gNearOrLengthDownFuncEntry);
            mIsInactive = 0;
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceUntilSlotObjectNear() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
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
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mWasNear = 1;
    } else if (v1 != -1) {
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

static inline const Unk021799c0Fn &data_ov080_0217d660_inline() {
    return &Gasagoso::AdvanceSpinWithOscillation;
}

static inline const Unk021799c0Fn &data_ov080_0217d670_inline() {
    return &Gasagoso::AdvanceReverseFacingToMove;
}

static inline const Unk020ccb50Fn &data_ov080_0217d668_inline() {
    return &TipCurveStrip::AdvanceWaveDirection;
}

static inline const Unk021799c0Fn &data_ov080_0217d678_inline() {
    return &Gasagoso::AdvanceSlowToStop;
}

static inline const Unk021799c0Fn &data_ov080_0217d6d8_inline() {
    return &Gasagoso::AdvanceUntilSlotObjectNear;
}

static inline const Unk021799c0Fn &data_ov080_0217d6d0_inline() {
    return &Gasagoso::AdvanceUntilSlotObjectClose;
}

static inline const Unk021799c0Fn &data_ov080_0217d6c8_inline() {
    return &Gasagoso::AdvanceCountdownThenCurve;
}

static inline const Unk020ccb50Fn &data_ov080_0217d6c0_inline() {
    return &TipCurveStrip::AdvanceLengthToTarget;
}

static inline const Unk021799c0Fn &data_ov080_0217d6b8_inline() {
    return &Gasagoso::AdvanceLengthDownToStart;
}

static inline const Unk021799c0Fn &data_ov080_0217d6b0_inline() {
    return &Gasagoso::AdvanceDropToGround;
}

static inline const Unk021799c0Fn &data_ov080_0217d6a8_inline() {
    return &Gasagoso::AdvanceMoveOnGround;
}

static inline const Unk021799c0Fn &data_ov080_0217d6a0_inline() {
    return &Gasagoso::AdvanceReverseFacingToJump;
}

static inline const Unk021799c0Fn &data_ov080_0217d698_inline() {
    return &Gasagoso::AdvanceJump;
}

static inline const Unk021799c0Fn &data_ov080_0217d690_inline() {
    return &Gasagoso::AdvanceMoveFast;
}

static inline const Unk021799c0Fn &data_ov080_0217d688_inline() {
    return &Gasagoso::AdvanceNearOrLengthDown;
}

static inline const Unk021799c0Fn &data_ov080_0217d680_inline() {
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
        gUntilSlotObjectCloseFuncEntry = data_ov080_0217d6d0_inline();
        gUntilSlotObjectNearFuncEntry = data_ov080_0217d6d8_inline();
        gNearOrLengthDownFuncEntry = data_ov080_0217d688_inline();
        gCountdownThenCurveFuncEntry = data_ov080_0217d6c8_inline();
        gSpinWithOscillationFuncEntry = data_ov080_0217d660_inline();
        gLengthDownToStartFuncEntry = data_ov080_0217d6b8_inline();
        gDropToGroundFuncEntry = data_ov080_0217d6b0_inline();
        gMoveOnGroundFuncEntry = data_ov080_0217d6a8_inline();
        gReverseFacingToJumpFuncEntry = data_ov080_0217d6a0_inline();
        gJumpFuncEntry = data_ov080_0217d698_inline();
        gMoveFastFuncEntry = data_ov080_0217d690_inline();
        gSlowToStopFuncEntry = data_ov080_0217d678_inline();
        gReverseFacingToMoveFuncEntry = data_ov080_0217d670_inline();
        gSquashThenEndFuncEntry = data_ov080_0217d680_inline();
    }
};
static Init sInit;

BOOL Gasagoso::AdvanceCountdownThenCurve() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mFirstTimer = 0x30;
    } else if (v1 != -1) {
        if (mFirstTimer == 0) {
            mCurve.mUpdateFunc = data_ov080_0217d668_inline();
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

BOOL Gasagoso::TryAdvanceLengthOscillation(s32 a) {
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
        s32 v1 = mMaxCurveLength - 0x40000;
        if (mCurveLength <= v1) {
            mCurveLength = v1;
            mHoldTimer = 0x10;
            mIsLengthIncreasing = 1;
            mCurveLengthSpeed = 0;
            return TRUE;
        }
    } else {
        mCurveLength = mCurveLength + mCurveLengthSpeed;
        if (mCurveLength >= mMaxCurveLength - 0x8000) {
            s32 v2 = gLengthAccelPerCall[a];
            mCurveLengthSpeed = mCurveLengthSpeed - v2;
            if (mCurveLengthSpeed <= v2) {
                mCurveLengthSpeed = v2;
            }
        } else {
            mCurveLengthSpeed = mCurveLengthSpeed + gLengthAccelPerCall[a];
            if (mCurveLengthSpeed >= gMaxLengthSpeed[a]) {
                mCurveLengthSpeed = gMaxLengthSpeed[a];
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
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mIsFirstLengthDone = 0;
        mIsLengthIncreasing = 1;
        mCurveLengthSpeed = 0;
        mSpinSpeed = 0x100;
    } else if (v1 != -1) {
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
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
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
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVerticalAcceleration = -0x300;
        TryStartCurveLengthDown();
        mAlwaysInView = 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mMainTileContact.SetBoundsFromObject(this, &data_ov080_0217d29c, 0, &data_ov080_0217d2a8, 0);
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
        s32 v2 = MUL_FIXED12_ROUNDED(mScale.y, 0x5000);
        mCenterOffset.x = 0;
        mCenterOffset.y = v2;
        mCenterOffset.z = 0;
        mHoldTimer = 8;
        mUnk_5fc = 0;
        mHasDropped = 1;
        mModel.StartAnimation(0, 0, 0x800, 0);
    } else if (v1 != -1) {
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
        mMainTileContact.RefreshSideContactFlags(0, 0);
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

void Gasagoso::UpdateMoveSound() {
    s32 v1 = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & 0xfffff000;
    if (v1 == 0x1000 || v1 == 0x2000) {
        if (mLastSoundFramePos >= 0x8000) {
            mLastSoundFramePos = v1;
            StartSoundId(SE_EMY_GASA_FOOT, &mPos);
        }
    }
    if (v1 == 0xe000 || v1 == 0xf000) {
        if (mLastSoundFramePos < 0x8000) {
            mLastSoundFramePos = v1;
            StartSoundId(SE_EMY_GASA_FOOT, &mPos);
        }
    }
}

BOOL Gasagoso::AdvanceMoveOnGround() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mIsAtWall = 0;
        mAnimationSpeed = 0;
        mSpeedPerCall = 0x200;
        mLastSoundFramePos = 0xe000;
    } else if (v1 != -1) {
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
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
    } else if (v1 != -1) {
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
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mVelocity.y = 0x4000;
        mVerticalAcceleration = -0x500;
        StartSoundId(SE_EMY_GAMA_JUMP, &mPos);
    } else if (v1 != -1) {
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
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mSpeedPerCall = 0x180;
        mAnimationSpeed = 0;
        mIsAtWall = 0;
        mModel.mFrameIndexCounter.mSpeedPerCall = mAnimationSpeed;
    } else if (v1 != -1) {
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
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mSpeedPerCall = 0x80;
        mIsAtWall = 0;
    } else if (v1 != -1) {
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
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
        mReverseTimer = 0;
    } else if (v1 != -1) {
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
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        s32 v2 = mScale.z;
        mScale.y = 0xe66;
        mScale.z = v2;
        mSquashTimer = 30;
        TryStartCurveLengthDown();
    } else if (v1 != -1) {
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
    func_ov000_0209c590(mPos, &mPrevPos, mRippleAmplitudeIndex, 1);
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

s32 Gasagoso::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_GASAGOSO_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_GASAGOSO_NSBCA);
    if (mModel.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

void Gasagoso::SetRenderObjectUser(void *a) {
    mModel.mRenderObject.mPtrUser = a;
}

void WriteGasagosoNodeRotationX(NNSG3dRS *a) {
    if (a->mC[1] != 1) {
        return;
    }
    Gasagoso *v1 = (Gasagoso *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    WriteRotationMatrixX(&gScratchMatrix, v1->mNodeRotationX);
    CopyMatrix(gScratchMatrix.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void Gasagoso::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mModel.SetRenderObjectCallback(a, 0, 6, 2);
}

s32 Gasagoso::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    u32 v1 = mUnk_08;
    mKind = v1 & 0xf;
    if (mKind != 0) {
        mNearRangeIndex = (u16) ((v1 >> 28) & 0xf);
    } else {
        mNearRangeIndex = 1;
    }
    mMaxCurveLength = (((v1 >> 4) + 5) & 0xf) << 16;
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
    mCollider.SetupCollider(this, &data_ov080_0217d2b4, 0);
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
    s32 v4 = MUL_FIXED12_ROUNDED(mScale.y, 0x1000);
    mCenterOffset.x = 0;
    mCenterOffset.y = v4;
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
    Vector v2(mPos.x, mPos.y + 0x8000, mPos.z - 0x20000);
    mCurveLength = 0x40000;
    mInitialCurveLength = mCurveLength;
    Vector v3;
    mInitialCurvePos.x = v2.x;
    mInitialCurvePos.y = v2.y;
    mInitialCurvePos.z = v2.z;
    mCurve.InitAtPosition(&v2);
    mCurve.mUpdateFunc = data_ov080_0217d6c0_inline();
    mCurve.mTargetLength = 0x40000;
    mCurve.Update();
    v3 = mCurve.GetOffsetPosition();
    mPos.x = v3.x;
    mPos.y = v3.y;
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
        Vector v1;
        v1 = mCurve.GetOffsetPosition();
        if (mCurveLengthDownProgress == 0) {
            mPos.x = v1.x;
            mPos.y = v1.y;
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

const TileBoundsRecord data_ov080_0217d29c = {0, 0, 0};
const TileBoundsRecord data_ov080_0217d2a8 = {0, 0x10000, 0x7000};
const ColliderParams data_ov080_0217d2b4 = {0, 0x1000, 0x6000, 0x7000, 4,
                                            0, 0x93,   0xfffe, 0,      ResolveEnemyOrPlayerContact};
ProcessKindRecord gGasagosoRecord = {{CreateGasagoso, 0x75, 0x87}, LoadGasagosoFiles};

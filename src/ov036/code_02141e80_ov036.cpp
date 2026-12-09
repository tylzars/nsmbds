#include "ov036/code_02141e80_ov036.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov036/code_02143380.h"
#include "main/code_02009560.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov036_02143380_inline(Unk02143784Fn *a, Unk02143784Fn *b) {
    return a == b;
}

static inline BOOL func_ov036_02142724_inline(Unk02143784Fn *a, Unk02143784Fn *b) {
    return a == b;
}

inline Vector::Vector() {}

Process *CreateDonketu() {
    return new Donketu();
}

BOOL LoadDonketuFiles() {
    func_02009c64(FILE_ENEMY_DONKETU_NSBMD, 0);
    func_02009c64(FILE_ENEMY_DONKETU_NSBCA, 0);
    return 1;
}

BOOL Donketu::SetCurrentFunc(Unk02143784Fn *newFuncEntry) {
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

void Donketu::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov036_021438a8);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Donketu::ResolveEnemyContact(Collider *d, ReactiveObject *e) {
    s32 b = mCollider.mHalfOverlapColumns[4];
    u8 a = mFacing;
    if (!(a == 1 && b > 0)) {
        if (a != 0) {
            return;
        }
        if (b >= 0) {
            return;
        }
    }
    Unk02143784Fn *c = mCurrentFuncEntry;
    if (func_ov036_02143380_inline(c, &data_ov036_021438c8)) {
        return;
    }
    if (func_ov036_02143380_inline(c, &data_ov036_021438c0)) {
        return;
    }
    if (func_ov036_02143380_inline(c, &data_ov036_021438b8)) {
        return;
    }
    SetCurrentFunc(&data_ov036_021438c8);
}

void Donketu::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    u32 v1 = 0;
    s32 v2 = 0x480;
    if ((((SlotPlayer *) b)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
        v2 = v1;
        v1 = 1;
    }
    s32 v3 = func_ov000_0209a80c(a, v2, 1, 1);
    if (v3 != 0) {
        if (v3 == 2) {
            return;
        }
        mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask & ~3;
        mContactKind = 0;
        if (func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438e0)) {
            mContactKind = 1;
        }
        if (v1 != 0) {
            mContactKind = 2;
        }
        mSavedFuncEntry = mCurrentFuncEntry;
        SetCurrentFunc(&data_ov036_021438c0);
        s32 v5 = 0x5000;
        s32 v6 = 0x7000;
        if (mUnk_3eb != 0) {
            v5 = 0x5800;
            v6 = 0x7000;
        }
        if (mUnk_3eb != 0) {
            if (v1 != 0) {
                mSlideSpeedPerCall = 0x7a0;
            } else {
                mSlideSpeedPerCall = 0x850;
            }
        } else {
            mSlideSpeedPerCall = 0x500;
        }
        if (v1 != 0) {
            Vector v7;
            s32 v8 = (b->mCollider.mBoxCenter.mY + a->mBoxCenter.mY) >> 1;
            s32 v9 = (b->mCollider.mBoxCenter.mX + a->mBoxCenter.mX) >> 1;
            v7.x = v9;
            v7.y = v8;
            v7.z = 0x200000;
            CreateEmitterAt(0xb6, &v7);
            CreateEmitterAt(0xb7, &v7);
            CreateEmitterAt(0xb8, &v7);
            CreateEmitterAt(0xb9, &v7);
        }
        if (mContactKind == 0) {
            if (b->mPos.x >= mPos.x) {
                mVelocity.x = -v5;
            } else {
                mVelocity.x = v5;
            }
            mSpeedPerCall = mSlideSpeedPerCall;
        } else {
            if (mContactKind == 1) {
                if (b->mPos.x >= mPos.x) {
                    mLandVelocityX = -v5;
                } else {
                    mLandVelocityX = v5;
                }
            } else {
                if (b->mPos.x >= mPos.x) {
                    mLandVelocityX = -v6;
                } else {
                    mLandVelocityX = v6;
                }
            }
            mLandSpeedPerCall = mSlideSpeedPerCall;
            mVelocity.x = 0;
            mSpeedPerCall = 0;
        }
        Vector *v8 = &b->mVelocity;
        s32 v9 = v8->z;
        s32 v10 = v8->y;
        b->mVelocity.x = 0;
        b->mVelocity.y = v10;
        b->mVelocity.z = v9;
        b->mMoveSpeed = 0;
    } else {
        u8 v4 = (a->mHalfOverlapColumns[0] & 0x80000000) >> 31;
        if (ResolveBlueShellSlideContact(a, b) != 0) {
            if (mFacing == v4) {
                return;
            }
            if (func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438c8)) {
                return;
            }
            SetCurrentFunc(&data_ov036_021438c8);
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        mFacing = IsRightOfOther(b);
        mRotation.mAngleY = data_ov000_020c4ec8[mFacing];
        if (func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438b8)) {
            return;
        }
        mHoldTimer = 0x38;
        SetCurrentFunc(&data_ov036_021438b8);
        mUnk_4f6 = 0x40;
        mVelocity.x = 0;
        mNearDistanceX = 0xc0000;
        return;
    }
}

void Donketu::func_v47() {}

void Donketu::ReactToGroundPoundDive() {}

void Donketu::ReactToMovingPlayer() {}

void Donketu::func_ov036_0214302c() {}

BOOL Donketu::func_ov036_02142fb8() {
    BoundsRect v1;
    v1.mOffsetX = mBoundsOffset.mX << 12;
    v1.mOffsetY = mBoundsOffset.mY << 12;
    v1.mHalfWidth = mEndBoundsSize.mX << 11;
    v1.mHalfHeight = mEndBoundsSize.mY << 11;
    if (func_ov000_0209ae88(&mPos, &v1, mContainingRectId) == 0) {
        return FALSE;
    }
    RequestEndAndAdjustEntry(1);
    return TRUE;
}

BOOL Donketu::func_ov036_02142f74() {
    if ((FindNearestSlotObject(0, 0)->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
        if (IsPlayerWithinXYDistance(mNearDistanceX, 0x1f000) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL Donketu::AdvanceUntilFirstTimerEnds() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(0, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mFirstTimer = 0x40;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            mVelocity.y = 0;
            func_ov036_0214302c();
        }
        mMainTileContact.RefreshSideContactFlags(0, 0);
        if (mFirstTimer == 0) {
            SetCurrentFunc(&data_ov036_021438a8);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Donketu::AdvanceMoveUntilEdgeOrWall() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mNearDistanceX = 0x90000;
        mModel.StartAnimation(0, 0, 0x800, 0);
        if (mUnk_3eb != 0) {
            mModel.mFrameIndexCounter.mSpeedPerCall = 0x1000;
            mVelocity.x = 0;
            mTargetVelocity.x = data_ov036_02143568[mFacing];
            mTargetVelocity.y = -0x4000;
            mTargetVelocity.z = 0;
            mSpeedPerCall = 0x100;
        } else {
            mVelocity.x = data_ov036_02143568[mFacing];
            mVelocity.y = 0;
            mVelocity.z = 0;
        }
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_3eb != 0) {
            ApproachTargetVelocityX();
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            mVelocity.y = 0;
            func_ov036_0214302c();
        } else {
            mVelocity.y = 0;
            mPos.x = mPrevPos.x;
            mMainTileContact.RefreshTopContactWithLine();
            mUnk_3eb = mSavedSurfaceFlag;
            SetCurrentFunc(&data_ov036_021438c8);
            mVelocity.x = 0;
            mIsBlocked = 1;
        }
        if (mMainTileContact.RefreshSideContactFlags(0, 0) != 0) {
            mUnk_3eb = mSavedSurfaceFlag;
            SetCurrentFunc(&data_ov036_021438c8);
            mVelocity.x = 0;
            mIsBlocked = 1;
        }
        if (mFlipDelayTimer == 0 && mStopDelayTimer == 0 && func_ov036_02142f74() != 0 &&
            func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438a8)) {
            if (mFacing != GetNearestHorizontalSignBit(this, &mPos)) {
                SetCurrentFunc(&data_ov036_021438e8);
            } else {
                SetCurrentFunc(&data_ov036_021438e0);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Donketu::AdvanceFlipFacingAndRotateYaw() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
    } else if (mCurrentFuncStep != -1) {
        if (RefreshSurfaceVelocity() != 0) {
            mVelocity.y = 0;
        }
        if (AdvanceRotationToLimit(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            SetCurrentFunc(&data_ov036_021438e0);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Donketu::AdvanceJumpUntilGround() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = 0;
        mUnk_4f6 = 2;
        mModel.mFrameIndexCounter.mSpeedPerCall = 0x1000;
        mJumpSurfaceFlag = mUnk_3eb;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_4f6 != 0) {
            mUnk_4f6 = mUnk_4f6 - 1;
        }
        if (mUnk_4f6 == 1) {
            mVelocity.y = 0x2800;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            func_ov036_0214302c();
            mVelocity.y = 0;
            if (mUnk_4f6 == 0) {
                SetCurrentFunc(&data_ov036_021438d8);
            }
        }
        mMainTileContact.RefreshSideContactFlags(0, 0);
        mUnk_3eb = mJumpSurfaceFlag;
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Donketu::AdvanceAccelerateInFacing() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mTargetVelocity.x = data_ov036_02143560[mFacing];
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mSpeedPerCall = data_ov036_02143570[mUnk_3eb];
    } else if (mCurrentFuncStep != -1) {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            mVelocity.y = 0;
            func_ov036_0214302c();
        } else {
            mVelocity.y = 0;
            mPos.x = mPrevPos.x;
            mMainTileContact.RefreshTopContactWithLine();
            mUnk_3eb = mSavedSurfaceFlag;
            SetCurrentFunc(&data_ov036_021438c8);
            mVelocity.x = 0;
            mIsBlocked = 1;
            if (mStopDelayTimer == 0) {
                mStopDelayTimer = 0x1e;
            }
        }
        if (mMainTileContact.RefreshSideContactFlags(0, 0) != 0) {
            mUnk_3eb = mSavedSurfaceFlag;
            SetCurrentFunc(&data_ov036_021438c8);
            mVelocity.x = 0;
            mIsBlocked = 1;
            if (mStopDelayTimer == 0) {
                mStopDelayTimer = 0x6d;
            }
        }
        if (IsPlayerWithinXYDistance(mNearDistanceX, 0x50000) == 0 &&
            func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438d8)) {
            SetCurrentFunc(&data_ov036_021438d0);
        }
        if (mFacing != GetNearestHorizontalSignBit(this, &mPos) &&
            func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438d8)) {
            SetCurrentFunc(&data_ov036_021438d0);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Donketu::AdvanceApproachZeroVelocityX() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        if (mUnk_3eb != 0) {
            mSpeedPerCall = 0x80;
        } else {
            mAnimationSpeed = 0x1000;
        }
    } else if (mCurrentFuncStep != -1) {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            mVelocity.y = 0;
            func_ov036_0214302c();
        } else {
            mVelocity.y = 0;
            mPos.x = mPrevPos.x;
            mMainTileContact.RefreshTopContactWithLine();
            mUnk_3eb = mSavedSurfaceFlag;
            SetCurrentFunc(&data_ov036_021438c8);
            mVelocity.x = 0;
            mIsBlocked = 1;
            if (mStopDelayTimer == 0) {
                mStopDelayTimer = 0x1e;
            }
        }
        if (mMainTileContact.RefreshSideContactFlags(0, 0) != 0) {
            mUnk_3eb = mSavedSurfaceFlag;
            SetCurrentFunc(&data_ov036_021438c8);
            mVelocity.x = 0;
            mIsBlocked = 1;
            if (mStopDelayTimer == 0) {
                mStopDelayTimer = 0x6d;
            }
        }
        if (mUnk_3eb == 0) {
            mAnimationSpeed = mAnimationSpeed - 0x200;
            if (mAnimationSpeed < 0x800) {
                mAnimationSpeed = 0x800;
            }
            mModel.mFrameIndexCounter.mSpeedPerCall = mAnimationSpeed;
        }
        if (mVelocity.x == 0 && func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438d0)) {
            mHoldTimer = 0;
            SetCurrentFunc(&data_ov036_021438b8);
        }
        if (mUnk_3eb == 0) {
            mModel.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL Donketu::AdvanceFlipFacingAndSetColliderBox() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mFacing = mFacing ^ 1;
        mIsBlocked = 0;
        if (mUnk_3eb != 0) {
            mTargetVelocity.x = 0;
        } else {
            mVelocity.x = 0;
        }
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_3eb != 0) {
            ApproachTargetVelocityX();
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            mVelocity.y = 0;
            func_ov036_0214302c();
        } else if (mUnk_3eb != 0) {
            mVelocity.y = 0;
            mPos.x = mPrevPos.x;
        }
        mMainTileContact.RefreshSideContactFlags(0, 0);
        if (AdvanceRotationToLimit(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            if (mIsBlocked != 0) {
                mFlipDelayTimer = 0x10;
            } else {
                mFlipDelayTimer = 0;
            }
            SetCurrentFunc(&data_ov036_021438a8);
        }
        mColliderOffsetHorizontal = ((0x800 - (s64) (mRotation.mAngleY << 12)) >> 12);
        mCollider.mParams.mOffsetX = mColliderOffsetHorizontal;
        mCollider.mParams.mOffsetY = mColliderOffsetVertical;
        mCollider.mParams.mHalfWidth = mColliderSizeHorizontal;
        mCollider.mParams.mHalfHeight = mColliderSizeVertical;
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Donketu::AdvanceSlideUntilVelocityZero() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mModel.StartAnimation(2, 0, 0x800, 0);
    } else if (mCurrentFuncStep != -1) {
        if (mContactKind == 0 && mUnk_3eb != 0) {
            mSlideSpeedPerCall = mSlideSpeedPerCall - 0x80;
            if (mSlideSpeedPerCall <= 0x80) {
                mSlideSpeedPerCall = 0x80;
            }
            mSpeedPerCall = mSlideSpeedPerCall;
        }
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u8 touchedGround = 0;
        if (RefreshSurfaceVelocity() != 0) {
            touchedGround = 1;
            if (mContactKind != 0) {
                mVelocity.x = mLandVelocityX;
                mSpeedPerCall = mLandSpeedPerCall;
            }
            mContactKind = 0;
            mVelocity.y = 0;
            func_ov036_0214302c();
        }
        if (mMainTileContact.RefreshSideContactFlags(0, 0) != 0) {
            mVelocity.x = -mVelocity.x;
        }
        if (mContactKind == 0 && mVelocity.x == 0) {
            mHoldTimer = 0;
            SetCurrentFunc(&data_ov036_021438b8);
            mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask | 3;
        }
        if (touchedGround != 0) {
            func_020226e4(mPos.x, mPos.y, mPos.z + 0x10000);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Donketu::AdvanceTimerThenEnterByPlayer() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4f6 = 0x20;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            mVelocity.y = 0;
            func_ov036_0214302c();
        }
        mMainTileContact.RefreshSideContactFlags(0, 0);
        if (mHoldTimer == 0) {
            if (mUnk_4f6 != 0) {
                mUnk_4f6 = mUnk_4f6 - 1;
            } else {
                if (mFacing != GetNearestHorizontalSignBit(this, &mPos) || mSavedFuncEntry == &data_ov036_021438c8) {
                    SetCurrentFunc(&data_ov036_021438c8);
                    mModel.StartAnimation(1, 0x40000000, 0x800, 0);
                } else if (IsPlayerWithinXYDistance(mNearDistanceX, 0x50000) != 0) {
                    mModel.StartAnimation(0, 0, 0x800, 0);
                    SetCurrentFunc(&data_ov036_021438e0);
                } else {
                    SetCurrentFunc(&data_ov036_021438a8);
                }
            }
            mModel.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL Donketu::AdvanceRemoveColliderRotateXThenEnd() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mCollider.RemoveFromColliderList();
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            mVelocity.y = 0;
        }
        mMainTileContact.RefreshSideContactFlags(0, 0);
        mRotation.mAngleX = mRotation.mAngleX - 0x400;
        if (mRotation.mAngleX <= -0x4000) {
            mRotation.mAngleX = -0x4000;
            RequestEndAndAdjustEntry(1);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

s32 Donketu::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_DONKETU_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_DONKETU_NSBCA);
    return mModel.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0;
}

s32 Donketu::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotation.mAngleY = data_ov000_020c4ec8[mFacing];
    s32 v1 = MUL_FIXED12_ROUNDED(mScale.y, 0xc000);
    mCenterOffset.x = 0;
    mCenterOffset.y = v1;
    mCenterOffset.z = 0;
    mCollider.SetupCollider(this, &data_ov036_02143590, 0);
    mCollider.AddToColliderList();
    mColliderOffsetVertical = MUL_FIXED12_ROUNDED(mScale.y, 0xc000);
    mColliderSizeHorizontal = MUL_FIXED12_ROUNDED(mScale.x, 0xd000);
    mColliderSizeVertical = MUL_FIXED12_ROUNDED(mScale.y, 0xc000);
    mColliderOffsetHorizontal = (s32) ((0x800 - (s64) (mRotation.mAngleY << 12)) >> 12);
    mCollider.mParams.mOffsetX = mColliderOffsetHorizontal;
    mCollider.mParams.mOffsetY = mColliderOffsetVertical;
    mCollider.mParams.mHalfWidth = mColliderSizeHorizontal;
    mCollider.mParams.mHalfHeight = mColliderSizeVertical;
    mMainTileContact.SetBoundsFromObject(this, &data_ov036_02143578, 0, &data_ov036_02143584, 0);
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0x10000;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = -0x1000;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mTargetVelocity.x = 0x2000;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    mVerticalAcceleration = -0x300;
    mEndBoundsSize.mX = 0x80;
    mEndBoundsSize.mY = 0x40;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x20;
    mViewBoundsSize.mX = 0;
    mViewBoundsSize.mY = 0;
    mInitialY = mPos.y;
    mContactKind = 0;
    mHoldTimer = 0;
    mIsBlocked = 0;
    mFlipDelayTimer = 0;
    mStopDelayTimer = 0;
    RefreshSurfaceVelocity();
    SetCurrentFunc(&data_ov036_021438a0);
    return TRUE;
}

BOOL Donketu::AdvanceNormalState() {
    if (mHoldTimer != 0) {
        mHoldTimer = mHoldTimer - 1;
    }
    if (mFlipDelayTimer != 0) {
        mFlipDelayTimer = mFlipDelayTimer - 1;
    }
    if (mStopDelayTimer != 0) {
        mStopDelayTimer = mStopDelayTimer - 1;
    }
    AdvanceCurrentFuncOrDefault();
    mSavedSurfaceFlag = mUnk_3eb;
    if (func_ov036_02142fb8() == 0) {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

static inline Unk02143784Fn data_ov036_02143730_inline();
static inline Unk02143784Fn data_ov036_02143720_inline();
Unk02143784Fn data_ov036_021438a0 = data_ov036_02143730_inline();
Unk02143784Fn data_ov036_021438a8 = data_ov036_02143720_inline();
const s32 data_ov036_02143568[2] = {0xa00, -0xa00};
const s32 data_ov036_02143560[2] = {0x2000, -0x2000};
const s32 data_ov036_02143570[2] = {0x200, 0x100};
static inline Unk02143784Fn data_ov036_02143768_inline() {
    return &Donketu::AdvanceJumpUntilGround;
}
static inline Unk02143784Fn data_ov036_02143760_inline() {
    return &Donketu::AdvanceAccelerateInFacing;
}
static inline Unk02143784Fn data_ov036_02143758_inline() {
    return &Donketu::AdvanceApproachZeroVelocityX;
}
static inline Unk02143784Fn data_ov036_02143750_inline() {
    return &Donketu::AdvanceFlipFacingAndSetColliderBox;
}
static inline Unk02143784Fn data_ov036_02143748_inline() {
    return &Donketu::AdvanceSlideUntilVelocityZero;
}
static inline Unk02143784Fn data_ov036_02143740_inline() {
    return &Donketu::AdvanceTimerThenEnterByPlayer;
}
static inline Unk02143784Fn data_ov036_02143738_inline() {
    return &Donketu::AdvanceRemoveColliderRotateXThenEnd;
}
static inline Unk02143784Fn data_ov036_02143730_inline() {
    return &Donketu::AdvanceUntilFirstTimerEnds;
}
static inline Unk02143784Fn data_ov036_02143728_inline() {
    return &Donketu::AdvanceFlipFacingAndRotateYaw;
}
static inline Unk02143784Fn data_ov036_02143720_inline() {
    return &Donketu::AdvanceMoveUntilEdgeOrWall;
}
Unk02143784Fn data_ov036_021438e8 = data_ov036_02143728_inline();
Unk02143784Fn data_ov036_021438e0 = data_ov036_02143768_inline();
Unk02143784Fn data_ov036_021438d8 = data_ov036_02143760_inline();
Unk02143784Fn data_ov036_021438d0 = data_ov036_02143758_inline();
Unk02143784Fn data_ov036_021438c8 = data_ov036_02143750_inline();
Unk02143784Fn data_ov036_021438c0 = data_ov036_02143748_inline();
Unk02143784Fn data_ov036_021438b8 = data_ov036_02143740_inline();
Unk02143784Fn data_ov036_021438b0 = data_ov036_02143738_inline();
const TileBoundsRecord data_ov036_02143578 = {0, 0, 0};
const TileBoundsRecord data_ov036_02143584 = {0, 0x8000, 0x8000};
const ColliderParams data_ov036_02143590 = {0, 0xc000, 0xd000, 0xc000, 4,
                                            0, 0x93,   0x5f8,  0,      ResolveEnemyOrPlayerContact};
ProcessKindRecord gDonketuRecord = {{CreateDonketu, 0x5b, 0x7f}, LoadDonketuFiles};

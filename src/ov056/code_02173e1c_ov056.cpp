#include "ov056/code_02173e1c_ov056.h"
#include "main/code_020119e8.h"
#include "autoload_2/code_0204c568.h"
#include "ov056/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov010/code_020e6320.h"
#include "ov010/code_020f8464.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

Process *func_ov056_0217521c(void) {
    return new UnkStruct_02173e1c;
}

BOOL func_ov056_021751d8(void) {
    func_02009c64(0x522, 0);
    func_02009c64(0x521, 0);
    func_02009c64(0x589, 0);
    return TRUE;
}

BOOL UnkStruct_02173e1c::SetCurrentFunc(Unk02173e1cFn *newFuncEntry) {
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

void UnkStruct_02173e1c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov056_0217595c);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_02173e1c::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (mBehaviorState == 2) {
        return;
    }
    s32 v1 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        StartDefeatedFlight(0, 0, -0x300, 1);
        RequestStomp(b);
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mFacing = IsRightOfOther(b);
    mRotation.mAngleY = data_ov000_020c4ec8[mFacing];
}

void UnkStruct_02173e1c::ReactToStomp() {
    mCollider.RemoveFromColliderList();
    mSecondCollider.RemoveFromColliderList();
}

void UnkStruct_02173e1c::ReactToEnemyContact() {
    mSecondCollider.RemoveFromColliderList();
    ReactiveObject::ReactToEnemyContact();
}

void UnkStruct_02173e1c::ReactToProjectile() {
    mSecondCollider.RemoveFromColliderList();
    ReactiveObject::ReactToProjectile();
}

void UnkStruct_02173e1c::ReactToPowerThreeContact() {
    mSecondCollider.RemoveFromColliderList();
    ReactiveObject::ReactToPowerThreeContact();
}

void UnkStruct_02173e1c::func_v48() {
    mSecondCollider.RemoveFromColliderList();
    ReactiveObject::func_v48();
}

void UnkStruct_02173e1c::ReactToGroundPoundDive() {
    mSecondCollider.RemoveFromColliderList();
    ReactiveObject::ReactToGroundPoundDive();
}

void UnkStruct_02173e1c::ReactToBlueShellSlide() {
    mSecondCollider.RemoveFromColliderList();
    ReactiveObject::ReactToBlueShellSlide();
}

void UnkStruct_02173e1c::CreateProjectile() {
    Vector projectilePos(mProjectilePos);
    Vector projectileScale;
    projectileScale.x = 0x1000;
    projectileScale.y = 0x1000;
    projectileScale.z = 0x1000;
    AddModelProjectileWithDirection(2, &projectilePos, 0, mFacing, (s32) &projectileScale);
    StartSoundId(0x135, &mPos);
}

void UnkStruct_02173e1c::AdvanceRotationToFacing() {
    if (mIsRotatingToFacing == 0) {
        return;
    }
    if (AdvanceRotationToLimit(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
        mIsRotatingToFacing = 0;
    }
}

void UnkStruct_02173e1c::CaptureSlot(s32 a) {
    SlotPlayer *slotObject = GetObjectBySlot(a);
    if ((slotObject->mUnk_1d0.mContactFlags & 0x1f40) != 0 && slotObject->mContainingRectId == mContainingRectId) {
        mCapturedSlots[a] = a;
        slotObject->mMoveSpeed = 0;
        slotObject->TryEnterCapturedState();
        return;
    }
    mCapturedSlots[a] = -1;
}

void UnkStruct_02173e1c::ClearCapturedSlots() {
    if (mCapturedSlots[0] >= 0) {
        (GetObjectBySlot(mCapturedSlots[0]))->func_ov011_0212bbcc();
        mCapturedSlots[0] = -1;
    }
    if (mCapturedSlots[1] < 0) {
        return;
    }
    (GetObjectBySlot(mCapturedSlots[1]))->func_ov011_0212bbcc();
    mCapturedSlots[1] = -1;
}

void UnkStruct_02173e1c::AdvanceThrow() {
    if (mIsThrowing == 0) {
        return;
    }
    if (mThrowStep == 1) {
        mModel.mUnk_90.func_0201fe74(0x40000000);
        mThrowStep = 2;
        return;
    }
    if (mThrowStep == 2) {
        if (mModel.mUnk_90.func_0201fe34() == 0) {
            return;
        }
        mThrowStep = 3;
        if (mFacing != 0) {
            mModel.StartAnimation(4, 0x40000000, 0x800, 0);
        } else {
            mModel.StartAnimation(5, 0x40000000, 0x800, 0);
        }
        mProjectileUniformScale = 0;
        s32 initialScale = mProjectileUniformScale;
        mProjectileScale.x = initialScale;
        mProjectileScale.y = initialScale;
        mProjectileScale.z = initialScale;
        mProjectileHoldTimer = 3;
        mProjectileRotation.mAngleZ = 0;
        return;
    }
    if (mThrowStep == 3) {
        mProjectileHoldTimer = 3;
        mProjectileUniformScale += 0x200;
        if (mProjectileUniformScale >= 0x1000) {
            mProjectileUniformScale = 0x1000;
        }
        s32 grownScale = mProjectileUniformScale;
        mProjectileScale.x = grownScale;
        mProjectileScale.y = grownScale;
        mProjectileScale.z = grownScale;
        if (mFacing != 0) {
            mProjectileRotation.mAngleZ -= 0x400;
            if (mProjectileRotation.mAngleZ <= -0x2000) {
                mProjectileRotation.mAngleZ = -0x2000;
            }
        } else {
            mProjectileRotation.mAngleZ += 0x400;
            if (mProjectileRotation.mAngleZ >= 0x2000) {
                mProjectileRotation.mAngleZ = 0x2000;
            }
        }
        if (((mModel.mUnk_90.mUnk_04 + 0x1000) & -0x1000) != 0xa000) {
            return;
        }
        mProjectileHoldTimer = 3;
        mThrowStep = 4;
        return;
    }
    if (mThrowStep == 4) {
        if (mProjectileHoldTimer == 0) {
            return;
        }
        mProjectileHoldTimer--;
        if (mProjectileHoldTimer != 0) {
            return;
        }
        CreateProjectile();
        mModel.mUnk_90.mUnk_08 = 0x1000;
        mThrowStep = 5;
        return;
    }
    if (mThrowStep != 5) {
        return;
    }
    if (mModel.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    mThrowStep = 0;
    mIsThrowing = 0;
    if (mModel.mUnk_a4 == 0) {
        return;
    }
    mModel.StartAnimation(0, 0, 0x1000, 0);
}

void UnkStruct_02173e1c::UpdateThrow() {
    if (mFirstTimer == 0x7c || mFirstTimer == 0x34) {
        if (mIsRotatingToFacing == 0 && mIsThrowing == 0) {
            if (mModel.mUnk_a4 != 0) {
                mModel.StartAnimation(0, 0, 0x1000, 0);
            }
            mIsThrowing = 1;
            mThrowStep = 1;
        }
    }
    AdvanceThrow();
}

BOOL UnkStruct_02173e1c::AdvanceBackAndForth() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mIsActionPending = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mCaptureTimer != 0) {
            mCaptureTimer--;
            if (mCaptureTimer == 1) {
                ClearCapturedSlots();
            }
        }
        UpdateThrow();
        if (mFirstTimer == 0 || mIsActionPending != 0) {
            if (mFirstTimer == 0) {
                mFirstTimer = 0x91;
            }
            if (mCaptureTimer == 0) {
                s32 isReady = 0;
                if (mIsThrowing == 0) {
                    isReady = 1;
                } else if (mThrowStep == 1) {
                    isReady = 1;
                }
                if (isReady != 0) {
                    mIsActionPending = 0;
                    u8 randomBits = (AdvanceRandomAndSetCaller() & 0x7fff) * 4 >> 15;
                    if ((randomBits & 3) != 0) {
                        if (randomBits == 1) {
                            SetCurrentFunc(&data_ov056_0217597c);
                            mJumpKind = 2;
                        } else {
                            SetCurrentFunc(&data_ov056_02175964);
                            mIsThrowing = 1;
                            mThrowStep = 1;
                            mJumpKind = 1;
                        }
                        AdvanceRotationToFacing();
                        mModel.mUnk_90.func_0201feb8();
                        return TRUE;
                    }
                } else {
                    mIsActionPending = 1;
                }
            }
        }
        if (mCycleTimer != 0) {
            mCycleTimer--;
        }
        if (mCycleIndex == 0) {
            if (mCycleTimer == 0) {
                mCycleIndex++;
                mCycleTimer = 0x20;
            }
            mVelocity.x = -0x400;
        } else if (mCycleIndex == 1 || mCycleIndex == 3) {
            if (mCycleTimer == 0) {
                mCycleIndex++;
                mCycleTimer = 0x40;
                if (mIsThrowing == 0 && mModel.mUnk_a4 != 0) {
                    mModel.StartAnimation(0, 0, 0x1000, 0);
                }
            }
            mVelocity.x = 0;
        } else {
            if (mCycleTimer == 0) {
                mCycleIndex++;
                mCycleTimer = 0x20;
            }
            mVelocity.x = 0x400;
        }
        mCycleIndex &= 3;
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        AdvanceRotationToFacing();
        mModel.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::AdvanceThrowThenJump() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mVelocity.x = 0;
    } else if (mCurrentFuncStep != -1) {
        UpdateThrow();
        if (mFirstTimer == 0) {
            mFirstTimer = 0x91;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        if (mThrowStep >= 3) {
            SetCurrentFunc(&data_ov056_02175974);
        }
        AdvanceRotationToFacing();
        mModel.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::AdvanceAnimationThenJump() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mModel.StartAnimation(2, 0x40000000, 0x800, 0);
        mVelocity.x = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mFirstTimer == 0) {
            mFirstTimer = 0x91;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        if (mModel.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(&data_ov056_02175974);
        }
        AdvanceRotationToFacing();
        mModel.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::AdvanceJump() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mVelocity.x = 0;
        mVelocity.y = 0x5800;
        CreateEmitterAt(0xa0, &mPos);
    } else if (mCurrentFuncStep == -1) {
        mTileBoundsRecord.mFlags = 1;
    } else {
        if (mJumpKind != 2) {
            UpdateThrow();
        }
        if (mFirstTimer == 0) {
            mFirstTimer = 0x91;
        }
        AdvancePositionByAngle();
        s32 verticalVelocity = mVelocity.y;
        s32 pullDown = verticalVelocity;
        if (verticalVelocity > -0x7000) {
            if (verticalVelocity > 0) {
                pullDown = -verticalVelocity;
            }
            pullDown >>= 2;
            if (verticalVelocity > 0) {
                pullDown >>= 2;
            }
            mVelocity.y = mVelocity.y + (pullDown - 0x100);
        }
        if (mJumpKind == 2) {
            if (mVelocity.y < 0) {
                mTileBoundsRecord.mFlags = 0x16002001;
            } else {
                mTileBoundsRecord.mFlags = 1;
            }
        }
        if (mUnk_1d0.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
            CreateEmitterAt(0xa0, &mPos);
            if (mJumpKind == 2) {
                mCaptureTimer = 0x2d;
                SetCurrentFunc(&data_ov056_0217596c);
                StartShakeOnMatchingSlots(3, mContainingRectId);
                StartSoundId(0x8a, &mPos);
                CaptureSlot(GetCurrentSlotObject()->mOwnerSlot);
            } else {
                mJumpKind = 0;
                SetCurrentFunc(&data_ov056_0217595c);
            }
        }
        AdvanceRotationToFacing();
        mModel.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::AdvanceLandingAnimation() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mModel.StartAnimation(3, 0x40000000, 0x800, 0);
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mFirstTimer == 0) {
            mFirstTimer = 0x91;
        }
        if (mUnk_1d0.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        if (mModel.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(&data_ov056_0217595c);
            if (mModel.mUnk_a4 != 0) {
                mModel.StartAnimation(0, 0, 0x1000, 0);
            }
            mJumpKind = 0;
        }
        AdvanceRotationToFacing();
        mModel.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

s32 UnkStruct_02173e1c::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x522);
    void *v2 = FindSlotFileData(0x521);
    if (mModel.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    NNSG3dResFileHeader *v3 = FindSlotFileData(0x589);
    return mProjectileModel.InitModelRenderObject(v3, 0, 0) != 0;
}

s32 UnkStruct_02173e1c::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mProjectileScale.x = 0x1000;
    mProjectileScale.y = 0x1000;
    mProjectileScale.z = 0x1000;
    mTileBoundsRecord.mFlags = 1;
    mTileBoundsRecord.mFirst = -0x8000;
    mTileBoundsRecord.mSecond = 0x8000;
    mTileBoundsRecord.mThird = 0;
    mUnk_1d0.SetBoundsFromObject(this, (TileBoundsRecord *) &mTileBoundsRecord, 0, 0, 0);
    mCollider.SetupCollider(this, &data_ov056_021752f4, 0);
    mSecondCollider.SetupCollider(this, &data_ov056_02175310, 0);
    mCollider.AddToColliderList();
    mSecondCollider.AddToColliderList();
    mColliderOffsetX = 0;
    mColliderOffsetY = 0;
    mColliderHalfWidth = 0x6000;
    mColliderHalfHeight = 0x4000;
    mCollider.mUnk_14.mOffsetX = mColliderOffsetX;
    mCollider.mUnk_14.mOffsetY = mColliderOffsetY;
    mCollider.mUnk_14.mHalfWidth = mColliderHalfWidth;
    mCollider.mUnk_14.mHalfHeight = mColliderHalfHeight;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x1e000;
    mCenterOffset.z = 0;
    mFacing = func_ov000_0209acd4(this, &mPos);
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0x14000;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = -0x1000;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mTargetVelocity.x = 0x2000;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    mVerticalAcceleration = -0x300;
    mRotation.mAngleY = data_ov000_020c4ec8[mFacing];
    mCycleIndex = 0;
    mFirstTimer = ((AdvanceRandomAndSetCaller() >> 16) & 0x3f) + 0x50;
    mProjectileRotation.mAngleX = 0;
    mProjectileRotation.mAngleY = 0;
    mProjectileRotation.mAngleZ = 0;
    mUnk_66c.mAngleY = 0;
    mUnk_66c.mAngleZ = 0;
    mUnk_688 = 0;
    mIsThrowing = 0;
    mIsRotatingToFacing = 0;
    mCapturedSlots[0] = -1;
    mCapturedSlots[1] = -1;
    mCaptureTimer = 0;
    mProjectileHoldTimer = 0;
    mThrowStep = 0;
    mJumpKind = 0;
    mIsActionPending = 0;
    mScoreKind = 1;
    mModel.StartAnimation(0, 0, 0x1000, 0);
    SetCurrentFunc(&data_ov056_0217595c);
    return TRUE;
}

Unk02173e1cFn data_ov056_02175964;
Unk02173e1cFn data_ov056_0217595c;
Unk02173e1cFn data_ov056_0217596c;
Unk02173e1cFn data_ov056_0217597c;
Unk02173e1cFn data_ov056_02175974;

static inline Unk02173e1cFn func_ov056_021743f4_inline() {
    return &UnkStruct_02173e1c::AdvanceLandingAnimation;
}

static inline Unk02173e1cFn func_ov056_02174804_inline() {
    return &UnkStruct_02173e1c::AdvanceBackAndForth;
}

static inline Unk02173e1cFn func_ov056_02174758_inline() {
    return &UnkStruct_02173e1c::AdvanceThrowThenJump;
}

static inline Unk02173e1cFn func_ov056_02174684_inline() {
    return &UnkStruct_02173e1c::AdvanceAnimationThenJump;
}

static inline Unk02173e1cFn func_ov056_021744ec_inline() {
    return &UnkStruct_02173e1c::AdvanceJump;
}

struct Init {
    Init() {
        data_ov056_0217595c = func_ov056_02174804_inline();
        data_ov056_02175964 = func_ov056_02174758_inline();
        data_ov056_0217597c = func_ov056_02174684_inline();
        data_ov056_02175974 = func_ov056_021744ec_inline();
        data_ov056_0217596c = func_ov056_021743f4_inline();
    }
};
static Init sInit;

BOOL UnkStruct_02173e1c::AdvanceNormalState() {
    mColliderOffsetX = mColliderNodePos.x - mPos.x;
    mColliderOffsetY = mColliderNodePos.y - mPos.y;
    mCollider.mUnk_14.mOffsetX = mColliderOffsetX;
    mCollider.mUnk_14.mOffsetY = mColliderOffsetY;
    mCollider.mUnk_14.mHalfWidth = mColliderHalfWidth;
    mCollider.mUnk_14.mHalfHeight = mColliderHalfHeight;
    if (mIsThrowing == 0) {
        u8 v1 = mFacing;
        mFacing = func_ov000_0209acd4(this, &mPos);
        if (v1 != mFacing) {
            mIsRotatingToFacing = 1;
        }
    }
    AdvanceCurrentFuncOrDefault();
    if (mCapturedSlots[0] == -1 && mCapturedSlots[1] == -1) {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

void UnkStruct_02173e1c::RefreshNodePositionsAfterDraw() {
    mModel.TryGetNodePosition(5, &mColliderNodePos);
    if (mFacing != 0) {
        mModel.TryGetNodePosition(4, &mThrowNodePos);
    } else {
        mModel.TryGetNodePosition(2, &mThrowNodePos);
    }
    if (mProjectileHoldTimer == 0) {
        return;
    }
    mProjectilePos.x = mThrowNodePos.x;
    mProjectilePos.y = mThrowNodePos.y;
    mProjectilePos.z = mThrowNodePos.z;
    Rotation v1 = mProjectileRotation;
    func_02044814(&data_0208b6e8, mProjectilePos.x, mProjectilePos.y, mProjectilePos.z);
    func_02044888(&data_0208b6e8, v1.mAngleY);
    func_020448b4(&data_0208b6e8, v1.mAngleX);
    func_0204485c(&data_0208b6e8, v1.mAngleZ);
    mProjectileModel.mUnk_60 = data_0208b6e8;
    mProjectileModel.DrawWithScale(&mProjectileScale);
}

s32 UnkStruct_02173e1c::Release() {
    if (mCaptureTimer != 0) {
        ClearCapturedSlots();
    }
    mSecondCollider.RemoveFromColliderList();
    return TRUE;
}

const ColliderParams data_ov056_02175310 = {0, 0x8000, 0xc000, 0x8000, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};
const ColliderParams data_ov056_021752f4 = {0, 0x14000, 0x8000, 0x4000, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};
ProcessKindRecord data_ov056_02175818 = {{func_ov056_0217521c, 0x46, 0x52}, func_ov056_021751d8};

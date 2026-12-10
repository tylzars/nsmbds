#include "ov046/code_02146c60_ov046.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a0500.h"
#include "main/code_02013c00.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02012638.h"
#include "main/code_0200aed8.h"
#include "code_01ffef50.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "ov010/code_02108bec.h"
#include "ov046/code_02148178_ov046.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "main/code_020204d0.h"
#include "ov046/unk_types.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov046_02148178_inline(SlotPlayer *a) {
    return a->mInvulnerableTimer != 0 || a->mSecondInvulnerableTimer != 0;
}

inline Vector::Vector() {}

Unk02146c60Fn gBakubakuDefaultFuncEntry = &Bakubaku::AdvancePatrolUntilPlayerNear;
ProcessKindRecord gBakubakuRecord = {{CreateBakubaku, 0x70, 0x82}, LoadBakubakuFiles};
Unk02146c60Fn gBakubakuTowardNearestFuncEntry = &Bakubaku::AdvanceTowardNearestUntilNear;
const s32 data_ov046_02148414[2] = {0x800, -0x800};
const s32 data_ov046_0214840c[2] = {0x800, -0x800};
Unk02146c60Fn gBakubakuSuckThenBiteFuncEntry = &Bakubaku::AdvanceSuckThenBite;
const s16 data_ov046_021483f8[2] = {0x4000, -0x4000};
Unk02146c60Fn gBakubakuTowardOffsetFuncEntry = &Bakubaku::AdvanceTowardOffsetUntilTimerEnds;

const s16 data_ov046_021483f4[2] = {0x200, -0x200};

static inline BOOL func_ov046_02147278_inline(s32 a) {
    return a != 0;
}

Process *CreateBakubaku(void) {
    return new Bakubaku();
}

BOOL LoadBakubakuFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BAKUBAKU_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BAKUBAKU_NSBCA, 0);
    return TRUE;
}

BOOL Bakubaku::SetCurrentFunc(Unk02146c60Fn *newFuncEntry) {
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

void Bakubaku::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gBakubakuDefaultFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Bakubaku::UpdateScalePulse() {
    if (mScalePulseRemaining == 0) {
        mDrawScale.x = mScale.x;
        mDrawScale.y = mScale.y;
        mDrawScale.z = mScale.z;
        mScalePulse = 0x1000;
        return;
    }
    mScalePulseRemaining--;
    if (mScalePulseRemaining & 4) {
        mScalePulse += 0x100;
    } else {
        mScalePulse -= 0x100;
    }
}

void Bakubaku::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (mIsPlayerContactIgnored != 0) {
        return;
    }
    if (func_ov046_02148178_inline((SlotPlayer *) b)) {
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void Bakubaku::ReactToStomp() {}

s32 Bakubaku::ReactToHazard() {}

void Bakubaku::ReactToProjectile() {
    if (mIsPlayerAtNode != 0) {
        return;
    }
    mModel.StartAnimation(0, 0, 0x800, 0);
    mSecondCollider.RemoveFromColliderList();
    ReactiveObject::ReactToProjectile();
    mScalePulseRemaining = 0x18;
    mScalePulse = 0x1000;
}

void Bakubaku::func_ov046_02148064(s32 a) {
    if (mUnk_5ca[a] != 0) {
        mUnk_5ca[a]--;
    }
    if (mUnk_5ca[a] != 0) {
        SlotPlayer *p = GetObjectBySlot(mUnk_5d6[a]);
        p->mMoveSpeed = mUnk_59c[a].mX;
        p->mVelocity.y = p->mVelocity.y + mUnk_59c[a].mY;
        return;
    }
    mUnk_5d6[a] = -1;
    mUnk_5ca[a] = 0;
}

void Bakubaku::func_ov046_02148024() {
    if (mUnk_5d6[0] >= 0) {
        func_ov046_02148064(0);
    }
    if (mUnk_5d6[1] >= 0) {
        func_ov046_02148064(1);
    }
}

BOOL Bakubaku::IsSecondColliderInContact() {
    return (u16) (mSecondCollider.mContactCategoryBits & 1) != 0;
}

void Bakubaku::UpdateSecondColliderOffset() {
    s32 v1 = (u16) mRotation.mAngleX >> 4;
    s32 v2 = (u16) mRotation.mAngleY >> 4;
    s32 v3 = MUL_FIXED12_ROUNDED(data_02080304[v1 * 2 + 1], 0x10000);
    mSecondCollider.mParams.mOffsetX = MUL_FIXED12_ROUNDED(v3, data_02080304[v2 * 2]);
    s32 v4 = MUL_FIXED12_ROUNDED(data_02080304[v1 * 2], 0x10000);
    mSecondCollider.mParams.mOffsetY = -v4;
}

void Bakubaku::UpdateColliderFromNodePos() {
    mColliderOffsetX = mNodePos.x - mPos.x;
    mColliderOffsetY = mNodePos.y - mPos.y;
    mCollider.mParams.mOffsetX = mColliderOffsetX;
    mCollider.mParams.mOffsetY = mColliderOffsetY;
    mCollider.mParams.mHalfWidth = mColliderHalfWidth;
    mCollider.mParams.mHalfHeight = mColliderHalfHeight;
}

void Bakubaku::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    s32 v1;
    for (v1 = 0; v1 < GetSlotCount(); v1++) {
        SlotPlayer *p = GetObjectBySlot(v1);
        if (p != 0 && p->mLinkedObject == this) {
            TryUnlinkObject(p, this);
        }
    }
    if (mDepthIndex != 0) {
        mPos.z = -0x180000;
    } else {
        mPos.z = 0x180000;
    }
    mUnk_3e3 = d;
    mDefeated = 1;
    mVerticalAcceleration = c;
    mVelocity.x = a;
    mVelocity.y = b;
    mVelocity.z = 0;
    mMainTileContact.mContactFlags = 0;
    mBehaviorState = REACTIVE_OBJECT_BEHAVIOR_STATE_DEFEATED_FLIGHT;
}

BOOL Bakubaku::AdvancePatrolDirection() {
    s32 zone;
    if (mPatrolDirection != 0) {
        zone = (mPatrolCenterX - 0x60000 < mPos.x) ? 1 : 2;
    } else {
        zone = (mPatrolCenterX + 0x60000 > mPos.x) ? 1 : 2;
    }
    if (zone == 1) {
        mHasFlippedFacing = 0;
        mSpeedPerCall = 0x80;
        mTargetVelocity.x = data_ov046_02148414[mPatrolDirection];
    } else if (zone == 2) {
        if (mHasFlippedFacing == 0 && mIsRotatingYaw == 0) {
            mFacing ^= 1;
            mIsRotatingYaw = 1;
            mHasFlippedFacing = 1;
            mModel.mFrameIndexCounter.mSpeedPerCall = 0x1800;
        }
        mSpeedPerCall = 0x40;
        mTargetVelocity.x = 0;
        if (mVelocity.x == 0) {
            mPatrolDirection ^= 1;
            return 1;
        }
    }
    return 0;
}

BOOL Bakubaku::AdvanceRotateYawIfFlipped() {
    if (mIsRotatingYaw != 0) {
        if (AdvanceRotationToLimit(data_ov046_021483f8, data_ov046_021483f4)) {
            mIsRotatingYaw = 0;
        }
        if (mIsRotatingYaw == 0) {
            return 1;
        }
    }
    return 0;
}

void Bakubaku::AdvancePatrolMovement() {
    if ((gCourseFrames & 7) == 0) {
        u8 tableIndex = (mVerticalReversalCount & 1) & 0xff;
        mVelocity.y += data_ov046_021483fc[tableIndex];
        if (mVelocity.y == data_ov046_02148404[tableIndex]) {
            mVerticalReversalCount++;
        }
    }
    Vector direction(mVelocity);
    direction.z = 0;
    direction = NormalizeUnlessZero(direction);
    s16 angle;
    if (mFacing != 0) {
        angle = ComputeAngleFromComponents(direction.x, -direction.y) + 0x4000;
    } else {
        angle = ComputeAngleFromComponents(direction.x, direction.y) - 0x4000;
    }
    ApproachTargetAngle(&mRotation.mAngleX, angle, 0x40);
    AdvancePatrolDirection();
    ApproachTargetVelocityX();
    AdvancePosByVelocity();
}

BOOL Bakubaku::AdvancePatrolUntilPlayerNear() {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVelocity.x = data_ov046_0214840c[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mModel.StartAnimation(0, 0, 0x800, 0);
        mSpeedPerCall = 16;
        mHasFlippedFacing = 0;
    } else if (step != -1) {
        AdvancePatrolMovement();
        if (AdvanceRotateYawIfFlipped()) {
            mModel.mFrameIndexCounter.mSpeedPerCall = 0x800;
        }
        if (mIsRotatingYaw == 0) {
            SlotPlayer *nearestSlotObject = FindNearestSlotObject(0, 0);
            Vector *nearestPosPtr = &nearestSlotObject->mPos;
            Vector nearestPos;
            nearestPos.x = nearestPosPtr->x;
            nearestPos.y = nearestPosPtr->y;
            nearestPos.z = nearestPosPtr->z;
            Vector *centerOffsetPtr = &mCenterOffset;
            Vector centerOffset;
            centerOffset.x = centerOffsetPtr->x;
            centerOffset.y = centerOffsetPtr->y;
            centerOffset.z = centerOffsetPtr->z;
            Vector offsetToNearest = ComputeVectorSum(ComputeVectorDifference(nearestPos, mPos), centerOffset);
            s32 horizontalAbs = offsetToNearest.x < 0 ? -offsetToNearest.x : offsetToNearest.x;
            s32 horizontalAbsCopy = offsetToNearest.x < 0 ? -offsetToNearest.x : offsetToNearest.x;
            s32 horizontalSquared = MUL_FIXED12_ROUNDED(horizontalAbs, horizontalAbsCopy);
            s32 verticalAbs = offsetToNearest.y < 0 ? -offsetToNearest.y : offsetToNearest.y;
            s32 verticalAbsCopy = offsetToNearest.y < 0 ? -offsetToNearest.y : offsetToNearest.y;
            s32 verticalSquared = MUL_FIXED12_ROUNDED(verticalAbs, verticalAbsCopy);
            BOOL isInvincible = 0;
            if (horizontalSquared + verticalSquared <= 0x3840000) {
                if (gInvincibleTimers[nearestSlotObject->mOwnerSlot] != 0) {
                    isInvincible = 1;
                }
                if (!isInvincible) {
                    SetCurrentFunc(&gBakubakuTowardNearestFuncEntry);
                }
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

void Bakubaku::AdvanceTowardNearestSlotObject(s32 speed) {
    SlotPlayer *nearestSlotObject = FindNearestSlotObject(0, 0);
    Vector *w = &nearestSlotObject->mPos;
    Vector b;
    b.x = w->x;
    b.y = w->y;
    b.z = w->z;
    Vector *u = &mCenterOffset;
    Vector c;
    c.x = u->x;
    c.y = u->y;
    c.z = u->z;
    Vector e = ComputeVectorSum(ComputeVectorDifference(b, mPos), c);
    mOffsetToNearest.x = e.x;
    mOffsetToNearest.y = e.y;
    mOffsetToNearest.z = e.z;
    e.z = 0;
    u8 v1 = GetNearestHorizontalSignBit(this, &mPos);
    if (mFacing == v1) {
        s16 v2;
        if (mFacing != 0) {
            v2 = ComputeAngleFromComponents(e.x, -e.y) + 0x4000;
        } else {
            v2 = ComputeAngleFromComponents(e.x, e.y) - 0x4000;
        }
        ApproachTargetAngle(&mRotation.mAngleX, v2, 0x200);
    } else {
        mFacing = v1;
        mIsRotatingYaw = 1;
    }
    e = NormalizeUnlessZero(e);
    e.MultiplyInPlace(speed);
    s32 v3 = e.y;
    mVelocity.x = e.x;
    mVelocity.y = v3;
    mVelocity.z = 0;
    AdvancePosByVelocity();
}

void Bakubaku::AdvanceTowardOffsetToNearest(s32 speed) {
    Vector b(mOffsetToNearest);
    b.z = 0;
    s16 v1;
    if (mFacing != 0) {
        v1 = ComputeAngleFromComponents(b.x, -b.y) + 0x4000;
    } else {
        v1 = ComputeAngleFromComponents(b.x, b.y) - 0x4000;
    }
    ApproachTargetAngle(&mRotation.mAngleX, v1, 0x200);
    b = NormalizeUnlessZero(b);
    b.MultiplyInPlace(speed);
    s32 v2 = b.y;
    mVelocity.x = b.x;
    mVelocity.y = v2;
    mVelocity.z = 0;
    AdvancePosByVelocity();
}

BOOL Bakubaku::AdvanceTowardNearestUntilNear() {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mModel.StartAnimation(0, 0, 0x800, 0);
    } else if (v1 != -1) {
        AdvanceTowardNearestSlotObject(0x1400);
        AdvanceRotateYawIfFlipped();
        if (mIsRotatingYaw == 0) {
            s32 v2 = mOffsetToNearest.x;
            s32 v3 = mOffsetToNearest.y;
            if (v2 < 0) {
                v2 = -v2;
            }
            if (v3 < 0) {
                v3 = -v3;
            }
            if (MUL_FIXED12_ROUNDED(v2, v2) + MUL_FIXED12_ROUNDED(v3, v3) <= 0x1900000) {
                FindNearestSlotObject(0, 0);
                SetCurrentFunc(&gBakubakuSuckThenBiteFuncEntry);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL Bakubaku::AdvanceSuckThenBite() {
    s32 frame;
    SlotPlayer *contactPlayer;
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        s32 v4 = 0;
        mModel.StartAnimation(1, 0x40000000, 0x800, v4);
        mPos.z = 0x100000;
        mApproachSpeed = 0xc00;
        mHasSecondColliderContact = v4;
        mIsPlayerAtNode = v4;
        mAnimationHoldTimer = v4;
        mHasStartedAnimationHold = v4;
    } else if (step == -1) {
        mPos.z = 0x80000;
    } else {
        frame = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
        if (frame == 0x10000 && mPrevAnimationFrame != frame) {
            StartSoundId(SE_EMY_BAKU_SUCK, &mPos);
        }
        if (frame == 0x2a000 && mPrevAnimationFrame != frame) {
            StartSoundId(SE_EMY_BAKU_PAKU, &mPos);
        }
        mPrevAnimationFrame = frame;
        if (frame == 0x21000 && mHasStartedAnimationHold == 0) {
            mAnimationHoldTimer = 16;
            mHasStartedAnimationHold = 1;
        }
        if (frame >= 0x21000 && frame <= 0x25000) {
            mApproachSpeed += 0x800;
            if (mApproachSpeed >= 0x2000) {
                mApproachSpeed = 0x2000;
            }
        } else {
            mApproachSpeed -= 0x1000;
            if (mApproachSpeed <= 0x800) {
                mApproachSpeed = 0x800;
            }
        }
        if (frame < 0x14000) {
            AdvanceTowardNearestSlotObject(mApproachSpeed);
        } else {
            AdvanceTowardOffsetToNearest(mApproachSpeed);
        }
        AdvanceRotateYawIfFlipped();
        if (frame >= 0x12000 && frame <= 0x2c000) {
            mIsPlayerContactIgnored = 1;
            if (IsSecondColliderInContact()) {
                mContactSlot = mSecondCollider.mContactSlot;
                mHasSecondColliderContact = 1;
            }
        } else {
            mHasSecondColliderContact = 0;
            mIsPlayerContactIgnored = 0;
        }
        if (mHasSecondColliderContact != 0) {
            if ((u16) (mCollider.mContactCategoryBits & 1) != 0 && mHasCaughtPlayer == 0) {
                contactPlayer = GetObjectBySlot(mContactSlot);
                if (!func_ov046_02147278_inline(gInvincibleTimers[contactPlayer->mOwnerSlot]) &&
                    contactPlayer->TryEnterInertAction(1)) {
                    mHasCaughtPlayer = 1;
                }
            }
            if (frame >= 0x2a000 && frame <= 0x2c000) {
                mPos.z = 0x80000;
                SlotPlayer *caughtPlayer = GetObjectBySlot(mContactSlot);
                if (mHasCaughtPlayer != 0) {
                    caughtPlayer->mUnk_77c |= PLAYER_FLAG_HIDDEN;
                    SetCurrentFunc(&gBakubakuEatenFuncEntry);
                }
            } else {
                if (mIsPlayerAtNode == 0 && mHasCaughtPlayer != 0) {
                    contactPlayer = GetObjectBySlot(mContactSlot);
                    Vector *playerPosPtr = &contactPlayer->mPos;
                    Vector playerPos;
                    playerPos.x = playerPosPtr->x;
                    playerPos.y = playerPosPtr->y;
                    playerPos.z = playerPosPtr->z;
                    Vector offsetToNode = ComputeVectorDifference(mNodePos, playerPos);
                    s32 horizontalDistance = offsetToNode.x;
                    offsetToNode.z = 0;
                    if (horizontalDistance < 0) {
                        horizontalDistance = -horizontalDistance;
                    }
                    if (horizontalDistance <= 0xc000) {
                        s32 verticalDistance = offsetToNode.y;
                        if (verticalDistance < 0) {
                            verticalDistance = -verticalDistance;
                        }
                        if (verticalDistance <= 0xc000) {
                            contactPlayer->mUnk_77c |= PLAYER_FLAG_HIDDEN;
                            mIsPlayerAtNode = 1;
                        }
                    }
                    offsetToNode = NormalizeUnlessZero(offsetToNode);
                    offsetToNode.MultiplyInPlace(0x2000);
                    s32 v7 = playerPos.x + offsetToNode.x;
                    s32 v8 = playerPos.y + offsetToNode.y;
                    s32 v9 = playerPos.z;
                    playerPos.x = v7;
                    playerPos.y = v8;
                    contactPlayer->mPos.x = v7;
                    contactPlayer->mPos.y = v8;
                    contactPlayer->mPos.z = v9;
                }
                contactPlayer->mMoveSpeed = 0;
                contactPlayer->mVelocity.x = 0;
                contactPlayer->mVelocity.y = 0;
                contactPlayer->mVelocity.z = 0;
            }
        }
        if (frame >= 0x40000) {
            if (mHasCaughtPlayer == 0) {
                SetCurrentFunc(&gBakubakuTowardOffsetFuncEntry);
            } else {
                SetCurrentFunc(&gBakubakuEatenFuncEntry);
            }
        }
        if (mAnimationHoldTimer == 0) {
            mModel.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return 1;
}

BOOL Bakubaku::AdvanceTowardOffsetUntilTimerEnds() {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mFirstTimer = 0x5a;
        mModel.StartAnimation(0, 0, 0x800, 0);
    } else if (v1 != -1) {
        AdvanceTowardOffsetToNearest(mApproachSpeed);
        AdvanceRotateYawIfFlipped();
        if (mFirstTimer == 0) {
            SetCurrentFunc(&gBakubakuTowardNearestFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL Bakubaku::AdvanceEatenUntilTimerEnds() {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mEatenTimer = 0x40;
        StartSoundId(SE_VOC_BAKU_EATEN, &mPos);
    } else if (step != -1) {
        s32 frame = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
        if (frame == 0x2a000 && mPrevAnimationFrame != frame) {
            StartSoundId(SE_EMY_BAKU_PAKU, &mPos);
        }
        mPrevAnimationFrame = frame;
        mApproachSpeed -= 0x200;
        if (mApproachSpeed <= 0x800) {
            mApproachSpeed = 0x800;
        }
        AdvanceTowardNearestSlotObject(mApproachSpeed);
        AdvanceRotateYawIfFlipped();
        if (mEatenTimer != 0) {
            mEatenTimer--;
        } else {
            SlotPlayer *caughtPlayer = GetObjectBySlot(mContactSlot);
            caughtPlayer->TryStartDamageReaction((s32) this, 0, 0, 6);
            SetCurrentFunc(&gBakubakuDefaultFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

s32 Bakubaku::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *a = FindSlotFileData(FILE_ENEMY_BAKUBAKU_NSBMD);
    NNSG3dResFileHeader *b = FindSlotFileData(FILE_ENEMY_BAKUBAKU_NSBCA);
    if (mModel.TryInitModelAndAnm(a, b, 0, 0, 0)) {
        return 1;
    }
    return 0;
}

BOOL Bakubaku::TryInitOnCreate() {
    if (CountByRegisteredId(this, 0x70) >= 2) {
        return 0;
    }
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return 0;
    }
    mScale.x = 0x1400;
    mScale.y = 0x1400;
    mScale.z = 0x1400;
    mIsPlayerContactIgnored = 0;
    mAnimationHoldTimer = 0;
    mColliderOffsetX = 0;
    mColliderOffsetY = 0;
    mColliderHalfWidth = 0x10000;
    mColliderHalfHeight = 0x10000;
    mCollider.SetupCollider(this, &data_ov046_02148438, 0);
    mCollider.mParams.mOffsetX = mColliderOffsetX;
    mCollider.mParams.mOffsetY = mColliderOffsetY;
    mCollider.mParams.mHalfWidth = mColliderHalfWidth;
    mCollider.mParams.mHalfHeight = mColliderHalfHeight;
    mCollider.mShapeKind = 1;
    mCollider.AddToColliderList();
    mSecondCollider.SetupCollider(this, &data_ov046_0214841c, 0);
    mSecondCollider.AddToColliderList();
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mUnk_5d6[0] = -1;
    mUnk_5d6[1] = -1;
    mUnk_5ca[0] = 0;
    mUnk_5ca[1] = 0;
    mIsPlayerAtNode = 0;
    mFirstTimer = 0;
    mVelocity.x = data_ov046_0214840c[mFacing];
    mVelocity.y = 0;
    mVelocity.z = 0;
    mRotation.mAngleY = data_ov046_021483f8[mFacing];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x6000;
    mCenterOffset.z = 0;
    mEndBoundsSize.mX = 0x100;
    mEndBoundsSize.mY = 0x80;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0;
    mViewBoundsSize.mX = 0;
    mViewBoundsSize.mY = 0;
    mPatrolCenterX = mPos.x;
    mPatrolDirection = mFacing;
    SetCurrentFunc(&gBakubakuDefaultFuncEntry);
    return 1;
}

BOOL Bakubaku::AdvanceNormalState() {
    if (mAnimationHoldTimer != 0) {
        mAnimationHoldTimer--;
    }
    AdvanceCurrentFuncOrDefault();
    func_ov046_02148024();
    UpdateSecondColliderOffset();
    RequestEndIfOutOfBounds(0);
    UpdateColliderFromNodePos();
    mSecondCollider.ResetContactsKeepPrevBits();
    return 1;
}

void Bakubaku::NotifyBeforeDraw() {
    if (mIsOutsideEndBounds & 1) {
        mModel.mRenderObject.mFlag |= 4;
    } else {
        mModel.mRenderObject.mFlag &= ~4;
    }
}

void Bakubaku::RefreshNodePositionsAfterDraw() {
    Vector a;
    mModel.TryGetNodePosition(0, &mNodePos);
}

s32 Bakubaku::Release() {
    mSecondCollider.RemoveFromColliderList();
    return 1;
}

BOOL Bakubaku::IsOutsideView() {
    mIsOutsideEndBounds = 0;
    BoundsRect a;
    a.mOffsetX = mBoundsOffset.mX << 12;
    a.mOffsetY = mBoundsOffset.mY << 12;
    a.mHalfWidth = mEndBoundsSize.mX << 11;
    a.mHalfHeight = mEndBoundsSize.mY << 11;
    if (IsBoundsOutsideView(&mPos, &a, gCurrentSlot)) {
        mIsOutsideEndBounds = 1;
    }
    return 0;
}

const s32 data_ov046_02148404[2] = {-0x400, 0x400};
const s32 data_ov046_021483fc[2] = {-0x100, 0x100};
const ColliderParams data_ov046_0214841c = {0, 0, 0xc000, 0xc000, 4, 0, 0x93, -2, 0, NULL};
Unk02146c60Fn gBakubakuEatenFuncEntry = &Bakubaku::AdvanceEatenUntilTimerEnds;
const ColliderParams data_ov046_02148438 = {0, 0x6000, 0xc000, 0xc000, 4,
                                            0, 0x83,   0x406,  0,      ResolveEnemyOrPlayerContact};

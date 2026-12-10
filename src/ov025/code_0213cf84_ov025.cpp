#include "ov025/code_0213cf84_ov025.h"
#include "ov025/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020d775c.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "ov000/code_020acd84.h"

inline Vector::Vector() {}

static inline BOOL func_02098a10_inline(ReactiveObject *a) {
    SlotPlayer *p = (SlotPlayer *) a;
    return p->mInvulnerableTimer != 0 || p->mSecondInvulnerableTimer != 0;
}

static inline Unk0213cf84Fn func_ov025_0213e398_inline();
static inline Unk0213cf84Fn func_ov025_0213df5c_inline();

const u8 data_ov025_021413f0[] = {0, 1, 2, 3};
const u16 data_ov025_021413f8[] = {0, 2};
const s16 data_ov025_021413fc[] = {0x400, -0x400};
const s16 data_ov025_021413f4[] = {0x4000, -0x4000};
Unk0213cf84Fn data_ov025_02141e54 = func_ov025_0213e398_inline();
const s32 data_ov025_02141410[] = {-0x100, 0x100};
const s32 data_ov025_02141418[] = {0x68000, -0x68000};
const s32 data_ov025_02141400[] = {-0x1c0, 0x1c0};
const s32 data_ov025_02141450[] = {-0x400, 0x400};
const s32 data_ov025_02141448[] = {-0x100, 0x100};
const s32 data_ov025_02141440[] = {0x800, -0x800};
const s32 data_ov025_02141438[] = {-0x20, 0x20};
const s32 data_ov025_02141430[] = {0xc00, -0xc00};
const s32 data_ov025_02141428[] = {0xc00, -0xc00};
const s32 data_ov025_02141420[] = {-0x600, 0x600};
const u16 data_ov025_02141458[] = {0x80, 0x68, 0x50, 0x38, 0x20, 0};
const s32 data_ov025_02141464[] = {0x10000, 0x20000, 0x30000};
const s32 data_ov025_02141470[] = {-1, 0, 0x14000, 0};
const TileBoundsRecord data_ov025_02141480 = {0, 0, 0, {0}};
const s32 data_ov025_02141490[] = {0, 0x9000, 0, -0x9000};
const ColliderParams data_ov025_021414a0[] = {
    {0, 0x2000, 0x8000, 0x6000, 5, 0, 0x93, 0x406, 0, ResolveEnemyOrPlayerContact}};

ProcessKindRecord gCoinTrailPukupukuRecord = {{CreateCoinTrailPukupuku, 0x1e, 0x2a}, LoadPukupukuFilesAndTexPlttBase};
ProcessKindRecord gPukupukuRecord = {{CreatePukupuku, 0x1c, 0x28}, LoadPukupukuFilesAndTexPlttBase};

Process *CreatePukupuku(void) {
    return new Pukupuku;
}

Process *CreateCoinTrailPukupuku(void) {
    return new CoinTrailPukupuku;
}

BOOL LoadPukupukuFilesAndTexPlttBase(void) {
    void *v1 = AcquireHeapFileInActiveSlots(FILE_ENEMY_PUKUPUKU_NSBMD, 0);
    if (v1 != 0) {
        NNSG3dResMdlSet *v2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v1);
        NNSG3dResDictEntryHeader *e1 = PTR_AT(NNSG3dResDictEntryHeader, &v2->mDict, v2->mDict.mOfsEntry);
        NNSG3dResMdl *v3 = PTR_AT(NNSG3dResMdl, v2, e1->mUnk_04);
        Unk020207f4A *v4 = PTR_AT(Unk020207f4A, v3, v3->mOfsMat);
        NNSG3dResDictEntryHeader *e2 = PTR_AT(NNSG3dResDictEntryHeader, &v4->mUnk_04, v4->mUnk_04.mOfsEntry);
        Unk020207f4B *v5 = PTR_AT(Unk020207f4B, v4, e2->mUnk_04);
        gPukupukuTexPlttBase = v5->mMatTexPlttBase;
    }
    AcquireHeapFileInActiveSlots(FILE_ENEMY_PUKUPUKU_NSBCA, 0);
    return TRUE;
}

BOOL Pukupuku::SetCurrentFunc(Unk0213cf84Fn *newFuncEntry) {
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

void Pukupuku::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov025_02141e54);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL Pukupuku::TryClampPosY() {
    s32 v1 = gSurfaceHeights[gCurrentSlot] - data_ov025_02141464[mSurfaceOffsetIndex];
    if (mPos.y >= v1) {
        mPos.y = v1;
        return TRUE;
    }
    return FALSE;
}

void Pukupuku::StartDropTrailCoins() {
    if (mVariant - 4 > 1) {
        return;
    }
    for (s32 i = 0; i < 5; i++) {
        if (mTrailCoinIds[i] != 0) {
            Process *createdObject = FindObjectById(mTrailCoinIds[i]);
            if (createdObject != 0) {
                ((Coin *) createdObject)->StartDropFall(mFacing, i);
            }
        }
    }
}

void Pukupuku::ResolveEnemyContact(Collider *a, ReactiveObject *b) {
    Pukupuku *v1 = (Pukupuku *) a->mOwner;
    if (b->mKindNumber == PROCESS_KIND_WATERLAND_UZU) {
        v1->mHasUzuContact = 1;
    }
}

void Pukupuku::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    BOOL v1 = mCurrentFuncEntry == &gPukupukuHopFuncEntry;
    if (v1) {
        if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_DEFEATED_FLIGHT) {
            return;
        }
        s32 v3 = ResolveStompContact(a, 0x480, 1, 0);
        if (v3 != 0) {
            if (v3 == 2) {
                return;
            }
            StartDefeatedFlight(0, 0, -0x300, 1);
            RequestStomp(b);
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        u8 v2 = IsRightOfOther(b);
        mReflectTimer = 2;
        mDrawAngleY = data_ov025_021413f4[v2];
    } else {
        if (func_02098a10_inline(b)) {
            return;
        }
        if (GetBlueShellSlideKind(b) == 1) {
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        u8 v2 = IsRightOfOther(b);
        mReflectTimer = 2;
        mDrawAngleY = data_ov025_021413f4[v2];
    }
}

void Pukupuku::ReactToStomp() {
    mCollider.RemoveFromColliderList();
}

s32 Pukupuku::ReactToHazard() {
    if (mVariant == 2) {
        ReactiveObject::ReactToHazard();
        return;
    }
    mCollider.RemoveFromColliderList();
    mTargetVelocity.y = -0x1000;
    StartDefeatedFlight(data_ov025_02141440[mHazardSide], 0x1800, -0x100, 0);
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
}

void Pukupuku::ReactToPlayerAttack() {
    mModel.mFrameIndexCounter.mSpeedPerCall = 0x800;
    StartDropTrailCoins();
    ReactiveObject::ReactToPlayerAttack();
    if (mVariant == 2) {
        mTargetVelocity.y = -0x4000;
        mVelocity.y = 0x3000;
        mVerticalAcceleration = -0x300;
    } else {
        mTargetVelocity.y = -0x1000;
        mVelocity.y = 0x1800;
        mVerticalAcceleration = -0x100;
    }
}

void Pukupuku::ReactToEnemyContact() {
    mCollider.RemoveFromColliderList();
    mModel.mFrameIndexCounter.mSpeedPerCall = 0x800;
    StartDropTrailCoins();
    if (mVariant == 2) {
        mTargetVelocity.y = -0x4000;
        StartDefeatedFlight(data_ov025_02141440[mFacing], 0x3000, -0x300, 0);
    } else {
        mTargetVelocity.y = -0x1000;
        StartDefeatedFlight(data_ov025_02141440[mFacing], 0x1800, -0x100, 0);
    }
}

void Pukupuku::ReactToProjectile() {
    mCollider.RemoveFromColliderList();
    mModel.mFrameIndexCounter.mSpeedPerCall = 0x800;
    StartDropTrailCoins();
    if (mVariant == 2) {
        CreateCoinAtCenter();
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
        StartSoundId(SE_EMY_KAME_KERU, &mPos);
        mTargetVelocity.y = -0x4000;
        StartDefeatedFlight(data_ov025_02141440[mFacing], 0x3000, -0x300, 0);
    } else {
        CreateCoinAtCenter();
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
        StartSoundId(SE_EMY_KAME_KERU, &mPos);
        mTargetVelocity.y = -0x1000;
        StartDefeatedFlight(data_ov025_02141440[mFacing], 0x1800, -0x100, 0);
    }
}

BOOL Pukupuku::AdvanceDefeatedFlightState() {
    StartDropTrailCoins();
    if (mVariant == 2) {
        if (mPos.y <= gSurfaceHeights[gCurrentSlot] - data_ov025_02141464[mSurfaceOffsetIndex]) {
            if (mHasResetDefeatFlight == 0) {
                mTargetVelocity.y = -0x1000;
                mVelocity.y = 0x1800;
                mVerticalAcceleration = -0x100;
                mHasResetDefeatFlight = 1;
            }
        }
    }
    ReactiveObject::AdvanceDefeatedFlightState();
    return TRUE;
}

void Pukupuku::func_ov025_0213e670() {
    if (mChaseStep != 1) {
        if (mHasUzuContact != 0) {
            mModel.mFrameIndexCounter.mSpeedPerCall = 0x2000;
        } else {
            mModel.mFrameIndexCounter.mSpeedPerCall = 0x800;
        }
    }
}

BOOL Pukupuku::AdvanceRotateToFacing() {
    if (mIsRotatingToFacing != 0) {
        if (AdvanceRotationToLimit(data_ov025_021413f4, data_ov025_021413fc) != 0) {
            mIsRotatingToFacing = 0;
        }
    }
    return FALSE;
}

void Pukupuku::SetupSpin() {
    if ((s32) data_02088b94[2] > 0) {
        mIsSpinning = 1;
        mSpinAngle = 0;
    }
}

BOOL Pukupuku::AdvanceBobAndRotateToVelocity() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if ((data_02088bd8 & 7) == 0) {
            u8 tableIndex = mBobTableIndex & 1;
            if (mHasCoinTrail != 0) {
                mVelocity.y = mVelocity.y + data_ov025_02141400[tableIndex];
                if (tableIndex == 0) {
                    if (mVelocity.y <= data_ov025_02141420[tableIndex]) {
                        mVelocity.y = data_ov025_02141420[tableIndex];
                        mBobTableIndex = mBobTableIndex + 1;
                    }
                } else {
                    if (mVelocity.y >= data_ov025_02141420[tableIndex]) {
                        mVelocity.y = data_ov025_02141420[tableIndex];
                        mBobTableIndex = mBobTableIndex + 1;
                    }
                }
            } else if (mBobKind != 0) {
                mVelocity.y = mVelocity.y + data_ov025_02141438[tableIndex];
                if (mVelocity.y == data_ov025_02141448[tableIndex]) {
                    mBobTableIndex = mBobTableIndex + 1;
                }
            } else {
                mVelocity.y = mVelocity.y + data_ov025_02141410[tableIndex];
                if (mVelocity.y == data_ov025_02141450[tableIndex]) {
                    mBobTableIndex = mBobTableIndex + 1;
                }
            }
        }
        if (mTexPlttIndex == 0) {
            if (mHasCoinTrail == 0) {
                mVelocity.y = 0;
            }
        }
        if (mChaseStep == 0) {
            Vector velocityDirection(mVelocity);
            velocityDirection.z = 0;
            {
                Vector normalizedDirection = NormalizeUnlessZero(velocityDirection);
                velocityDirection.x = normalizedDirection.x;
                velocityDirection.y = normalizedDirection.y;
                velocityDirection.z = normalizedDirection.z;
            }
            s16 targetAngle;
            if (mFacing != 0) {
                targetAngle = ComputeAngleFromComponents(velocityDirection.x, -velocityDirection.y) + 0x4000;
            } else {
                targetAngle = ComputeAngleFromComponents(velocityDirection.x, velocityDirection.y) - 0x4000;
            }
            if (mSurfaceOffsetIndex == 0) {
                ApproachTargetAngle(&mRotation.mAngleX, targetAngle, 0x100);
            } else {
                ApproachTargetAngle(&mRotation.mAngleX, targetAngle, 0x40);
            }
            SetupSpin();
        }
        AdvancePosByVelocity();
        func_ov025_0213e670();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Pukupuku::AdvanceChaseSlotObject() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mChaseDelayTimer = 0;
    } else if (mCurrentFuncStep != -1) {
        SlotPlayer *slotObject = FindNearestSlotObject(0, 0);
        if (mChaseStep == 0 || mChaseStep == 2) {
            if (mChaseDelayTimer != 0) {
                mChaseDelayTimer = mChaseDelayTimer - 1;
            }
            if (mChaseStep == 2) {
                Vector velocityDirection(mVelocity);
                velocityDirection.z = 0;
                velocityDirection = NormalizeUnlessZero(velocityDirection);
                s16 velocityAngle;
                if (mFacing != 0) {
                    velocityAngle = ComputeAngleFromComponents(velocityDirection.x, -velocityDirection.y) + 0x4000;
                } else {
                    velocityAngle = ComputeAngleFromComponents(velocityDirection.x, velocityDirection.y) - 0x4000;
                }
                if (ApproachTargetAngle(&mRotation.mAngleX, velocityAngle, 0x100) != 0) {
                    mChaseStep = 0;
                }
            }
            Vector v5(0, mPos.y - 0x60000, 0);
            Vector v6(0, mPos.y + 0x60000, 0);
            Vector *slotObjectPosPtr = &slotObject->mPos;
            if (mFacing == 0) {
                v5.x = mPos.x + data_ov025_02141418[mFacing];
                v6.x = mPos.x + 0xd000;
            } else {
                v6.x = mPos.x + data_ov025_02141418[mFacing];
                v5.x = mPos.x - 0xd000;
            }
            if (v5.x >= slotObjectPosPtr->x && v6.x <= slotObjectPosPtr->x && v5.y <= slotObjectPosPtr->y &&
                v6.y >= slotObjectPosPtr->y && mChaseDelayTimer == 0) {
                mChaseStep = 1;
                mModel.StartAnimation(0, 0, 0x2000, 0);
            }
            AdvanceBobAndRotateToVelocity();
            TryClampPosY();
        } else {
            Vector slotObjectPos;
            Vector *v13 = &slotObject->mPos;
            slotObjectPos.x = v13->x;
            slotObjectPos.y = v13->y;
            slotObjectPos.z = v13->z;
            Vector vectorToSlotObject = ComputeVectorDifference(slotObjectPos, mPos);
            s16 angleToSlotObject;
            if (mFacing != 0) {
                angleToSlotObject = ComputeAngleFromComponents(vectorToSlotObject.x, -vectorToSlotObject.y) + 0x4000;
            } else {
                angleToSlotObject = ComputeAngleFromComponents(vectorToSlotObject.x, vectorToSlotObject.y) - 0x4000;
            }
            ApproachTargetAngle(&mRotation.mAngleX, angleToSlotObject, 0x100);
            vectorToSlotObject.z = 0;
            vectorToSlotObject = NormalizeUnlessZero(vectorToSlotObject);
            vectorToSlotObject.MultiplyInPlace(0xc00);
            func_ov010_02105640_inline(mVelocity, vectorToSlotObject.x, vectorToSlotObject.y, 0);
            AdvancePosByVelocity();
            PlaneVector v12;
            s32 horizontalDistance = slotObjectPos.x - mPos.x;
            if (horizontalDistance < 0) {
                horizontalDistance = -horizontalDistance;
            }
            v12.mX = horizontalDistance;
            s32 verticalDistance = slotObjectPos.y - mPos.y;
            if (verticalDistance < 0) {
                verticalDistance = -verticalDistance;
            }
            v12.mY = verticalDistance;
            if (v12.mX < 0x2000 && v12.mY < 0x2000) {
                mChaseDelayTimer = 8;
                mChaseStep = 2;
            }
            TryClampPosY();
            if (mFacing == 0) {
                if (mPos.x + 0xd000 >= slotObjectPos.x) {
                    mChaseStep = 2;
                }
            } else {
                if (mPos.x - 0xd000 < slotObjectPos.x) {
                    mChaseStep = 2;
                }
            }
            if (mChaseStep == 2) {
                mVelocity.x = data_ov025_02141440[mFacing];
                mVelocity.y = 0;
                mVelocity.z = 0;
                mBobTableIndex = 0;
                mModel.StartAnimation(0, 0, 0x800, 0);
            }
            func_ov025_0213e670();
            mModel.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL Pukupuku::AdvanceCrawl() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mCrawlSpeed = gSignByDirection[mFacing] << 11;
        mUnk_d3a = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_d3a == 0) {
            u16 v1 = mMainTileContact.mSlopeAngle;
            mVelocity.x = MUL_FIXED12_ROUNDED(mCrawlSpeed, data_02080304[(v1 >> 4) * 2 + 1]);
            mVelocity.y = MUL_FIXED12_ROUNDED(mCrawlSpeed, data_02080304[(v1 >> 4) * 2]);
            mVelocity.z = 0;
            AdvancePosByVelocity();
            mRotationQuadrant = (((u16) mRotation.mAngleX + 0x2000) & 0xc000) >> 14;
            if (mMainTileContact.AdvanceCrawl() == 0) {
                mUnk_d3a = 1;
            }
            ApproachTargetAngleByDivisor(&mRotation.mAngleX, (s16) v1, 8, 0x2000, 0x100);
            mCollider.SetRotatedOffset(mRotation.mAngleX, 0, 0x8000);
        } else {
            if (mMainTileContact.AdvanceCrawl() != 0) {
                mUnk_d3a = 0;
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Pukupuku::AdvanceHop() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVerticalAcceleration = -0x300;
        mVelocity.x = data_ov025_02141440[mFacing];
        mVelocity.y = 0x3000;
        mVelocity.z = 0;
        mTargetVelocity.y = -0x4000;
    } else if (mCurrentFuncStep != -1) {
        s32 v1;
        s32 v2;
        Vector v3(mVelocity);
        v3.z = 0;
        {
            Vector v4 = NormalizeUnlessZero(v3);
            v3.x = v4.x;
            v3.y = v4.y;
            v3.z = v4.z;
        }
        s16 v5;
        if (mFacing != 0) {
            v5 = ComputeAngleFromComponents(v3.x, -v3.y) + 0x4000;
        } else {
            v5 = ComputeAngleFromComponents(v3.x, v3.y) - 0x4000;
        }
        if (mSurfaceOffsetIndex == 0) {
            ApproachTargetAngle(&mRotation.mAngleX, v5, 0x100);
        } else {
            ApproachTargetAngle(&mRotation.mAngleX, v5, 0x40);
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        s32 v6 = gSurfaceHeights[gCurrentSlot];
        if (mPos.y <= v6) {
            mPos.y = v6;
            FindNearestSlotObject(&v1, &v2);
            s32 v7 = v1;
            if (v7 < 0) {
                v7 = -v7;
            }
            if (v7 + 0x40 < 0x80) {
                mVelocity.y = 0x6000;
            } else {
                mVelocity.y = 0x3000;
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Pukupuku::AdvanceUntilSlotObjectNear() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mRotation.mAngleY = 0;
        mIsRotatingToFacing = 0;
    } else if (mCurrentFuncStep != -1) {
        s32 v1;
        s32 v2;
        FindNearestSlotObject(&v1, &v2);
        s32 v3 = v1 < 0 ? -v1 : v1;
        if (v3 <= 0x58) {
            s32 v4 = v2;
            if (v4 < 0) {
                v4 = -v4;
            }
            if (v4 <= 0x60) {
                if (v1 < 0) {
                    mFacing = 0;
                } else {
                    mFacing = 1;
                }
                SetCurrentFunc(&data_ov025_02141e5c);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Pukupuku::AdvanceAccelerateAndBob() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mIsRotatingToFacing = 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = data_ov025_02141430[mFacing];
        mSpeedPerCall = 0x80;
    } else if (mCurrentFuncStep != -1) {
        if ((data_02088bd8 & 7) == 0) {
            u8 tableIndex = mBobTableIndex & 1;
            mVelocity.y = mVelocity.y + data_ov025_02141400[tableIndex];
            if (tableIndex == 0) {
                if (mVelocity.y <= data_ov025_02141420[tableIndex]) {
                    mVelocity.y = data_ov025_02141420[tableIndex];
                    mBobTableIndex = mBobTableIndex + 1;
                }
            } else {
                if (mVelocity.y >= data_ov025_02141420[tableIndex]) {
                    mVelocity.y = data_ov025_02141420[tableIndex];
                    mBobTableIndex = mBobTableIndex + 1;
                }
            }
        }
        Vector velocityDirection(mVelocity);
        velocityDirection.z = 0;
        {
            Vector normalizedDirection = NormalizeUnlessZero(velocityDirection);
            velocityDirection.x = normalizedDirection.x;
            velocityDirection.y = normalizedDirection.y;
            velocityDirection.z = normalizedDirection.z;
        }
        s16 targetAngle;
        if (mFacing != 0) {
            targetAngle = ComputeAngleFromComponents(velocityDirection.x, -velocityDirection.y) + 0x4000;
        } else {
            targetAngle = ComputeAngleFromComponents(velocityDirection.x, velocityDirection.y) - 0x4000;
        }
        if (mSurfaceOffsetIndex == 0) {
            ApproachTargetAngle(&mRotation.mAngleX, targetAngle, 0x100);
        } else {
            ApproachTargetAngle(&mRotation.mAngleX, targetAngle, 0x40);
        }
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
        AdvanceRotateToFacing();
        TryClampPosY();
        SetupSpin();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

s32 Pukupuku::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_PUKUPUKU_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_PUKUPUKU_NSBCA);
    return mModel.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0;
}

s32 Pukupuku::TryInitOnCreate() {
    u32 creationValue = mUnk_08;
    mVariant = creationValue & 0xf;
    mCrawlSideIndex = (creationValue >> 8) & 0xf;
    mBobKind = (creationValue >> 12) & 0xf;
    if (mKindNumber == PROCESS_KIND_PUKUPUKU) {
        mSurfaceOffsetIndex = 0;
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x2000;
        mCenterOffset.z = 0;
    } else {
        mSurfaceOffsetIndex = 0;
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x2000;
        mCenterOffset.z = 0;
        if (mVariant != 0) {
            mVariant = 5;
        } else {
            mVariant = 4;
        }
    }
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mCollider.SetupCollider(this, data_ov025_021414a0, 0);
    mCollider.AddToColliderList();
    u8 v1 = 0;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mInitialY = mPos.y;
    mCoinsRemaining = 0;
    mHistoryIndex = 0;
    mUnk_d24 = 0;
    mIsSpinning = 0;
    mSpinAngle = 0;
    for (s32 i = 0; i < 0x100; i++) {
        mPosXHistory[i] = mPos.x;
        mPosYHistory[i] = mPos.y;
    }
    for (s32 i = 0; i < 5; i++) {
        mTrailCoinIds[i] = 0;
        mCoinHistoryOffsets[i] = data_ov025_02141458[i];
        mUnk_cec[i] = 0;
        mUnk_d44[i] = v1;
        if (v1 != 0) {
            mUnk_d00[i] = -0x400;
        } else {
            mUnk_d00[i] = 0x400;
        }
        v1 = v1 ^ 1;
    }
    mEndBoundsSize.mX = 0x20;
    mEndBoundsSize.mY = 0x20;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x10;
    mViewBoundsSize.mX = 0x20;
    mViewBoundsSize.mY = 0x20;
    mModel.StartAnimation(0, 0, 0x800, 0);
    if (mVariant == 6 || mVariant == 7 || mVariant - 3 <= 1) {
        mFacing = mUnk_08 >> 31;
    } else {
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
    }
    mRotation.mAngleY = data_ov025_021413f4[mFacing];
    if (mBobKind != 0) {
        mVelocity.x = data_ov025_02141408[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else {
        mVelocity.x = data_ov025_02141440[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
    }
    mBobTableIndex = 0;
    mHasResetDefeatFlight = 0;
    mHasCoinTrail = 0;
    mChaseStep = 0;
    mTexPlttIndex = 0;
    mHasUzuContact = 0;
    if (mVariant == 0) {
        SetCurrentFunc(&data_ov025_02141e54);
    } else if (mVariant == 3) {
        mEndBoundsSize.mX = 0x20;
        mEndBoundsSize.mY = 0x40;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0;
        mViewBoundsSize.mX = 0x20;
        mViewBoundsSize.mY = 0x40;
        mPos.x = mPos.x + data_ov025_02141490[mCrawlSideIndex];
        mPos.y = mPos.y + data_ov025_02141470[mCrawlSideIndex];
        mRotationOffset.mX = 0;
        mRotationOffset.mY = -0x8000;
        mDrawOffset.mX = 0;
        mDrawOffset.mY = 0;
        mMainTileContact.SetBoundsFromObject(this, &data_ov025_02141480, &data_ov025_02141480, &data_ov025_02141480, 0);
        mMainTileContact.SetCrawlSideAndDirection(data_ov025_021413f0[mCrawlSideIndex], mFacing);
        mRotation.mAngleX = mMainTileContact.mSlopeAngle;
        SetCurrentFunc(&gPukupukuCrawlFuncEntry);
    } else if (mVariant == 1) {
        mTexPlttIndex = 1;
        mBobKind = 0;
        mVelocity.x = data_ov025_02141440[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
        SetCurrentFunc(&data_ov025_02141e44);
    } else if (mVariant == 4) {
        mCoinsRemaining = 5;
        mHasCoinTrail = 1;
        mVelocity.x = data_ov025_02141440[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
        SetCurrentFunc(&data_ov025_02141e54);
    } else if (mVariant == 5) {
        mHasCoinTrail = 1;
        mCoinsRemaining = 5;
        SetCurrentFunc(&data_ov025_02141e3c);
    } else if (mVariant == 2) {
        mVelocity.x = data_ov025_02141428[mFacing];
        SetCurrentFunc(&gPukupukuHopFuncEntry);
    } else if (mVariant == 7) {
        mTexPlttIndex = 1;
        mBobKind = 0;
        mVelocity.x = data_ov025_02141440[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
        SetCurrentFunc(&data_ov025_02141e44);
    } else {
        SetCurrentFunc(&data_ov025_02141e54);
    }
    return TRUE;
}

void Pukupuku::func_ov025_0213d2c4() {
    Vector v1;
    if (mCoinsRemaining != 0) {
        v1.x = mPos.x;
        v1.y = mPos.y;
        v1.z = mPos.z;
        Process *v2 = CreateWithStartValues(PROCESS_KIND_COIN, 8, &v1, 0, 0, 0);
        if (v2 != 0) {
            mTrailCoinIds[mCoinsRemaining - 1] = v2->mId;
        }
        mCoinsRemaining = mCoinsRemaining - 1;
    }
    if (mVariant - 4 <= 1) {
        mPosXHistory[mHistoryIndex] = mPos.x;
        mPosYHistory[mHistoryIndex] = mPos.y;
        mHistoryIndex = mHistoryIndex + 1;
        if (mHistoryIndex >= 0x100) {
            mHistoryIndex = 0;
        }
        for (s32 i = 0; i < 5; i++) {
            if (mTrailCoinIds[i] != 0) {
                ReactiveObject *v3 = (ReactiveObject *) FindObjectById(mTrailCoinIds[i]);
                if (v3 == 0) {
                    mTrailCoinIds[i] = 0;
                } else {
                    u16 v4 = mHistoryIndex - mCoinHistoryOffsets[i];
                    if ((s16) v4 < 0) {
                        v4 = v4 + 0x100;
                    }
                    v1.x = mPosXHistory[v4];
                    v1.y = mPosYHistory[v4] - 0x8000;
                    v1.z = mPos.z;
                    v3->mPos.x = v1.x;
                    v3->mPos.y = v1.y;
                    v3->mPos.z = v1.z;
                }
            }
        }
        if (IsOutsideView() == 0) {
            mDefeated = 1;
        }
    }
}

void Pukupuku::RequestEndTrailCoins() {
    for (s32 i = 0; i < 5; i++) {
        if (mTrailCoinIds[i] != 0) {
            Process *createdObject = FindObjectById(mTrailCoinIds[i]);
            if (createdObject != 0) {
                createdObject->RequestEnd();
            }
        }
    }
}

BOOL Pukupuku::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    if (mVariant == 0 || mVariant - 4 <= 2) {
        if (mIsSpinning != 0) {
            mRotation.mAngleZ = mRotation.mAngleZ + 0x555;
            mSpinAngle = mSpinAngle + 0x555;
            if (mSpinAngle >= 0x10000) {
                mRotation.mAngleZ = 0;
                mSpinAngle = 0;
                mIsSpinning = 0;
            }
        }
    }
    func_ov025_0213d2c4();
    if (RequestEndIfOutOfBounds(0) != 0) {
        if (mVariant - 4 <= 1) {
            RequestEndTrailCoins();
        }
    }
    mHasUzuContact = 0;
    if (mReflectTimer != 0) {
        mReflectTimer = mReflectTimer - 1;
    }
    return TRUE;
}

s32 Pukupuku::DrawObject() {
    if (mVariant != 3) {
        AnimatedModelObject::DrawObject();
    } else {
        Vector v1(mPos);
        Rotation v2(mRotation);
        if (mReflectTimer != 0) {
            v2.mAngleY = mDrawAngleY;
        }
        v1.y = v1.y + 0x8000;
        RefreshDrawScale();
        CallWrapPositionFunc(&v1, &v2, 1);
        WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
        ConcatRotationMatrixY(&gScratchMatrix, v2.mAngleY);
        ConcatTranslationMatrix(&gScratchMatrix, 0, mRotationOffset.mY, 0);
        if (mFacing != 0) {
            ConcatRotationMatrixX(&gScratchMatrix, v2.mAngleX);
        } else {
            ConcatRotationMatrixX(&gScratchMatrix, -v2.mAngleX);
        }
        ConcatTranslationMatrix(&gScratchMatrix, 0, -mRotationOffset.mY, 0);
        ConcatRotationMatrixZ(&gScratchMatrix, v2.mAngleZ);
        mModel.mDrawMatrix = gScratchMatrix;
        mModel.DrawWithScale(&mDrawScale);
    }
    return TRUE;
}

void Pukupuku::NotifyBeforeDraw() {
    NNSG3dResMatData *v1 = mModel.GetMatData(0);
    u16 v2 = data_ov025_021413f8[mTexPlttIndex];
    v1->mTexPlttBase = v2 + gPukupukuTexPlttBase;
}

void Pukupuku::NotifyEndRequested() {}

s32 Pukupuku::Release() {
    return TRUE;
}

Unk0213cf84Fn data_ov025_02141e44 = func_ov025_0213df5c_inline();
const s32 data_ov025_02141408[] = {0x400, -0x400};
static inline Unk0213cf84Fn func_ov025_0213ddf0_inline() {
    return &Pukupuku::AdvanceCrawl;
}

static inline Unk0213cf84Fn func_ov025_0213dc38_inline() {
    return &Pukupuku::AdvanceHop;
}

Unk0213cf84Fn gPukupukuCrawlFuncEntry = func_ov025_0213ddf0_inline();
static inline Unk0213cf84Fn func_ov025_0213df5c_inline() {
    return &Pukupuku::AdvanceChaseSlotObject;
}

static inline Unk0213cf84Fn func_ov025_0213db80_inline() {
    return &Pukupuku::AdvanceUntilSlotObjectNear;
}

static inline Unk0213cf84Fn func_ov025_0213d98c_inline() {
    return &Pukupuku::AdvanceAccelerateAndBob;
}

Unk0213cf84Fn gPukupukuHopFuncEntry = func_ov025_0213dc38_inline();
Unk0213cf84Fn data_ov025_02141e3c = func_ov025_0213db80_inline();
Unk0213cf84Fn data_ov025_02141e5c = func_ov025_0213d98c_inline();
static inline Unk0213cf84Fn func_ov025_0213e398_inline() {
    return &Pukupuku::AdvanceBobAndRotateToVelocity;
}

u16 gPukupukuTexPlttBase;

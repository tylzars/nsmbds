#include "ov069/code_021759a0_ov069.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "code_01ffe660.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02022a50.h"
#include "ov069/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_0201cd7c.h"
#include "main/code_0201fb30.h"
#include "main/code_02021d78.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_020204d0.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"

static inline s32 func_ov069_0217743c_inline(s32 value) {
    return value < 0 ? -value : value;
}

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

Process *CreateGorem() {
    return new Gorem;
}

BOOL LoadGoremFiles() {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_GOREM_BODY_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_GOREM_HEAD1_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_GOREM_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_GOREM_NSBTP, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_GOREM_HEAD_NSBTP, 0);
    return TRUE;
}

BOOL Gorem::SetCurrentFunc(GoremFn *newFuncEntry) {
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

void Gorem::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == NULL) {
        SetCurrentFunc(&gUntilPlayerNearFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Gorem::ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject) {
    Collider *v1 = collider;
    Gorem *gorem = (Gorem *) v1->mOwner;
    u8 v5;
    s32 halfOverlapRow = v1->mHalfOverlapRows[0];
    s32 halfOverlapColumn = v1->mHalfOverlapColumns[0];
    s32 absDoubledOverlapRow;
    if (gorem->mHeadsRemaining == 0 && halfOverlapRow < 0) {
        absDoubledOverlapRow = halfOverlapRow * 2;
        if (absDoubledOverlapRow < 0) {
            absDoubledOverlapRow = -absDoubledOverlapRow;
        }
        if (absDoubledOverlapRow < 0x8000) {
            if (((SlotPlayer *) reactiveObject)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
                RequestStomp(reactiveObject);
            }
            return;
        }
    }
    v5 = 0;
    absDoubledOverlapRow = halfOverlapRow * 2;
    if (absDoubledOverlapRow < 0) {
        absDoubledOverlapRow = -absDoubledOverlapRow;
    }
    if (absDoubledOverlapRow < 0x8000) {
        if (gorem->mVelocity.y < 0) {
            if (GetBlueShellSlideKind(reactiveObject) != 1) {
                reactiveObject->func_v25(this, 0, 0x4000, 0);
            }
        } else {
            v5++;
        }
    } else {
        v5++;
    }
    gorem->mPlayerContactResolved = 1;
    if (v5 == 0) {
        return;
    }
    SlotPlayer *p = (SlotPlayer *) reactiveObject;
    p->mMoveSpeed = 0;
    TryAddClampedPosX(p, -halfOverlapColumn * 2);
}

void Gorem::ResolveEnemyContact(Collider *a, ReactiveObject *b) {
    s32 halfOverlapColumn = mCollider.mHalfOverlapColumns[4];
    u8 facing = mFacing;
    if ((facing == 1 && halfOverlapColumn > 0) || (facing == 0 && halfOverlapColumn < 0)) {
        GoremFn *currentFuncEntry = mCurrentFuncEntry;
        BOOL isStrideEntry = currentFuncEntry == &gStrideFuncEntry;
        if (isStrideEntry) {
            SetCurrentFunc(&gRotateToZeroFuncEntry);
        }
    }
}

void Gorem::ReactToStomp() {
    Vector raisedPos(mPos);
    raisedPos.y += 0x10000;
    CreateEmitters118To120At(raisedPos);
    CreateDropFromIndex();
    mUnk_5a4.RemoveFromList();
    mCollider.RemoveFromColliderList();
    RequestEndAndAdjustEntry(1);
}

void Gorem::ReactToPowerThreeContact() {
    RemoveAllHeads();
    if (mHeadsRemaining == 0) {
        mUnk_5a4.RemoveFromList();
    } else {
        mHeadBounds.RemoveFromList();
    }
    AddGaugeValueClamped(mOwnerSlot, 10);
    ReactiveObject::ReactToBlueShellSlide();
}

void Gorem::ReactToGroundPoundDive() {}

void Gorem::ReactToProjectile() {}

void Gorem::ReactToBlueShellSlide() {
    if (mHeadsRemaining == 0) {
        mUnk_5a4.RemoveFromList();
    } else {
        mHeadBounds.RemoveFromList();
    }
    ReactiveObject::ReactToBlueShellSlide();
}

void Gorem::StartDefeatedFlight(s32 velocityX, s32 velocityY, s32 verticalAcceleration, u8 d) {
    mUnk_5a4.RemoveFromList();
    mHeadBounds.RemoveFromList();
    ReactiveObject::StartDefeatedFlight(velocityX, velocityY, verticalAcceleration, d);
}

void Gorem::RemoveAllHeads() {
    u16 headCount = mHeadsRemaining;
    if (headCount == 0) {
        return;
    }
    s32 baseHeight = mNodePos.y - 0x8000 + mHeadOffsetY;
    while (headCount != 0) {
        s32 stackOffset = headCount << 12;
        AddBreakTransientAndScore(mPos.x - 0x8000, baseHeight + (s32) (((s64) stackOffset * 0x10000 + 0x800) >> 12), 2,
                                  1, 0, mOwnerSlot, 0);
        headCount--;
    }
    mHeadsRemaining = 0;
    mHeadBounds.RemoveFromList();
    mUnk_5a4.SetupFromRecord(this, &gGoremAngleLineRecord, &mScale);
    mUnk_5a4.mCarryByMovement = 1;
    mUnk_5a4.AddToList();
    mHeadBounds.RemoveFromList();
}

void Gorem::CreateDropFromIndex() {
    if (mDropIndex == 0) {
        return;
    }
    Vector dropPos(mPos.x, mPos.y + 0x10000, 0);
    CreateContentObjectBySlotSide(&dropPos, gDropKindByIndex[mDropIndex], mOwnerSlot, 0x30000000, 1, 0);
}

void RequestRemoveHeadOnContact(Gorem *gorem, SlotPlayer *slotPlayer) {
    BOOL isGroupOne = slotPlayer->mGroup == 1;
    if (isGroupOne == 0) {
        return;
    }
    gorem->mPlayerContactTimer = 8;
    s8 power = slotPlayer->mPower;
    if (power == 4) {
        return;
    }
    if ((slotPlayer->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
        if (power == 0) {
            gorem->mRemoveHeadRequest = 0x10;
        } else {
            gorem->mRemoveHeadRequest = 1;
        }
        gorem->mOwnerSlot = slotPlayer->mOwnerSlot;
        GoremFn *currentFuncEntry = gorem->mCurrentFuncEntry;
        BOOL isLeapEntry = currentFuncEntry == &gLeapFuncEntry;
        if (isLeapEntry) {
            gorem->mVelocity.y = -0x2000;
        }
    } else if (power == 3) {
        gorem->mRemoveHeadRequest = 1;
        gorem->mOwnerSlot = slotPlayer->mOwnerSlot;
    }
}

void RequestRemoveAllHeadsOnContact(Gorem *gorem, SlotPlayer *slotPlayer) {
    BOOL isGroupOne = slotPlayer->mGroup == 1;
    if (isGroupOne == 0) {
        return;
    }
    s8 power = slotPlayer->mPower;
    if (power == 3) {
        gorem->mRemoveAllHeadsRequested = 1;
    } else if (power == 5) {
        if (GetBlueShellSlideKind(slotPlayer) != 0) {
            gorem->mRemoveAllHeadsRequested = 2;
        }
    }
}

void Gorem::RemoveHeadOnRequest() {
    s32 headHeight;
    if (mRemoveAllHeadsRequested != 0) {
        RemoveAllHeads();
    }
    if (mRemoveHeadTimer != 0) {
        return;
    }
    if (mPlayerContactTimer != 0) {
        SlotPlayer *slotPlayer = GetObjectBySlot(gCurrentSlot);
        if ((slotPlayer->mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) != 0) {
            if (mVelocity.y > 0) {
                mVelocity.y = -0x2000;
            }
        }
    }
    if (mRemoveHeadRequest == 0) {
        return;
    }
    if (mHeadsRemaining == 0) {
        return;
    }
    mHeadsRemaining--;
    mRemoveHeadTimer = mRemoveHeadRequest;
    s32 countShifted = mHeadsRemaining << 12;
    s32 headOffset = mHeadOffsetY + (mNodePos.y - mPos.y);
    headOffset += (s32) ((s64) countShifted * 0x10000 + 0x800 >> 12);
    headOffset -= 0x8000;
    headHeight = mPos.y;
    headHeight += headOffset;
    AddBreakTransientAndScore(mPos.x - 0x8000, headHeight, 2, 1, 0, mOwnerSlot, 0);
    GoremFn *entryBefore = mCurrentFuncEntry;
    BOOL isNearEntry = entryBefore == &gWhilePlayerNearFuncEntry;
    if (!isNearEntry) {
        BOOL isCrouchEntry = entryBefore == &gCrouchThenLeapFuncEntry;
        if (!isCrouchEntry) {
            BOOL isLeapEntry = entryBefore == &gLeapFuncEntry;
            if (!isLeapEntry) {
                SetCurrentFunc(&gHoldAfterHeadRemovedFuncEntry);
            }
        }
    }
    if (mHeadsRemaining == 0) {
        mHeadBounds.RemoveFromList();
        mUnk_5a4.SetupFromRecord(this, &gGoremAngleLineRecord, &mScale);
        mUnk_5a4.mCarryByMovement = 1;
        mUnk_5a4.AddToList();
    }
    GoremFn *entryAfter = mCurrentFuncEntry;
    BOOL isFirstEntry = entryAfter == &gUntilPlayerNearFuncEntry;
    if (isFirstEntry) {
        RefreshHeadBoundsFixed();
    } else {
        RefreshHeadBoundsFromNode();
    }
}

void Gorem::EndIfPlayerCrushes() {
    u8 crusherCount = 0;
    LineAttachment *contact = mUnk_5a4.mFirstRider;
    while (contact != NULL) {
        SlotPlayer *player = (SlotPlayer *) contact->mOwner;
        if (player->mGroup == 1) {
            mPlayerContactTimer = 8;
            s8 power = player->mPower;
            if (power != 4) {
                if ((player->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                    if (mRemoveHeadTimer == 0) {
                        crusherCount++;
                        mOwnerSlot = player->mOwnerSlot;
                    }
                } else if (power == 3) {
                    crusherCount++;
                    mOwnerSlot = player->mOwnerSlot;
                }
            }
        }
        contact = contact->mNextObject;
    }
    if (crusherCount == 0) {
        return;
    }
    if (mHeadsRemaining != 0) {
        return;
    }
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    Vector raisedPos(mPos);
    raisedPos.y += 0x10000;
    CreateEmitters118To120At(raisedPos);
    CreateDropFromIndex();
    mUnk_5a4.RemoveFromList();
    mCollider.RemoveFromColliderList();
    RequestEndAndAdjustEntry(1);
}

void Gorem::RefreshHeadBoundsFixed() {
    u16 headCount = mHeadsRemaining;
    if (headCount != 0) {
        mHeadBoundsRecord.mLeft = -0x8000;
        s32 countShifted = mHeadsRemaining << 12;
        mHeadBoundsRecord.mTop = (s32) (((s64) countShifted * 0x10000 + 0x800) >> 12) + 0x10000;
        mHeadBoundsRecord.mRight = 0x8000;
        mHeadBoundsRecord.mBottom = 0x10000;
        mHeadBounds.InitFromRecord(this, &mHeadBoundsRecord, 0, 0, &mScale);
        s32 countShiftedSecond = mHeadsRemaining << 12;
        mUnk_6b4.mSecond = (s32) (((s64) countShiftedSecond * 0x10000 + 0x800) >> 12) + 0xc000;
    } else {
        mUnk_5a4.SetScaledSideOffset(mNodePos.y - mPos.y + data_ov069_0217821c[headCount], mScale.y);
        mUnk_6b4.mSecond = 0x10000;
    }
}

void Gorem::RefreshHeadBoundsFromNode() {
    u16 headCount = mHeadsRemaining;
    if (headCount != 0) {
        s32 countShifted = headCount << 12;
        s32 boundsBase = mHeadOffsetY + (mNodePos.y - mPos.y);
        mHeadBoundsRecord.mTop = boundsBase + (s32) (((s64) countShifted * 0x10000 + 0x800) >> 12);
        mHeadBoundsRecord.mBottom = boundsBase;
        mHeadBounds.InitFromRecord(this, &mHeadBoundsRecord, 0, 0, &mScale);
        s32 countShiftedSecond = mHeadsRemaining << 12;
        mUnk_6b4.mSecond = (s32) (((s64) countShiftedSecond * 0x10000 + 0x800) >> 12) + 0xc000;
    } else {
        mUnk_5a4.SetScaledSideOffset(mNodePos.y - mPos.y + data_ov069_02178208[headCount], mScale.y);
        mUnk_6b4.mSecond = 0x10000;
    }
}

BOOL Gorem::AdvanceRotationIfRotating() {
    if (mRotatingToLimit != 0) {
        if (AdvanceRotationToLimit(gFacingAngleY, gRotateYawPerCallByFacing) != 0) {
            mRotatingToLimit = 0;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL Gorem::IsPlayerNear(s32 rangeHorizontal, s32 rangeVertical) {
    Vector *playerPos = &GetCurrentSlotObject()->mPos;
    s32 playerHorizontal = playerPos->x;
    s32 playerVertical = playerPos->y;
    s32 distanceHorizontal = func_ov069_0217743c_inline(playerHorizontal - mPos.x);
    s32 distanceVertical = playerVertical - mPos.y;
    Vector positionCopy = mPos;
    if (distanceHorizontal < rangeHorizontal) {
        if (func_ov069_0217743c_inline(distanceVertical) < rangeVertical) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL Gorem::IsPlayerContactRecent() {
    return mPlayerContactTimer != 0;
}

BOOL Gorem::TryBoostOnContact(s32 applyBoost) {
    if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
        if ((s32) data_02088b94[2] > 0) {
            if (applyBoost != 0) {
                GoremFn *entry = mCurrentFuncEntry;
                BOOL isFirstEntry = entry == &gUntilPlayerNearFuncEntry;
                if (isFirstEntry && mPlayerContactTimer == 0) {
                    mVelocity.y = 0x4000;
                } else {
                    mVelocity.y = 0x6000;
                }
                if (mHeadsRemaining == 0) {
                    mUnk_5a4.mLineFlags |= 0x2000;
                }
                CreateEmitterAt(0xa0, &mPos);
                mAirborne = 1;
            }
            return TRUE;
        }
    }
    return FALSE;
}

void Gorem::CreateLandingEmitterIfAirborne() {
    if (mAirborne == 0) {
        return;
    }
    CreateEmitterAt(0xa0, &mPos);
    mAirborne = 0;
    if (mHeadsRemaining == 0) {
        mUnk_5a4.mLineFlags &= ~0x2000;
    }
}

void Gorem::EnterCrouchStateOnContact() {
    if (mPlayerContactTimer == 0) {
        return;
    }
    SetCurrentFunc(&gCrouchThenLeapFuncEntry);
    mModel.mFrameIndexCounter.mFramePosition = 0;
}

void Gorem::StartMoveAwayFromPlayerOnContact() {
    SlotPlayer *playerObject;
    s32 distance;
    s32 playerCenter;
    s8 playerPower;
    s32 rangeIndex;
    Vector *playerPos;

    if (mHeadsRemaining == 0) {
        return;
    }
    if (mPlayerContactResolved == 0) {
        return;
    }
    playerObject = GetCurrentSlotObject();
    playerPos = &playerObject->mPos;
    playerCenter = playerPos->x + playerObject->mCollider.mParams.mOffsetX;
    playerPower = playerObject->mPower;
    rangeIndex = 0;
    if (playerPower == 3) {
        return;
    }
    if (playerPower != 4) {
        rangeIndex = 1;
    }
    if (mPos.y - 0x4000 >= playerPos->y) {
        return;
    }
    distance = playerCenter - mPos.x;
    if (distance < 0) {
        distance = -distance;
    }
    if (distance > gMoveAwayRangeX[rangeIndex]) {
        return;
    }
    if (playerCenter > mPos.x) {
        mVelocity.x = -0x4000;
    } else {
        mVelocity.x = 0x4000;
    }
    mSpeedPerCall = 0x200;
    mTargetVelocity.x = 0;
}

BOOL Gorem::AdvanceUntilPlayerNear() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mModel.StartAnimation(0, 0, 0x800, 0);
        mVelocity.x = 0;
    } else if (step != -1) {
        if (mNearSwitchTimer != 0) {
            mNearSwitchTimer--;
        }
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
            CreateLandingEmitterIfAirborne();
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0 && mNearSwitchTimer == 0) {
            if (IsPlayerNear(0x50000, 0x60000) != 0) {
                SetCurrentFunc(&gWhilePlayerNearFuncEntry);
            }
        }
        if (mMainTileContact.RefreshSideContactFlags(NULL, 0) != 0) {
            mVelocity.x = 0;
        }
        StartMoveAwayFromPlayerOnContact();
        RefreshHeadBoundsFixed();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gorem::AdvanceWhilePlayerNear() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mModel.StartAnimation(2, 0, 0x800, 0);
    } else if (step != -1) {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
            CreateLandingEmitterIfAirborne();
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0 && mPlayerContactTimer == 0) {
            if (TryBoostOnContact(0) != 0) {
                SetCurrentFunc(&gCrouchThenLeapFuncEntry);
            }
        }
        if (mMainTileContact.RefreshSideContactFlags(NULL, 0) != 0) {
            mVelocity.x = 0;
        }
        if (IsPlayerNear(0x50000, 0x60000) == 0) {
            GoremFn *entryForReturn = mCurrentFuncEntry;
            BOOL isNearEntry = entryForReturn == &gWhilePlayerNearFuncEntry;
            if (isNearEntry) {
                SetCurrentFunc(&gUntilPlayerNearFuncEntry);
            }
        }
        if (mPlayerContactTimer != 0) {
            GoremFn *entryForContact = mCurrentFuncEntry;
            BOOL isNearEntrySecond = entryForContact == &gWhilePlayerNearFuncEntry;
            if (isNearEntrySecond) {
                SetCurrentFunc(&gCrouchThenLeapFuncEntry);
            }
        }
        StartMoveAwayFromPlayerOnContact();
        StartSoundIdUnlessRunning(SE_EMY_GOREM_APP, &mPos);
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gorem::AdvanceCrouchThenLeap() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mModel.StartAnimation(3, 0x40000000, 0x800, 0);
        mUnk_702 = 0;
        if (mPlayerContactTimer == 0) {
            mModel.mFrameIndexCounter.mFramePosition = mModel.mFrameIndexCounter.GetFrameCount() << 12;
            mUnk_702 = 1;
        }
        RefreshHeadBoundsFromNode();
    } else if (step == -1) {
        mUnk_702 = 0;
    } else {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u8 airborneAtLanding = 0;
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
            airborneAtLanding = mAirborne;
            CreateLandingEmitterIfAirborne();
        }
        if (mMainTileContact.RefreshSideContactFlags(NULL, 0) != 0) {
            mVelocity.x = 0;
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            TryBoostOnContact(1);
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
                mColliderBox.mFlags = 0;
                mColliderBox.mFirst = (((s64) mScale.y * 0xc000 + 0x800) >> 12);
                mColliderBox.mSecond = (((s64) mScale.x * 0x8000 + 0x800) >> 12);
                mColliderBox.mThird = (((s64) mScale.y * 0xc000 + 0x800) >> 12);
                mCollider.mParams.mOffsetX = mColliderBox.mFlags;
                mCollider.mParams.mOffsetY = mColliderBox.mFirst;
                mCollider.mParams.mHalfWidth = mColliderBox.mSecond;
                mCollider.mParams.mHalfHeight = mColliderBox.mThird;
                if (mUnk_702 != 0) {
                    SetCurrentFunc(&gLeapFuncEntry);
                } else if (mPlayerContactTimer != 0 || airborneAtLanding != 0 || mAirborne == 0) {
                    SetCurrentFunc(&gHoldThenMatchFacingFuncEntry);
                    mHoldTimer = 4;
                } else {
                    SetCurrentFunc(&gLeapFuncEntry);
                }
            } else {
                StartSoundIdUnlessRunning(SE_EMY_GOREM_APP, &mPos);
            }
        }
        RefreshHeadBoundsFromNode();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gorem::AdvanceLeap() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
        mRotatingToLimit = 1;
        mVelocity.x = gLeapSpeedX[mFacing];
        mVelocity.y = 0x6000;
        CreateEmitterAt(0xa0, &mPos);
        StartSoundId(SE_EMY_GOREM_JUMP, &mPos);
        if (mHeadsRemaining == 0) {
            mUnk_5a4.mLineFlags |= 0x2000;
        }
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.x = 0;
            mVelocity.y = 0;
            SetCurrentFunc(&gLandAnimationFuncEntry);
            CreateEmitterAt(0xa0, &mPos);
            if (mHeadsRemaining == 0) {
                mUnk_5a4.mLineFlags &= ~0x2000;
            }
        }
        if (mMainTileContact.RefreshSideContactFlags(NULL, 0) != 0) {
            mVelocity.x = 0;
        }
        AdvanceRotationIfRotating();
        RefreshHeadBoundsFromNode();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gorem::AdvanceLandAnimation() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mModel.StartAnimation(1, 0x40000000, 0x800, 0);
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
                if (mPlayerContactTimer != 0) {
                    SetCurrentFunc(&gHoldThenMatchFacingFuncEntry);
                    mHoldTimer = 0x80;
                } else {
                    SetCurrentFunc(&gReverseAnimationFuncEntry);
                }
            }
        }
        AdvanceRotationIfRotating();
        RefreshHeadBoundsFromNode();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gorem::AdvanceHoldThenMatchFacing() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mModel.StartAnimation(4, 0, 0x800, 0);
        mVelocity.x = 0;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
            CreateLandingEmitterIfAirborne();
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            if (mHoldTimer != 0) {
                mHoldTimer--;
            }
            if (mHoldTimer == 0) {
                SlotPlayer *nearestPlayer = FindNearestSlotObject(NULL, NULL);
                u8 playerFacing = nearestPlayer->mFacing;
                if (playerFacing == mFacing && mRotation.mAngleY != 0) {
                    SetCurrentFunc(&gStrideFuncEntry);
                } else {
                    SetCurrentFunc(&gFlipFacingAndRotateFuncEntry);
                    mFacing = playerFacing;
                }
            }
        }
        RefreshHeadBoundsFromNode();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gorem::AdvanceStride() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mModel.StartAnimation(5, 0, 0x1000, 0);
        mVelocity.x = gStrideSpeedX[mFacing];
        mVelocity.y = 0;
        mLastFootstepFrame = 0;
        mStrideTimer = ((AdvanceRandomAndSetCallerWrapper() >> 16) & 0x1f) + 0x30;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        BOOL blocked = FALSE;
        if (mMainTileContact.RefreshTopContactWithLine() == 0) {
            blocked = TRUE;
            mPos.x = mPrevPos.x;
        } else {
            mVelocity.y = 0;
            CreateLandingEmitterIfAirborne();
        }
        if (mMainTileContact.RefreshSideContactFlags(NULL, 0) != 0) {
            blocked = TRUE;
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            if (mStrideTimer != 0) {
                mStrideTimer--;
            }
            if (IsPlayerContactRecent() == 0) {
                SetCurrentFunc(&gRotateToZeroFuncEntry);
            }
            if (blocked != 0) {
                GoremFn *entryForWall = mCurrentFuncEntry;
                BOOL isStrideEntry = entryForWall == &gStrideFuncEntry;
                if (isStrideEntry) {
                    SetCurrentFunc(&gRotateToZeroFuncEntry);
                }
            } else if (mStrideTimer == 0) {
                GoremFn *entryForTimer = mCurrentFuncEntry;
                BOOL isStrideEntrySecond = entryForTimer == &gStrideFuncEntry;
                if (isStrideEntrySecond) {
                    SetCurrentFunc(&gHoldThenMatchFacingFuncEntry);
                    mHoldTimer = 0x10;
                }
            }
            s32 animationFrame = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
            if (animationFrame == 0x1000 || animationFrame == 0xd000) {
                if (mLastFootstepFrame != animationFrame) {
                    StartSoundId(SE_EMY_GOREM_FOOT, &mPos);
                    mLastFootstepFrame = animationFrame;
                }
            }
        }
        RefreshHeadBoundsFromNode();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gorem::AdvanceFlipFacingAndRotate() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
            CreateLandingEmitterIfAirborne();
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            if (AdvanceRotationToLimit(gFacingAngleY, gRotateYawPerCallByFacing) != 0) {
                SetCurrentFunc(&gStrideFuncEntry);
                mStrideTimer = ((AdvanceRandomAndSetCallerWrapper() >> 16) & 0x1f) + 0x30;
            }
        }
        RefreshHeadBoundsFromNode();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gorem::AdvanceRotateToZero() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVelocity.x = 0;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
            CreateLandingEmitterIfAirborne();
        }
        if (ApproachTargetAngle(&mRotation.mAngleY, 0, 0x400) != 0 &&
            (mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            SetCurrentFunc(&gReverseAnimationFuncEntry);
        }
        RefreshHeadBoundsFromNode();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gorem::AdvanceReverseAnimation() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVelocity.x = 0;
        mModel.StartAnimation(3, 0x40000000, -0x800, mModel.mFrameIndexCounter.GetFrameCount());
        mColliderBox.mFlags = 0;
        mColliderBox.mFirst = (((s64) mScale.y * 0x8000 + 0x800) >> 12);
        mColliderBox.mSecond = (((s64) mScale.x * 0x8000 + 0x800) >> 12);
        mColliderBox.mThird = (((s64) mScale.y * 0x8000 + 0x800) >> 12);
        mCollider.mParams.mOffsetX = mColliderBox.mFlags;
        mCollider.mParams.mOffsetY = mColliderBox.mFirst;
        mCollider.mParams.mHalfWidth = mColliderBox.mSecond;
        mCollider.mParams.mHalfHeight = mColliderBox.mThird;
        StartSoundId(SE_EMY_GOREM_BLOCK, &mPos);
        mAnimationHoldTimer = 8;
    } else if (step != -1) {
        if (mAnimationHoldTimer != 0) {
            mAnimationHoldTimer--;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
            CreateLandingEmitterIfAirborne();
        }
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0 && (mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            GoremFn *entry = mCurrentFuncEntry;
            BOOL isReverseEntry = entry == &gReverseAnimationFuncEntry;
            if (isReverseEntry) {
                SetCurrentFunc(&gUntilPlayerNearFuncEntry);
                mNearSwitchTimer = 0x18;
            }
        }
        RefreshHeadBoundsFromNode();
        if (mAnimationHoldTimer == 0) {
            mModel.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL Gorem::AdvanceHoldAfterHeadRemoved() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mModel.StartAnimation(3, 0x40000000, 0x800, 0);
        mHoldTimer = 0x30;
        mUnk_6fc = 0;
    } else if (step == -1) {
        mScale.y = 0x1000;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        if (mHoldTimer != 0) {
            mHoldTimer--;
        }
        if (mHoldTimer == 0) {
            if (mRotation.mAngleY == gFacingAngleY[0] || mRotation.mAngleY == gFacingAngleY[1]) {
                SlotPlayer *nearestPlayer = FindNearestSlotObject(NULL, NULL);
                if (nearestPlayer->mFacing == mFacing) {
                    SetCurrentFunc(&gStrideFuncEntry);
                } else {
                    SetCurrentFunc(&gFlipFacingAndRotateFuncEntry);
                }
            } else {
                u8 savedFacing = mFacing;
                SetCurrentFunc(&gFlipFacingAndRotateFuncEntry);
                mFacing = savedFacing;
            }
        }
        RefreshHeadBoundsFromNode();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gorem::AdvanceDefeatedFlightState() {
    AdvanceVelocityY();
    AdvancePosByVelocity();
    AdvanceVisualsAfterMove();
    RequestEndIfOutOfBounds(((u32) (mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
    return TRUE;
}

BOOL Gorem::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *nsbmdData = FindSlotFileData(FILE_ENEMY_GOREM_BODY_NSBMD);
    NNSG3dResFileHeader *nsbcaData = FindSlotFileData(FILE_ENEMY_GOREM_NSBCA);
    if (mModel.TryInitModelAndAnm(nsbmdData, nsbcaData, 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mGoremHead1Nsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_GOREM_HEAD1_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    if (mGoremNsbtp.InitAnimationObjectAndCounter(&mModel.mRenderObject, FindSlotFileData(FILE_ENEMY_GOREM_NSBTP), 0,
                                                  mModel.mTextureResource) == 0) {
        return FALSE;
    }
    return mGoremHeadNsbtp.InitAnimationObjectAndCounter(&mGoremHead1Nsbmd.mRenderObject,
                                                         FindSlotFileData(FILE_ENEMY_GOREM_HEAD_NSBTP), 0,
                                                         mGoremHead1Nsbmd.mTextureResource) != 0;
}

s32 Gorem::TryInitOnCreate() {
    if (TryCreateFittedHeap(0xc0, gProcessHeap) == 0) {
        return FALSE;
    }
    CombineOrClearAllMaterialFlags(mModel.mModelResource, 1, 0x80);
    CombineOrClearAllMaterialFlags(mModel.mModelResource, 1, 0x400);
    CombineOrClearAllMaterialFlags(mGoremHead1Nsbmd.mModelResource, 1, 0x80);
    CombineOrClearAllMaterialFlags(mGoremHead1Nsbmd.mModelResource, 1, 0x400);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    u32 creationValue = mCreationParam;
    mDropIndex = (creationValue >> 8) & 0xf;
    u8 frameIndex = (creationValue >> 4) & 0xf;
    if (frameIndex >= 2) {
        frameIndex = 1;
    }
    mGoremNsbtp.SetFrameIndex(frameIndex);
    mGoremHeadNsbtp.SetFrameIndex(1);
    mHeadsRemaining = creationValue & 0xf;
    if (mHeadsRemaining == 0) {
        mHeadsRemaining = 1;
    }
    mHeadOffsetY = 0x4000;
    mHeadBoundsRecord.mLeft = -0x8000;
    s32 countShifted = mHeadsRemaining << 12;
    mHeadBoundsRecord.mTop = (s32) (((s64) countShifted * 0x10000 + 0x800) >> 12) + 0x10000;
    mHeadBoundsRecord.mRight = 0x8000;
    mHeadBoundsRecord.mBottom = 0x10000;
    mHeadBoundsRecord.mTopContactFunc = RequestRemoveHeadOnContact;
    mHeadBoundsRecord.mUndersideContactFunc = NULL;
    mHeadBoundsRecord.mSideContactFunc = (BoundsContactFn) RequestRemoveAllHeadsOnContact;
    mHeadBounds.InitFromRecord(this, &mHeadBoundsRecord, 0, 0, &mScale);
    mHeadBounds.AddToList();
    mUnk_6b4.mFlags = 1;
    mUnk_6b4.mFirst = 0x8000;
    s32 countShiftedSecond = mHeadsRemaining << 12;
    mUnk_6b4.mSecond = (s32) (((s64) countShiftedSecond * 0x10000 + 0x800) >> 12) + 0xc000;
    mUnk_6b4.mThird = 0xc000;
    mMainTileContact.SetBoundsFromObject(this, (const TileBoundsRecord *) data_ov069_021781ec, NULL,
                                         (TileBoundsRecord *) &mUnk_6b4, NULL);
    mCollider.SetupCollider(this, &gGoremColliderParams, 0);
    mCollider.AddToColliderList();
    mColliderBox.mFlags = 0;
    mColliderBox.mFirst = (((s64) mScale.y * 0x8000 + 0x800) >> 12);
    mColliderBox.mSecond = (((s64) mScale.x * 0x8000 + 0x800) >> 12);
    mColliderBox.mThird = (((s64) mScale.y * 0x8000 + 0x800) >> 12);
    mCollider.mParams.mOffsetX = mColliderBox.mFlags;
    mCollider.mParams.mOffsetY = mColliderBox.mFirst;
    mCollider.mParams.mHalfWidth = mColliderBox.mSecond;
    mCollider.mParams.mHalfHeight = mColliderBox.mThird;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = -0x1000;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x10000;
    mCenterOffset.z = 0;
    mVerticalAcceleration = -0x400;
    mEndBoundsSize.mX = 0x80;
    mEndBoundsSize.mY = 0x80;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x40;
    mViewBoundsSize.mX = 0;
    mViewBoundsSize.mY = 0;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mRotatingToLimit = 0;
    mStrideTimer = 0;
    mHoldTimer = 0;
    mNearSwitchTimer = 0;
    mRemoveHeadTimer = 0;
    mRemoveHeadRequest = 0;
    mPlayerContactTimer = 0;
    mUnk_6e4 = 1;
    mAirborne = 0;
    mRemoveAllHeadsRequested = 0;
    mPlayerContactResolved = 0;
    mRotation.mAngleY = 0;
    SetCurrentFunc(&gUntilPlayerNearFuncEntry);
    return TRUE;
}

BOOL Gorem::AdvanceNormalState() {
    if (mRemoveHeadTimer != 0) {
        mRemoveHeadTimer--;
    }
    if (mPlayerContactTimer != 0) {
        mPlayerContactTimer--;
    }
    GoremFn *currentFuncEntry = mCurrentFuncEntry;
    BOOL isLeapEntry = currentFuncEntry == &gLeapFuncEntry;
    if (!isLeapEntry) {
        BOOL isNearEntry = currentFuncEntry == &gWhilePlayerNearFuncEntry;
        if (!isNearEntry) {
            BOOL isCrouchEntry = currentFuncEntry == &gCrouchThenLeapFuncEntry;
            if (!isCrouchEntry) {
                BOOL isLandEntry = currentFuncEntry == &gLandAnimationFuncEntry;
                if (!isLandEntry) {
                    BOOL isHoldAfterHeadRemovedEntry = currentFuncEntry == &gHoldAfterHeadRemovedFuncEntry;
                    if (!isHoldAfterHeadRemovedEntry) {
                        if (TryBoostOnContact(1) != 0) {
                            EnterCrouchStateOnContact();
                        }
                    }
                }
            }
        }
    }
    if (mHeadsRemaining == 0) {
        EndIfPlayerCrushes();
    } else {
        RemoveHeadOnRequest();
    }
    AdvanceCurrentFuncOrDefault();
    if (mHeadsRemaining == 0) {
        mUnk_5a4.RefreshPointsFromOwner();
    } else {
        mHeadBounds.RefreshBounds();
    }
    RequestEndIfOutOfBounds(0);
    mRemoveHeadRequest = 0;
    mRemoveAllHeadsRequested = 0;
    mPlayerContactResolved = 0;
    return TRUE;
}

s32 Gorem::Release() {
    if (mHeadsRemaining == 0) {
        mUnk_5a4.RemoveFromList();
    } else {
        mHeadBounds.RemoveFromList();
    }
    return TRUE;
}

void Gorem::RefreshNodePositionsAfterDraw() {
    mModel.TryGetNodePosition(5, &mNodePos);
    if (mHeadsRemaining != 0) {
        Vector headPos = mNodePos;
        s32 headBaseY = headPos.y + mHeadOffsetY;
        headPos.y = headBaseY + mDrawOffset.mY;
        s32 headIndex = 0;
        while (headIndex < mHeadsRemaining) {
            WriteTranslationMatrix(&gScratchMatrix, headPos.x, headPos.y, headPos.z);
            ConcatRotationMatrixY(&gScratchMatrix, mRotation.mAngleY);
            ConcatRotationMatrixX(&gScratchMatrix, mRotation.mAngleX);
            ConcatRotationMatrixZ(&gScratchMatrix, mRotation.mAngleZ);
            mGoremHead1Nsbmd.mDrawMatrix = gScratchMatrix;
            mGoremHead1Nsbmd.DrawWithScale(&mScale);
            headPos.y += 0x10000;
            headIndex++;
        }
    }
}

static inline GoremFn func_ov069_02177110_inline();
static inline GoremFn func_ov069_02176f84_inline();
static inline GoremFn func_ov069_02176d0c_inline();
static inline GoremFn func_ov069_02176bd0_inline();
static inline GoremFn func_ov069_02176ad4_inline();
static inline GoremFn func_ov069_021769ac_inline();
static inline GoremFn func_ov069_021767b0_inline();
static inline GoremFn func_ov069_021766cc_inline();
static inline GoremFn func_ov069_02176618_inline();
static inline GoremFn func_ov069_02176424_inline();
static inline GoremFn func_ov069_021762c8_inline();

GoremFn gUntilPlayerNearFuncEntry = func_ov069_02177110_inline();
const s32 data_ov069_0217821c[5] = {0x3000, 0x14000, 0x24000, 0x34000, 0x44000};
const s32 gStrideSpeedX[2] = {0x1000, -0x1000};
GoremFn gWhilePlayerNearFuncEntry = func_ov069_02176f84_inline();
GoremFn gCrouchThenLeapFuncEntry = func_ov069_02176d0c_inline();
GoremFn gLeapFuncEntry = func_ov069_02176bd0_inline();
GoremFn gLandAnimationFuncEntry = func_ov069_02176ad4_inline();
GoremFn gHoldThenMatchFacingFuncEntry = func_ov069_021769ac_inline();
GoremFn gStrideFuncEntry = func_ov069_021767b0_inline();
GoremFn gFlipFacingAndRotateFuncEntry = func_ov069_021766cc_inline();
GoremFn gRotateToZeroFuncEntry = func_ov069_02176618_inline();
GoremFn gReverseAnimationFuncEntry = func_ov069_02176424_inline();
GoremFn gHoldAfterHeadRemovedFuncEntry = func_ov069_021762c8_inline();
static inline GoremFn func_ov069_021769ac_inline() {
    return &Gorem::AdvanceHoldThenMatchFacing;
}

static inline GoremFn func_ov069_021767b0_inline() {
    return &Gorem::AdvanceStride;
}

static inline GoremFn func_ov069_021766cc_inline() {
    return &Gorem::AdvanceFlipFacingAndRotate;
}

static inline GoremFn func_ov069_02176618_inline() {
    return &Gorem::AdvanceRotateToZero;
}

static inline GoremFn func_ov069_02176ad4_inline() {
    return &Gorem::AdvanceLandAnimation;
}

const s32 data_ov069_021781ec[2] = {0, 0};
AngleLineRecord gGoremAngleLineRecord = {0, 0, 0x18000, 0xc000, -0xc000, 0, 0};
const s32 gMoveAwayRangeX[2] = {0x9000, 0xb000};
const ColliderParams gGoremColliderParams = {0, 0, 0, 0, 4, 0, 0x93, 0xfffe, 0, ResolveEnemyOrPlayerContact};
const s32 gDropKindByIndex[5] = {0, 0, 1, 3, 0};
const s32 data_ov069_02178208[5] = {0x6000, 0x14000, 0x24000, 0x34000, 0x44000};
const s32 gLeapSpeedX[2] = {0x1200, -0x1200};
static inline GoremFn func_ov069_02176424_inline() {
    return &Gorem::AdvanceReverseAnimation;
}

static inline GoremFn func_ov069_021762c8_inline() {
    return &Gorem::AdvanceHoldAfterHeadRemoved;
}

static inline GoremFn func_ov069_02177110_inline() {
    return &Gorem::AdvanceUntilPlayerNear;
}

static inline GoremFn func_ov069_02176f84_inline() {
    return &Gorem::AdvanceWhilePlayerNear;
}

static inline GoremFn func_ov069_02176d0c_inline() {
    return &Gorem::AdvanceCrouchThenLeap;
}

static inline GoremFn func_ov069_02176bd0_inline() {
    return &Gorem::AdvanceLeap;
}

ProcessKindRecord gGoremRecord = {{CreateGorem, 0x103, 0x90}, LoadGoremFiles};

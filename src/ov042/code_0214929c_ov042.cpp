#include "ov042/code_02148c00.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov042/code_02149f0c.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_02045760.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov042/code_02148544.h"
#include "code_02044cc8.h"

Unk0214929cFn gAdvanceFlyAndCreateEmitterFunc = &UnkStruct_0214929c::AdvanceFlyAndCreateEmitter;

const u16 gTiltSpeedPerCallByKind[2] = {0x100, 0x200};
const s16 data_ov042_02151874[2] = {0x4000, -0x4000};
const u16 gTiltLimitByKind[2] = {0x1400, 0x1400};
const s32 gSmallRearOffsetXByFacing[2] = {-0x8000, 0x8000};
const s32 gBigRearOffsetXByFacing[2] = {-0x21000, 0x21000};
const s32 gVelocityXByFacing[2] = {0x1000, -0x1000};
const s32 data_ov042_02151880[2] = {0x1000, -0x1000};
const u8 gTiltSpeedKindPattern[12] = {0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 1, 1};
const s16 gPitchByFixedHeading[10] = {1, 0, -0x8000, 0, 0x4000, -0x4000, 0x2000, 0x6000, -0x6000, -0x2000};
const Unk020a47a0 gSmallShotColliderParams = {0, 0, 0x8000, 0x7000, 8, 0, 0x93, 0xfffc, 0, func_ov000_02098c78};
const Unk020a47a0 gBigShotColliderParams = {0, 0, 0x15000, 0x1c000, 8, 0, 0x93, 0xfffc, 0, func_ov000_02098c78};
const s32 gVelocityYByFixedHeading[8] = {0, 0, -0x1000, 0x1000, -0xaaa, -0xaaa, 0xaaa, 0xaaa};
const s32 gSlopeLineByFacing[8] = {0x20000, 0xc000, 0xc000, 0x1c000, -0xc000, 0x1c000, -0x20000, 0xc000};
const s32 gVelocityXByFixedHeading[8] = {0x1000, -0x1000, 0, 0, -0xaaa, 0xaaa, 0xaaa, -0xaaa};

Unk0204c9a4W data_ov042_02151fb0 = {{func_ov042_0214a95c, 0x1b, 0x26}, LoadKillerNsbmd};
Unk0204c9a4W data_ov042_02151fbc = {{func_ov042_0214a8f8, 0xee, 0x27}, LoadMagKillerNsbmd};

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020030a4::~UnkStruct_020030a4() {}

Process *func_ov042_0214a95c() {
    return new UnkStruct_0214929c();
}

Process *func_ov042_0214a8f8() {
    return new UnkStruct_0214a9b4();
}

BOOL LoadKillerNsbmd() {
    func_02009c64(0xc70a056f, 0);
    return 1;
}

BOOL LoadMagKillerNsbmd(void) {
    func_02009c64(0x58b, 0);
    return 1;
}

BOOL UnkStruct_0214929c::SetCurrentFunc(Unk0214929cFn *newFuncEntry) {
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

void UnkStruct_0214929c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gAdvanceFlyAndCreateEmitterFunc);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_0214929c::StartPlayerStompJump(SlotPlayer *player, s32 inputAmount) {
    s32 scaledAmount = inputAmount + player->mPowerRecord->mUnk_20;
    if (player->mPower == 4) {
        scaledAmount = (s32) (((s64) scaledAmount * 0xd00 + 0x800) >> 12);
    } else if (func_ov011_0212bb90(player)) {
        scaledAmount = (s32) (((s64) scaledAmount * 0xd80 + 0x800) >> 12);
    }
    if (player->mUnk_778 & 0x80000000) {
        UnkStruct_02039208 burstPosition(player->mPos.x, player->mPos.y, 0x200000);
        CreateEmitterAt(0xf5, &burstPosition);
        CreateEmitterAt(0xf6, &burstPosition);
        CreateEmitterAt(0xf7, &burstPosition);
    }
    if (mUnk_5d0 != 0) {
        player->func_ov011_0212be70(scaledAmount, 0, 0, 1, player->mUnk_7b8);
    } else {
        player->TryJumpWithSpeed(scaledAmount, 0, 0, 1, player->mUnk_7b8);
    }
    data_ov000_020ca290 = 4;
}

void UnkStruct_0214929c::RequestEndOnEvent(ReactiveObject *touchingObject) {
    UnkStruct_02039208 burstPosition;
    burstPosition.x = mPos.x;
    burstPosition.y = mPos.y;
    UnkStruct_02039208 &centerOffset = mCenterOffset;
    burstPosition.z = mPos.z;
    SlotPlayer *playerPtr = (SlotPlayer *) touchingObject;
    if ((mFlags & 0x10) == 0) {
        if (playerPtr->mUnk_7b7 < 10) {
            playerPtr->mUnk_7b7 = playerPtr->mUnk_7b7 + 1;
        }
        playerPtr->mUnk_7b8 = playerPtr->mUnk_7b8 + 1;
        playerPtr->mUnk_7b8 = playerPtr->mUnk_7b8 % 4;
        if (playerPtr->mUnk_7b7 > 8) {
            playerPtr->mUnk_7b7 = 8;
        }
        func_ov000_0209a938(playerPtr->mUnk_7b7, 0, 0x18000, playerPtr->mOwnerSlot);
        burstPosition.func_ov000_020a0aac_inline(centerOffset);
        burstPosition.y = burstPosition.y + 0x4000;
        if (mIsSmall != 0) {
            func_02022220(burstPosition);
        } else {
            func_02022244(burstPosition);
        }
        StartSoundId(0x70, &burstPosition);
        RequestEndAndAdjustEntry(1);
    }
}

void UnkStruct_0214929c::ResolveContactWithPlayer(UnkStruct_020a4820 *collider, ReactiveObject *other) {
    BOOL isDefaultFunc = mCurrentFuncEntry == &gAdvanceFlyAndCreateEmitterFunc;
    if (isDefaultFunc == 0) {
        return;
    }
    BOOL proceed = 0;
    if (collider == &mCollider) {
        s32 contactResult = func_ov000_0209a80c(collider, 0x480, 1, 0);
        if (contactResult != 0) {
            if (contactResult != 2) {
                RequestStomp(other);
            }
        } else {
            proceed = 1;
        }
    } else {
        proceed = 1;
    }
    if (proceed == 0) {
        return;
    }
    if (GetBlueShellSlideKind(other) == 1) {
        return;
    }
    if (other->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    if (mIsSmall != 0) {
        return;
    }
    mSlopeLineOffTimer = 0x18;
    mSlopeLine.RemoveFromList();
}

void UnkStruct_0214929c::ReactToStomp() {
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(0, 0, -0x300, 0);
    mCollider.RemoveFromColliderList();
    if (mHasSlopeLineAndCollider != 0) {
        mSlopeLine.RemoveFromList();
        mSecondCollider.RemoveFromColliderList();
    }
    if (mIsSmall != 0) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    }
}

void UnkStruct_0214929c::ReactToPowerThreeContact() {
    ReactiveObject::ReactToPowerThreeContact();
    if (mHasSlopeLineAndCollider != 0) {
        mSlopeLine.RemoveFromList();
        mSecondCollider.RemoveFromColliderList();
    }
    if (mIsSmall != 0) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    }
}

void UnkStruct_0214929c::ReactToEnemyContact() {
    UnkStruct_0214929c::ReactToStomp();
}

void UnkStruct_0214929c::ReactToGroundPoundDive() {
    u32 verticalPosition;
    if (mIsSmall != 0) {
        ReactiveObject::ReactToGroundPoundDive();
        return;
    }
    SlotPlayer *slotObject = GetObjectBySlot(mOwnerSlot);
    UnkStruct_02039208 centerPosition = ComputeVectorSum(&mPos, &mCenterOffset);
    mDefeated = 1;
    mCollider.RemoveFromColliderList();
    mSlopeLine.RemoveFromList();
    mSecondCollider.RemoveFromColliderList();
    s32 slotIndex;
    for (slotIndex = 0; slotIndex < GetSlotCount(); slotIndex++) {
        SlotPlayer *otherSlotObject = GetObjectBySlot(slotIndex);
        if (otherSlotObject != 0 && otherSlotObject->mLinkedObject == this) {
            TryUnlinkObject(otherSlotObject, this);
        }
    }

    if (slotObject->mUnk_7b7 < 10) {
        slotObject->mUnk_7b7 = slotObject->mUnk_7b7 + 1;
    }
    slotObject->mUnk_7b8 = slotObject->mUnk_7b8 + 1;
    slotObject->mUnk_7b8 = slotObject->mUnk_7b8 % 4;
    if (slotObject->mUnk_7b7 > 8) {
        slotObject->mUnk_7b7 = 8;
    }
    if (mScoreKind == 0) {
        AddScoreAtOffsetUnlessTwoSlots(slotObject->mUnk_7b7, 0, 0x18000, mOwnerSlot);
    } else if (mScoreKind == 1) {
        AddScoreAtOffset(slotObject->mUnk_7b7, 0, 0x18000, mOwnerSlot);
    }
    UnkStruct_02039208 burstPosition;
    verticalPosition = mPos.y;
    burstPosition.x = mPos.x;
    burstPosition.y = verticalPosition;
    burstPosition.z = 0x200000;
    CreateEmitterAt(0x76, &burstPosition);
    CreateEmitterAt(0x77, &burstPosition);
    CreateEmitterAt(0x78, &burstPosition);
    StartSoundId(0x70, &centerPosition);
    RequestEndAndAdjustEntry(1);
}

BOOL UnkStruct_0214929c::TryResolveSlopeLineContacts() {
    SlotPlayer *kindOneObject;
    SlotPlayer *kindTwoObject;
    s32 seen = 0;
    Unk02149f0cA *node = (Unk02149f0cA *) mSlopeLine.mUnk_10;
    while (node != 0) {
        SlotPlayer *touchingObject = node->mUnk_04;
        u8 kind = touchingObject->mGroup;
        if (kind == 1) {
            seen = 1;
            kindOneObject = touchingObject;
        } else if (kind == 2) {
            seen = 2;
            kindTwoObject = touchingObject;
        } else if (kind == 0) {
            seen = 3;
        }
        node = node->mUnk_0c;
    }
    if ((u32) (seen - 1) <= 1) {
        if (seen == 1) {
            if (kindOneObject->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
                if (kindOneObject->mPower == 4) {
                    func_ov000_0209a5bc(kindOneObject, 0x480, 0);
                    UnkStruct_0214929c::ReactToStomp();
                } else {
                    mOwnerSlot = kindOneObject->mOwnerSlot;
                    UnkStruct_0214929c::ReactToGroundPoundDive();
                }
                return 1;
            }
            if (kindOneObject->mPower == 4) {
                s32 scaledAmount = kindOneObject->mPowerRecord->mUnk_20 + 0x480;
                if (kindOneObject->mPower == 4) {
                    scaledAmount = (s32) (((s64) scaledAmount * 0xd00 + 0x800) >> 12);
                } else if (func_ov011_0212bb90(kindOneObject)) {
                    scaledAmount = (s32) (((s64) scaledAmount * 0xd80 + 0x800) >> 12);
                }
                if (kindOneObject->mUnk_778 & 0x80000000) {
                    UnkStruct_02039208 burstPosition(kindOneObject->mPos.x, kindOneObject->mPos.y, 0x200000);
                    CreateEmitterAt(0xf5, &burstPosition);
                    CreateEmitterAt(0xf6, &burstPosition);
                    CreateEmitterAt(0xf7, &burstPosition);
                }
                kindOneObject->TryJumpWithSpeed(scaledAmount, 0, 0, 1, kindOneObject->mUnk_7b8);
                StartSoundId(mStompSoundId, &mPos);
                data_ov000_020ca290 = 4;
                return 1;
            }
            func_ov000_0209a5bc(kindOneObject, 0x480, 0);
        }
        if (kindTwoObject->mKindNumber == 0x1f) {
            return 0;
        }
        UnkStruct_0214929c::ReactToStomp();
        return 1;
    }
    if (seen == 3) {
        mScalePulseRemaining = 0x18;
        mScalePulse = 0x1000;
    }
    return 0;
}

void UnkStruct_0214929c::InitSlopeLine() {
    u32 tableIndex = mFacing * 4;
    mSlopeLine.func_0201b918(this, gSlopeLineByFacing[tableIndex], gSlopeLineByFacing[tableIndex + 1],
                             gSlopeLineByFacing[tableIndex + 2], gSlopeLineByFacing[tableIndex + 3]);
    mSlopeLine.mUnk_4e = 0x200;
    mSlopeLine.AddToList();
    mHasSlopeLineAndCollider = 1;
}

void UnkStruct_0214929c::GrowScaleDepthToHeight() {
    mScale.z = mScale.z + 32;
    s32 heightScale = mScale.y;
    if (mScale.z >= heightScale) {
        mScale.z = heightScale;
    }
}

void UnkStruct_0214929c::AdvanceTiltBetweenLimits() {
    if (mIsSmall == 0) {
        return;
    }
    u8 speedKind = gTiltSpeedKindPattern[mSpeedPatternIndex];
    if (mIsTiltDecreasing == 0) {
        mRotation.mUnk_08 = mRotation.mUnk_08 + (s16) gTiltSpeedPerCallByKind[speedKind];
        s16 limit = (s16) gTiltLimitByKind[speedKind];
        if (mRotation.mUnk_08 < limit) {
            return;
        }
        mRotation.mUnk_08 = limit;
        mIsTiltDecreasing = 1;
        mPos.z = 0xc0000;
        mSpeedPatternIndex = (mSpeedPatternIndex + 1) & 15;
    } else {
        mRotation.mUnk_08 = mRotation.mUnk_08 - (s16) gTiltSpeedPerCallByKind[speedKind];
        s16 negativeLimit = -gTiltLimitByKind[speedKind];
        if (mRotation.mUnk_08 > negativeLimit) {
            return;
        }
        mRotation.mUnk_08 = negativeLimit;
        mIsTiltDecreasing = 0;
        mPos.z = 0xc0000;
        mSpeedPatternIndex = (mSpeedPatternIndex + 1) & 15;
    }
}

BOOL UnkStruct_0214929c::AdvanceFlyAndCreateEmitter() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mUnk_5e0 = 0;
        mSpeedPatternIndex = 0;
    } else if (step != -1) {
        AdvancePosByVelocity();
        if (mUnk_5d0 != 0) {
            mPos.x = mPos.x + data_ov000_020caed8[0].x;
        }
        if (mEmitterStartTimer != 0) {
            mEmitterStartTimer = mEmitterStartTimer - 1;
        }
        if (mStartTimer != 0) {
            mStartTimer = mStartTimer - 1;
        }
        if (mIsSmall == 0) {
            if (mStartTimer < 40) {
                GrowScaleDepthToHeight();
            }
            if (mStartTimer == 0) {
                mPos.z = 0xc0000;
            }
            if (mFacing != 0) {
                mRotation.mUnk_08 = mRotation.mUnk_08 - 0x200;
            } else {
                mRotation.mUnk_08 = mRotation.mUnk_08 + 0x200;
            }
        } else {
            if (mStartTimer == 0) {
                AdvanceTiltBetweenLimits();
            }
        }
        if (mEmitterStartTimer == 0) {
            if (mEmitterDepthTimer != 0) {
                mEmitterDepthTimer = mEmitterDepthTimer - 1;
            }
            UnkStruct_02039208 emitterOrigin(mPos);
            if (mEmitterDepthTimer != 0) {
                emitterOrigin.z = 0x40000;
            } else {
                emitterOrigin.z = 0x80000;
            }
            if (mIsSmall == 0) {
                emitterOrigin.x = emitterOrigin.x + gBigRearOffsetXByFacing[mFacing];
                mEmitterHandle = func_02022890(mEmitterHandle, 0xdd, emitterOrigin, 0, 0, 0, 0);
            } else {
                emitterOrigin.x = emitterOrigin.x + gSmallRearOffsetXByFacing[mFacing];
                mEmitterHandle = func_02022364(emitterOrigin.x, emitterOrigin.y, emitterOrigin.z);
                u8 shotCount = data_ov000_020ca280;
                if (GetSlotCount() != 2) {
                    if (shotCount < 8) {
                        func_02022008(mEmitterHandle, 0x13b);
                        func_02021ff0(mEmitterHandle, 0x16);
                    } else {
                        func_02022008(mEmitterHandle, 0xee);
                        func_02021ff0(mEmitterHandle, 0x11);
                    }
                } else {
                    func_02022008(mEmitterHandle, 0xee);
                    func_02021ff0(mEmitterHandle, 0x11);
                }
            }
        }
        if (mIsSmall == 0) {
            TryResolveSlopeLineContacts();
        }
    }
    return 1;
}

s32 UnkStruct_0214929c::TryCreateModelsOrLocateTex() {
    if (mIsSmall != 0) {
        if (!mModel.InitModelRenderObject(FindSlotFileData(0xc70a056f), 0, 0)) {
            return 0;
        }
    } else {
        if (!mModel.InitModelRenderObject(FindSlotFileData(0x58b), 0, 0)) {
            return 0;
        }
    }
    return 1;
}

s32 UnkStruct_0214929c::TryInitOnCreate() {
    u32 heading;
    u32 direction;
    if (mKindNumber == 27) {
        mIsSmall = 1;
        data_ov000_020ca280++;
    } else {
        mIsSmall = 0;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    u32 parameter = mUnk_08;
    mUnk_5d0 = parameter >> 28 & 15;
    mIsTiltDecreasing = 0;
    mHasSlopeLineAndCollider = 0;
    mEmitterHandle = 0;
    mSlopeLineOffTimer = 0;
    mPendingReactions = mPendingReactions & ~6;
    heading = parameter & 15;
    direction = parameter >> 4 & 15;
    if (mIsSmall == 0) {
        mScale.x = 0x5000;
        mScale.y = 0x5000;
        mScale.z = 0x5000;
        mCollider.SetupCollider(this, &gBigShotColliderParams, 0);
        mCenterOffset.x = 0;
        mCenterOffset.y = 0;
        mCenterOffset.z = 0;
        mEndBoundsSize.mUnk_04 = 0x40;
        mEndBoundsSize.mUnk_08 = 0x30;
        mViewBoundsSize.mUnk_04 = 0x40;
        mViewBoundsSize.mUnk_08 = 0x30;
    } else {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mCollider.SetupCollider(this, &gSmallShotColliderParams, 0);
        mCenterOffset.x = 0;
        mCenterOffset.y = 0;
        mCenterOffset.z = 0;
        mEndBoundsSize.mUnk_04 = 0x20;
        mEndBoundsSize.mUnk_08 = 0x10;
        mViewBoundsSize.mUnk_04 = 0x20;
        mViewBoundsSize.mUnk_08 = 0x10;
    }
    mCollider.AddToColliderList();
    if (heading <= 1) {
        if (heading == 1) {
            mFacing = direction;
        } else {
            mFacing = func_ov000_0209acd4(this, &mPos);
        }
        mVelocity.x = gVelocityXByFacing[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = data_ov042_02151880[mFacing];
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mRotation.mUnk_06 = data_ov042_02151874[mFacing];
        if (mIsSmall == 0) {
            mStartTimer = 0x40;
            mEmitterStartTimer = 0x40;
            mEmitterDepthTimer = 0x40;
        } else {
            mStartTimer = 8;
            mEmitterStartTimer = 8;
            mEmitterDepthTimer = 16;
        }
        SetCurrentFunc(&gAdvanceFlyAndCreateEmitterFunc);
    } else if (heading < 10) {
        if (heading - 2 <= 1) {
            mFacing = heading - 2;
        }
        mVelocity.x = (gVelocityXByFixedHeading - 2)[heading];
        mVelocity.y = (gVelocityYByFixedHeading - 2)[heading];
        mVelocity.z = 0;
        mTargetVelocity.x = (gVelocityXByFixedHeading - 2)[heading];
        mTargetVelocity.y = (gVelocityYByFixedHeading - 2)[heading];
        mTargetVelocity.z = 0;
        mRotation.mUnk_06 = -0x4000;
        mRotation.mUnk_04 = gPitchByFixedHeading[heading];
        mStartTimer = 0;
        mScale.z = mScale.y;
        SetCurrentFunc(&gAdvanceFlyAndCreateEmitterFunc);
    }
    if (mIsSmall == 0) {
        InitSlopeLine();
        mSecondCollider.SetupCollider(this, &gBigShotColliderParams, 0);
        mSecondCollider.mUnk_aa = 2;
        mColliderOffsetY = 0;
        mColliderHalfWidth = 0x15000;
        mColliderHalfHeight = 0x1c000;
        mHasSlopeLineAndCollider = 1;
        s32 t5;
        s32 t4;
        s32 t2;
        s32 t3;
        s32 colliderOffset = 0xa000;
        s32 w = 0x18000;
        if (mFacing != 0) {
            mColliderOffsetX = colliderOffset;
            mSecondCollider.mUnk_14.mOffsetX = -0x16000;
            mSecondCollider.mUnk_14.mOffsetY = 0;
            mSecondCollider.mUnk_14.mHalfWidth = 0xb000;
            mSecondCollider.mUnk_14.mHalfHeight = 0;
            t4 = -colliderOffset;
            t3 = -w;
            t5 = 0x3000;
            t2 = 0x14000;
        } else {
            mColliderOffsetX = -colliderOffset;
            mSecondCollider.mUnk_14.mOffsetX = 0x16000;
            mSecondCollider.mUnk_14.mOffsetY = 0;
            mSecondCollider.mUnk_14.mHalfWidth = 0xb000;
            mSecondCollider.mUnk_14.mHalfHeight = 0;
            t4 = -w;
            t5 = 0x14000;
            t2 = 0x3000;
            t3 = -colliderOffset;
        }
        mCollider.mUnk_14.mOffsetX = mColliderOffsetX;
        mCollider.mUnk_14.mOffsetY = mColliderOffsetY;
        mCollider.mUnk_14.mHalfWidth = mColliderHalfWidth;
        mCollider.mUnk_14.mHalfHeight = mColliderHalfHeight;
        mSecondCollider.mUnk_8c = t5;
        mSecondCollider.mUnk_90 = t4;
        mSecondCollider.mUnk_94 = t2;
        mSecondCollider.mUnk_98 = t3;
        mSecondCollider.AddToColliderList();
    } else {
        if (mFacing != 0) {
            mCollider.mUnk_14.mOffsetX = -0x2000;
        } else {
            mCollider.mUnk_14.mOffsetX = 0x2000;
        }
        mCollider.mUnk_14.mHalfWidth = 0xc000;
    }
    return 1;
}

BOOL UnkStruct_0214929c::AdvanceNormalState() {
    if (mIsSmall == 0) {
        if (mSlopeLineOffTimer != 0) {
            mSlopeLineOffTimer = mSlopeLineOffTimer - 1;
        }
        if (mSlopeLineOffTimer == 1) {
            mSlopeLine.AddToList();
        }
    }
    AdvanceCurrentFuncOrDefault();
    if (mHasSlopeLineAndCollider != 0) {
        UnkStruct_0201c0f4 *lineObject = &mSlopeLine;
        lineObject->RefreshPointsFromOwner();
        mSecondCollider.func_ov000_020a4714();
    }
    RequestEndIfOutOfBounds(0);
    return 1;
}

s32 UnkStruct_0214929c::DrawObject() {
    UnkStruct_02039208 drawPosition(mPos);
    UnkStruct_020391f8 drawAngles = mRotation;
    RefreshDrawScale();
    func_ov000_020a04c0(&drawPosition, &drawAngles, 1);
    func_02044814(&data_0208b6e8, drawPosition.x, drawPosition.y, drawPosition.z);
    ConcatRotationsYXZ(&data_0208b6e8, drawAngles.mUnk_04, drawAngles.mUnk_06, drawAngles.mUnk_08);
    mModel.mUnk_60 = data_0208b6e8;
    UnkStruct_02019948 *modelPtr = &mModel;
    modelPtr->DrawWithScale(&mDrawScale);
    return 1;
}

void UnkStruct_0214929c::NotifyEndRequested() {}

s32 UnkStruct_0214929c::Release() {
    if (mIsSmall != 0) {
        data_ov000_020ca280 = data_ov000_020ca280 - 1;
    }
    if (mHasSlopeLineAndCollider != 0) {
        mSlopeLine.RemoveFromList();
        mSecondCollider.RemoveFromColliderList();
    }
    return 1;
}

Process *TryCreateSmallShotBelowCount(UnkStruct_02039208 *position, u32 parameter, u32 maxCount) {
    if (maxCount != 0 && data_ov000_020ca280 >= maxCount) {
        return 0;
    }
    if (parameter & 0xf0000000) {
        if (parameter & 0x20000000) {
            StartSoundId(0x68, position);
        }
    } else {
        StartSoundId(0x68, position);
    }
    return CreateWithStartValues(0x1b, parameter, position, 0, 0, 0);
}

Process *CreateBigShot(UnkStruct_02039208 *position, u32 parameter) {
    StartSoundId(0x68, position);
    return CreateWithStartValues(0xee, parameter, position, 0, 0, 0);
}

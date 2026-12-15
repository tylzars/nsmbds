#include "ov010/content_object_pch.h"
#include "main/sound_ids.h"

const u16 gTexPlttBases[4] = {0, 0x20, 0x40, 0x60};
const s32 gFlungSpeedX[6] = {0x1600, -5632, 0x1000, -4096, 0x1400, -5120};
const ColliderParams gContentColliderParams = {0, 0x8000, 0x7000, 0x8000, 6,
                                               0, 0x13,   0,      0x8000, RecordSlotOrReverseVelocityX};
const u16 gFrameIndexByKind[24] = {0, 2, 1, 0, 3, 4, 0xe, 0, 4, 6, 7, 0x13, 3, 0x14, 0, 1, 2, 3, 0, 1, 2, 3, 4, 0};
const s32 gShakeOffsetX[15] = {0,      0,      0,      0,      0,      0x4000, 0x4000, 0x4000,
                               0x4000, 0x4000, -16384, -16384, -16384, -16384, -16384};
const s32 gShakeOffsetY[15] = {0,      0x8000, -32768, 0x4000, -16384, 0,      0x8000, -32768,
                               0x4000, -16384, 0,      0x8000, -32768, 0x4000, -16384};

static inline BOOL func_ov010_020cf040_inline() {
    return gLinkSessionKind != 0;
}

static inline BOOL func_ov010_020cf0f0_inline(ReactiveObject *reactiveObject) {
    return reactiveObject->mGroup == 1;
}

static inline BOOL IsInReactiveObjectGroup(ReactiveObject *reactiveObject) {
    return reactiveObject->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
}

const TileBoundsRecord gContentLargeUndersideBounds = {0, 0, 0x18000};
const TileBoundsRecord gContentTopBounds = {0, 0, 0};
const TileBoundsRecord gContentAlternateUndersideBounds = {0, 0, 0x10000};
const TileBoundsRecord gContentUndersideBounds = {0, 0, 0xf000};
const TileBoundsRecord gContentSideBounds = {1, 0x2000, 0xd000, {0x8000}};
const TileBoundsRecord gContentLargeSideBounds = {1, 0x2000, 0x16000, {0x12000}};
u16 gMatTexPlttBaseAddend;
ProcessKindRecord gContentChildRecord = {{CreateContentChild, 0x20, 0x2d}, LoadContentFiles};
ProcessKindRecord gContentObjectRecord = {{CreateContentObject, 0x1f, 0x2c}, LoadContentFiles};

enum {
    HANDLER_GROW_TILE_TRAIL_FROM_TRY_INIT_ON_CREATE_IN_MODE10,
    HANDLER_RUN_FROM_RESET_MOTION_AND_SET_HANDLER_FUNC_BY_KIND,
    HANDLER_RUN_AND_JUMP_FROM_RESET_MOTION_AND_SET_HANDLER_FUNC_BY_KIND,
    HANDLER_RUN_AFTER_ANIMATION_FROM_RESET_MOTION_AND_SET_HANDLER_FUNC_BY_KIND,
    HANDLER_FALL_AND_STAY_FROM_RESET_MOTION_AND_SET_HANDLER_FUNC_BY_KIND,
    HANDLER_RUN_FROM_DROP_UNTIL_CONTACT,
    HANDLER_FALL_PULSE_THEN_RESET_BY_KIND_FROM_TRY_INIT_ON_CREATE_AFTER_MODE_BLOCKS,
    HANDLER_FALL_PULSE_THEN_RESET_BY_KIND_FROM_TRY_INIT_ON_CREATE_IN_MODE5,
    HANDLER_DROP_IN_FROM_ABOVE_FROM_TRY_INIT_ON_CREATE_IN_MODE5,
    HANDLER_LAUNCH_FROM_TRY_INIT_ON_CREATE_AFTER_MODE_BLOCKS,
    HANDLER_DROP_IN_FROM_ABOVE_FROM_TRY_INIT_ON_CREATE_VIEW_RELATIVE,
    HANDLER_DROP_IN_FROM_ABOVE_FROM_TRY_INIT_ON_CREATE_INIT_BIT80,
    HANDLER_RUN_AFTER_ANIMATION_FROM_TRY_INIT_ON_CREATE,
    HANDLER_LOWER_FROM_TRY_INIT_ON_CREATE,
    HANDLER_RISE_AND_ADD_COIN_FROM_TRY_INIT_ON_CREATE,
    HANDLER_FALL_AND_STAY_FROM_HANDLER_FUNC_OR_DEFAULT,
    HANDLER_UNTIL_PARENT_FLAG_FROM_RISE_INTO_PLACE,
    HANDLER_GROW_TILE_TRAIL_FROM_TRY_INIT_ON_CREATE_IN_MODE18,
    HANDLER_MOVE_TO_CHILD_HOME_FROM_INIT_CHILD_KIND,
    HANDLER_FALL_AND_STAY_FROM_DROP_UNTIL_CONTACT,
    HANDLER_FALL_FROM_CREATION_FROM_TRY_INIT_ON_CREATE,
    HANDLER_FLIP_FACING_AND_CREATE_FROM_UNTIL_PARENT_FLAG,
    HANDLER_RISE_INTO_PLACE_FROM_INIT_CHILD_KIND,
    HANDLER_UNTIL_FLAG_SET_FROM_TRY_INIT_ON_CREATE,
    HANDLER_RISE_FROM_TRY_INIT_ON_CREATE,
    HANDLER_RUN_AFTER_ANIMATION_FROM_DROP_UNTIL_CONTACT,
    HANDLER_RUN_AND_JUMP_FROM_DROP_UNTIL_CONTACT,
    HANDLER_FLY_UNTIL_PLAYER_CONTACT_FROM_INIT_PRIZE_KIND,
    HANDLER_LAUNCH_FROM_TRY_INIT_ON_CREATE_IN_MODE5,
};

inline ContentObjectFn ContentObject::HandlerFor(s32 use) {
    return use == HANDLER_LAUNCH_FROM_TRY_INIT_ON_CREATE_IN_MODE5 ? &ContentObject::AdvanceLaunch
           : use == HANDLER_FLY_UNTIL_PLAYER_CONTACT_FROM_INIT_PRIZE_KIND ? &ContentObject::AdvanceFlyUntilPlayerContact
           : use == HANDLER_RUN_AND_JUMP_FROM_DROP_UNTIL_CONTACT ? &ContentObject::AdvanceRunAndJump
           : use == HANDLER_RUN_AFTER_ANIMATION_FROM_DROP_UNTIL_CONTACT ? &ContentObject::AdvanceRunAfterAnimation
           : use == HANDLER_RISE_FROM_TRY_INIT_ON_CREATE ? &ContentObject::AdvanceRise
           : use == HANDLER_UNTIL_FLAG_SET_FROM_TRY_INIT_ON_CREATE ? &ContentObject::AdvanceUntilFlagSet
           : use == HANDLER_RISE_INTO_PLACE_FROM_INIT_CHILD_KIND ? &ContentObject::AdvanceRiseIntoPlace
           : use == HANDLER_FLIP_FACING_AND_CREATE_FROM_UNTIL_PARENT_FLAG ? &ContentObject::AdvanceFlipFacingAndCreate
           : use == HANDLER_FALL_FROM_CREATION_FROM_TRY_INIT_ON_CREATE ? &ContentObject::AdvanceFallFromCreation
           : use == HANDLER_FALL_AND_STAY_FROM_DROP_UNTIL_CONTACT ? &ContentObject::AdvanceFallAndStay
           : use == HANDLER_MOVE_TO_CHILD_HOME_FROM_INIT_CHILD_KIND ? &ContentObject::AdvanceMoveToChildHome
           : use == HANDLER_GROW_TILE_TRAIL_FROM_TRY_INIT_ON_CREATE_IN_MODE18 ? &ContentObject::AdvanceGrowTileTrail
           : use == HANDLER_UNTIL_PARENT_FLAG_FROM_RISE_INTO_PLACE ? &ContentObject::AdvanceUntilParentFlag
           : use == HANDLER_FALL_AND_STAY_FROM_HANDLER_FUNC_OR_DEFAULT ? &ContentObject::AdvanceFallAndStay
           : use == HANDLER_RISE_AND_ADD_COIN_FROM_TRY_INIT_ON_CREATE ? &ContentObject::AdvanceRiseAndAddCoin
           : use == HANDLER_LOWER_FROM_TRY_INIT_ON_CREATE ? &ContentObject::AdvanceLower
           : use == HANDLER_RUN_AFTER_ANIMATION_FROM_TRY_INIT_ON_CREATE ? &ContentObject::AdvanceRunAfterAnimation
           : use == HANDLER_DROP_IN_FROM_ABOVE_FROM_TRY_INIT_ON_CREATE_INIT_BIT80 ? &ContentObject::AdvanceDropInFromAbove
           : use == HANDLER_DROP_IN_FROM_ABOVE_FROM_TRY_INIT_ON_CREATE_VIEW_RELATIVE ? &ContentObject::AdvanceDropInFromAbove
           : use == HANDLER_LAUNCH_FROM_TRY_INIT_ON_CREATE_AFTER_MODE_BLOCKS ? &ContentObject::AdvanceLaunch
           : use == HANDLER_DROP_IN_FROM_ABOVE_FROM_TRY_INIT_ON_CREATE_IN_MODE5 ? &ContentObject::AdvanceDropInFromAbove
           : use == HANDLER_FALL_PULSE_THEN_RESET_BY_KIND_FROM_TRY_INIT_ON_CREATE_IN_MODE5 ? &ContentObject::AdvanceFallPulseThenResetByKind
           : use == HANDLER_FALL_PULSE_THEN_RESET_BY_KIND_FROM_TRY_INIT_ON_CREATE_AFTER_MODE_BLOCKS ? &ContentObject::AdvanceFallPulseThenResetByKind
           : use == HANDLER_RUN_FROM_DROP_UNTIL_CONTACT ? &ContentObject::AdvanceRun
           : use == HANDLER_FALL_AND_STAY_FROM_RESET_MOTION_AND_SET_HANDLER_FUNC_BY_KIND ? &ContentObject::AdvanceFallAndStay
           : use == HANDLER_RUN_AFTER_ANIMATION_FROM_RESET_MOTION_AND_SET_HANDLER_FUNC_BY_KIND ? &ContentObject::AdvanceRunAfterAnimation
           : use == HANDLER_RUN_AND_JUMP_FROM_RESET_MOTION_AND_SET_HANDLER_FUNC_BY_KIND ? &ContentObject::AdvanceRunAndJump
           : use == HANDLER_GROW_TILE_TRAIL_FROM_TRY_INIT_ON_CREATE_IN_MODE10 ? &ContentObject::AdvanceGrowTileTrail
           : &ContentObject::AdvanceRun;
}

Process *CreateContentObject(void) {
    return new ContentObject();
}

Process *CreateContentChild(void) {
    return new ContentChild();
}

BOOL LoadContentFiles(void) {
    LoadedFile *fileHeader = AcquireHeapFileInActiveSlots(0xc50b0528, 0);
    if (fileHeader != NULL) {
        NNSG3dResMdlSet *modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) fileHeader);
        NNSG3dResDictEntryHeader *modelEntry =
            PTR_AT(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry);
        NNSG3dResMdl *model = PTR_AT(NNSG3dResMdl, modelSet, modelEntry->mUnk_04);
        NNSG3dResMat *materialBlock = PTR_AT(NNSG3dResMat, model, model->mOfsMat);
        NNSG3dResDictEntryHeader *materialEntry =
            PTR_AT(NNSG3dResDictEntryHeader, &materialBlock->mDict, materialBlock->mDict.mOfsEntry);
        NNSG3dResMatData *material = PTR_AT(NNSG3dResMatData, materialBlock, materialEntry->mUnk_04);
        gMatTexPlttBaseAddend = material->mTexPlttBase;
    }
    AcquireHeapFileInActiveSlots(0xc50b0528, 0);
    AcquireHeapFileInActiveSlots(0xc52f05a2, 0);
    AcquireHeapFileInActiveSlots(0xc52e05a1, 0);
    return TRUE;
}

void RecordSlotOrReverseVelocityX(Collider *self, Collider *other) {
    s8 slotIndex = -1;
    ReactiveObject *collisionObject = NULL;
    ContentObject *owner = (ContentObject *) self->mOwner;
    ReactiveObject *otherOwner = (ReactiveObject *) other->mOwner;
    if (otherOwner->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if (otherOwner->mKindNumber != PROCESS_KIND_CONTENT_BLOCK) {
            return;
        }
        owner->mUnk_5bf = 1;
        s32 overlapRow = owner->mCollider.mHalfOverlapRows[4];
        s32 overlapColumn = owner->mCollider.mHalfOverlapColumns[4];
        if (overlapRow >= 0) {
            return;
        }
        owner->mPos.x += overlapColumn << 1;
        owner->mVelocity.x = -owner->mVelocity.x;
        return;
    }
    if (otherOwner->mGroup == 1) {
        slotIndex = otherOwner->mOwnerSlot;
        collisionObject = otherOwner;
    }
    owner->mCollisionSlotIndex = slotIndex;
    if (slotIndex == -1) {
        owner->mCollisionObject = NULL;
    } else {
        owner->mCollisionObject = (SlotPlayer *) collisionObject;
    }
}

BOOL ContentObject::SetHandlerFunc(ContentObjectFn newFunc) {
    if (mHandlerFunc != newFunc) {
        mHandlerFunc = newFunc;
        mHandlerFuncStep = 0;
        (this->*mHandlerFunc)();
    }
    return TRUE;
}

void ContentObject::AdvanceHandlerFuncOrDefault() {
    if (mHandlerFunc == 0) {
        SetHandlerFunc(HandlerFor(HANDLER_FALL_AND_STAY_FROM_HANDLER_FUNC_OR_DEFAULT));
    }
    (this->*mHandlerFunc)();
}

s32 ContentObject::ReactToHazard() {
    if (mHolding != 0) {
        return;
    }
    mVelocity.y = 0x2800;
    u16 kind = mKind;
    if (kind == 0 || kind == 6 || kind == 13) {
        mVelocity.x = gContentVelocityXBySide[mHazardSide];
        mFacing = mHazardSide;
    } else if (kind == 2) {
        mVelocity.x = gRunSpeedByFacing[mHazardSide];
        mFacing = mHazardSide;
    }
}

void ContentObject::StartEndTimerWhenTwoSlots() {
    if (GetSlotCount() != 2) {
        return;
    }
    mEndTimer = 600;
    mEndToggleTimer = 4;
    mEndToggle = 0;
}

void ContentObject::AdvanceEndTimerAndToggle() {
    if (GetSlotCount() == 1) {
        return;
    }
    if (mEndTimer == 0) {
        return;
    }
    if (mEndTimer != 0) {
        mEndTimer--;
    }
    if (mEndTimer >= 0x78) {
        return;
    }
    if (mEndTimer == 0) {
        this->RequestEnd();
        return;
    }
    if (mEndToggleTimer != 0) {
        mEndToggleTimer--;
        return;
    }
    mEndToggleTimer = 4;
    mEndToggle ^= 1;
    if (mEndToggle == 0) {
        mVisible = 1;
    } else {
        mVisible = 0;
    }
}

void ContentObject::BoostVelocityOnContact() {
    if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
        return;
    }
    if ((s32) gSeqVariables[2] > 0) {
        mVelocity.y = 0x2000;
    }
}

void ContentObject::AdvancePulseScale() {
    if (mKind != 1) {
        return;
    }
    if (mPulseTimer != 0) {
        mPulseTimer--;
    }
    if (mPulseStep == 0) {
        if (mPulseTimer == 0) {
            mPulseStep++;
        }
        return;
    }
    if (mPulseStep == 1 || mPulseStep == 5) {
        mScale.x -= 164;
        mScale.y += 164;
        if (mScale.y >= 0x1333) {
            mScale.x = 0xccc;
            mScale.y = 0x1333;
            mPulseStep++;
        }
    } else if (mPulseStep == 2 || mPulseStep == 6) {
        mScale.x += 164;
        mScale.y -= 164;
        if (mScale.x >= 0x1000) {
            mScale.x = 0x1000;
            mScale.y = 0x1000;
            mPulseStep++;
        }
    } else if (mPulseStep == 3 || mPulseStep == 7) {
        mScale.x += 164;
        mScale.y -= 164;
        if (mScale.x >= 0x1333) {
            mScale.x = 0x1333;
            mScale.y = 0xccc;
            mPulseStep++;
        }
    } else if (mPulseStep == 4 || mPulseStep == 8) {
        mScale.x -= 164;
        mScale.y += 164;
        if (mScale.y >= 0x1000) {
            mScale.x = 0x1000;
            mScale.y = 0x1000;
            if (mPulseStep == 8) {
                mPulseStep = 0;
                mPulseTimer = 100;
            } else {
                mPulseStep++;
            }
        }
    }
}

void ContentObject::StorePowerIfStoredAllows(s32 slotIndex, u8 power, u32 storedPower) {
    BOOL canStore = FALSE;
    if (storedPower == 0) {
        canStore = 1;
    } else if (storedPower == 3) {
        if ((u8) (power + 252) <= 1) {
            canStore = 1;
        }
    } else if (storedPower == 4) {
        if (power == 3 || power == 5) {
            canStore = 1;
        }
    } else if (storedPower == 2) {
        if ((u8) (power + 253) <= 2) {
            canStore = 1;
        }
    } else if (storedPower == 1) {
        if (power != 1) {
            canStore = 1;
        }
    }
    if (canStore) {
        SetSlotPowerAndStartBoxState(slotIndex, power);
        return;
    }
    if (slotIndex == gCurrentSlot) {
        StartSoundId(SE_SYS_STOCK_ITEM, NULL);
    }
    AddScoreAboveSlotPlayer(4, slotIndex);
}

BOOL ContentObject::TryGiveToPlayer() {
    SlotPlayer *collisionObject = mCollisionObject;
    if (collisionObject != NULL) {
        s8 slotIndex = mCollisionSlotIndex;
        if (slotIndex != -1) {
            s32 giveResult = 0;
            s8 currentPower = collisionObject->mPower;
            s32 playerBusy = 0;
            if (IsNetOrPeaPlantWaitAnimationCurrent(collisionObject)) {
                playerBusy = 1;
            }
            if (collisionObject->mNoGiveTimer != 0) {
                playerBusy = 1;
            }
            if (currentPower != collisionObject->mRequestedPower) {
                playerBusy = 1;
            }
            if (playerBusy != 0) {
                mCollisionObject = NULL;
                mCollisionSlotIndex = -1;
                return FALSE;
            }
            giveResult = 0;
            u32 storedPower = GetSlotStoredPower(slotIndex);
            if (mMode == 1) {
                collisionObject->StartInvincibleTimer(600);
                StartSoundId(SE_PLY_CHANGE_BIG, &mPos);
                giveResult = 1;
            } else if (mMode == 7) {
                collisionObject->StartEmitterTimer();
                giveResult = 2;
            } else if (mMode == 5) {
                if (currentPower == 3) {
                    StorePowerIfStoredAllows(slotIndex, 5, storedPower);
                    giveResult = 3;
                } else if (collisionObject->TryRequestAllowedPower(3) != 0) {
                    giveResult = 3;
                }
            } else if (mMode == 11) {
                if (currentPower == 3 || currentPower == 5) {
                    StorePowerIfStoredAllows(slotIndex, 3, storedPower);
                    giveResult = 3;
                } else if (collisionObject->TryRequestAllowedPower(5) != 0) {
                    giveResult = 1;
                }
            } else if (mKind == 1) {
                if (currentPower == 3 || currentPower == 5 || currentPower == 2) {
                    StorePowerIfStoredAllows(slotIndex, 2, storedPower);
                    giveResult = 3;
                } else if (collisionObject->TryRequestAllowedPower(2) != 0) {
                    giveResult = 1;
                }
            } else if (mKind == 0) {
                if (currentPower == 3 || currentPower == 2 || currentPower == 1 || currentPower == 5) {
                    StorePowerIfStoredAllows(slotIndex, 1, storedPower);
                    giveResult = 3;
                } else if (collisionObject->TryRequestAllowedPower(1) != 0) {
                    giveResult = 1;
                }
            } else if (mMode == 25) {
                if (currentPower == 3 || currentPower == 4) {
                    StorePowerIfStoredAllows(slotIndex, 4, storedPower);
                    giveResult = 3;
                } else if (collisionObject->TryRequestAllowedPower(4) != 0) {
                    collisionObject->StartPowerTimerByPower();
                    giveResult = 1;
                }
            }
            if (giveResult != 0) {
                if (giveResult != 3) {
                    if (giveResult == 1) {
                        AddScoreAboveSlotPlayer(4, slotIndex);
                    } else {
                        AddScoreAboveSlotPlayer(8, slotIndex);
                    }
                }
                this->RequestEnd();
                return TRUE;
            }
        }
    }
    return FALSE;
}

void ContentObject::EndIfCenterInTile() {
    Vector vectorSum = ComputeVectorSum(mPos, mCenterOffset);
    if (GetSolidBitsAtPosition(vectorSum.x, vectorSum.y) != 0) {
        Vector centerPos;
        centerPos.x = mPos.x;
        centerPos.y = mPos.y;
        centerPos.z = mPos.z;
        Vector &centerOffset = mCenterOffset;
        mCollider.RemoveFromColliderList();
        mDefeated = 1;
        s32 slotIndex = 0;
        while (slotIndex < GetSlotCount()) {
            SlotPlayer *object = GetObjectBySlot(slotIndex);
            if (object != NULL && object->mLinkedObject == this) {
                TryUnlinkObject(object, this);
            }
            slotIndex++;
        }
        centerPos += centerOffset;
        CreateEmitters121And122At(centerPos);
        StartSoundId(SE_OBJ_ITEM_DISAPP, &mPos);
        RequestEndAndAdjustEntry(1);
    }
}

void ContentObject::AdvanceHoldTimer() {
    if (mHolding == 0) {
        return;
    }
    if (mHoldTimer != 0) {
        mHoldTimer--;
    }
    if (mHoldTimer == 0) {
        mHolding = 0;
    }
}

void ContentObject::AdvanceShakeTimer() {
    if (mKind != 8) {
        return;
    }
    if (mStartsStill == 0) {
        return;
    }
    if (mShakeTimer != 0) {
        mShakeTimer--;
    }
    if (mShakeTimer != 0) {
        return;
    }
    mShakeTimer = 4;
    Vector position;
    u32 randomIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 14) >> 15;
    position.x = mPos.x;
    position.y = mPos.y;
    position.z = mPos.z;
    position.x += gShakeOffsetX[randomIndex];
    position.y += gShakeOffsetY[randomIndex] + 0x8000;
    AddTransientForSlotToPool(19, &position, -1);
}

u16 GetBg1ScreenIndex(s32 slotIndex) {
    return gBg1ScreenIndexBySlot[slotIndex];
}

u8 ContentObject::ComputeDrawFlags() {
    if (GetBg1ScreenIndex(0) == 5) {
        return 0;
    }
    return this->ComputeStateDrawFlags(0);
}

void ContentObject::ResetMotionAndSetHandlerFuncByKind() {
    mTargetVelocity.x = 0x1000;
    mTargetVelocity.y = -0x8000;
    mTargetVelocity.z = 0;
    mVerticalAcceleration = -0x300;
    mVelocity.y = 0;
    mUnk_5c0 = 0;
    mDrawFlags = ComputeDrawFlags();
    StartEndTimerWhenTwoSlots();
    u16 kind = mKind;
    if (kind == 0 || kind == 6 || kind == 13) {
        SetHandlerFunc(HandlerFor(HANDLER_RUN_FROM_RESET_MOTION_AND_SET_HANDLER_FUNC_BY_KIND));
    } else if (kind == 2) {
        SetHandlerFunc(HandlerFor(HANDLER_RUN_AND_JUMP_FROM_RESET_MOTION_AND_SET_HANDLER_FUNC_BY_KIND));
    } else if (kind == 4) {
        SetHandlerFunc(HandlerFor(HANDLER_RUN_AFTER_ANIMATION_FROM_RESET_MOTION_AND_SET_HANDLER_FUNC_BY_KIND));
        mIntroStep = 2;
        mModelAndAnimation.StartAnimation(1, 0, 0x1000, 0);
    } else {
        SetHandlerFunc(HandlerFor(HANDLER_FALL_AND_STAY_FROM_RESET_MOTION_AND_SET_HANDLER_FUNC_BY_KIND));
    }
}

BOOL ContentObject::AdvanceRise() {
    s32 giveHeight;
    this->AdvancePosByVelocity();
    giveHeight = mTargetPosY - 0x8000;
    giveHeight = (u32) giveHeight;
    if (mPos.y >= giveHeight) {
        if (mStartKind != 3) {
            mCollider.AddToColliderList();
        }
        TryGiveToPlayer();
    }
    if (mPos.y >= mTargetPosY) {
        mPos.y = mTargetPosY;
        ResetMotionAndSetHandlerFuncByKind();
    }
    AdvancePulseScale();
    return TRUE;
}

BOOL ContentObject::AdvanceLower() {
    this->AdvancePosByVelocity();
    if (mPos.y <= mTargetPosY) {
        mPos.y = mTargetPosY;
        ResetMotionAndSetHandlerFuncByKind();
        if (mStartKind != 3) {
            mCollider.AddToColliderList();
        }
    }
    AdvancePulseScale();
    return TRUE;
}

void ContentObject::AdvanceDropUntilContact() {
    if (mDropStep == 0) {
        if (mPos.y - 0x10000 <= -gViewTop[mSlotIndex]) {
            mDropStep = 1;
        }
        return;
    }
    if (mDropStep == 1) {
        u32 contactBits = mMainTileContact.RefreshTopContactWithLine();
        if (this->RefreshFallSlowdown(&mPos, -0x280) == 0) {
            mTargetVelocity.y = -0x8000;
        }
        BOOL isClear;
        if (contactBits & 0x400) {
            isClear = 0;
        } else {
            if (contactBits != 0) {
                isClear = 0;
            } else {
                isClear = 1;
            }
        }
        if (isClear) {
            mDropStep = 3;
            mTopBounds.mFlags = 0;
        } else {
            mDropStep = 2;
        }
        return;
    }
    if (mDropStep == 2) {
        u32 contactBits = mMainTileContact.RefreshTopContactWithLine();
        if (this->RefreshFallSlowdown(&mPos, -0x280) == 0) {
            mTargetVelocity.y = -0x8000;
        }
        BOOL isClearOrFlagBit = FALSE;
        if (contactBits & 0x400) {
            isClearOrFlagBit = 1;
        }
        if (contactBits == 0) {
            isClearOrFlagBit = 1;
        }
        if (isClearOrFlagBit) {
            mDropStep = 3;
            mTopBounds.mFlags = 0;
        }
        return;
    }
    if (mMainTileContact.RefreshTopContactWithLine() != 0) {
        mVelocity.y = 0;
        mVerticalAcceleration = -0x300;
        StartEndTimerWhenTwoSlots();
        u16 kind = mKind;
        if (kind == 0 || kind == 6 || kind == 13) {
            SetHandlerFunc(HandlerFor(HANDLER_RUN_FROM_DROP_UNTIL_CONTACT));
        } else if (kind == 2) {
            SetHandlerFunc(HandlerFor(HANDLER_RUN_AND_JUMP_FROM_DROP_UNTIL_CONTACT));
        } else if (kind == 4) {
            SetHandlerFunc(HandlerFor(HANDLER_RUN_AFTER_ANIMATION_FROM_DROP_UNTIL_CONTACT));
            mIntroStep = 2;
            mModelAndAnimation.StartAnimation(1, 0, 0x1000, 0);
            mCollider.AddToColliderList();
        } else {
            SetHandlerFunc(HandlerFor(HANDLER_FALL_AND_STAY_FROM_DROP_UNTIL_CONTACT));
        }
    }
    if (this->RefreshFallSlowdown(&mPos, -0x280) == 0) {
        mTargetVelocity.y = -0x8000;
    }
}

BOOL ContentObject::AdvanceDropInFromAbove() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x280;
        mVelocity.x = 0;
        {
            Vector zeroVector(0, 0, 0);
            mVelocity.y = zeroVector.y;
        }
        mIntroStep = 0;
        mIntroTimer = 0x40;
        mIntroScaleShrinking = 0;
        mDropStep = 1;
        mTopBounds.mFlags = 0xc0000400;
        mTopBounds.mFirst = 0;
        mTopBounds.mSecond = 0;
        mMainTileContact.SetBoundsFromObject(this, &mTopBounds, &gContentAlternateUndersideBounds, &gContentSideBounds,
                                             NULL);
        mMainTileContact.mPrevPos.mX = mPos.x;
    } else {
        if (mIntroStep == 0) {
            if (mViewRelative == 0) {
                mPos.x = GetObjectBySlot(mSlotIndex)->mPos.x;
                mPos.y = -0x20000 - gViewTop[mSlotIndex];
            } else {
                mPos.x = mViewRelativePosX + gViewLeft[mSlotIndex];
            }
            if (mIntroScaleShrinking == 0) {
                if (mKind == 4) {
                    mScale.x += 0x80;
                    if (mScale.x >= 0xa00) {
                        mScale.x = 0xa00;
                        mIntroScaleShrinking = 1;
                    }
                } else {
                    mScale.x += 0x100;
                    if (mScale.x >= 0x1800) {
                        mScale.x = 0x1800;
                        mIntroScaleShrinking = 1;
                    }
                }
            } else {
                if (mKind == 4) {
                    mScale.x -= 0x80;
                    if (mScale.x <= 0x700) {
                        mScale.x = 0x700;
                        mIntroScaleShrinking = 0;
                    }
                } else {
                    mScale.x -= 0x100;
                    if (mScale.x <= 0x1000) {
                        mScale.x = 0x1000;
                        mIntroScaleShrinking = 0;
                    }
                }
            }
            mScale.y = mScale.x;
            if (mIntroTimer != 0) {
                mIntroTimer--;
            } else {
                if (mKind == 4) {
                    mScale.x = 0x700;
                    mScale.y = 0x700;
                } else {
                    mScale.x = 0x1000;
                    mScale.y = 0x1000;
                }
                mIntroStep = 1;
                mCollider.AddToColliderList();
            }
        } else {
            TryGiveToPlayer();
            this->AdvanceVelocityY();
            this->AdvancePositionByAngle();
            AdvanceDropUntilContact();
            AdvancePulseScale();
        }
        if (mKind == 4) {
            mModelAndAnimation.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

void ContentObject::CreateEmittersSoundAndRequestEnd() {
    Vector position;
    position.x = mPos.x;
    position.y = mPos.y;
    position.z = mPos.z;
    position.y += 0x8000;
    position.z = 0x200000;
    CreateEmitterAt(0x76, &position);
    CreateEmitterAt(0x77, &position);
    CreateEmitterAt(0x78, &position);
    StartSoundId(SE_OBJ_ITEM_DISAPP, &mPos);
    this->Process::RequestEnd();
}

BOOL ContentObject::AdvanceFallAndStay() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
    } else {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        AdvanceHoldTimer();
        if (mHolding == 0) {
            u32 contactBits = this->RefreshTileContactsClearVelocityY();
            if (contactBits & 1) {
                mVelocity.y = 0;
                mVelocity.x = 0;
            }
            if (contactBits & 2) {
                mVelocity.y = -0x1000;
            }
            RefreshFallSlowdownAndAddRipple(-0x300);
            if (IsPushedIntoSurface() != 0) {
                CreateEmittersSoundAndRequestEnd();
                return TRUE;
            }
        }
        mDrawFlags = ComputeDrawFlags();
        if (mStartKind == 3) {
            if (mStartsStill == 0) {
                if (mVelocity.y <= 0) {
                    mCollider.AddToColliderList();
                    mStartKind = 1;
                }
            } else {
                if (mStepTimer != 0) {
                    mStepTimer--;
                }
                if (mStepTimer == 1) {
                    mCollider.AddToColliderList();
                    mStartKind = 1;
                }
            }
        }
        AdvancePulseScale();
        BoostVelocityOnContact();
        if (TryGiveToPlayer() == 0) {
            EndIfCenterInTile();
        }
    }
    return TRUE;
}

BOOL ContentObject::AdvanceRun() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        if (mLandingStep == 0) {
            mVelocity.x = gContentVelocityXBySide[mFacing];
        } else {
            mVelocity.x = 0;
        }
    } else {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        AdvanceHoldTimer();
        if (mHolding == 0) {
            u32 contactBits = this->RefreshTileContactsClearVelocityY();
            if (contactBits & 1) {
                if (mStartKind == 4 || mStartVariant == 1) {
                    mVelocity.x = gRunSpeedByFacing[mFacing];
                }
                if (mLandingStep == 1) {
                    mVelocity.x = gContentVelocityXBySide[mFacing];
                    mLandingStep = 2;
                }
            }
            if (contactBits & 4) {
                mFacing ^= 1;
                mVelocity.x = -mVelocity.x;
            }
            if (contactBits & 2) {
                mVelocity.y = -0x1000;
            }
            RefreshFallSlowdownAndAddRipple(-0x300);
            if (IsPushedIntoSurface() != 0) {
                CreateEmittersSoundAndRequestEnd();
                return TRUE;
            }
        }
        mDrawFlags = ComputeDrawFlags();
        if (mStartKind == 3 && mVelocity.y <= 0) {
            mCollider.AddToColliderList();
            mStartKind = 1;
        }
        if (TryGiveToPlayer() == 0) {
            EndIfCenterInTile();
        }
        BoostVelocityOnContact();
        if (mKind == 0 || mKind == 6 || mKind == 13) {
            switch (mScaleStep) {
                case CONTENT_OBJECT_SCALE_STEP_GROW_Y:
                    mScale.y += 0x80;
                    if (mScale.y >= 0x1400) {
                        mScale.y = 0x1400;
                        mScaleStep++;
                    }
                    break;
                case CONTENT_OBJECT_SCALE_STEP_SHRINK_Y:
                    mScale.y -= 0x80;
                    if (mScale.y <= 0x1000) {
                        mScale.y = 0x1000;
                        mScaleStep++;
                    }
                    break;
                case CONTENT_OBJECT_SCALE_STEP_GROW_X:
                    mScale.x += 0xc0;
                    if (mScale.x >= 0x1300) {
                        mScale.x = 0x1300;
                        mScaleStep++;
                    }
                    break;
                default:
                    mScale.x -= 0xc0;
                    if (mScale.x <= 0x1000) {
                        mScale.x = 0x1000;
                        mScaleStep++;
                    }
                    break;
            }
            mScaleStep &= 3;
        }
    }
    return TRUE;
}

BOOL ContentObject::AdvanceRunAndJump() {
    if (mHandlerFuncStep == 0) {
        if (mLandingStep != 0) {
            mVelocity.x = 0;
            mVelocity.y = 0;
        } else {
            mVelocity.x = gRunSpeedByFacing[mFacing];
            mVelocity.y = 0x4000;
        }
        this->RefreshFallSlowdownAndAddRipple(-0x300);
        mHandlerFuncStep++;
    } else {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        u32 contactBits = this->RefreshTileContactsClearVelocityY();
        if (contactBits & 1) {
            if (mUnk_3ea == 0) {
                mVelocity.y = 0x4000;
            }
            if (mLandingStep == 1) {
                mVelocity.x = gRunSpeedByFacing[mFacing];
                mLandingStep = 2;
            }
        }
        if (contactBits & 2) {
            mVelocity.y = -0x2000;
        }
        if (contactBits & 4) {
            mFacing ^= 1;
            mVelocity.x = -mVelocity.x;
        }
        this->RefreshFallSlowdownAndAddRipple(-0x300);
        if (this->IsPushedIntoSurface() != 0) {
            CreateEmittersSoundAndRequestEnd();
            return TRUE;
        }
        mDrawFlags = ComputeDrawFlags();
        if (TryGiveToPlayer() == 0) {
            EndIfCenterInTile();
        }
        if (mDrawToggleTimer == 0) {
            mDrawToggle = (mDrawToggle + 1) & 1;
            mDrawToggleTimer = 8;
        }
    }
    return TRUE;
}

BOOL ContentObject::AdvanceRunAfterAnimation() {
    if (mHandlerFuncStep == 0) {
        mMainTileContact.SetBoundsFromObject(this, &gContentTopBounds, &gContentLargeUndersideBounds,
                                             &gContentLargeSideBounds, NULL);
        mMainTileContact.mPrevPos.mX = mPos.x;
        if (mLandingStep != 0) {
            mVelocity.x = 0;
            mVelocity.y = 0;
        } else {
            mVelocity.x = gRunSpeedByFacing[mFacing];
            mVelocity.y = 0x2000;
        }
        this->RefreshFallSlowdownAndAddRipple(-0x300);
        mIntroStep = 0;
        mHandlerFuncStep++;
        mModelAndAnimation.StartAnimation(0, 0x40000000, 0x1000, 0);
    } else {
        if (mIntroStep == 0) {
            if (((mModelAndAnimation.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000) == 0x46000) {
                mCollider.AddToColliderList();
            }
            if (mModelAndAnimation.mFrameIndexCounter.IsAtEnd() != 0) {
                mPos.z = 0xc0000;
                mModelVisible = 0;
                mIntroStep = 1;
                mTimer = 20;
                mModelAndAnimation.StartAnimation(1, 0, 0x1000, 0);
                mCollider.AddToColliderList();
            }
        } else if (mIntroStep == 1) {
            if (mTimer == 0) {
                mIntroStep = 2;
            }
        } else {
            this->AdvanceVelocityY();
            this->AdvancePositionByAngle();
            if (mStartKind == 3 && mVelocity.y <= 0) {
                mCollider.AddToColliderList();
                mStartKind = 1;
            }
            u32 contactBits = this->RefreshTileContactsClearVelocityY();
            if (this->IsPushedIntoSurface() != 0) {
                CreateEmittersSoundAndRequestEnd();
                return TRUE;
            }
            if (contactBits & 1) {
                if (mUnk_3ea == 0) {
                    mVelocity.y = 0x2000;
                    mFacing = GetNearestHorizontalSignBit(this, &mPos) ^ 1;
                    mVelocity.x = gRunSpeedByFacing[mFacing];
                }
                if (mLandingStep == 1) {
                    mVelocity.x = gRunSpeedByFacing[mFacing];
                    mLandingStep = 2;
                }
            }
            if (contactBits & 2) {
                mVelocity.y = -0x1000;
            }
            if (contactBits & 4) {
                mFacing ^= 1;
                mVelocity.x = -mVelocity.x;
            }
            this->RefreshFallSlowdownAndAddRipple(-0x300);
            if (TryGiveToPlayer() == 0) {
                EndIfCenterInTile();
            }
        }
        mModelAndAnimation.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL ContentObject::AdvanceLaunch() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mUnk_5ae = 8;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshFallSlowdownAndAddRipple(-0x300);
        AdvancePulseScale();
        if (mUnk_5ae != 0) {
            mUnk_5ae--;
        }
        if (mUnk_5ae == 0) {
            ResetMotionAndSetHandlerFuncByKind();
            mCollider.AddToColliderList();
        }
        if (mKind == 4) {
            mModelAndAnimation.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL ContentObject::AdvanceFallPulseThenResetByKind() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mUnk_5ae = 8;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshFallSlowdownAndAddRipple(-0x300);
        AdvancePulseScale();
        if (mUnk_5ae != 0) {
            mUnk_5ae--;
        }
        if (mUnk_5ae == 0) {
            ResetMotionAndSetHandlerFuncByKind();
            mCollider.AddToColliderList();
        }
        if (mKind == 4) {
            mModelAndAnimation.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL ContentObject::AdvanceFallFromCreation() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
        mIntroStep = 0;
        mUnk_5ae = 0;
        mDropStep = 1;
        mTopBounds.mFlags = 0xc0000400;
        mTopBounds.mFirst = 0;
        mTopBounds.mSecond = 0;
        mMainTileContact.SetBoundsFromObject(this, &mTopBounds, &gContentAlternateUndersideBounds, &gContentSideBounds,
                                             NULL);
        mMainTileContact.mPrevPos.mX = mPos.x;
    } else {
        if (mUnk_5ae == 0) {
            TryGiveToPlayer();
        }
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        if (mVelocity.y <= 0) {
            if (mUnk_5ae == 0) {
                mCollider.AddToColliderList();
                mUnk_5ae = 1;
            }
            AdvanceDropUntilContact();
        }
    }
    return TRUE;
}

BOOL ContentObject::AdvanceRiseAndAddCoin() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        if (mDirection == 3) {
            mVelocity.y = 0;
            mPos.y -= 0x20000;
            mEndBoundsSize.mX = 0x10;
            mEndBoundsSize.mY = 0x10;
            mBoundsOffset.mX = 0;
            mBoundsOffset.mY = 0x10;
            mViewBoundsSize.mX = 0;
            mViewBoundsSize.mY = 0x20;
        } else {
            mVelocity.y = 0x3000;
            mStepTimer = 28;
            mVerticalAcceleration = -0x300;
            mTargetVelocity.x = 0x1000;
            mTargetVelocity.y = -0x8000;
            mTargetVelocity.z = 0;
        }
        this->RefreshFallSlowdownAndAddRipple(-0x300);
        mDrawFlags = ComputeDrawFlags();
        mFallSlowed = 0;
        if (mDirection == 3) {
            mVerticalAcceleration = -0x100;
            mTargetVelocity.x = 0x1000;
            mTargetVelocity.y = -0x2000;
            mTargetVelocity.z = 0;
            mStepTimer = 28;
        }
    } else {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        if (mTimer == 0) {
            mFrameTableIndex = (mFrameTableIndex + 1) & 3;
            mTimer = 3;
        }
        BOOL isFinished = FALSE;
        if (mDirection == 3) {
            if (mStepTimer != 0) {
                mStepTimer--;
            } else {
                mPos.y += 0xc000;
                isFinished = 1;
            }
        } else {
            if (mStepTimer != 0) {
                mStepTimer--;
            } else {
                isFinished = 1;
            }
        }
        if (isFinished != 0) {
            TryAddCoin((s8) mSlotIndex);
            if (GetSlotCount() == 1) {
                this->AddScoreAtOffsetUnlessTwoSlots(0, 0, 0, mSlotIndex);
            } else {
                s32 coinIndex = GetCoinCount((s8) mSlotIndex) - 1;
                if (coinIndex < 0) {
                    coinIndex = 7;
                }
                AddTransientToPool(0x18, &mPos, 0, 0, mSlotIndex, coinIndex);
            }
            this->RequestEnd();
        }
    }
    return TRUE;
}

void ContentObject::CreateEmittersAtOffsetY(s32 offsetIndex) {
    Vector position(mPos);
    position.y += gMotionDirectionOffsetY[offsetIndex];
    CreateEmitterAt(0x79, &position);
    CreateEmitterAt(0x7a, &position);
}

BOOL ContentObject::AdvanceGrowTileTrail() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = 0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
        if (mDirection == 3) {
            mVelocity.y = -0x1000;
            mTargetPosY = mPos.y - 0x10000;
        } else {
            mVelocity.y = 0x1000;
            mTargetPosY = mPos.y + 0x10000;
        }
        StartSoundId(SE_OBJ_TSUTA_APPEAR, &mPos);
    } else if (mHandlerFuncStep == 2) {
        mTargetPosY = mPos.y;
    } else if (mHandlerFuncStep == 3) {
        if (mTimer == 0) {
            mFrameTableIndex = (mFrameTableIndex + 1) & 3;
            mTimer = 6;
        }
    } else {
        this->AdvancePosByVelocity();
        if (mTimer == 0) {
            mFrameTableIndex = (mFrameTableIndex + 1) & 3;
            mTimer = 6;
        }
        s32 probeHeight = mPos.y + gMotionDirectionOffsetY[mDirection];
        s32 tileFlags =
            gTileMapView->GetTileFlagsForSlot((u16) (mPos.x >> 12), (u16) (-probeHeight >> 12), gCurrentSlot);
        if (mDirection == 3) {
            if (mPos.y <= (s32) 0xff000000 || tileFlags == 0x23) {
                this->Process::RequestEnd();
                CreateEmittersAtOffsetY(1);
                return TRUE;
            }
            if (mTargetPosY >= mPos.y) {
                s32 rowBase = mPos.y & 0xffff0000;
                u16 rowParity = (rowBase >> 16) & 1;
                gTileMapView->WriteTileValueFromTable((u16) (mPos.x >> 12), (u16) (-((rowBase + 0x10000) >> 12)),
                                                      gTileTrailValues[rowParity], 0);
                mTargetPosY = rowBase - 0x10000;
                mModelVisible = 0;
                mDrawFlags = 0x10;
                if (mMainTileContact.RefreshTopContactWithLine() != 0) {
                    CreateEmittersAtOffsetY(1);
                    this->RequestEnd();
                }
            }
        } else {
            if (mHeightLimited != 0) {
                if (mPos.y >= mHomePos.mY) {
                    mPos.y = mHomePos.mY;
                    mHandlerFuncStep = 3;
                    return TRUE;
                }
            } else {
                if (mPos.y >= 0 || tileFlags == 0x23) {
                    CreateEmittersAtOffsetY(0);
                    this->RequestEnd();
                    return TRUE;
                }
            }
            if (mTargetPosY <= mPos.y) {
                s32 rowBase = mPos.y & 0xffff0000;
                u16 rowParity = (rowBase >> 16) & 1;
                gTileMapView->WriteTileValueFromTable((u16) (mPos.x >> 12), (u16) (-((rowBase + 0x10000) >> 12)),
                                                      gTileTrailValues[rowParity], 0);
                mTargetPosY = rowBase + 0x10000;
                mModelVisible = 0;
                mDrawFlags = 0x10;
            }
            if (mMainTileContact.RefreshContactFlags(0) != 0) {
                CreateEmittersAtOffsetY(0);
                this->RequestEnd();
            }
        }
    }
    return TRUE;
}

BOOL ContentObject::AdvanceUntilFlagSet() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
    } else if (mIsOffsetDone != 0) {
        ResetMotionAndSetHandlerFuncByKind();
        mCollider.AddToColliderList();
    }
    return TRUE;
}

void ContentObject::CreateWithStartValuesAtOffsetY() {
    Vector position(mPos);
    position.y -= 0x10000;
    CreateWithStartValues(PROCESS_KIND_CONTENT_CHILD, (mMode | 0x10) | (mChildIndex << 8), &position, NULL, NULL, NULL);
}

void ContentObject::CreateWithStartValuesAtPos() {
    Vector position(mPos);
    CreateWithStartValues(PROCESS_KIND_CONTENT_CHILD, mFacing, &position, NULL, NULL, NULL);
}

void ContentObject::StartFlungKind() {
    Vector emitterPos(mPos);
    emitterPos.y += 0x8000;
    CreateEmitterAt(0x76, &emitterPos);
    CreateEmitterAt(0x77, &emitterPos);
    CreateEmitterAt(0x78, &emitterPos);
    mMainTileContact.SetBoundsFromObject(this, &gContentTopBounds, &gContentUndersideBounds, &gContentSideBounds, NULL);
    mMainTileContact.mPrevPos.mX = mPos.x;
    mKind = 6;
    mMode = 7;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mStartKind = 4;
    mScaleStep = 0;
    ResetMotionAndSetHandlerFuncByKind();
    mCollider.AddToColliderList();
    mVelocity.y = 0x3a00;
    u8 randomIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15;
    mVelocity.x = gFlungSpeedX[mFacing + randomIndex * 2];
}

BOOL ContentObject::AdvanceRiseIntoPlace() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mTargetVelocity.y = 0x400;
        mVerticalAcceleration = -0x100;
        mVelocity.y = 0x2000;
        mStep = 0;
    } else if (mStep == 0) {
        ChildBlockParent *parent = (ChildBlockParent *) FindNextObjectOfKind(0x86, NULL);
        if (parent != NULL) {
            mParent = parent;
            mStep = 1;
            if (mKind != 16) {
                mParentFlagLatch = mParent->mUnk_519;
            } else {
                mParent->mUnk_519 = 1;
            }
        }
    } else {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        if (mPos.y >= mTargetPosY) {
            mPos.y = mTargetPosY;
            SetHandlerFunc(HandlerFor(HANDLER_UNTIL_PARENT_FLAG_FROM_RISE_INTO_PLACE));
            mParent->mChildArrivedMask |= 1 << mChildIndex;
        }
    }
    return TRUE;
}

BOOL ContentObject::AdvanceUntilParentFlag() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        if (mKind == 16) {
            mFirstTimer = 0x50;
        } else {
            mFirstTimer = 0x10;
        }
        mStep = 0;
    } else if (mStep == 0) {
        if (mKind == 16) {
            if (mParent->mUnk_515 != 0) {
                this->RequestEnd();
            }
        } else if (mKind == 17) {
            if (mFirstTimer == 0) {
                mStep = 1;
                mStepTimer = 0x78;
                mScaleShrinking = 0;
                StartSoundId(SE_EMY_KOOPA_LAUGH, &mPos);
            }
        } else {
            if (mParentFlagLatch == 0 && mParent->mUnk_519 != 0) {
                mParentFlagLatch = 1;
                mParent->mChildArrivedMask &= (u8) ((1 << mChildIndex) ^ 0xff);
                CreateWithStartValuesAtOffsetY();
            }
            if (mParent->mUnk_515 != 0) {
                if (mKind == 14) {
                    mFacing = ((AdvanceRandomAndSetCaller() & 0x7fff) << 1) >> 15;
                    StartFlungKind();
                }
                if (mKind == 15) {
                    mFlipCount = 0;
                    mFacing = (((AdvanceRandomAndSetCaller() & 0x7fff) << 1) >> 15) << 4;
                    CreateWithStartValuesAtPos();
                    SetHandlerFunc(HandlerFor(HANDLER_FLIP_FACING_AND_CREATE_FROM_UNTIL_PARENT_FLAG));
                }
            }
        }
    } else if (mStep == 1) {
        if (mStepTimer >= 60) {
            if (mScaleShrinking == 0) {
                mScale.x += 0x200;
                if (mScale.x >= 0x1400) {
                    mScale.x = 0x1400;
                    mScaleShrinking = 1;
                }
            } else {
                mScale.x -= 0x100;
                if (mScale.x <= 0x1000) {
                    mScale.x = 0x1000;
                    mScaleShrinking = 0;
                }
            }
        } else {
            mScale.x = 0x1000;
        }
        if (mStepTimer != 0) {
            mStepTimer--;
        }
        if (mStepTimer == 0) {
            mParent->mUnk_515 = 1;
            this->RequestEnd();
        }
        mScale.y = mScale.x;
    }
    return TRUE;
}

BOOL ContentObject::AdvanceFlipFacingAndCreate() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mFirstTimer = 8;
    } else if (mFirstTimer == 0) {
        mFirstTimer = 8;
        mFlipCount++;
        mFacing ^= 0x10;
        if (mFlipCount >= 2) {
            mFacing = (mFacing >> 4) & 1;
            StartFlungKind();
            mVelocity.y = 0x3000;
        } else {
            CreateWithStartValuesAtPos();
        }
    }
    return TRUE;
}

BOOL ContentObject::AdvanceMoveToChildHome() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mStep = 0;
        mDrawFlags = 0;
    } else if (mStep == 0) {
        ChildBlockParent *parent = (ChildBlockParent *) FindNextObjectOfKind(0x86, NULL);
        if (parent != NULL) {
            mParent = parent;
            mStep = 1;
            mTargetPosX = mParent->mChildHomeX[mChildIndex];
            mTargetPosY = mParent->mChildHomeY[mChildIndex] + 0x20000;
        }
    } else if (mStep == 1) {
        Vector homeVector;
        homeVector.x = mTargetPosX - mPos.x;
        homeVector.y = mTargetPosY - mPos.y;
        homeVector.z = 0;
        homeVector = this->NormalizeUnlessZero(homeVector);
        homeVector.MultiplyInPlace(0x4000);
        s32 velocityY = homeVector.y;
        mVelocity.x = homeVector.x;
        mVelocity.y = velocityY;
        mVelocity.z = 0;
        this->AdvancePositionByAngle();
        s32 deltaX = mTargetPosX - mPos.x;
        if (deltaX < 0) {
            deltaX = -deltaX;
        }
        if (deltaX <= 0x4000) {
            s32 deltaY = mTargetPosY - mPos.y;
            if (deltaY < 0) {
                deltaY = -deltaY;
            }
            if (deltaY <= 0x4000) {
                mPos.x = mTargetPosX;
                mPos.y = mTargetPosY;
                mStep = 2;
            }
        }
    } else if (mStep == 2) {
        if (mChildIndex == (u8) (mParent->mChildCount - 1)) {
            mStep = 3;
            mTargetPosY = mParent->mChildHomeY[mChildIndex];
            mVelocity.x = 0;
            mVelocity.y = -0x3000;
            mDrawFlags = 0x20;
        }
    } else if (mStep == 3) {
        mScale.x -= 0x200;
        if (mScale.x <= 0x400) {
            mScale.x = 0x400;
        }
        mScale.y = mScale.x;
        this->AdvancePositionByAngle();
        if (mTargetPosY >= mPos.y) {
            mParent->mUnk_51e |= 1 << mChildIndex;
            StartSoundId(SE_OBJ_CARD_SET, &mPos);
            this->RequestEnd();
        }
    }
    return TRUE;
}

BOOL ContentObject::AdvanceFlyUntilPlayerContact() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mVelocity.y = 0x5000;
        mStep = 0;
    } else if (mStep == 0) {
        ChildBlockParent *parent = (ChildBlockParent *) FindNextObjectOfKind(0x86, NULL);
        if (parent != NULL) {
            mParent = parent;
            mStep = 1;
        }
    } else if (mStep == 1) {
        this->AdvancePositionByAngle();
        if (mPos.y >= mTargetPosY - 0x10000) {
            mScale.x += 0x600;
            if (mScale.x >= 0x1000) {
                mScale.x = 0x1000;
            }
            mScale.y = mScale.x;
        }
        if (mPos.y >= mTargetPosY) {
            mPos.y = mTargetPosY;
        }
        if (mPos.y == mTargetPosY && mScale.x == 0x1000) {
            mStep = 2;
            mStepTimer = 0x78;
            mScale.x = 0x1000;
            mScale.y = 0x1000;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mUnk_5bc = 0;
            mDrawFlags = 0;
        }
    } else if (mStep == 2) {
        if (mStepTimer != 0) {
            mStepTimer--;
        }
        if (mStepTimer == 0) {
            mStep = 3;
            mVerticalAcceleration = -0xa00;
            mTargetVelocity.y = -0xa000;
            mVelocity.y = 0x7000;
            mVelocity.x = 0x1a00;
            mUnk_56c = 0;
            mEndBoundsSize.mX = 0x1a0;
            mEndBoundsSize.mY = 0x10;
            mBoundsOffset.mX = 0;
            mBoundsOffset.mY = 0x10;
            mViewBoundsSize.mX = 0x20;
            mViewBoundsSize.mY = 0x40;
        }
    } else if (mStep == 3) {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        mSpinAngle += 0x1000;
        BoundsRect contactBox;
        contactBox.mOffsetX = 0;
        contactBox.mOffsetY = 0;
        contactBox.mHalfWidth = 0x14000;
        contactBox.mHalfHeight = 0x14000;
        if (IsBoundsOutsideView(&mPos, &contactBox, (s8) gCurrentSlot)) {
            mParent->mChildMask |= 1;
            s32 currentSlot = gCurrentSlot;
            GetObjectBySlot(currentSlot);
            if (mPowerTableIndex == 4) {
                if (GetSlotStoredPower(currentSlot) == 5) {
                    AddScoreAboveSlotPlayer(4, currentSlot);
                    StartSoundId(SE_SYS_STOCK_ITEM, NULL);
                } else {
                    SetSlotPowerAndStartBoxState(currentSlot, 5);
                }
            } else {
                StorePowerIfStoredAllows(currentSlot, gPowerByTableIndex[mPowerTableIndex],
                                         GetSlotStoredPower(currentSlot));
            }
            this->RequestEnd();
        }
    }
    return TRUE;
}

BOOL ContentObject::TryCreateModelsOrLocateTexture() {
    if (mMode == 10) {
        if (!mModelRender.InitModelRenderObject(FindSlotFileData(0xc50b0528), 0, 0)) {
            return FALSE;
        }
    } else {
        NNSG3dResFileHeader *modelHeader = FindSlotFileData(0xc52f05a2);
        NNSG3dResFileHeader *animationFile = FindSlotFileData(0xc52e05a1);
        if (!mModelAndAnimation.TryInitModelAndAnm(modelHeader, animationFile, 0, 0, 0)) {
            return FALSE;
        }
        if (!mModelRender.InitModelRenderObject(FindSlotFileData(0xc50b0528), 0, 0)) {
            return FALSE;
        }
    }
    return TRUE;
}

void ContentObject::InitChildKind() {
    u32 initWord = mCreationParam;
    mMode = initWord & 0xf;
    if (mMode == 0) {
        mKind = 6;
    } else if (mMode == 1) {
        mKind = 14;
    } else if (mMode == 2) {
        mKind = 15;
    } else if (mMode == 3) {
        mKind = 16;
    } else {
        mKind = 17;
    }
    if (mMode != 0) {
        mChildIndex = (initWord >> 8) & 0xf;
        if (((initWord >> 4) & 0xf) == 2) {
            SetHandlerFunc(HandlerFor(HANDLER_MOVE_TO_CHILD_HOME_FROM_INIT_CHILD_KIND));
            return;
        }
        mPos.y += 0x10000;
        mParentFlagLatch = initWord & 0x10;
        if (mParentFlagLatch != 0) {
            mTargetPosY = mPos.y + 0x20000;
        } else {
            mTargetPosY = mPos.y + 0x10000;
        }
        SetHandlerFunc(HandlerFor(HANDLER_RISE_INTO_PLACE_FROM_INIT_CHILD_KIND));
        return;
    }
    mScaleStep = 0;
    mMode = 7;
    mMainTileContact.SetBoundsFromObject(this, &gContentTopBounds, &gContentUndersideBounds, &gContentSideBounds, NULL);
    mMainTileContact.mPrevPos.mX = mPos.x;
    ResetMotionAndSetHandlerFuncByKind();
    mCollider.AddToColliderList();
    mStartKind = 4;
    mFacing = (initWord >> 4) & 1;
    mVelocity.y = 0x3a00;
    u8 randomIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15;
    mVelocity.x = gFlungSpeedX[mFacing + randomIndex * 2];
}

BOOL ContentObject::InitPrizeKind() {
    mMode = mCreationParam & 0xf;
    if (mMode == 5) {
        mKind = 18;
    } else if (mMode == 6) {
        mKind = 19;
    } else if (mMode == 7) {
        mKind = 20;
    } else if (mMode == 8) {
        mKind = 21;
    } else {
        mKind = 22;
    }
    mScale.x = 0x800;
    mScale.y = 0x800;
    mPowerTableIndex = mMode - 5;
    mPos.y += 0x10000;
    mTargetPosY = mPos.y + 0x30000;
    mUnk_5bc = 2;
    return SetHandlerFunc(HandlerFor(HANDLER_FLY_UNTIL_PLAYER_CONTACT_FROM_INIT_PRIZE_KIND));
}

BOOL ContentObject::TryInitOnCreate() {
    mCollider.SetupCollider(this, &gContentColliderParams, COLLIDER_DEPTH_FILTER_ANY);
    mTimer = 0;
    mFrameTableIndex = 0;
    mDrawToggleTimer = 0;
    mDrawToggle = 0;
    mLandingStep = 0;
    mDrawFlags = 0x20;
    mModelVisible = 0;
    mHoldTimer = 0;
    mHolding = 0;
    mUnk_5bc = 0;
    mSpinAngle = 0;
    mEndTimer = 0;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mModelScale.x = 0x1000;
    mModelScale.y = 0x1000;
    mModelScale.z = 0x1000;
    mEndBoundsSize.mX = 0x1a0;
    mEndBoundsSize.mY = 0x10;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x10;
    mViewBoundsSize.mX = 0x20;
    mViewBoundsSize.mY = 0x20;
    u32 landingBits;
    u32 initBit80;
    u32 initWord;
    initWord = mCreationParam;
    if (mKindNumber == PROCESS_KIND_CONTENT_CHILD) {
        if (((initWord >> 4) & 0xf) >= 3) {
            InitPrizeKind();
        } else {
            InitChildKind();
        }
        return TRUE;
    }
    landingBits = (initWord >> 5) & 3;
    mMode = initWord & 0x1f;
    mFacing = mCreationParam >> 31;
    mStartsStill = initWord & 0x200;
    mKeepsStartVelocity = initWord & 0x400;
    mViewRelative = initWord & 0x800;
    mStartKind = (initWord >> 28) & 7;
    mStartVariant = (initWord >> 24) & 0xf;
    mSlotIndex = (initWord >> 16) & 3;
    mUnk_5a4 = landingBits;
    mDirection = (initWord >> 18) & 3;
    mHasFixedDepth = (initWord >> 12) & 1;
    if (mHasFixedDepth != 0) {
        mDrawFlags = 0x10;
    }
    mKind = 0;
    mCollisionObject = NULL;
    mCollisionSlotIndex = -1;
    mUnk_5bf = 0;
    mShakeTimer = 0;
    mFlags = 4;
    mPulseStep = 0;
    mPulseTimer = 100;
    mHeightLimited = 0;
    mUnk_5c0 = 1;
    mIsOffsetDone = 0;
    mPendingReactions &= ~6;
    initBit80 = initWord & 0x80;
    if (mMode == 10 || mMode == 18) {
        mMainTileContact.SetBoundsFromObject(this, &gContentTopBounds, &gContentAlternateUndersideBounds,
                                             &gContentSideBounds, NULL);
    } else {
        mMainTileContact.SetBoundsFromObject(this, &gContentTopBounds, &gContentUndersideBounds, &gContentSideBounds,
                                             NULL);
    }
    mMainTileContact.mPrevPos.mX = mPos.x;
    if (mMode == 0) {
        s8 slotPower = GetObjectBySlot(mSlotIndex)->mPower;
        if (slotPower == 1 || slotPower == 5 || slotPower == 2) {
            mKind = 1;
        }
    } else if (mMode == 1) {
        mKind = 2;
    } else if (mMode == 5) {
        mKind = 4;
    } else if (mMode == 11) {
        mKind = 8;
    } else if (mMode == 7) {
        mKind = 6;
    } else if (mMode == 10 || mMode == 18) {
        mKind = 7;
    } else if (mMode == 9) {
        mKind = 1;
    } else if (mMode == 25) {
        mKind = 13;
        mCenterOffset.x = 0x1000;
        mCenterOffset.y = 0x5000;
        mCenterOffset.z = 0;
        mCollider.mParams.mOffsetX = 0x1000;
        mCollider.mParams.mOffsetY = 0x5000;
        mCollider.mParams.mHalfWidth = 0x6000;
        mCollider.mParams.mHalfHeight = 0x5000;
    } else if (mMode == 2 || mMode == 4 || (u32) (mMode - 19) <= 1) {
        mKind = 3;
        mPos.y += 0x10000;
        mTargetPosY = mPos.y + 0x10000;
        SetHandlerFunc(HandlerFor(HANDLER_RISE_AND_ADD_COIN_FROM_TRY_INIT_ON_CREATE));
        return TRUE;
    }
    if (mKind == 0 || mKind == 6 || mKind == 13) {
        mScaleStep = 0;
    }
    mTexPlttBaseIndex = GetRectPaletteIndex(mContainingRectId);
    if (mMode == 18) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mHomePos.mX = mPos.x;
        mHomePos.mY = mPos.y + 0x80000;
        mHeightLimited = 1;
        mDirection = 2;
        SetHandlerFunc(HandlerFor(HANDLER_GROW_TILE_TRAIL_FROM_TRY_INIT_ON_CREATE_IN_MODE18));
        mDrawFlags = 0x20;
        mUnk_5cf = 0;
        mGroupMask &= ~4;
        return TRUE;
    }
    if (mMode == 10) {
        if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
            return FALSE;
        }
        CombineOrClearAllMaterialFlags(mModelRender.mModelResource, 1, 0x80);
        CombineOrClearAllMaterialFlags(mModelRender.mModelResource, 1, 0x400);
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mHomePos.mX = mPos.x;
        mHomePos.mY = mPos.y + 0x8000;
        mModelVisible = 1;
        SetHandlerFunc(HandlerFor(HANDLER_GROW_TILE_TRAIL_FROM_TRY_INIT_ON_CREATE_IN_MODE10));
        mDrawFlags = 0x20;
        if (initBit80 != 0) {
            mHandlerFuncStep = 2;
            if (GetSlotCount() == 1) {
                mUnk_5cf = 0;
            } else {
                mUnk_5cf = (initWord & 0x100) >> 8;
            }
        }
        return TRUE;
    }
    if (mMode == 5) {
        if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
            return FALSE;
        }
        CombineOrClearAllMaterialFlags(mModelRender.mModelResource, 1, 0x80);
        CombineOrClearAllMaterialFlags(mModelRender.mModelResource, 1, 0x400);
        gContentObjectMode5Exists = 1;
        mCenterOffset.x = 0;
        mCenterOffset.y = 0xc000;
        mCenterOffset.z = 0;
        mModelVisible = 1;
        mHomePos.mX = mPos.x;
        mHomePos.mY = mPos.y + 0x8000;
        mPos.y += 0x10000;
        mPos.z = 0xc0000;
        mScale.x = 0x700;
        mScale.y = 0x700;
        mScale.z = 0x700;
        mCollider.mParams.mOffsetX = 0;
        mCollider.mParams.mOffsetY = 0x10000;
        mCollider.mParams.mHalfWidth = 0xe000;
        mCollider.mParams.mHalfHeight = 0x10000;
        mEndBoundsSize.mX = 0x1a0;
        mEndBoundsSize.mY = 0x10;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0x20;
        mViewBoundsSize.mX = 0x40;
        mViewBoundsSize.mY = 0x40;
        mMainTileContact.SetBoundsFromObject(this, &gContentTopBounds, &gContentLargeUndersideBounds,
                                             &gContentLargeSideBounds, NULL);
        mMainTileContact.mPrevPos.mX = mPos.x;
        if (landingBits == 3) {
            mLandingStep = 1;
        }
        if (initBit80 != 0) {
            mModelAndAnimation.StartAnimation(1, 0, 0x1000, 0);
            mPos.y = -0x20000 - gViewTop[mSlotIndex];
            SetHandlerFunc(HandlerFor(HANDLER_DROP_IN_FROM_ABOVE_FROM_TRY_INIT_ON_CREATE_IN_MODE5));
            mModelVisible = 0;
        } else if (mStartVariant == 1) {
            mStartKind = 3;
            ResetMotionAndSetHandlerFuncByKind();
            mModelVisible = 0;
            mVelocity.y = 0x4000;
            mVelocity.x = 0;
            return TRUE;
        } else if (mStartKind == 3) {
            ResetMotionAndSetHandlerFuncByKind();
            mModelVisible = 0;
            mVelocity.y = 0x4000;
            mVelocity.x = gRunSpeedByFacing[mFacing];
            return TRUE;
        } else if (mStartKind == 5) {
            SetHandlerFunc(HandlerFor(HANDLER_LAUNCH_FROM_TRY_INIT_ON_CREATE_IN_MODE5));
            mModelVisible = 0;
            mVelocity.y = 0x4000;
            mVelocity.x = gRunSpeedByFacing[mFacing];
        } else if (mStartKind == 6) {
            SetHandlerFunc(HandlerFor(HANDLER_FALL_PULSE_THEN_RESET_BY_KIND_FROM_TRY_INIT_ON_CREATE_IN_MODE5));
            mModelVisible = 0;
            mVelocity.y = -0x4000;
            mVelocity.x = gRunSpeedByFacing[mFacing];
        } else {
            if (mHasFixedDepth != 0) {
                mPos.z = 0x40000;
                mModelVisible = 0;
            }
            SetHandlerFunc(HandlerFor(HANDLER_RUN_AFTER_ANIMATION_FROM_TRY_INIT_ON_CREATE));
        }
        return TRUE;
    }
    if (mViewRelative != 0) {
        mViewRelativePosX = mPos.x - gViewLeft[mSlotIndex];
        SetHandlerFunc(HandlerFor(HANDLER_DROP_IN_FROM_ABOVE_FROM_TRY_INIT_ON_CREATE_VIEW_RELATIVE));
        mDrawFlags = 0;
        return TRUE;
    }
    if (mKeepsStartVelocity != 0) {
        SetHandlerFunc(HandlerFor(HANDLER_FALL_FROM_CREATION_FROM_TRY_INIT_ON_CREATE));
        mDrawFlags = 0;
        mPendingReactions = 1;
        mIsExecuteHoldSkipped = 1;
        return TRUE;
    }
    if (initBit80 != 0) {
        mPos.y = -0x20000 - gViewTop[mSlotIndex];
        SetHandlerFunc(HandlerFor(HANDLER_DROP_IN_FROM_ABOVE_FROM_TRY_INIT_ON_CREATE_INIT_BIT80));
        mDrawFlags = 0;
        return TRUE;
    }
    if (mStartVariant == 1) {
        mStartKind = 3;
        ResetMotionAndSetHandlerFuncByKind();
        if (mStartsStill == 0) {
            mVelocity.y = 0x4000;
            mVelocity.x = 0;
        } else {
            mVelocity.y = 0;
            mVelocity.x = 0;
            mStepTimer = 9;
        }
        return TRUE;
    }
    if (mStartKind == 1) {
        ResetMotionAndSetHandlerFuncByKind();
        mCollider.AddToColliderList();
        mVelocity.y = 0x3000;
        mVelocity.x = gRunSpeedByFacing[mFacing];
        return TRUE;
    }
    if (mStartKind == 2) {
        mDrawFlags = 0x20;
        if (mKind == 13) {
            mPos.y += 0x4000;
        }
        if (landingBits == 3) {
            mLandingStep = 1;
        }
        SetHandlerFunc(HandlerFor(HANDLER_UNTIL_FLAG_SET_FROM_TRY_INIT_ON_CREATE));
        return TRUE;
    }
    if (mStartKind == 3) {
        ResetMotionAndSetHandlerFuncByKind();
        if (mStartsStill != 0) {
            mVelocity.y = 0;
            mVelocity.x = 0;
            mStepTimer = 9;
        } else {
            mVelocity.y = 0x4000;
            mVelocity.x = gRunSpeedByFacing[mFacing];
        }
        return TRUE;
    }
    if (mStartKind == 4) {
        ResetMotionAndSetHandlerFuncByKind();
        mCollider.AddToColliderList();
        mVelocity.y = 0x3a00;
        mVelocity.x = gFastRunSpeedByFacing[mFacing];
        mHoldTimer = 6;
        mHolding = 1;
        return TRUE;
    }
    if (mStartKind == 5) {
        SetHandlerFunc(HandlerFor(HANDLER_LAUNCH_FROM_TRY_INIT_ON_CREATE_AFTER_MODE_BLOCKS));
        mVelocity.y = 0x4000;
        mVelocity.x = gRunSpeedByFacing[mFacing];
        return TRUE;
    }
    if (mStartKind == 6) {
        SetHandlerFunc(HandlerFor(HANDLER_FALL_PULSE_THEN_RESET_BY_KIND_FROM_TRY_INIT_ON_CREATE_AFTER_MODE_BLOCKS));
        mVelocity.y = -0x4000;
        mVelocity.x = gRunSpeedByFacing[mFacing];
        return TRUE;
    }
    if (gContentKindFlags[mMode] != 0) {
        if (mDirection == 3) {
            landingBits = 3;
        }
    }
    if (landingBits == 3) {
        mTargetPosY = mPos.y - 0x10000;
        mVelocity.y = -0x500;
        mLandingStep = 1;
        if (mKind == 13) {
            mTargetPosY = mPos.y - 0xc000;
        }
        SetHandlerFunc(HandlerFor(HANDLER_LOWER_FROM_TRY_INIT_ON_CREATE));
        return TRUE;
    }
    mTargetPosY = mPos.y + 0x10000;
    mVelocity.y = 0x500;
    if (mKind == 13) {
        mPos.y += 0x4000;
    }
    SetHandlerFunc(HandlerFor(HANDLER_RISE_FROM_TRY_INIT_ON_CREATE));
    return TRUE;
}

s32 ContentObject::AdvanceOnExecute() {
    if (mDrawToggleTimer != 0) {
        mDrawToggleTimer--;
    }
    if (mTimer != 0) {
        mTimer--;
    }
    AdvanceHandlerFuncOrDefault();
    AdvanceShakeTimer();
    AdvanceEndTimerAndToggle();
    if (mMode != 10 && mMode != 18) {
        u16 kind = mKind;
        if (kind != 18 && kind != 19 && kind != 20 && kind != 21 && kind != 22) {
            this->RequestEndIfOutOfBounds(0);
        }
    }
    mUnk_5bf = 0;
    mCollisionObject = NULL;
    return 1;
}

s32 ContentObject::DrawObject() {
    Vector drawPos;
    Rotation drawRotation;
    if (mModelVisible != 0) {
        mModelRender.GetMatData(0)->mTexPlttBase = gTexPlttBases[mTexPlttBaseIndex] - -(gMatTexPlttBaseAddend);
        drawRotation.mAngleX = mRotation.mAngleX;
        drawRotation.mAngleY = mRotation.mAngleY;
        drawRotation.mAngleZ = *&mRotation.mAngleZ;
        drawPos.x = mHomePos.mX;
        drawPos.y = mHomePos.mY;
        drawPos.z = 0xe0000;
        CallWrapPositionFunc(&drawPos, &drawRotation, 1);
        WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationMatrixY(&gScratchMatrix, drawRotation.mAngleY);
        ConcatRotationMatrixX(&gScratchMatrix, drawRotation.mAngleX);
        ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
        mModelRender.mDrawMatrix = gScratchMatrix;
        mModelRender.DrawWithScale(&mModelScale);
    }
    if (mKind == 4) {
        drawPos.x = mPos.x;
        drawPos.y = mPos.y;
        drawPos.z = mPos.z;
        drawRotation.mAngleX = mRotation.mAngleX;
        drawRotation.mAngleY = mRotation.mAngleY;
        drawRotation.mAngleZ = *&mRotation.mAngleZ;
        CallWrapPositionFunc(&drawPos, &drawRotation, 1);
        WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationMatrixY(&gScratchMatrix, drawRotation.mAngleY);
        ConcatRotationMatrixX(&gScratchMatrix, drawRotation.mAngleX);
        ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
        mModelAndAnimation.mDrawMatrix = gScratchMatrix;
        mModelAndAnimation.DrawWithScale(&mScale);
        return 1;
    }
    u8 drawFlags = mDrawFlags;
    PlaneVector drawScale;
    u8 toggleValue = 0;
    drawScale.mX = mScale.x;
    s32 extraDrawFlags = 0;
    drawScale.mY = mScale.y;
    u16 kind = mKind;
    s32 frameIndex;
    if (kind == 3) {
        frameIndex = gCoinFrameIndices[mFrameTableIndex];
    } else if (kind == 7) {
        frameIndex = gTileTrailFrameIndices[mFrameTableIndex];
        if (mDirection == 3) {
            extraDrawFlags = 2;
        }
    } else {
        frameIndex = gFrameIndexByKind[kind];
    }
    if (mUnk_3ea != 0) {
        drawFlags = 0x20;
    }
    if (kind == 2) {
        toggleValue = gDrawToggleValues[mDrawToggle];
    }
    drawPos.x = mPos.x;
    drawPos.y = mPos.y;
    drawPos.z = mPos.z;
    CallWrapPositionFunc(&drawPos, &drawRotation, 1);
    if ((u16) (mKind + 0xfff2) <= 3) {
        AddMainOamEntriesScrolled(gContentObjectFrameEntries[frameIndex], drawPos.x,
                                  drawPos.y + (s32) (((s64) drawScale.mY * 0x8000 + 0x800) >> 12),
                                  (u8) (drawFlags | extraDrawFlags), toggleValue, 3, &drawScale, 0, NULL, 0);
        return 1;
    }
    if ((u16) (mKind + 0xffee) <= 4) {
        AddMainOamEntriesScrolled(gImageEntries[frameIndex], drawPos.x, drawPos.y, drawFlags, 0, mUnk_5bc, &drawScale,
                                  mSpinAngle, NULL, 0);
        return 1;
    }
    if (mKind == 3) {
        AddMainOamEntriesScrolled(gFileTableSlot9Tables5[frameIndex], drawPos.x, drawPos.y + 0x8000,
                                  (u8) (drawFlags | extraDrawFlags), toggleValue, 3, NULL, 0, NULL, 0);
        return 1;
    }
    s32 offsetY;
    if (mKind == 0 || mKind == 6 || mKind == 4 || mKind == 1 || mKind == 13) {
        if (mKind == 13) {
            drawPos.y -= 0x4000;
        }
        offsetY = (s32) (((s64) drawScale.mY * 0x8000 + 0x800) >> 12);
    } else {
        offsetY = 0x8000;
    }
    AddMainOamEntriesScrolled(gFileTableSlot9Tables7[frameIndex], drawPos.x, drawPos.y + offsetY,
                              drawFlags | extraDrawFlags, toggleValue, 3, &drawScale, 0, NULL, 0);
    if (gWrapLevel == 1) {
        s32 isWrapped = 0;
        if (drawPos.x < 0x8000) {
            drawPos.x += 0x100000;
            isWrapped = 1;
        } else if (drawPos.x > 0xf8000) {
            drawPos.x -= 0x100000;
            isWrapped = 1;
        }
        if (isWrapped != 0) {
            AddMainOamEntriesScrolled(gFileTableSlot9Tables7[frameIndex], drawPos.x, drawPos.y + offsetY,
                                      drawFlags | extraDrawFlags, toggleValue, 3, &drawScale, 0, NULL, 2);
        }
    }
    return 1;
}

void ContentObject::NotifyEndRequested() {}

s32 ContentObject::Release() {
    if (mMode == 5) {
        gContentObjectMode5Exists = 0;
    }
    return 1;
}

void CreateWithVelocityAtThis(Vector &pos, Vector *velocity) {
    ContentObject *created =
        (ContentObject *) CreateWithStartValues(PROCESS_KIND_CONTENT_OBJECT, 0x1487, &pos, NULL, NULL, NULL);
    if (created == NULL) {
        return;
    }
    created->mVelocity.x = velocity->x;
    created->mVelocity.y = velocity->y;
    if (velocity->x < 0) {
        created->mFacing = FACING_LEFT;
    } else {
        created->mFacing = FACING_RIGHT;
    }
}

Process *CreateWithStartValuesAtPosition(Vector *position) {
    return CreateWithStartValues(PROCESS_KIND_CONTENT_OBJECT, 0x12, position, NULL, NULL, NULL);
}

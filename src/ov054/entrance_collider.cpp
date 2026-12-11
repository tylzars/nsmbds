#include "ov054/entrance_collider_pch.h"
#include "ov000/course_scene.h"

ProcessKindRecord gEntranceColliderRecord = {{CreateEntranceCollider, 0x57, 0x6e}, NULL};

extern "C" const ColliderParams gEntranceColliderParams = {0, 0, 0x10000, 0x10000, 4, 0, 3, 0xfffe, 0, NULL};

inline Vector::Vector() {}

EntranceColliderFn gEntranceColliderFuncEntry = &EntranceCollider::AdvanceContactThenStartEntrance;

inline EntranceCollider::~EntranceCollider() {}

Process *CreateEntranceCollider(void) {
    return new EntranceCollider;
}

BOOL EntranceCollider::SetCurrentFunc(EntranceColliderFn *newFuncEntry) {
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

void EntranceCollider::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gEntranceColliderFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void EntranceCollider::StartEntrance(SlotPlayer *slotPlayer) {
    SetFlatItemIndexAndEntryId(mEntryId, mItemHandle);
    if (mOverridesTransitionShape != 0) {
        gScreenTransitionHolder.mScreenTransition.mShapeIndex[slotPlayer->mOwnerSlot] = 8;
        data_0208b098[slotPlayer->mOwnerSlot] = data_0208b098[slotPlayer->mOwnerSlot] | 2;
    }
    if (mItemHandle != 0) {
        StopSeqAndRequestEntryFadeOut();
        return;
    }
    SetSlotEntryById(gEntryId, slotPlayer->mOwnerSlot);
    slotPlayer->StartStopInPlaceAction();
}

BOOL EntranceCollider::TryStartOnPlayerContact() {
    if ((u16) (mCollider.mContactCategoryBits & 1) != 0) {
        SlotPlayer *contactSlotPlayer = GetContactSlotPlayer(&mCollider);
        if (mAllowsGiant == 0) {
            if (contactSlotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT) {
                return FALSE;
            }
        }
        if (mConditionKind == 1) {
            if ((contactSlotPlayer->mUnk_778 & PLAYER_FLAG_ON_NET_OR_PEA_PLANT) == 0) {
                return FALSE;
            }
        }
        if (contactSlotPlayer->mActionsBlocked != 0) {
            return FALSE;
        }
        if (mConditionKind != 3 && mIsImmediateStart != 0) {
            mStep = 2;
            contactSlotPlayer->StartBlockedWithAnimation(1);
            mGroupMask = mGroupMask & ~4;
            gCourseSceneFlags = gCourseSceneFlags | 1;
            StartEntrance(mContactPlayer);
            return TRUE;
        }
        BOOL v5 = func_ov054_02156274_inline2(contactSlotPlayer);
        if (v5) {
            if (mTimerKind == 0) {
                mTimer = 0x58;
                mTimerKind = 2;
                mStep = 1;
                mContactPlayer = contactSlotPlayer;
                contactSlotPlayer->StartBlockedWithAnimation(1);
                mGroupMask = mGroupMask & ~4;
                gCourseSceneFlags = gCourseSceneFlags | 1;
            }
        } else {
            if (mTimerKind == 0) {
                mTimer = 10;
                mTimerKind = 3;
                mStep = 1;
                mContactPlayer = contactSlotPlayer;
                contactSlotPlayer->StartBlockedWithAnimation(1);
                mGroupMask = mGroupMask & ~4;
                gCourseSceneFlags = gCourseSceneFlags | 1;
                Vector *contactPlayerPos = &contactSlotPlayer->mPos;
                Vector soundPos = *contactPlayerPos;
                StartSoundIdStacked(SE_PLY_CHANGE_SMALL, &soundPos);
            }
        }
        return TRUE;
    }
    return FALSE;
}

BOOL EntranceCollider::AdvanceContactThenStartEntrance() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep != -1) {
        u8 isConditionMet = 0;
        if (*(u16 *) &mFirstFlagHandle != 0) {
            if ((gFlags & mFlagMask) != 0) {
                isConditionMet++;
            }
        } else {
            isConditionMet++;
        }
        if (isConditionMet != 0) {
            if (mStep == 0) {
                TryStartOnPlayerContact();
            } else if (mStep == 1) {
                if (mTimer != 0) {
                    mTimer = mTimer - 1;
                }
                if (mTimerKind == 2 && mTimer == 10) {
                    Vector soundPos = mContactPlayer->mPos;
                    if (mIsImmediateStart == 0) {
                        StartSoundIdStacked(SE_PLY_CHANGE_SMALL, &soundPos);
                    }
                }
                if (mTimer == 1) {
                    StartEntrance(mContactPlayer);
                }
            }
        }
    }
    return TRUE;
}

s32 EntranceCollider::TryInitOnCreate() {
    mEntryId = mCreationParam & 0xf;
    mItemHandle = (mCreationParam >> 20) & 0xf;
    mHeightTiles = (mCreationParam >> 4) & 0xf;
    mWidthTiles = (mCreationParam >> 8) & 0xf;
    mConditionKind = (mCreationParam >> 16) & 3;
    mOverridesTransitionShape = (mCreationParam >> 19) & 1;
    mAllowsGiant = (mCreationParam >> 28) & 0xf;
    mIsImmediateStart = (mCreationParam >> 24) & 0xf;
    mTimer = 0;
    mTimerKind = 0;
    mStep = 0;
    mWidthTiles = mWidthTiles + 1;
    mHeightTiles = mHeightTiles + 1;
    s32 halfWidth = (mWidthTiles << 16) >> 1;
    s32 halfHeight = (mHeightTiles << 16) >> 1;
    mColliderRect[0] = halfWidth;
    mColliderRect[1] = -halfHeight;
    mColliderRect[2] = halfWidth;
    mColliderRect[3] = halfHeight;
    mCollider.SetupCollider(this, &gEntranceColliderParams, 0);
    mCollider.mParams.mOffsetX = mColliderRect[0];
    mCollider.mParams.mOffsetY = mColliderRect[1];
    mCollider.mParams.mHalfWidth = mColliderRect[2];
    mCollider.mParams.mHalfHeight = mColliderRect[3];
    mCollider.AddToColliderList();
    SetCurrentFunc(&gEntranceColliderFuncEntry);
    return 1;
}

BOOL EntranceCollider::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 EntranceCollider::DrawObject() {
    return 1;
}

#include "ov054/code_02155f04_ov054_pch.h"
#include "ov000/code_020a12dc.h"

ProcessKindRecord gEntranceColliderRecord = {{CreateEntranceCollider, 0x57, 0x6e}, 0};

extern "C" const ColliderParams gEntranceColliderParams = {0, 0, 0x10000, 0x10000, 4, 0, 3, 0xfffe, 0, NULL};

inline Vector::Vector() {}

EntranceColliderFn gEntranceColliderFuncEntry = &EntranceCollider::AdvanceContactThenStartEntrance;

inline EntranceCollider::~EntranceCollider() {}

Process *CreateEntranceCollider(void) {
    return new EntranceCollider;
}

BOOL EntranceCollider::SetCurrentFunc(EntranceColliderFn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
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
        func_0201e744();
        return;
    }
    SetSlotEntryById(gEntryId, slotPlayer->mOwnerSlot);
    slotPlayer->StartStopInPlaceAction();
}

BOOL EntranceCollider::TryStartOnPlayerContact() {
    if ((u16) (mCollider.mContactCategoryBits & 1) != 0) {
        SlotPlayer *v1 = GetContactSlotPlayer(&mCollider);
        if (mAllowsGiant == 0) {
            if (v1->mPower == SLOT_PLAYER_STATE_POWER_GIANT) {
                return 0;
            }
        }
        if (mConditionKind == 1) {
            if ((v1->mUnk_778 & PLAYER_FLAG_ON_NET_OR_PEA_PLANT) == 0) {
                return 0;
            }
        }
        if (v1->mActionsBlocked != 0) {
            return 0;
        }
        if (mConditionKind != 3 && mIsImmediateStart != 0) {
            mStep = 2;
            v1->StartBlockedWithAnimation(1);
            mGroupMask = mGroupMask & ~4;
            data_ov000_020ca8d0 = data_ov000_020ca8d0 | 1;
            StartEntrance(mContactPlayer);
            return 1;
        }
        BOOL v5 = func_ov054_02156274_inline2(v1);
        if (v5) {
            if (mTimerKind == 0) {
                mTimer = 0x58;
                mTimerKind = 2;
                mStep = 1;
                mContactPlayer = v1;
                v1->StartBlockedWithAnimation(1);
                mGroupMask = mGroupMask & ~4;
                data_ov000_020ca8d0 = data_ov000_020ca8d0 | 1;
            }
        } else {
            if (mTimerKind == 0) {
                mTimer = 10;
                mTimerKind = 3;
                mStep = 1;
                mContactPlayer = v1;
                v1->StartBlockedWithAnimation(1);
                mGroupMask = mGroupMask & ~4;
                data_ov000_020ca8d0 = data_ov000_020ca8d0 | 1;
                Vector *v6 = &v1->mPos;
                Vector v3 = *v6;
                StartSoundIdStacked(SE_PLY_CHANGE_SMALL, &v3);
            }
        }
        return 1;
    }
    return 0;
}

BOOL EntranceCollider::AdvanceContactThenStartEntrance() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        u8 v2 = 0;
        if (*(u16 *) &mFirstFlagHandle != 0) {
            if ((gFlags & mFlagMask) != 0) {
                v2++;
            }
        } else {
            v2++;
        }
        if (v2 != 0) {
            if (mStep == 0) {
                TryStartOnPlayerContact();
            } else if (mStep == 1) {
                if (mTimer != 0) {
                    mTimer = mTimer - 1;
                }
                if (mTimerKind == 2 && mTimer == 10) {
                    Vector v3 = mContactPlayer->mPos;
                    if (mIsImmediateStart == 0) {
                        StartSoundIdStacked(SE_PLY_CHANGE_SMALL, &v3);
                    }
                }
                if (mTimer == 1) {
                    StartEntrance(mContactPlayer);
                }
            }
        }
    }
    return 1;
}

s32 EntranceCollider::TryInitOnCreate() {
    mEntryId = mUnk_08 & 0xf;
    mItemHandle = (mUnk_08 >> 20) & 0xf;
    mHeightTiles = (mUnk_08 >> 4) & 0xf;
    mWidthTiles = (mUnk_08 >> 8) & 0xf;
    mConditionKind = (mUnk_08 >> 16) & 3;
    mOverridesTransitionShape = (mUnk_08 >> 19) & 1;
    mAllowsGiant = (mUnk_08 >> 28) & 0xf;
    mIsImmediateStart = (mUnk_08 >> 24) & 0xf;
    mTimer = 0;
    mTimerKind = 0;
    mStep = 0;
    mWidthTiles = mWidthTiles + 1;
    mHeightTiles = mHeightTiles + 1;
    s32 v1 = (mWidthTiles << 16) >> 1;
    s32 v2 = (mHeightTiles << 16) >> 1;
    mColliderRect[0] = v1;
    mColliderRect[1] = -v2;
    mColliderRect[2] = v1;
    mColliderRect[3] = v2;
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

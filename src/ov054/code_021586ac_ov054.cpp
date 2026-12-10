#include "ov054/code_021586ac_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_02158e8c_ov054.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200ce10.h"
#include "main/code_020204d0.h"
#include "ov000/code_020b2408.h"
#include "ov010/code_020ced44.h"
#include "ov054/code_02157a40_ov054.h"

extern "C" const u32 gRotatingBlockAngleLimits[2] = {0x8000, 0x10000};

BoundsRecord gRotatingBlockBoundsRecord = {-0x8000,
                                           0x8000,
                                           0x8000,
                                           -0x8000,
                                           RecordContactSlotAndStrikeObject,
                                           (BoundsContactFn) RecordStrikerSlotAndStartBump,
                                           (BoundsContactFn) RecordSideContact};

extern "C" const u16 data_ov054_0216c108[2] = {5, 6};
extern "C" const s32 gRotatingBlockContentKinds[4] = {0, 1, 3, 3};
extern "C" const s32 gRotatingBlockImageIndices[3] = {9, 9, 4};

ProcessKindRecord gRotatingBlockRecord = {{CreateRotatingBlock, 0xfb, 0x69}, 0};
ProcessKindRecord data_ov054_0216d9b8 = {{func_ov054_02159338, 0xfc, 0x6b}, 0};
ProcessKindRecord data_ov054_0216d9c4 = {{func_ov054_021592cc, 0xfd, 0x6c}, 0};

inline Vector::Vector() {}

RotatingBlockFn gRotatingBlockRotateFuncEntry = &RotatingBlock::AdvanceRotating;
RotatingBlockFn gRotatingBlockBumpUpFuncEntry = &RotatingBlock::AdvanceBumpUp;
RotatingBlockFn gRotatingBlockBumpDownFuncEntry = &RotatingBlock::AdvanceBumpDown;

Process *CreateRotatingBlock(void) {
    return new RotatingBlock;
}

Process *func_ov054_02159338(void) {
    return new UnkStruct_0216dc1c;
}

Process *func_ov054_021592cc(void) {
    return new UnkStruct_0216db08;
}

BOOL RotatingBlock::SetCurrentFunc(RotatingBlockFn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void RotatingBlock::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gRotatingBlockRotateFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void RotatingBlock::CreateContent() {
    Vector v1(mPos.x, mPos.y - 0x8000, 0);
    CreateContentObjectBySlotSide(&v1, gRotatingBlockContentKinds[mContentIndex], mStrikerSlot, mStrikeKind << 18, 0,
                                  0);
    if (mContentIndex == 3) {
        gTileMapView->MarkTileChanged(mTilePos.mX, mTilePos.mY);
    }
}

void RotatingBlock::DamageSlotPlayer(SlotPlayer *slotPlayer) {
    slotPlayer->TryTakeDamage(this, 0, 0x4000, 0);
}

BOOL RotatingBlock::ResolveContacts() {
    if (mHasGiantContact != 0) {
        s8 v2;
        s8 v1 = mGiantSlots[0];
        if (v1 != -1) {
            mStrikerSlot = v1;
            v2 = mGiantVariants[0];
        }
        v1 = mGiantSlots[1];
        if (v1 != -1) {
            mStrikerSlot = v1;
            v2 = mGiantVariants[1];
        }
        CreateTimedBumpAndAddScore(mPos.x, mPos.y, v2, 0, 1, mStrikerSlot, data_ov054_0216c108[mIsStopped]);
        AddGaugeValueClamped(mStrikerSlot, 10);
        this->RequestEnd();
        return FALSE;
    }
    if (mIsStopped != 0) {
        return FALSE;
    }
    if (mBumpActive != 0) {
        s8 v1 = mStrikerSlots[0];
        if (v1 != -1) {
            mStrikerSlot = v1;
        }
        v1 = mStrikerSlots[1];
        if (v1 != -1) {
            mStrikerSlot = v1;
        }
        s16 v3 = mRotation.mAngleZ;
        if (v3 <= 0x4000 && v3 >= -0x4000) {
            SetCurrentFunc(&gRotatingBlockBumpUpFuncEntry);
            mStrikeKind = 2;
            if (mContentIndex == 0) {
                CreateContent();
            }
        } else {
            if (mStrikerSlots[0] != -1) {
                DamageSlotPlayer(GetObjectBySlot(mStrikerSlots[0]));
            }
            if (mStrikerSlots[1] != -1) {
                DamageSlotPlayer(GetObjectBySlot(mStrikerSlots[1]));
            }
        }
    }
    if (mContactKind == 2) {
        u32 v4 = mRotationAngle;
        if (v4 >= 0x6000 && v4 < 0xa000) {
            mStrikeKind = 3;
            SetCurrentFunc(&gRotatingBlockBumpDownFuncEntry);
            if (mContentIndex == 0) {
                CreateContent();
            }
        }
        if (mStrikerSlots[0] != -1) {
            DamageSlotPlayer(GetObjectBySlot(mStrikerSlots[0]));
        }
        if (mStrikerSlots[1] != -1) {
            DamageSlotPlayer(GetObjectBySlot(mStrikerSlots[1]));
        }
    }
    u32 v5 = mRotationAngle;
    if (v5 <= 0x2000 || v5 >= 0xe000) {
        if (mContactSlots[0] != -1) {
            DamageSlotPlayer(GetObjectBySlot(mContactSlots[0]));
        }
        if (mContactSlots[1] != -1) {
            DamageSlotPlayer(GetObjectBySlot(mContactSlots[1]));
        }
    }
    return FALSE;
}

BOOL RotatingBlock::AdvanceRotating() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        ResolveContacts();
        if (mIsStopped != 0) {
            return TRUE;
        }
        if (mHoldTimer != 0) {
            mHoldTimer = mHoldTimer - 1;
        } else {
            mRotationAngle = mRotationAngle + 0x800;
            u16 v2 = mLimitIndex;
            u32 v3 = gRotatingBlockAngleLimits[v2];
            if (mRotationAngle >= v3) {
                if (v2 == 1) {
                    mRotationAngle = 0;
                } else {
                    mRotationAngle = v3;
                }
                mLimitIndex = (mLimitIndex + 1) & 1;
                mHoldTimer = 0x50;
            }
        }
        if (mIsReversed == 0) {
            mRotation.mAngleZ = mRotationAngle;
        } else {
            mRotation.mAngleZ = -mRotationAngle;
        }
        if (mHoldTimer == 0) {
            s32 v4 = -1;
            if (mContactSlots[0] != -1) {
                v4 = mContactSlots[0];
            }
            if (mContactSlots[1] != -1) {
                v4 = mContactSlots[1];
            }
            if (v4 >= 0) {
                SlotPlayer *pushedPlayer = GetObjectBySlot(v4);
                Vector *v6 = &pushedPlayer->mVelocity;
                s32 v7;
                if (mIsReversed != 0) {
                    v7 = -0x3000;
                } else {
                    v7 = 0x3000;
                }
                v6->x = v7;
                pushedPlayer->mMoveSpeed = v7;
                s32 v8 = v6->z;
                s32 v9 = v6->y;
                s32 v10 = v6->x;
                pushedPlayer->mVelocity.x = v10;
                pushedPlayer->mVelocity.y = v9;
                pushedPlayer->mVelocity.z = v8;
            }
        }
    }
    return TRUE;
}

BOOL RotatingBlock::AdvanceBumpUp() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mVelocity.y = 0x2800;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mVelocity.y = mVelocity.y - 0x400;
        if (mVelocity.y <= -0x2000) {
            mVelocity.y = -0x2000;
        }
        if (mVelocity.y > 0) {
            mBumpScale.mX = mBumpScale.mX + 0x80;
            if (mBumpScale.mX >= 0x1480) {
                mBumpScale.mX = 0x1480;
            }
        } else {
            mBumpScale.mX = mBumpScale.mX - 0x80;
            if (mBumpScale.mX <= 0x1000) {
                mBumpScale.mX = 0x1000;
            }
        }
        mBumpScale.mY = mBumpScale.mX;
        AdvancePosByVelocity();
        if (mHomeY >= mPos.y) {
            if (mContentIndex != 0) {
                CreateContent();
            }
            mBumpScale.mX = 0x1000;
            mBumpScale.mY = 0x1000;
            mPos.y = mHomeY;
            mIsStopped = 1;
            mRotation.mAngleZ = 0;
            mBumpDisabled = 1;
            mEndBoundsSize.mX = 0x1a0;
            mEndBoundsSize.mY = 0x10;
            mBoundsOffset.mX = 0;
            mBoundsOffset.mY = 0x20;
            mViewBoundsSize.mX = 0x40;
            mViewBoundsSize.mY = 0x40;
            *mEntryFlagsPointer |= 2;
            SetCurrentFunc(&gRotatingBlockRotateFuncEntry);
        }
    }
    return TRUE;
}

BOOL RotatingBlock::AdvanceBumpDown() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mVelocity.y = -0x2800;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mVelocity.y = mVelocity.y + 0x400;
        if (mVelocity.y >= 0x2000) {
            mVelocity.y = 0x2000;
        }
        if (mVelocity.y > 0) {
            mBumpScale.mX = mBumpScale.mX + 0x80;
            if (mBumpScale.mX >= 0x1480) {
                mBumpScale.mX = 0x1480;
            }
        } else {
            mBumpScale.mX = mBumpScale.mX - 0x80;
            if (mBumpScale.mX <= 0x1000) {
                mBumpScale.mX = 0x1000;
            }
        }
        mBumpScale.mY = mBumpScale.mX;
        AdvancePosByVelocity();
        if (mHomeY <= mPos.y) {
            if (mContentIndex != 0) {
                CreateContent();
            }
            mBumpScale.mX = 0x1000;
            mBumpScale.mY = 0x1000;
            mPos.y = mHomeY;
            mIsStopped = 1;
            mBumpDisabled = 1;
            mRotation.mAngleZ = 0;
            mEndBoundsSize.mX = 0x1a0;
            mEndBoundsSize.mY = 0x10;
            mBoundsOffset.mX = 0;
            mBoundsOffset.mY = 0x20;
            mViewBoundsSize.mX = 0x40;
            mViewBoundsSize.mY = 0x40;
            *mEntryFlagsPointer |= 2;
            SetCurrentFunc(&gRotatingBlockRotateFuncEntry);
        }
    }
    return TRUE;
}

s32 RotatingBlock::TryInitOnCreate() {
    if (mKindNumber == 0xfc) {
        mSequenceIndex = 0;
    } else {
        mSequenceIndex = 1;
    }
    if ((*gLastEntryFlagsPointer & 2) == 0) {
        mIsStopped = 0;
    } else {
        mIsStopped = 1;
        mBumpDisabled = 1;
        mEndBoundsSize.mX = 0x1a0;
        mEndBoundsSize.mY = 0x10;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0x20;
        mViewBoundsSize.mX = 0x40;
        mViewBoundsSize.mY = 0x40;
    }
    mTilePos.mX = mPos.x >> 12;
    mTilePos.mY = -(mPos.y >> 12);
    if (gTileMapView->IsTileChanged(mTilePos.mX, mTilePos.mY) != 0) {
        mIsStopped = 1;
        mBumpDisabled = 1;
        mEndBoundsSize.mX = 0x1a0;
        mEndBoundsSize.mY = 0x10;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0x20;
        mViewBoundsSize.mX = 0x40;
        mViewBoundsSize.mY = 0x40;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    u32 v1 = mUnk_08;
    mContentIndex = v1 & 0xf;
    mIsReversed = (v1 >> 4) & 0xf;
    mBoundsScale.x = mScale.x;
    mBoundsScale.y = mScale.y;
    mBoundsScale.z = mScale.z;
    mBounds.InitFromRecord(this, &gRotatingBlockBoundsRecord, 0, 0, &mBoundsScale);
    mBounds.mUnk_60 = 0x80000;
    mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_NO_BUMP;
    mBounds.AddToList();
    mHomeY = mPos.y;
    mLimitIndex = 0;
    mRotationAngle = 0;
    mHoldTimer = 0;
    ((BumpingBlock *) this)->ResetBumpState();
    mChainCount = 1;
    SetCurrentFunc(&gRotatingBlockRotateFuncEntry);
    return 1;
}

BOOL RotatingBlock::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    mBounds.RefreshBounds();
    mBumpActive = 0;
    mStrikerSlots[0] = -1;
    mStrikerSlots[1] = -1;
    mUnk_409[0] = -1;
    mUnk_409[1] = -1;
    mContactSlots[0] = -1;
    mContactSlots[1] = -1;
    mGiantSlots[0] = -1;
    mGiantSlots[1] = -1;
    mContactKind = 0;
    mHasGiantContact = 0;
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 RotatingBlock::DrawObject() {
    u16 v1 = mSequenceIndex;
    if (mIsStopped != 0) {
        v1 = 2;
    }
    AddMainOamEntriesScrolled(data_ov011_0212f180[gRotatingBlockImageIndices[v1]], mPos.x, mPos.y, 0x20, 0, 0,
                              &mBumpScale, mRotation.mAngleZ, 0, 0);
    return 1;
}

s32 RotatingBlock::Release() {
    mBounds.RemoveFromList();
    return 1;
}

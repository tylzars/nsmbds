#include "ov100/code_02185600_ov100.h"
#include "autoload_2/code_0204c568.h"
#include "ov000/code_020986e0.h"
#include "main/code_02003bf8.h"
#include "main/code_0201cd7c.h"
#include "ov100/unk_types.h"

LiftLineSet::~LiftLineSet() {}

void LiftLineSet::func_ov100_02185828(const StopTable *table, AngleLine *line) {
    mUnk_468 = table;
    mLines = line;
    const StopRecord *row = table->mRecords;
    AngleLine *linesEnd = line + table->mCount;
    for (; line < linesEnd; line++) {
        line->SetupFromArgs(this, 0, 0, row->mSideOffset, row->mEndDistance, row->mStartDistance, row->mAngle, 0, 0);
        line->mTileType = 11;
        line->mLineFlags |= 0xc00;
        row++;
    }
}

void LiftLineSet::ClearLinesPointer() {
    mLines = NULL;
}

s32 LiftLineSet::TryInitOnCreate() {
    mPendingReactions = 1;
    mRemoveFromListPending = 1;
    mUnk_468 = &gLiftLineSetEmptyStopTable;
    mLines = NULL;
    mIsActive = 0;
    UnkStruct_020030d8 followerPos(mPos.x, mPos.y);
    mTileFollower.InitAtPosWithSpeed(&followerPos, 0, 0);
    return TRUE;
}

ReactiveObject **LiftLineSet::UpdateRiders() {
    ReactiveObject **rider = mRiders;
    ReactiveObject **ridersEnd = rider + 2;
    do {
        *rider = NULL;
        rider++;
    } while (rider < ridersEnd);
    AngleLine *line = mLines;
    AngleLine *linesEnd = line + mUnk_468->mCount;
    for (; line < linesEnd; line++) {
        for (LineAttachment *attachment = line->mFirstRider; attachment != NULL; attachment = attachment->mNextObject) {
            ReactiveObject *owner = attachment->mOwner;
            if (owner->mGroup == 1) {
                u32 ownerSlot = owner->mOwnerSlot;
                if (ownerSlot < 2) {
                    mRiders[ownerSlot] = owner;
                }
            }
        }
    }
    return mRiders;
}

BOOL LiftLineSet::AdvanceNormalState() {
    const StopRecord *row = mUnk_468->mRecords;
    AngleLine *line = mLines;
    AngleLine *linesEnd = line + mUnk_468->mCount;
    for (; line < linesEnd; line++) {
        if (mIsActive != 0) {
            s16 angle = row->mAngle + mRotation.mAngleZ;
            if (angle >= -0x3f00 && angle <= 0x3f00) {
                line->AddToList();
                line->mAngle = angle;
                line->RefreshPointsFromOwner();
            } else {
                line->RemoveFromList();
            }
        } else {
            line->RemoveFromList();
        }
        row++;
    }
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 LiftLineSet::Release() {
    if (mRemoveFromListPending != 0) {
        AngleLine *line = mLines;
        if (line != NULL) {
            AngleLine *linesEnd = line + mUnk_468->mCount;
            for (; line < linesEnd; line++) {
                line->RemoveFromList();
            }
        }
        mRemoveFromListPending = 0;
        return FALSE;
    }
    return TRUE;
}

const StopTable gLiftLineSetEmptyStopTable = {NULL, 0};

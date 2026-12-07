#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "main/code_0200aed8.h"
#include "main/code_0201e64c.h"
#include "ov000/code_020bd6b4.h"
#include "ov010/code_020f9900.h"
#include "ov010/unk_types.h"
#include "code_01ffc968.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void ResetPathProgress(void) {
    s32 i;
    gPathTotalLength = 0;
    gSlotProgress[0] = -1;
    gSlotProgress[1] = -1;
    for (i = 0; i < 16; i++) {
        gPathEntries[i].mLength = 0;
        gPathEntries[i].mStartOffset = 0;
    }
    for (i = 0; i < 19; i++) {
        gProgressMarkerValues[i] = 0;
    }
    gProgressMarkerCount = 0;
    gProgressMarkerValue = 0;
    gProgressMarkerPresent = 0;
}

void RefreshPathLengths(void) {
    u8 pathId;
    Path *path = (Path *) data_0208b168[9];
    u32 i;
    for (i = 0; i < gTableRecordCounts[9]; i++, path++) {
        pathId = path->mId;
        if (pathId != 0 && pathId <= 16) {
            gPathEntries[(u8) (pathId - 1)].mLength = path->ComputeLength();
        }
    }
}

void RefreshPathOffsetsAndTotal(void) {
    s32 runningOffset = 0;
    s32 i;
    for (i = 0; i < 16; i++) {
        gPathEntries[i].mStartOffset = runningOffset;
        runningOffset += gPathEntries[i].mLength;
    }
    gPathTotalLength = runningOffset;
}

void PathProgressTracker::InitForOwner(ReactiveObject *owner) {
    mOwner = owner;
    mRectId = 0xff;
    mProgress = 0;
    if (mOwner->mOwnerSlot < 0) {
        return;
    }
    RefreshSlotProgress();
}

void PathProgressTracker::RefreshSlotProgress() {
    mProgress = ComputeProgress(mOwner->mContainingRectId);
    gSlotProgress[mOwner->mOwnerSlot] = mProgress;
}

void PathProgressTracker::AddProgressMarker(s32 recompute) {
    if (recompute != 0) {
        mProgress = ComputeProgress(GetContainingRectId(&mOwner->mPos));
    }
    s32 count = gProgressMarkerCount;
    if (count < 19) {
        gProgressMarkerValues[count] = mProgress;
        gProgressMarkerCount = count + 1;
    }
}

void PathProgressTracker::RefreshProgressMarker(s32 recompute) {
    if (recompute != 0) {
        mProgress = ComputeProgress(GetContainingRectId(&mOwner->mPos));
    }
    gProgressMarkerValue = mProgress;
    gProgressMarkerPresent = 1;
}

void PathProgressTracker::ClearProgressMarker() {
    gProgressMarkerValue = 0;
    gProgressMarkerPresent = 0;
}

void PathProgressTracker::RefreshProgressFromPosition() {
    mProgress = ComputeProgress(GetContainingRectId(&mOwner->mPos));
    data_02085ab8 = mProgress;
}

static inline s16 ReadPointY(PathPoint *v7) {
    return *((volatile s16 *) (&v7->mY));
}

s32 PathProgressTracker::ComputeProgress(u8 rectId) {
    s32 maskedX;
    s16 pointX;
    if (gPathTotalLength == 0) {
        return 0;
    }
    UnkStruct_020391e8 localOffset;
    s32 progress = -1;
    PathPoint *points;
    PathPoint *point;
    if (mRectId != rectId && rectId != 255) {
        mRectId = rectId;
        u32 pathId = GetRectPathId(rectId);
        if (pathId == 0) {
            mPath = 0;
        } else {
            mPath = FindProgressPathById(pathId);
        }
        if (mPath != 0) {
            mPathStartOffset = gPathEntries[pathId - 1].mStartOffset;
            mSegmentIndex = mPath->GetNearestPointIndex(&mOwner->mPos);
            mPointCount = mPath->mPointCount;
            if (mPointCount != 0) {
                progress = FX_Div(mPathStartOffset + mPath->ComputeLengthToPoint(mSegmentIndex), gPathTotalLength);
            }
            if (mPointCount < 2) {
                mPath = 0;
            } else {
                if (mSegmentIndex >= mPointCount - 1) {
                    mSegmentIndex--;
                }
                RefreshSegment();
            }
        }
    }
    if (mPath != 0) {
        s32 stepAllowed = 1;
        while (1) {
            points = (PathPoint *) data_0208b168[11] + mPath->mFirstPointIndex;
            point = points + mSegmentIndex;
            maskedX = mOwner->mPos.x & data_02085aa4;
            maskedX = (u32) maskedX;
            pointX = *((volatile s16 *) (&points[mSegmentIndex].mX));
            localOffset.mUnk_04 = maskedX - (pointX << 12);
            localOffset.mUnk_08 = mOwner->mPos.y + (ReadPointY(point) << 12);
            localOffset = func_0200b2ac(localOffset.mUnk_04, localOffset.mUnk_08, mSegmentAngle);
            if (localOffset.mUnk_04 < 0) {
                localOffset.mUnk_04 = 0;
                if (mSegmentIndex != 0 && stepAllowed != 0) {
                    mSegmentIndex--;
                    RefreshSegment();
                    stepAllowed = 0;
                    continue;
                }
            } else if (localOffset.mUnk_04 > mSegmentLength) {
                localOffset.mUnk_04 = mSegmentLength;
                if (mSegmentIndex < mPointCount - 2 && stepAllowed != 0) {
                    mSegmentIndex++;
                    RefreshSegment();
                    stepAllowed = 0;
                    continue;
                }
            }
            break;
        }

        progress = FX_Div(mSegmentStartOffset + localOffset.mUnk_04, gPathTotalLength);
    }
    return progress;
}

void PathProgressTracker::RefreshSegment() {
    mSegmentStartOffset = mPathStartOffset + mPath->ComputeLengthToPoint(mSegmentIndex);
    mSegmentLength = mPath->ComputeSegmentLength(mSegmentIndex);
    PathPoint *points = (PathPoint *) data_0208b168[11] + mPath->mFirstPointIndex;
    PathPoint *point = points + mSegmentIndex;
    mSegmentAngle = -func_02043b6c((-(point[1].mY - point->mY)) << 12, (point[1].mX - points[mSegmentIndex].mX) << 12);
}

u8 gProgressMarkerPresent;
s32 gPathTotalLength;
s32 gProgressMarkerCount;
s32 gProgressMarkerValue;
s32 gSlotProgress[2];
s32 gProgressMarkerValues[19];
PathEntry gPathEntries[16];

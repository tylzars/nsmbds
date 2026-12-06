#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_0200c7d4.h"
#include "main/code_0201e64c.h"
#include "ov010/code_020f9900.h"
#include "ov010/unk_types.h"

PathFollower::PathFollower() {}

PathFollower::~PathFollower() {}

Path *FindPathById(u8 pathId) {
    Path *path = (Path *) data_0208b168[10];
    u32 count = data_0208b130[10];
    u32 i;
    for (i = 0; i < count; i++, path++) {
        if (path->mId == pathId) {
            return path;
        }
    }
    return 0;
}

Path *FindProgressPathById(u32 pathId) {
    Path *path = (Path *) data_0208b168[9];
    u32 count = data_0208b130[9];
    u32 i;
    for (i = 0; i < count; i++, path++) {
        if (path->mId == pathId) {
            return path;
        }
    }
    return 0;
}

s32 Path::ComputeLength() {
    UnkStruct_020391e8 segmentVector;
    UnkStruct_020391e8 startPoint;
    s32 totalLength = 0;
    if (this != 0 && mPointCount > 1) {
        s32 i;
        s32 pointCount = mPointCount;
        PathPoint *point = (PathPoint *) data_0208b168[11] + mFirstPointIndex;
        for (i = 1; i < pointCount; i++) {
            startPoint.mUnk_04 = point->mX;
            startPoint.mUnk_08 = point->mY;
            point++;
            segmentVector.mUnk_04 = (point->mX - startPoint.mUnk_04) << 12;
            segmentVector.mUnk_08 = (point->mY - startPoint.mUnk_08) << 12;
            totalLength += ((UnkStruct_020391e8 *) &segmentVector)->ComputeLength();
        }
    }
    return totalLength;
}

s32 Path::ComputeLengthToPoint(s32 pointIndex) {
    UnkStruct_020391e8 segmentVector;
    UnkStruct_020391e8 startPoint;
    s32 totalLength = 0;
    if (this != 0 && mPointCount > 1) {
        s32 i;
        PathPoint *point = (PathPoint *) data_0208b168[11] + mFirstPointIndex;
        for (i = 1; i <= pointIndex; i++) {
            startPoint.mUnk_04 = point->mX;
            startPoint.mUnk_08 = point->mY;
            point++;
            segmentVector.mUnk_04 = (point->mX - startPoint.mUnk_04) << 12;
            segmentVector.mUnk_08 = (point->mY - startPoint.mUnk_08) << 12;
            totalLength += ((UnkStruct_020391e8 *) &segmentVector)->ComputeLength();
        }
    }
    return totalLength;
}

s32 Path::ComputeSegmentLength(s32 pointIndex) {
    UnkStruct_020391e8 segmentVector;
    UnkStruct_020391e8 startPoint;
    s32 length = 0;
    if (this != 0 && mPointCount > 1) {
        PathPoint *points = (PathPoint *) data_0208b168[11] + mFirstPointIndex;
        PathPoint *point = points + pointIndex;
        startPoint.mUnk_04 = points[pointIndex].mX;
        startPoint.mUnk_08 = point->mY;
        segmentVector.mUnk_04 = (point[1].mX - startPoint.mUnk_04) << 12;
        segmentVector.mUnk_08 = (point[1].mY - startPoint.mUnk_08) << 12;
        length += segmentVector.ComputeLength();
    }
    return length;
}

s32 Path::GetNearestPointIndex(UnkStruct_02039208 *position) {
    UnkStruct_020391e8 offset;
    UnkStruct_020391e8 localPosition;
    s32 nearestLength = 0x7fffffff;
    s32 i;
    s32 nearestIndex = -1;
    s32 pointCount;
    u16 firstIndex;
    PathPoint *point;
    if (this != 0) {
        pointCount = mPointCount;
        if (pointCount != 0) {
            firstIndex = mFirstPointIndex;
            point = (PathPoint *) data_0208b168[11] + firstIndex;
            localPosition.mUnk_04 = position->x & data_02085aa4;
            localPosition.mUnk_08 = -position->y;
            for (i = 0; i < pointCount; i++, point++) {
                offset.mUnk_04 = (point->mX << 12) - localPosition.mUnk_04;
                offset.mUnk_08 = (point->mY << 12) - localPosition.mUnk_08;
                s32 length = offset.ComputeLength();
                if (length < nearestLength) {
                    nearestIndex = i;
                    nearestLength = length;
                }
            }
        }
    }
    return nearestIndex;
}

BOOL PathFollower::TryStartOnPath(u8 pathId, UnkStruct_02039208 *position, UnkStruct_02039208 *velocity, s32 *speed,
                                  u32 startIndex, u8 reversed) {
    mPointCount = 0;
    mPoints = 0;
    Path *path = FindPathById(pathId);
    if (path == 0) {
        return 0;
    }
    u16 pointCount = path->mPointCount;
    PathPoint *points = (PathPoint *) data_0208b168[11] + path->mFirstPointIndex;
    mPointCount = pointCount;
    mPos = position;
    if (pointCount <= startIndex) {
        startIndex = 0;
    }
    mPos->x = points[startIndex].mX << 12;
    mPos->y = -(points[startIndex].mY << 12);
    mVelocity = velocity;
    mSpeed = speed;
    mPoints = points;
    mReachedIndex = (s16) startIndex;
    mTargetIndex = (s16) startIndex;
    mDelayTimer = points->mDelay;
    mReversed = reversed;
    mFlags = path->mBits;
    mPointBits = mPoints[startIndex].mBits;
    AdvanceTargetIndex();
    RefreshTarget();
    UpdateSpeedAndVelocity(NULL);
    return 1;
}

void PathFollower::AdvanceTargetIndex() {
    if (mReversed != 0) {
        mTargetIndex--;
        if (mTargetIndex >= 0) {
            return;
        }
        if (mFlags & 2) {
            mTargetIndex = mPointCount - 1;
        } else {
            mTargetIndex = 1;
        }
    } else {
        mTargetIndex++;
        if (mTargetIndex < mPointCount) {
            return;
        }
        if (mFlags & 2) {
            mTargetIndex = 0;
        } else {
            mTargetIndex = mPointCount - 2;
        }
    }
}

void PathFollower::RefreshTarget() {
    if (mPoints == 0) {
        return;
    }
    mTargetPos.mUnk_04 = mPoints[mTargetIndex].mX << 12;
    mTargetPos.mUnk_08 = -(mPoints[mTargetIndex].mY << 12);
    mTargetAngle = func_02043b6c(mTargetPos.mUnk_08 - mPos->y, mTargetPos.mUnk_04 - mPos->x);
    mAngleTimer = 8;
}

void PathFollower::UpdateSpeedAndVelocity(s32 *argument) {
    if (mPoints == 0) {
        return;
    }
    PathPoint *point = &mPoints[mReachedIndex];
    s32 speedPerCall = point->mSpeedPerCall;
    s32 newSpeed = point->mTargetSpeed;
    if (speedPerCall == 0) {
        *mSpeed = newSpeed;
    } else if (*mSpeed < newSpeed) {
        s32 candidate = *mSpeed + speedPerCall;
        if (candidate <= newSpeed) {
            newSpeed = candidate;
        }
        *mSpeed = newSpeed;
    } else {
        s32 candidate = *mSpeed - speedPerCall;
        if (candidate >= newSpeed) {
            newSpeed = candidate;
        }
        *mSpeed = newSpeed;
    }
    if (mAngleTimer != 0) {
        mAngleTimer--;
    } else {
        mAngleTimer = 8;
        mTargetAngle = func_02043b6c(mTargetPos.mUnk_08 - mPos->y, mTargetPos.mUnk_04 - mPos->x);
    }
    mVelocity->x = (s32) (((s64) *mSpeed * data_02080304[(mTargetAngle >> 4) * 2 + 1] + 0x800) >> 12);
    mVelocity->y = (s32) (((s64) *mSpeed * data_02080304[(mTargetAngle >> 4) * 2] + 0x800) >> 12);
    mVelocity->z = 0;
}

BOOL PathFollower::AdvanceAlongPath(s32 *argument) {
    BOOL reached = 0;
    mPointBits = 0;
    if (mPoints != 0) {
        if (!(mFlags & 8)) {
            mFlags &= ~4;
            if (mDelayTimer != 0) {
                mDelayTimer--;
                mFlags |= 4;
            } else {
                mPos->func_ov000_020a0aac_inline(*mVelocity);
                s32 horizontalDifference = mTargetPos.mUnk_04 - mPos->x;
                s32 differenceY = mTargetPos.mUnk_08 - mPos->y;
                s64 distanceSquared = (s64) horizontalDifference * horizontalDifference;
                distanceSquared += (s64) differenceY * differenceY;
                if (distanceSquared < (s64) *mSpeed * *mSpeed) {
                    mPointBits = mPoints[mTargetIndex].mBits;
                    if (mPointBits & 1) {
                        mFlags |= 0xc;
                    } else {
                        mDelayTimer = mPoints[mTargetIndex].mDelay;
                        mReachedIndex = mTargetIndex;
                        AdvanceTargetIndex();
                        RefreshTarget();
                    }
                    reached = 1;
                }
                UpdateSpeedAndVelocity(argument);
            }
        }
    }
    return reached;
}

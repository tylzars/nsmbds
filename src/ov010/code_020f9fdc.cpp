#include "autoload_3/course_tables_rect_entries.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_0200c7d4.h"
#include "main/code_0201e64c.h"
#include "ov010/code_020f9900.h"
#include "ov010/unk_types.h"
#include "main/code_02006b64.h"

PathFollower::PathFollower() {}

PathFollower::~PathFollower() {}

Path *FindPathById(u8 pathId) {
    Path *path = (Path *) gCourseTables[10];
    u32 count = gTableRecordCounts[10];
    u32 i;
    for (i = 0; i < count; i++, path++) {
        if (path->mId == pathId) {
            return path;
        }
    }
    return NULL;
}

Path *FindProgressPathById(u32 pathId) {
    Path *path = (Path *) gCourseTables[9];
    u32 count = gTableRecordCounts[9];
    u32 i;
    for (i = 0; i < count; i++, path++) {
        if (path->mId == pathId) {
            return path;
        }
    }
    return NULL;
}

s32 Path::ComputeLength() {
    PlaneVector segmentVector;
    PlaneVector startPoint;
    s32 totalLength = 0;
    if (this != NULL && mPointCount > 1) {
        s32 i;
        s32 pointCount = mPointCount;
        PathPoint *point = (PathPoint *) gCourseTables[11] + mFirstPointIndex;
        for (i = 1; i < pointCount; i++) {
            startPoint.mX = point->mX;
            startPoint.mY = point->mY;
            point++;
            segmentVector.mX = (point->mX - startPoint.mX) << 12;
            segmentVector.mY = (point->mY - startPoint.mY) << 12;
            totalLength += ::ComputeLength(segmentVector);
        }
    }
    return totalLength;
}

s32 Path::ComputeLengthToPoint(s32 pointIndex) {
    PlaneVector segmentVector;
    PlaneVector startPoint;
    s32 totalLength = 0;
    if (this != NULL && mPointCount > 1) {
        s32 i;
        PathPoint *point = (PathPoint *) gCourseTables[11] + mFirstPointIndex;
        for (i = 1; i <= pointIndex; i++) {
            startPoint.mX = point->mX;
            startPoint.mY = point->mY;
            point++;
            segmentVector.mX = (point->mX - startPoint.mX) << 12;
            segmentVector.mY = (point->mY - startPoint.mY) << 12;
            totalLength += ::ComputeLength(segmentVector);
        }
    }
    return totalLength;
}

s32 Path::ComputeSegmentLength(s32 pointIndex) {
    PlaneVector segmentVector;
    PlaneVector startPoint;
    s32 length = 0;
    if (this != NULL && mPointCount > 1) {
        PathPoint *points = (PathPoint *) gCourseTables[11] + mFirstPointIndex;
        PathPoint *point = points + pointIndex;
        startPoint.mX = points[pointIndex].mX;
        startPoint.mY = point->mY;
        segmentVector.mX = (point[1].mX - startPoint.mX) << 12;
        segmentVector.mY = (point[1].mY - startPoint.mY) << 12;
        length += ::ComputeLength(segmentVector);
    }
    return length;
}

s32 Path::GetNearestPointIndex(Vector *position) {
    PlaneVector offset;
    PlaneVector localPosition;
    s32 nearestLength = 0x7fffffff;
    s32 i;
    s32 nearestIndex = -1;
    s32 pointCount;
    u16 firstIndex;
    PathPoint *point;
    if (this != NULL) {
        pointCount = mPointCount;
        if (pointCount != 0) {
            firstIndex = mFirstPointIndex;
            point = (PathPoint *) gCourseTables[11] + firstIndex;
            localPosition.mX = position->x & gWrapMask;
            localPosition.mY = -position->y;
            for (i = 0; i < pointCount; i++, point++) {
                offset.mX = (point->mX << 12) - localPosition.mX;
                offset.mY = (point->mY << 12) - localPosition.mY;
                s32 length = ::ComputeLength(offset);
                if (length < nearestLength) {
                    nearestIndex = i;
                    nearestLength = length;
                }
            }
        }
    }
    return nearestIndex;
}

BOOL PathFollower::TryStartOnPath(u8 pathId, Vector *position, Vector *velocity, s32 *speed, u32 startIndex,
                                  u8 reversed) {
    mPointCount = 0;
    mPoints = NULL;
    Path *path = FindPathById(pathId);
    if (path == NULL) {
        return FALSE;
    }
    u16 pointCount = path->mPointCount;
    PathPoint *points = (PathPoint *) gCourseTables[11] + path->mFirstPointIndex;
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
    return TRUE;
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
    if (mPoints == NULL) {
        return;
    }
    mTargetPos.mX = mPoints[mTargetIndex].mX << 12;
    mTargetPos.mY = -(mPoints[mTargetIndex].mY << 12);
    mTargetAngle = ComputeAngleFromComponents(mTargetPos.mY - mPos->y, mTargetPos.mX - mPos->x);
    mAngleTimer = 8;
}

void PathFollower::UpdateSpeedAndVelocity(s32 *argument) {
    if (mPoints == NULL) {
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
        mTargetAngle = ComputeAngleFromComponents(mTargetPos.mY - mPos->y, mTargetPos.mX - mPos->x);
    }
    mVelocity->x = (s32) (((s64) *mSpeed * data_02080304[(mTargetAngle >> 4) * 2 + 1] + 0x800) >> 12);
    mVelocity->y = (s32) (((s64) *mSpeed * data_02080304[(mTargetAngle >> 4) * 2] + 0x800) >> 12);
    mVelocity->z = 0;
}

BOOL PathFollower::AdvanceAlongPath(s32 *argument) {
    BOOL reached = FALSE;
    mPointBits = 0;
    if (mPoints != NULL) {
        if (!(mFlags & PATH_FOLLOWER_FLAG_STOPPED)) {
            mFlags &= ~PATH_FOLLOWER_FLAG_DELAYING;
            if (mDelayTimer != 0) {
                mDelayTimer--;
                mFlags |= PATH_FOLLOWER_FLAG_DELAYING;
            } else {
                func_ov000_020a0aac_inline(*mPos, *mVelocity);
                s32 differenceX = mTargetPos.mX - mPos->x;
                s32 differenceY = mTargetPos.mY - mPos->y;
                s64 distanceSquared = (s64) differenceX * differenceX;
                distanceSquared += (s64) differenceY * differenceY;
                if (distanceSquared < (s64) *mSpeed * *mSpeed) {
                    mPointBits = mPoints[mTargetIndex].mBits;
                    if (mPointBits & 1) {
                        mFlags |= PATH_FOLLOWER_FLAG_DELAYING | PATH_FOLLOWER_FLAG_STOPPED;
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

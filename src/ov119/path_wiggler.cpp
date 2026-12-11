#include "ov119/path_wiggler.h"
#include "ov119/code_0218dafc_ov119.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02006b64.h"
#include "main/bounds_outside_view.h"
#include "ov000/code_020bbbdc.h"
#include "ov119/unk_types.h"
#include "code_0204430c.h"

inline Vector::Vector() {}

s32 PathWiggler::DrawObject() {
    Vector drawPos;
    Rotation drawRotation;
    Vector drawScale;
    s32 i;
    for (i = 0; i < 29; i++) {
        if (mSegmentHidden[i] != 0) {
            continue;
        }
        drawPos.x = mSegmentPos[i].x;
        drawPos.y = mSegmentPos[i].y;
        drawPos.z = mSegmentPos[i].z;
        drawPos.z -= i << 17;
        drawRotation.mAngleX = mRotation.mAngleX;
        drawRotation.mAngleY = mRotation.mAngleY;
        drawRotation.mAngleZ = mRotation.mAngleZ;
        CallWrapPositionFunc(&drawPos, &drawRotation, 1);
        WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationsYXZ(&gScratchMatrix, drawRotation.mAngleX, drawRotation.mAngleY, drawRotation.mAngleZ);
        drawScale.x = mScale.x;
        drawScale.y = mScale.y;
        drawScale.z = mScale.z;
        if (mSegmentKind[i] == 0) {
            s32 enlargedScaleZ = mScale.z + 0x400;
            s32 enlargedScaleY = mScale.y + 0x400;
            s32 enlargedScaleX = mScale.x + 0x400;
            drawScale.x = enlargedScaleX;
            drawScale.y = enlargedScaleY;
            drawScale.z = enlargedScaleZ;
        } else if (mSegmentKind[i] & 1) {
            s32 enlargedScaleZ = mScale.z + 0x300;
            s32 enlargedScaleY = mScale.y + 0x300;
            s32 enlargedScaleX = mScale.x + 0x300;
            drawScale.x = enlargedScaleX;
            drawScale.y = enlargedScaleY;
            drawScale.z = enlargedScaleZ;
        }
        if (mSegmentKind[i] == 0) {
            mTHeadNsbmdAndTHanachanHeadNsbca.mDrawMatrix = gScratchMatrix;
            mTHeadNsbmdAndTHanachanHeadNsbca.DrawWithScale(&drawScale);
        } else {
            mSegmentModels[mSegmentKind[i] - 1].mDrawMatrix = gScratchMatrix;
            mSegmentModels[mSegmentKind[i] - 1].DrawWithScale(&drawScale);
        }
    }
    return TRUE;
}

void PathWiggler::NotifyEndRequested() {}

s32 PathWiggler::Release() {
    s32 i;
    for (i = 0; i < 30; i++) {
        mRiderCarryLines[i].RemoveFromList();
    }
    gIsAutoScrollActive[0] = 1;
    return TRUE;
}

BOOL PathWiggler::IsSegmentOutOfBounds(s32 segmentIndex) {
    if (gCourseSetupFlags & 2) {
        return FALSE;
    }
    BoundsRect boundsRect;
    Vector segmentPosPlusOffset;
    if (segmentIndex != 0) {
        segmentPosPlusOffset = ComputeVectorSum(mSegmentPos[segmentIndex], mSegmentOffset[segmentIndex]);
        boundsRect.mHalfWidth = gSegmentExtent[mSegmentKind[segmentIndex]] + 0x6000;
        boundsRect.mHalfHeight = gSegmentExtent[mSegmentKind[segmentIndex]] + 0x6000;
        boundsRect.mOffsetX = mSegmentOffset[segmentIndex].x;
        boundsRect.mOffsetY = mSegmentOffset[segmentIndex].y;
        if (IsBoundsOutsideEverySlotView(&mPos, &boundsRect, mContainingRectId) != 0 ||
            IsBoundsOutsideRectById(&mPos, &boundsRect, mContainingRectId) != 0) {
            return TRUE;
        }
    } else {
        segmentPosPlusOffset = ComputeVectorSum(mSegmentPos[0], mSegmentOffset[0]);
        boundsRect.mHalfWidth = gSegmentExtent[0] + 0x10000;
        boundsRect.mHalfHeight = gSegmentExtent[0] + 0x18000;
        boundsRect.mOffsetX = mSegmentOffset[0].x + 0x10000;
        boundsRect.mOffsetY = mSegmentOffset[0].y + 0x18000;
        if (IsBoundsOutsideEverySlotView(&mPos, &boundsRect, mContainingRectId) != 0 ||
            IsBoundsOutsideRectById(&mPos, &boundsRect, mContainingRectId) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL PathWiggler::IsOutsideView() {
    BoundsRect boundsRect;
    Vector segmentPosPlusOffset;
    s32 i;
    mSegmentHidden[0] = 0;
    segmentPosPlusOffset = ComputeVectorSum(mSegmentPos[0], mSegmentOffset[0]);
    boundsRect.mHalfWidth = gSegmentExtent[0] + 0x10000;
    boundsRect.mHalfHeight = gSegmentExtent[0] + 0x18000;
    boundsRect.mOffsetX = mSegmentOffset[0].x + 0x10000;
    boundsRect.mOffsetY = mSegmentOffset[0].y + 0x18000;
    if (IsBoundsOutsideView(&mPos, &boundsRect, gCurrentSlot) != 0) {
        mSegmentHidden[0] = 1;
    }
    for (i = 1; i < 29; i++) {
        mSegmentHidden[i] = 0;
        segmentPosPlusOffset = ComputeVectorSum(mSegmentPos[i], mSegmentOffset[i]);
        boundsRect.mHalfWidth = gSegmentExtent[mSegmentKind[i]] + 0x6000;
        boundsRect.mHalfHeight = gSegmentExtent[mSegmentKind[i]] + 0x6000;
        boundsRect.mOffsetX = mSegmentOffset[i].x;
        boundsRect.mOffsetY = mSegmentOffset[i].y;
        if (IsBoundsOutsideView(&mPos, &boundsRect, gCurrentSlot) != 0) {
            mSegmentHidden[i] = 1;
        }
    }
    return FALSE;
}

BOOL ApplySegmentShiftToObject(Collider *segmentCollider, Collider *otherCollider) {
    ReactiveObject *object = (ReactiveObject *) otherCollider->mOwner;
    s32 shift = segmentCollider->mHalfOverlapColumns[0];
    if (object->mGroup == 1) {
        shift = shift * 2;
        s32 allowance = otherCollider->mParams.mHalfWidth;
        s32 absShift = shift < 0 ? -shift : shift;
        if (absShift > allowance) {
            if (shift > 0) {
                shift -= allowance;
            } else {
                shift += allowance;
            }
            object->mPos.x -= shift;
            if (((shift & 0x80000000) >> 31) == object->mFacing) {
                object->mMoveSpeed = 0;
            }
        }
    }
    return TRUE;
}

inline PathWiggler::~PathWiggler() {}

ProcessKindRecord gPathWigglerRecord = {{CreatePathWiggler, 0xe0, 0xb2}, LoadPathWigglerFiles};

#include "ov119/code_0218c7c0_ov119.h"
#include "ov119/code_0218dafc_ov119.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02006b64.h"
#include "main/code_0200aed8.h"
#include "ov000/code_020bbbdc.h"
#include "ov119/unk_types.h"
#include "code_0204430c.h"

inline Vector::Vector() {}

s32 PathWiggler::DrawObject() {
    Vector v1;
    Rotation v2;
    Vector v3;
    s32 i;
    for (i = 0; i < 29; i++) {
        if (mSegmentHidden[i] != 0) {
            continue;
        }
        v1.x = mSegmentPos[i].x;
        v1.y = mSegmentPos[i].y;
        v1.z = mSegmentPos[i].z;
        v1.z -= i << 17;
        v2.mAngleX = mRotation.mAngleX;
        v2.mAngleY = mRotation.mAngleY;
        v2.mAngleZ = mRotation.mAngleZ;
        CallWrapPositionFunc(&v1, &v2, 1);
        WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
        ConcatRotationsYXZ(&gScratchMatrix, v2.mAngleX, v2.mAngleY, v2.mAngleZ);
        v3.x = mScale.x;
        v3.y = mScale.y;
        v3.z = mScale.z;
        if (mSegmentKind[i] == 0) {
            s32 v4 = mScale.z + 0x400;
            s32 v5 = mScale.y + 0x400;
            s32 v6 = mScale.x + 0x400;
            v3.x = v6;
            v3.y = v5;
            v3.z = v4;
        } else if (mSegmentKind[i] & 1) {
            s32 v4 = mScale.z + 0x300;
            s32 v5 = mScale.y + 0x300;
            s32 v6 = mScale.x + 0x300;
            v3.x = v6;
            v3.y = v5;
            v3.z = v4;
        }
        if (mSegmentKind[i] == 0) {
            mTHeadNsbmdAndTHanachanHeadNsbca.mDrawMatrix = gScratchMatrix;
            mTHeadNsbmdAndTHanachanHeadNsbca.DrawWithScale(&v3);
        } else {
            mUnk_4e8[mSegmentKind[i] - 1].mDrawMatrix = gScratchMatrix;
            mUnk_4e8[mSegmentKind[i] - 1].DrawWithScale(&v3);
        }
    }
    return TRUE;
}

void PathWiggler::NotifyEndRequested() {}

s32 PathWiggler::Release() {
    s32 i;
    for (i = 0; i < 30; i++) {
        mUnk_bdc[i].RemoveFromList();
    }
    data_ov000_020cace8[0] = 1;
    return TRUE;
}

BOOL PathWiggler::IsSegmentOutOfBounds(s32 segmentIndex) {
    if (gCourseSetupFlags & 2) {
        return FALSE;
    }
    BoundsRect v2;
    Vector v1;
    if (segmentIndex != 0) {
        v1 = ComputeVectorSum(mSegmentPos[segmentIndex], mSegmentOffset[segmentIndex]);
        v2.mHalfWidth = gSegmentExtent[mSegmentKind[segmentIndex]] + 0x6000;
        v2.mHalfHeight = gSegmentExtent[mSegmentKind[segmentIndex]] + 0x6000;
        v2.mOffsetX = mSegmentOffset[segmentIndex].x;
        v2.mOffsetY = mSegmentOffset[segmentIndex].y;
        if (IsBoundsOutsideEverySlotView(&mPos, &v2, mContainingRectId) != 0 ||
            IsBoundsOutsideRectById(&mPos, &v2, mContainingRectId) != 0) {
            return TRUE;
        }
    } else {
        v1 = ComputeVectorSum(mSegmentPos[0], mSegmentOffset[0]);
        v2.mHalfWidth = gSegmentExtent[0] + 0x10000;
        v2.mHalfHeight = gSegmentExtent[0] + 0x18000;
        v2.mOffsetX = mSegmentOffset[0].x + 0x10000;
        v2.mOffsetY = mSegmentOffset[0].y + 0x18000;
        if (IsBoundsOutsideEverySlotView(&mPos, &v2, mContainingRectId) != 0 ||
            IsBoundsOutsideRectById(&mPos, &v2, mContainingRectId) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL PathWiggler::IsOutsideView() {
    BoundsRect v2;
    Vector v1;
    s32 i;
    mSegmentHidden[0] = 0;
    v1 = ComputeVectorSum(mSegmentPos[0], mSegmentOffset[0]);
    v2.mHalfWidth = gSegmentExtent[0] + 0x10000;
    v2.mHalfHeight = gSegmentExtent[0] + 0x18000;
    v2.mOffsetX = mSegmentOffset[0].x + 0x10000;
    v2.mOffsetY = mSegmentOffset[0].y + 0x18000;
    if (IsBoundsOutsideView(&mPos, &v2, gCurrentSlot) != 0) {
        mSegmentHidden[0] = 1;
    }
    for (i = 1; i < 29; i++) {
        mSegmentHidden[i] = 0;
        v1 = ComputeVectorSum(mSegmentPos[i], mSegmentOffset[i]);
        v2.mHalfWidth = gSegmentExtent[mSegmentKind[i]] + 0x6000;
        v2.mHalfHeight = gSegmentExtent[mSegmentKind[i]] + 0x6000;
        v2.mOffsetX = mSegmentOffset[i].x;
        v2.mOffsetY = mSegmentOffset[i].y;
        if (IsBoundsOutsideView(&mPos, &v2, gCurrentSlot) != 0) {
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

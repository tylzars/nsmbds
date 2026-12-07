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

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_0218e194::DrawObject() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    UnkStruct_02039208 v3;
    s32 i;
    for (i = 0; i < 29; i++) {
        if (mSegmentHidden[i] != 0) {
            continue;
        }
        v1.x = mSegmentPos[i].x;
        v1.y = mSegmentPos[i].y;
        v1.z = mSegmentPos[i].z;
        v1.z -= i << 17;
        v2.mUnk_04 = mRotation.mUnk_04;
        v2.mUnk_06 = mRotation.mUnk_06;
        v2.mUnk_08 = mRotation.mUnk_08;
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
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
            mTHeadNsbmdAndTHanachanHeadNsbca.mUnk_60 = data_0208b6e8;
            mTHeadNsbmdAndTHanachanHeadNsbca.DrawWithScale(&v3);
        } else {
            mUnk_4e8[mSegmentKind[i] - 1].mUnk_60 = data_0208b6e8;
            mUnk_4e8[mSegmentKind[i] - 1].DrawWithScale(&v3);
        }
    }
    return TRUE;
}

void UnkStruct_0218e194::NotifyEndRequested() {}

s32 UnkStruct_0218e194::Release() {
    s32 i;
    for (i = 0; i < 30; i++) {
        mUnk_bdc[i].RemoveFromList();
    }
    data_ov000_020cace8[0] = 1;
    return TRUE;
}

BOOL UnkStruct_0218e194::IsSegmentOutOfBounds(s32 segmentIndex) {
    if (data_02085abc & 2) {
        return FALSE;
    }
    Unk0200ace4 v2;
    UnkStruct_02039208 v1;
    if (segmentIndex != 0) {
        v1 = ComputeVectorSum(&mSegmentPos[segmentIndex], &mSegmentOffset[segmentIndex]);
        v2.mUnk_08 = gSegmentExtent[mSegmentKind[segmentIndex]] + 0x6000;
        v2.mUnk_0c = gSegmentExtent[mSegmentKind[segmentIndex]] + 0x6000;
        v2.mUnk_00 = mSegmentOffset[segmentIndex].x;
        v2.mUnk_04 = mSegmentOffset[segmentIndex].y;
        if (func_0200aed8(&mPos, &v2, mContainingRectId) != 0 ||
            func_ov000_0209ae88(&mPos, &v2, mContainingRectId) != 0) {
            return TRUE;
        }
    } else {
        v1 = ComputeVectorSum(&mSegmentPos[0], &mSegmentOffset[0]);
        v2.mUnk_08 = gSegmentExtent[0] + 0x10000;
        v2.mUnk_0c = gSegmentExtent[0] + 0x18000;
        v2.mUnk_00 = mSegmentOffset[0].x + 0x10000;
        v2.mUnk_04 = mSegmentOffset[0].y + 0x18000;
        if (func_0200aed8(&mPos, &v2, mContainingRectId) != 0 ||
            func_ov000_0209ae88(&mPos, &v2, mContainingRectId) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_0218e194::IsOutsideView() {
    Unk0200ace4 v2;
    UnkStruct_02039208 v1;
    s32 i;
    mSegmentHidden[0] = 0;
    v1 = ComputeVectorSum(&mSegmentPos[0], &mSegmentOffset[0]);
    v2.mUnk_08 = gSegmentExtent[0] + 0x10000;
    v2.mUnk_0c = gSegmentExtent[0] + 0x18000;
    v2.mUnk_00 = mSegmentOffset[0].x + 0x10000;
    v2.mUnk_04 = mSegmentOffset[0].y + 0x18000;
    if (func_0200ae9c(&mPos, &v2, gCurrentSlot) != 0) {
        mSegmentHidden[0] = 1;
    }
    for (i = 1; i < 29; i++) {
        mSegmentHidden[i] = 0;
        v1 = ComputeVectorSum(&mSegmentPos[i], &mSegmentOffset[i]);
        v2.mUnk_08 = gSegmentExtent[mSegmentKind[i]] + 0x6000;
        v2.mUnk_0c = gSegmentExtent[mSegmentKind[i]] + 0x6000;
        v2.mUnk_00 = mSegmentOffset[i].x;
        v2.mUnk_04 = mSegmentOffset[i].y;
        if (func_0200ae9c(&mPos, &v2, gCurrentSlot) != 0) {
            mSegmentHidden[i] = 1;
        }
    }
    return FALSE;
}

BOOL ApplySegmentShiftToObject(UnkStruct_020a4820 *segmentCollider, UnkStruct_020a4820 *otherCollider) {
    ReactiveObject *object = (ReactiveObject *) otherCollider->mOwner;
    s32 shift = segmentCollider->mUnk_3c[0];
    if (object->mGroup == 1) {
        shift = shift * 2;
        s32 allowance = otherCollider->mUnk_14.mHalfWidth;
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

inline UnkStruct_0218e194::~UnkStruct_0218e194() {}

Unk0204c9a4W data_ov119_0218e180 = {{func_ov119_0218df84, 0xe0, 0xb2}, func_ov119_0218df34};

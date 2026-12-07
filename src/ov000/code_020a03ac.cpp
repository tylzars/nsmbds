#include "ov000/code_020a0500.h"
#include "main/code_020119e8.h"
#include "code_020625d8.h"
#include "registers.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ac7bc.h"

extern "C" SlotPlayer *(*data_ov000_020c6c14[3])(s32 a, s32 b, void *c, void *d) = {
    (SlotPlayer * (*) (s32, s32, void *, void *) ) FindNearest,
    (SlotPlayer * (*) (s32, s32, void *, void *) ) FindNearestWrapped,
    (SlotPlayer * (*) (s32, s32, void *, void *) ) FindNearestWrapped,
};
extern "C" u8 (*data_ov000_020c6c20[3])(s32 a, s32 b) = {
    (u8(*)(s32, s32)) IsLess,
    (u8(*)(s32, s32)) IsLessWrapped,
    (u8(*)(s32, s32)) IsLessWrapped,
};

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov000_020a0edc_inline(UnkStruct_02039208 *a, UnkStruct_02039208 *b) {
    a->x = b->x;
    a->y = b->y;
    a->z = b->z;
}

static inline void func_ov000_020a0edc_inline2(UnkStruct_020391f8 *a, UnkStruct_020391f8 *b) {
    a->mUnk_04 = b->mUnk_04;
    a->mUnk_06 = b->mUnk_06;
    a->mUnk_08 = b->mUnk_08;
}

BOOL ReactiveObject::IsAnySlotObjectInSameRect() {
    for (s32 slot = 0; slot < 2; slot++) {
        SlotPlayer *objectInSlot = GetObjectBySlot(slot);
        if (objectInSlot != NULL && objectInSlot->mContainingRectId == mContainingRectId) {
            return TRUE;
        }
    }
    return FALSE;
}

UnkStruct_020a0edc::UnkStruct_020a0edc() {
    if (gStartPosition != 0) {
        func_ov000_020a0edc_inline(&mPos, gStartPosition);
        func_ov000_020a0edc_inline(&mPrevPos, gStartPosition);
        mMoveDelta.x = 0;
        mMoveDelta.y = 0;
        mMoveDelta.z = 0;
    }
    if (data_ov000_020ca860 != 0) {
        func_ov000_020a0edc_inline2(&mRotation, data_ov000_020ca860);
        func_ov000_020a0edc_inline2(&mMoveRotation, data_ov000_020ca860);
    }
    if (data_ov000_020ca868 != 0) {
        s32 v = *data_ov000_020ca868;
        mScale.x = v;
        mScale.y = v;
        mScale.z = v;
    } else {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    }
    if (data_ov000_020ca864 != 0) {
        SetOwnerSlot(*data_ov000_020ca864);
    } else {
        SetOwnerSlot(-1);
    }
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    mVisible = 1;
    mGroup = 0;
    mGroupMask = 1 << mGroup | 0x80;
    mExtraVelocity.x = 0;
    mExtraVelocity.y = 0;
    mExtraVelocity.z = 0;
    mVelocityLimit.x = 0x8000;
    mVelocityLimit.y = 0x8000;
    mVelocityLimit.z = 0x8000;
    mGroupMask = 0x80;
}

UnkStruct_020a0edc::~UnkStruct_020a0edc() {}

s32 UnkStruct_020a0edc::TryPassCreateGate() {
    return Process::TryPassCreateGate() != 0;
}

void UnkStruct_020a0edc::ProcessCreateResult(s32 b) {
    EndOnFailedCreateProcess::ProcessCreateResult(b);
}

s32 UnkStruct_020a0edc::TryPassDeleteGate() {
    return Process::TryPassDeleteGate() != 0;
}

void UnkStruct_020a0edc::ProcessDeleteResult(s32 b) {
    Process::ProcessDeleteResult(b);
}

s32 UnkStruct_020a0edc::TryPassExecuteGate() {
    if (this->Process::TryPassExecuteGate() == 0) {
        return 0;
    }
    if (data_ov000_020ca850 & mGroupMask) {
        return 0;
    }
    {
        UnkStruct_02039208 v = ComputeVectorDifference(&mPos, &mPrevPos);
        mMoveDelta.x = v.x;
        mMoveDelta.y = v.y;
        mMoveDelta.z = v.z;
    }
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    return 1;
}

void UnkStruct_020a0edc::ProcessExecuteResult(s32 b) {
    Process::ProcessExecuteResult(b);
}

s32 UnkStruct_020a0edc::TryPassDrawGate() {
    if (!this->Process::TryPassDrawGate() || (u8) (data_ov000_020ca84c & (u8) ((1 << mGroup) | 0x80)) != 0) {
        return 0;
    }
    if (mVisible == 0) {
        return 0;
    }
    return 1;
}

void UnkStruct_020a0edc::ProcessDrawResult(s32 a) {
    Process::ProcessDrawResult(a);
}

s32 CountByRegisteredId(void *a, s32 registeredId) {
    s32 count = 0;
    Process *object = FindNextObjectOfKind(registeredId, 0);

    while (object != 0) {
        count++;
        object = FindNextObjectOfKind(registeredId, object);
    }
    return count;
}

void SetInitialValueInputs(UnkStruct_02039208 *position, UnkStruct_020391f8 *rotation, s32 *scale, s8 *ownerSlot) {
    gStartPosition = position;
    data_ov000_020ca860 = rotation;
    data_ov000_020ca868 = scale;
    data_ov000_020ca864 = ownerSlot;
}

Process *CreateWithStartValues(u16 kind, u32 param, UnkStruct_02039208 *position, UnkStruct_020391f8 *rotation,
                               s32 *scale, s8 *ownerSlot) {
    SetInitialValueInputs(position, rotation, scale, ownerSlot);
    return func_02013188(kind, FindNextObjectOfKind(data_0203bd34, 0), param, 2);
}

void UnkStruct_020a0edc::SetOwnerSlot(s32 ownerSlot) {
    mOwnerSlot = ownerSlot;
}

UnkStruct_02039208 UnkStruct_020a0edc::ComputeClampedMovement(UnkStruct_02039208 *velocityPtr) {
    UnkStruct_02039208 movement;

    movement.x = velocityPtr->x + mExtraVelocity.x;
    if (movement.x < 0) {
        if (movement.x < -mVelocityLimit.x) {
            movement.x = -mVelocityLimit.x;
        }
    } else if (movement.x > mVelocityLimit.x) {
        movement.x = mVelocityLimit.x;
    }
    movement.y = velocityPtr->y + mExtraVelocity.y;
    if (movement.y < 0) {
        if (movement.y < -mVelocityLimit.y) {
            movement.y = -mVelocityLimit.y;
        }
    } else if (movement.y > mVelocityLimit.y) {
        movement.y = mVelocityLimit.y;
    }
    movement.z = velocityPtr->z;
    return movement;
}

void UnkStruct_020a0edc::AddPosVector(UnkStruct_02039208 *step) {
    mPos.func_ov000_020a0aac_inline(*step);
}

void UnkStruct_020a0edc::AdvancePosByVelocity() {
    UnkStruct_02039208 movement = ComputeClampedMovement(&mVelocity);
    AddPosVector(&movement);
}

void UnkStruct_020a0edc::AdvancePosAlongAngle(u32 angle) {
    UnkStruct_02039208 velocity;
    s32 tableIndex = (u16) angle >> 4;
    s32 horizontalMagnitude = mVelocity.x;

    if (horizontalMagnitude < 0) {
        horizontalMagnitude = -horizontalMagnitude;
    }
    velocity.x = MUL_FIXED12_ROUNDED(horizontalMagnitude, data_02080304[tableIndex * 2 + 1]);
    velocity.y = mVelocity.y + MUL_FIXED12_ROUNDED(horizontalMagnitude, data_02080304[tableIndex * 2]);
    velocity.z = mVelocity.z;
    UnkStruct_02039208 movement = ComputeClampedMovement(&velocity);
    AddPosVector(&movement);
}

void UnkStruct_020a0edc::RefreshVelocityFromSpeed() {
    s32 speed = mMoveSpeed;
    s32 verticalFloor = mVerticalTarget;
    s32 verticalSum;
    s32 depthValue;
    s32 angleIndex = ((u16) mMoveRotation.mUnk_06 >> 4) * 2;
    depthValue = (s32) ((s64) speed * data_02080304[angleIndex + 1] + 0x800 >> 12);
    if ((verticalSum = mVelocity.y + mVerticalAcceleration) >= verticalFloor) {
        verticalFloor = verticalSum;
    }
    mVelocity.x = (s32) ((s64) speed * data_02080304[angleIndex] + 0x800 >> 12);
    mVelocity.y = verticalFloor;
    mVelocity.z = depthValue;
}

void UnkStruct_020a0edc::ApproachTargetVelocityX() {
    s32 horizontalVelocity = mVelocity.x;
    s32 targetHorizontal = mTargetVelocity.x;

    if (horizontalVelocity < targetHorizontal) {
        horizontalVelocity += mSpeedPerCall;
        if (horizontalVelocity > targetHorizontal) {
            horizontalVelocity = targetHorizontal;
        }
    } else if (horizontalVelocity > targetHorizontal) {
        horizontalVelocity -= mSpeedPerCall;
        if (horizontalVelocity < targetHorizontal) {
            horizontalVelocity = targetHorizontal;
        }
    }
    mVelocity.x = horizontalVelocity;
}

void UnkStruct_020a0edc::AdvanceVelocityY() {
    s32 verticalVelocity = mVelocity.y + mVerticalAcceleration;

    if (verticalVelocity < mTargetVelocity.y) {
        verticalVelocity = mTargetVelocity.y;
    }
    mVelocity.y = verticalVelocity;
}

void UnkStruct_020a0edc::ApproachTargetVelocityY() {
    s32 target = mVerticalTarget;
    s32 current = mVelocity.y;

    if (current < target) {
        s32 stepped = current - mVerticalAcceleration;
        if (stepped <= target) {
            target = stepped;
        }
        mVelocity.y = target;
        return;
    }
    if (current > target) {
        s32 stepped = current + mVerticalAcceleration;
        if (stepped >= target) {
            target = stepped;
        }
        mVelocity.y = target;
    }
}

void UnkStruct_020a0edc::ApproachTargetSpeed() {
    s32 target = mTargetSpeed;
    s32 current = mMoveSpeed;

    if (current < target) {
        s32 stepped = current + mSpeedPerCall;
        if (stepped <= target) {
            target = stepped;
        }
        mMoveSpeed = target;
        return;
    }
    if (current > target) {
        s32 stepped = current - mSpeedPerCall;
        if (stepped >= target) {
            target = stepped;
        }
        mMoveSpeed = target;
    }
}

void UnkStruct_020a0edc::ApproachSpeedAndVelocityY() {
    ApproachTargetSpeed();
    mVelocity.x = mMoveSpeed;
    ApproachTargetVelocityY();
}

void UnkStruct_020a0edc::AdvancePosFromSpeed(s32 a) {
    RefreshVelocityFromSpeed();
    AdvancePosByVelocity();
}

void UnkStruct_020a0edc::DecayExtraVelocity() {
    ApproachTargetValueByFraction(&mExtraVelocity.x, 0, 0x200, 0x4000, 0x100);
    ApproachTargetValueByFraction(&mExtraVelocity.y, 0, 0x200, 0x4000, 0x100);
    ApproachTargetValueByFraction(&mExtraVelocity.z, 0, 0x200, 0x4000, 0x100);
}

UnkStruct_02039208 UnkStruct_020a0edc::ComputeCenterPos() {
    UnkStruct_02039208 center;
    s32 positionHorizontal = mPos.x;
    s32 offsetHorizontal = mCenterOffset.x;
    s32 positionDepth = mPos.z;
    s32 offsetDepth = mCenterOffset.z;
    s32 positionVertical = mPos.y;
    s32 offsetVertical = mCenterOffset.y;

    center.x = positionHorizontal + offsetHorizontal;
    center.y = positionVertical + offsetVertical;
    center.z = positionDepth + offsetDepth;
    return center;
}

BOOL UnkStruct_020a0edc::func_ov000_020a06dc(UnkStruct_02039208 *a, u32 b) {
    s32 u = a->x;
    s32 t = gViewTop[b] + gViewHeight[b];
    s32 v = mPos.y + u + 0x18000;

    return v + a->z < -t;
}

SlotPlayer *ReactiveObject::FindNearestSlotObject(void *horizontalOut, void *verticalOut) {
    return gNearestFinder((mPos.x + mCenterOffset.x) >> 12, (mPos.y + mCenterOffset.y) >> 12, horizontalOut,
                          verticalOut);
}

SlotPlayer *FindNearest(s32 goalColumn, s32 goalRow, s32 *outColumn, s32 *outRow) {
    s32 i;
    s32 smallestDistanceSquared = 0x7fffffff;
    SlotPlayer *nearest = 0;
    for (i = 0; i < GetSlotCount(); i++) {
        SlotPlayer *object = GetObjectBySlot(i);
        if (object != 0) {
            s32 x = (object->mPos.x + object->mCenterOffset.x >> 12) - goalColumn;
            s32 y = (object->mPos.y + object->mCenterOffset.y >> 12) - goalRow;
            s32 distanceSquared = x * x + y * y;
            if (smallestDistanceSquared > distanceSquared) {
                if (outColumn != 0) {
                    *outColumn = x;
                }
                nearest = object;
                if (outRow != 0) {
                    *outRow = y;
                }
                smallestDistanceSquared = distanceSquared;
            }
        }
    }

    return nearest;
}

SlotPlayer *FindNearestWrapped(s32 goalColumn, s32 goalRow, s32 *outColumn, s32 *outRow) {
    s32 i;
    s32 y;
    s32 halfPeriod;
    SlotPlayer *object;
    s32 mask;
    s32 smallestDistanceSquared;
    s32 x;
    s32 distanceSquared;

    i = 0;
    SlotPlayer *nearest = 0;

    goalColumn &= ((s32) data_02085aa4) >> 12;
    smallestDistanceSquared = 0x7fffffff;
    for (i = 0; i < GetSlotCount(); i++) {
        object = GetObjectBySlot(i);
        if (object != 0) {
            mask = data_02085aa4;
            y = (object->mPos.y + object->mCenterOffset.y) >> 12;
            halfPeriod = (mask + 1) / 2 >> 12;
            x = object->mPos.x + object->mCenterOffset.x;
            x = (x & mask) >> 12;
            x -= goalColumn;
            if (x < 0) {
                if (x < -halfPeriod) {
                    x += halfPeriod * 2;
                }
            } else if (x > halfPeriod) {
                x = -(halfPeriod * 2 - x);
            }
            y -= goalRow;
            distanceSquared = x * x + y * y;
            if (smallestDistanceSquared > distanceSquared) {
                if (outColumn != 0) {
                    *outColumn = x;
                }
                nearest = object;
                if (outRow != 0) {
                    *outRow = y;
                }
                smallestDistanceSquared = distanceSquared;
            }
        }
    }
    return nearest;
}

void SetNearestFinder(u32 a) {
    gNearestFinder = data_ov000_020c6c14[a];
}

void func_ov000_020a04c0(void *a, void *b, s32 c) {
    data_02039968(a, c);
}

void func_ov000_020a04b4(u32 a) {
    func_020067dc(a);
}

u8 ReactiveObject::IsLeftOfOther(ReactiveObject *other) {
    return gLessFunc(mPos.x + mCenterOffset.x, other->mPos.x + other->mCenterOffset.x);
}

u8 ReactiveObject::IsRightOfOther(ReactiveObject *other) {
    return gLessFunc(other->mPos.x + other->mCenterOffset.x, mPos.x + mCenterOffset.x);
}

BOOL IsLess(s32 a, s32 b) {
    return a < b;
}

BOOL IsLessWrapped(s32 a, s32 b) {
    s32 mask = data_02085aa4;
    s32 difference = (a & mask) - (b & mask);
    s32 halfPeriod = (mask + 1) / 2;
    if (difference < 0) {
        return difference >= -halfPeriod;
    }
    return difference > halfPeriod;
}

void SetLessFunc(u32 a) {
    gLessFunc = data_ov000_020c6c20[a];
}

void SetWrapLevel(u32 a) {
    func_ov000_020a04b4(a);
    SetNearestFinder(a);
    SetLessFunc(a);
}

u8 data_ov000_020ca850;
u8 data_ov000_020ca84c;
UnkStruct_020391f8 *data_ov000_020ca860;
UnkStruct_02039208 *gStartPosition;
s32 *data_ov000_020ca868;
s8 *data_ov000_020ca864;
u8 (*gLessFunc)(s32 a, s32 b);
SlotPlayer *(*gNearestFinder)(s32 a, s32 b, void *c, void *d);

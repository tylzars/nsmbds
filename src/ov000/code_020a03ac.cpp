#include "ov000/code_020a03ac.h"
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

inline Vector::Vector() {}

static inline void func_ov000_020a0edc_inline(Vector *a, Vector *b) {
    a->x = b->x;
    a->y = b->y;
    a->z = b->z;
}

static inline void func_ov000_020a0edc_inline2(Rotation *a, Rotation *b) {
    a->mAngleX = b->mAngleX;
    a->mAngleY = b->mAngleY;
    a->mAngleZ = b->mAngleZ;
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

WorldObject::WorldObject() {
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

WorldObject::~WorldObject() {}

s32 WorldObject::TryPassCreateGate() {
    return Process::TryPassCreateGate() != 0;
}

void WorldObject::ProcessCreateResult(s32 b) {
    EndOnFailedCreateProcess::ProcessCreateResult(b);
}

s32 WorldObject::TryPassDeleteGate() {
    return Process::TryPassDeleteGate() != 0;
}

void WorldObject::ProcessDeleteResult(s32 b) {
    Process::ProcessDeleteResult(b);
}

s32 WorldObject::TryPassExecuteGate() {
    if (this->Process::TryPassExecuteGate() == 0) {
        return 0;
    }
    if (data_ov000_020ca850 & mGroupMask) {
        return 0;
    }
    {
        Vector v = ComputeVectorDifference(mPos, mPrevPos);
        mMoveDelta.x = v.x;
        mMoveDelta.y = v.y;
        mMoveDelta.z = v.z;
    }
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    return 1;
}

void WorldObject::ProcessExecuteResult(s32 b) {
    Process::ProcessExecuteResult(b);
}

s32 WorldObject::TryPassDrawGate() {
    if (!this->Process::TryPassDrawGate() || (u8) (data_ov000_020ca84c & (u8) ((1 << mGroup) | 0x80)) != 0) {
        return 0;
    }
    if (mVisible == 0) {
        return 0;
    }
    return 1;
}

void WorldObject::ProcessDrawResult(s32 a) {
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

void SetInitialValueInputs(Vector *position, Rotation *rotation, s32 *scale, s8 *ownerSlot) {
    gStartPosition = position;
    data_ov000_020ca860 = rotation;
    data_ov000_020ca868 = scale;
    data_ov000_020ca864 = ownerSlot;
}

Process *CreateWithStartValues(u16 kind, u32 param, Vector *position, Rotation *rotation, s32 *scale, s8 *ownerSlot) {
    SetInitialValueInputs(position, rotation, scale, ownerSlot);
    return CreateChildOrNullIfEndRequested(kind, FindNextObjectOfKind(data_0203bd34, 0), param, 2);
}

void WorldObject::SetOwnerSlot(s32 ownerSlot) {
    mOwnerSlot = ownerSlot;
}

Vector WorldObject::ComputeClampedMovement(Vector *velocityPtr) {
    Vector movement;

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

void WorldObject::AddPosVector(Vector *step) {
    func_ov000_020a0aac_inline(mPos, *step);
}

void WorldObject::AdvancePosByVelocity() {
    Vector movement = ComputeClampedMovement(&mVelocity);
    AddPosVector(&movement);
}

void WorldObject::AdvancePosAlongAngle(u32 angle) {
    Vector velocity;
    s32 tableIndex = (u16) angle >> 4;
    s32 horizontalMagnitude = mVelocity.x;

    if (horizontalMagnitude < 0) {
        horizontalMagnitude = -horizontalMagnitude;
    }
    velocity.x = MUL_FIXED12_ROUNDED(horizontalMagnitude, data_02080304[tableIndex * 2 + 1]);
    velocity.y = mVelocity.y + MUL_FIXED12_ROUNDED(horizontalMagnitude, data_02080304[tableIndex * 2]);
    velocity.z = mVelocity.z;
    Vector movement = ComputeClampedMovement(&velocity);
    AddPosVector(&movement);
}

void WorldObject::RefreshVelocityFromSpeed() {
    s32 speed = mMoveSpeed;
    s32 verticalFloor = mVerticalTarget;
    s32 verticalSum;
    s32 depthValue;
    s32 angleIndex = ((u16) mMoveRotation.mAngleY >> 4) * 2;
    depthValue = (s32) ((s64) speed * data_02080304[angleIndex + 1] + 0x800 >> 12);
    if ((verticalSum = mVelocity.y + mVerticalAcceleration) >= verticalFloor) {
        verticalFloor = verticalSum;
    }
    mVelocity.x = (s32) ((s64) speed * data_02080304[angleIndex] + 0x800 >> 12);
    mVelocity.y = verticalFloor;
    mVelocity.z = depthValue;
}

void WorldObject::ApproachTargetVelocityX() {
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

void WorldObject::AdvanceVelocityY() {
    s32 verticalVelocity = mVelocity.y + mVerticalAcceleration;

    if (verticalVelocity < mTargetVelocity.y) {
        verticalVelocity = mTargetVelocity.y;
    }
    mVelocity.y = verticalVelocity;
}

void WorldObject::ApproachTargetVelocityY() {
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

void WorldObject::ApproachTargetSpeed() {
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

void WorldObject::ApproachSpeedAndVelocityY() {
    ApproachTargetSpeed();
    mVelocity.x = mMoveSpeed;
    ApproachTargetVelocityY();
}

void WorldObject::AdvancePosFromSpeed(s32 a) {
    RefreshVelocityFromSpeed();
    AdvancePosByVelocity();
}

void WorldObject::DecayExtraVelocity() {
    ApproachTargetValueByFraction(&mExtraVelocity.x, 0, 0x200, 0x4000, 0x100);
    ApproachTargetValueByFraction(&mExtraVelocity.y, 0, 0x200, 0x4000, 0x100);
    ApproachTargetValueByFraction(&mExtraVelocity.z, 0, 0x200, 0x4000, 0x100);
}

Vector WorldObject::ComputeCenterPos() {
    Vector center;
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

BOOL WorldObject::func_ov000_020a06dc(Vector *a, u32 b) {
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
    gWrapPositionFunc(a, c);
}

void SetWrapPositionFuncWrapper(u32 a) {
    SetWrapPositionFunc(a);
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
    SetWrapPositionFuncWrapper(a);
    SetNearestFinder(a);
    SetLessFunc(a);
}

u8 data_ov000_020ca850;
u8 data_ov000_020ca84c;
Rotation *data_ov000_020ca860;
Vector *gStartPosition;
s32 *data_ov000_020ca868;
s8 *data_ov000_020ca864;
u8 (*gLessFunc)(s32 a, s32 b);
SlotPlayer *(*gNearestFinder)(s32 a, s32 b, void *c, void *d);

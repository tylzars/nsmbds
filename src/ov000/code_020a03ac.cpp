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
    (SlotPlayer * (*) (s32, s32, void *, void *) ) func_ov000_020a05f8,
    (SlotPlayer * (*) (s32, s32, void *, void *) ) func_ov000_020a0500,
    (SlotPlayer * (*) (s32, s32, void *, void *) ) func_ov000_020a0500,
};
extern "C" u8 (*data_ov000_020c6c20[3])(s32 a, s32 b) = {
    (u8(*)(s32, s32)) func_ov000_020a0434,
    (u8(*)(s32, s32)) func_ov000_020a03e8,
    (u8(*)(s32, s32)) func_ov000_020a03e8,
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
    if (data_ov000_020ca85c != 0) {
        func_ov000_020a0edc_inline(&mPos, data_ov000_020ca85c);
        func_ov000_020a0edc_inline(&mPrevPos, data_ov000_020ca85c);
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
    if (((Process *) this)->Process::TryPassExecuteGate() == 0) {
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
    if (!((Process *) this)->Process::TryPassDrawGate() ||
        (u8) (data_ov000_020ca84c & (u8) ((1 << mGroup) | 0x80)) != 0) {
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

s32 func_ov000_020a0bf8(void *a, s32 b) {
    s32 n = 0;
    Process *p = FindNextObjectOfKind(b, 0);

    while (p != 0) {
        n++;
        p = FindNextObjectOfKind(b, p);
    }
    return n;
}

void SetInitialValueInputs(UnkStruct_02039208 *position, UnkStruct_020391f8 *rotation, s32 *scale, s8 *ownerSlot) {
    data_ov000_020ca85c = position;
    data_ov000_020ca860 = rotation;
    data_ov000_020ca868 = scale;
    data_ov000_020ca864 = ownerSlot;
}

Process *func_ov000_020a0b64(u16 kind, u32 param, UnkStruct_02039208 *position, UnkStruct_020391f8 *rotation,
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
    s32 t = data_ov000_020cad94[b] + data_ov000_020cad8c[b];
    s32 v = mPos.y + u + 0x18000;

    return v + a->z < -t;
}

SlotPlayer *ReactiveObject::FindNearestSlotObject(void *horizontalOut, void *verticalOut) {
    return data_ov000_020ca858((mPos.x + mCenterOffset.x) >> 12, (mPos.y + mCenterOffset.y) >> 12, horizontalOut,
                               verticalOut);
}

SlotPlayer *func_ov000_020a05f8(s32 a, s32 b, s32 *c, s32 *d) {
    s32 i;
    s32 v1 = 0x7fffffff;
    SlotPlayer *r = 0;
    for (i = 0; i < GetSlotCount(); i++) {
        SlotPlayer *p = GetObjectBySlot(i);
        if (p != 0) {
            s32 x = (p->mPos.x + p->mCenterOffset.x >> 12) - a;
            s32 y = (p->mPos.y + p->mCenterOffset.y >> 12) - b;
            s32 d2 = x * x + y * y;
            if (v1 > d2) {
                if (c != 0) {
                    *c = x;
                }
                r = p;
                if (d != 0) {
                    *d = y;
                }
                v1 = d2;
            }
        }
    }

    return r;
}

SlotPlayer *func_ov000_020a0500(s32 a, s32 b, s32 *c, s32 *d) {
    s32 i;
    s32 y;
    s32 h;
    SlotPlayer *p;
    s32 m;
    s32 v1;
    s32 x;
    s32 d2;

    i = 0;
    SlotPlayer *r = 0;

    a &= ((s32) data_02085aa4) >> 12;
    v1 = 0x7fffffff;
    for (i = 0; i < GetSlotCount(); i++) {
        p = GetObjectBySlot(i);
        if (p != 0) {
            m = data_02085aa4;
            y = (p->mPos.y + p->mCenterOffset.y) >> 12;
            h = (m + 1) / 2 >> 12;
            x = p->mPos.x + p->mCenterOffset.x;
            x = (x & m) >> 12;
            x -= a;
            if (x < 0) {
                if (x < -h) {
                    x += h * 2;
                }
            } else if (x > h) {
                x = -(h * 2 - x);
            }
            y -= b;
            d2 = x * x + y * y;
            if (v1 > d2) {
                if (c != 0) {
                    *c = x;
                }
                r = p;
                if (d != 0) {
                    *d = y;
                }
                v1 = d2;
            }
        }
    }
    return r;
}

void func_ov000_020a04e4(u32 a) {
    data_ov000_020ca858 = data_ov000_020c6c14[a];
}

void func_ov000_020a04c0(void *a, void *b, s32 c) {
    data_02039968(a, c);
}

void func_ov000_020a04b4(u32 a) {
    func_020067dc(a);
}

u8 ReactiveObject::IsLeftOfOther(ReactiveObject *other) {
    return data_ov000_020ca854(mPos.x + mCenterOffset.x, other->mPos.x + other->mCenterOffset.x);
}

u8 ReactiveObject::IsRightOfOther(ReactiveObject *other) {
    return data_ov000_020ca854(other->mPos.x + other->mCenterOffset.x, mPos.x + mCenterOffset.x);
}

BOOL func_ov000_020a0434(s32 a, s32 b) {
    return a < b;
}

BOOL func_ov000_020a03e8(s32 a, s32 b) {
    s32 m = data_02085aa4;
    s32 d = (a & m) - (b & m);
    s32 h = (m + 1) / 2;
    if (d < 0) {
        return d >= -h;
    }
    return d > h;
}

void func_ov000_020a03cc(u32 a) {
    data_ov000_020ca854 = data_ov000_020c6c20[a];
}

void func_ov000_020a03ac(u32 a) {
    func_ov000_020a04b4(a);
    func_ov000_020a04e4(a);
    func_ov000_020a03cc(a);
}

u8 data_ov000_020ca850;
u8 data_ov000_020ca84c;
UnkStruct_020391f8 *data_ov000_020ca860;
UnkStruct_02039208 *data_ov000_020ca85c;
s32 *data_ov000_020ca868;
s8 *data_ov000_020ca864;
u8 (*data_ov000_020ca854)(s32 a, s32 b);
SlotPlayer *(*data_ov000_020ca858)(s32 a, s32 b, void *c, void *d);

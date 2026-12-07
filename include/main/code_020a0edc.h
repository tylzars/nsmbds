#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"

struct Unk020391f8A {
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
};

class UnkStruct_020391f8 : public Unk020391f8A {
public:
    UnkStruct_020391f8() {}
    virtual ~UnkStruct_020391f8() {}
};

class UnkStruct_020a0edc : public EndOnFailedCreateProcess {
public:
    UnkStruct_020a0edc();
    virtual ~UnkStruct_020a0edc();
    virtual s32 TryPassCreateGate();
    virtual void ProcessCreateResult(s32 a);
    virtual s32 TryPassDeleteGate();
    virtual void ProcessDeleteResult(s32 a);
    virtual s32 TryPassExecuteGate();
    virtual void ProcessExecuteResult(s32 a);
    virtual s32 TryPassDrawGate();
    virtual void ProcessDrawResult(s32 a);
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);
    void SetOwnerSlot(s32 a);
    void AdvanceVelocityY();
    void ApproachTargetVelocityX();
    void AdvancePosByVelocity();
    BOOL func_ov000_020a06dc(UnkStruct_02039208 *a, u32 b);
    UnkStruct_02039208 ComputeCenterPos();
    void DecayExtraVelocity();
    void AdvancePosFromSpeed(s32 a);
    void ApproachSpeedAndVelocityY();
    void ApproachTargetSpeed();
    void ApproachTargetVelocityY();
    void RefreshVelocityFromSpeed();
    void AdvancePosAlongAngle(u32 a);
    void AddPosVector(UnkStruct_02039208 *a);
    UnkStruct_02039208 ComputeClampedMovement(UnkStruct_02039208 *a);

    /* 5c */ UnkStruct_02039208 mPos;
    /* 6c */ UnkStruct_02039208 mPrevPos;
    /* 7c */ UnkStruct_02039208 mMoveDelta;
    /* 8c */ UnkStruct_02039208 mCenterOffset;
    /* 9c */ UnkStruct_020391f8 mRotation;
    /* a8 */ UnkStruct_020391f8 mMoveRotation;
    /* b4 */ s32 mMoveSpeed;
    /* b8 */ s32 mTargetSpeed;
    /* bc */ s32 mVerticalAcceleration;
    /* c0 */ s32 mVerticalTarget;
    /* c4 */ s32 mSpeedPerCall;
    /* c8 */ s32 mUnk_c8;
    /* cc */ UnkStruct_02039208 mVelocity;
    /* dc */ UnkStruct_02039208 mTargetVelocity;
    /* ec */ UnkStruct_02039208 mScale;
    /* fc */ UnkStruct_02039208 mExtraVelocity;
    /* 10c */ UnkStruct_02039208 mVelocityLimit;
    /* 11c */ u8 mGroup;
    /* 11d */ u8 mVisible;
    /* 11e */ s8 mOwnerSlot;
    /* 11f */ u8 mGroupMask;
};

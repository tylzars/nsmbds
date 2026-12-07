#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"

struct RotationAngles {
    /* 04 */ s16 mAngleX;
    /* 06 */ s16 mAngleY;
    /* 08 */ s16 mAngleZ;
};

class Rotation : public RotationAngles {
public:
    Rotation() {}
    virtual ~Rotation() {}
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
    BOOL func_ov000_020a06dc(Vector *a, u32 b);
    Vector ComputeCenterPos();
    void DecayExtraVelocity();
    void AdvancePosFromSpeed(s32 a);
    void ApproachSpeedAndVelocityY();
    void ApproachTargetSpeed();
    void ApproachTargetVelocityY();
    void RefreshVelocityFromSpeed();
    void AdvancePosAlongAngle(u32 a);
    void AddPosVector(Vector *a);
    Vector ComputeClampedMovement(Vector *a);

    /* 5c */ Vector mPos;
    /* 6c */ Vector mPrevPos;
    /* 7c */ Vector mMoveDelta;
    /* 8c */ Vector mCenterOffset;
    /* 9c */ Rotation mRotation;
    /* a8 */ Rotation mMoveRotation;
    /* b4 */ s32 mMoveSpeed;
    /* b8 */ s32 mTargetSpeed;
    /* bc */ s32 mVerticalAcceleration;
    /* c0 */ s32 mVerticalTarget;
    /* c4 */ s32 mSpeedPerCall;
    /* c8 */ s32 mUnk_c8;
    /* cc */ Vector mVelocity;
    /* dc */ Vector mTargetVelocity;
    /* ec */ Vector mScale;
    /* fc */ Vector mExtraVelocity;
    /* 10c */ Vector mVelocityLimit;
    /* 11c */ u8 mGroup;
    /* 11d */ u8 mVisible;
    /* 11e */ s8 mOwnerSlot;
    /* 11f */ u8 mGroupMask;
};

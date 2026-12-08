#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "ov000/unk_types.h"

class WRift;
class BalanceA;
class SurfaceRebounder;
typedef BOOL (WRift::*Unk021487fcFn)(s32);
typedef BOOL (BalanceA::*Unk02148934Fn)(s32);
typedef BOOL (SurfaceRebounder::*Unk02148a5cFn)();

extern const u16 gWRiftTiltAngleLimits[4];
extern const u16 data_ov048_02148700[2];
extern const u16 gSurfaceRebounderImageIndices[16];
extern const s32 gSurfaceRebounderLaunchValues[25];
extern const ColliderParams gSurfaceRebounderColliderParams;
extern Unk02148a5cFn gSurfaceRebounderDefaultFuncEntry;

// WRift: the stem of the file W_rift.nsbmd, the model of this object that is drawn rotated by its tilt angle.
class WRift : public ReactiveObject {
public:
    WRift() {}
    virtual ~WRift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void WriteLeftAndRightX(s32 *a, s32 *b);
    BOOL AdvanceTiltState(s32 a);
    void UpdateOffsetAndPosY();
    void DecayOffsetSpeedAndOffsetTowardZero();
    void DecayAngleSpeedAndTiltTowardZero();
    void UpdateAccelerationsFromRiders();
    s32 ComputeRestoringAcceleration();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk021487fcFn a, s32 b);

    /* 3f4 */ Unk021487fcFn mCurrentFunc;
// Slot 0 is the W_kusari model, slot 1 the W_rift model.
    /* 3fc */ UnkStruct_02019948 mModels[2];
    /* 51c */ UnkStruct_020030e8 mLine;
    /* 58c */ s32 mHomeY;
    /* 590 */ s32 mOffsetY;
    /* 594 */ s32 mOffsetSpeedY;
    /* 598 */ s32 mOffsetAccelerationY;
    /* 59c */ s16 mTiltAngle;
    /* 59e */ u16 mTiltAngleLimit;
    /* 5a0 */ s8 mCurrentFuncStep;
    /* 5a1 */ s8 mAngleAcceleration;
    /* 5a2 */ s8 mAngleSpeed;
    /* 5a3 */ u8 pad_5a3;
};

class BalanceA : public ReactiveObject {
public:
    BalanceA() {}
    virtual ~BalanceA() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov048_021478e0(s32 a);
    BOOL func_ov048_02147948(s32 a);
    void func_ov048_02147a34();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02148934Fn a, s32 b);

    /* 3f4 */ Unk02148934Fn mCurrentFunc;
    /* 3fc */ UnkStruct_02019948 mBalanceANsbmd;
    /* 48c */ UnkStruct_020030e8 mUnk_48c;
    /* 4fc */ u8 pad_4fc[4];
    /* 500 */ s16 mUnk_500;
    /* 502 */ s16 mUnk_502;
    /* 504 */ s8 mCurrentFuncStep;
    /* 505 */ s8 mUnk_505;
    /* 506 */ u8 pad_506[2];
};

class Collider;

class SurfaceRebounder : public ReactiveObject {
public:
    SurfaceRebounder() {}
    virtual ~SurfaceRebounder() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    BOOL AdvanceReboundState();
    void AddRippleAndEmitterOnCrossing();
    BOOL IsEndPosAtOffset(s32 a);
    void UpdateTrail();
    void AddTrailEntry();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02148a5cFn *a);

    /* 3f4 */ Unk02148a5cFn *mCurrentFuncEntry;
    /* 3f8 */ UnkStruct_02003080 mTrailPositions[8];
    /* 478 */ s32 mHomeY;
    /* 47c */ u8 pad_47c[0xc];
    /* 488 */ u16 mTrailIsActive[8];
    /* 498 */ u8 pad_498[0x10];
    /* 4a8 */ u16 mTrailFrames[8];
    /* 4b8 */ u16 mTrailImageIndices[8];
    /* 4c8 */ u16 mIsHidden;
    /* 4ca */ u16 mHiddenTimer;
    /* 4cc */ u16 mTrailAddTimer;
    /* 4ce */ u16 mVelocityHoldTimer;
    /* 4d0 */ u16 mImageSequenceIndex;
    /* 4d2 */ u16 mImageIndex;
    /* 4d4 */ u8 pad_4d4[2];
    /* 4d6 */ u16 mUnk_4d6;
    /* 4d8 */ s8 mCurrentFuncStep;
    /* 4d9 */ u8 pad_4d9[3];
};

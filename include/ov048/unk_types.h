#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov000/unk_types.h"

class WRift;
class BalanceA;
class SurfaceRebounder;
typedef BOOL (WRift::*WRiftFn)(s32);
typedef BOOL (BalanceA::*BalanceAFn)(s32);
typedef BOOL (SurfaceRebounder::*SurfaceRebounderFn)();

extern const u16 gWRiftTiltAngleLimits[4];
extern const u16 gSurfaceRebounderOamFlagsByAtEndPos[2];
extern const u16 gSurfaceRebounderImageIndices[16];
extern const s32 gSurfaceRebounderLaunchValues[25];
extern const ColliderParams gSurfaceRebounderColliderParams;
extern SurfaceRebounderFn gSurfaceRebounderDefaultFuncEntry;

// WRift: the stem of the file W_rift.nsbmd, the model of this object that is drawn rotated by its tilt angle.
class WRift : public ReactiveObject {
public:
    WRift() {}
    virtual ~WRift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void WriteLeftAndRightX(s32 *leftX, s32 *rightX);
    BOOL AdvanceTiltState(s32 funcArgument);
    void UpdateOffsetAndPosY();
    void DecayOffsetSpeedAndOffsetTowardZero();
    void DecayAngleSpeedAndTiltTowardZero();
    void UpdateAccelerationsFromRiders();
    s32 ComputeRestoringAcceleration();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(WRiftFn newFunc, s32 funcArgument);

    /* 3f4 */ WRiftFn mCurrentFunc;
// Slot 0 is the W_kusari model, slot 1 the W_rift model.
    /* 3fc */ ModelRender mModels[2];
    /* 51c */ AngleLine mLine;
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
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceFallState(s32 funcArgument);
    BOOL AdvanceTiltState(s32 funcArgument);
    void UpdateTiltSpeed();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(BalanceAFn newFunc, s32 funcArgument);

    /* 3f4 */ BalanceAFn mCurrentFunc;
    /* 3fc */ ModelRender mBalanceANsbmd;
    /* 48c */ AngleLine mRiderLine;
    /* 4fc */ u8 pad_4fc[4];
    /* 500 */ s16 mTiltAngle;
    /* 502 */ s16 mPrevTiltAngle;
    /* 504 */ s8 mCurrentFuncStep;
    /* 505 */ s8 mTiltSpeed;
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
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL AdvanceReboundState();
    void AddRippleAndEmitterOnCrossing();
    BOOL IsEndPosAtOffset(s32 yOffset);
    void UpdateTrail();
    void AddTrailEntry();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(SurfaceRebounderFn *newFuncEntry);

    /* 3f4 */ SurfaceRebounderFn *mCurrentFuncEntry;
    /* 3f8 */ Vector mTrailPositions[8];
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
    /* 4d6 */ u16 mOamFlags;
    /* 4d8 */ s8 mCurrentFuncStep;
    /* 4d9 */ u8 pad_4d9[3];
};

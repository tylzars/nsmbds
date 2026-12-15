#pragma once

#include "main/file_slot.h"
#include "main/code_02013c00.h"
#include "ov000/unk_types.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"
#include "code_02057b94.h"

class Process;

class StarCoin;
typedef BOOL (StarCoin::*StarCoinFn)();

struct OutsideViewBounds {
    /* 00 */ s32 mExtentOffsetX;
    /* 04 */ s32 mExtentOffsetY;
    /* 08 */ s32 mExtentSizeX;
    /* 0c */ s32 mExtentSizeY;
};

class StarCoin : public ModelObject {
public:
    StarCoin() {}
    virtual ~StarCoin() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    BOOL AdvanceRiseHoldAndFall();
    BOOL AdvanceSpinUntilCollected();
    BOOL IsVerticallyOutsideView(Vector *objectPos, OutsideViewBounds *bounds, s32 slotIndex);
    BOOL TryCollectOnContact();
    void Collect();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(StarCoinFn *newFuncEntry);

    /* 4a0 */ TargetPath mUnk_4a0;
    /* 4cc */ StarCoinFn *mCurrentFuncEntry;
    /* 4d0 */ Vector mUnk_4d0;
    /* 4e0 */ Vector mHomePos;
    /* 4f0 */ Vector mPointValuePos;
    /* 500 */ u8 pad_500[4];
    /* 504 */ s32 mUnk_504;
    /* 508 */ s32 mIsAlreadyCollected;
    /* 50c */ s32 mCoinIndex;
    /* 510 */ s32 mDepthKind;
    /* 514 */ u16 mHoldTimer;
    /* 516 */ u16 mFlagHandle;
    /* 518 */ u16 mIsNewlyCollected;
    /* 51a */ u16 mStep;
    /* 51c */ u8 mFallsUpward;
    /* 51d */ u8 mDurationTens;
    /* 51e */ s8 mCurrentFuncStep;
    /* 51f */ u8 pad_51f[1];
};

class JumpStep;
typedef BOOL (JumpStep::*JumpStepFn)();

class JumpStep : public ModelObject {
public:
    JumpStep() {}
    virtual ~JumpStep() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceBeingCarriedState();
    virtual BOOL AdvanceThrownReverseKeepSpeedState();
    virtual void StartBeingThrown();
    virtual void StopBeingThrown();
    virtual void StartBeingCarried();
    virtual void StopBeingCarried();
    virtual s32 ReactToHazard();
    virtual void NudgeUpLight();
    virtual void NudgeUpHeavy();
    virtual void NotifyBeforeDraw();
    virtual void RefreshNodePositionsAfterDraw();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc renderCallback);
    void SetRenderObjectUser(void *userData);
    BOOL NopHandler();
    BOOL AdvanceCompressAndLaunch();
    void AdvancePlayerLaunch(s32 slot);
    BOOL IsLaunchInputGiven(SlotPlayer *player, s32 slot);
    BOOL UpdateCompressAndCarry();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(JumpStepFn *funcEntry);
    BOOL TryCatchPlayerOnTop(Collider *collider, SlotPlayer *slotPlayer);
    static BOOL LoadJumpStepNsbmd();

    /* 4a0 */ JumpStepFn *mCurrentFuncEntry;
    /* 4a4 */ s32 mColliderOffsetX;
    /* 4a8 */ s32 mColliderOffsetY;
    /* 4ac */ s32 mColliderHalfWidth;
    /* 4b0 */ s32 mColliderHalfHeight;
    /* 4b4 */ Vector mTopNodePos;
    /* 4c4 */ s32 mLaunchSpeeds[2];
    /* 4cc */ s32 mPlayerPosXs[2];
    /* 4d4 */ s32 mUnsquashedColliderOffsetY;
    /* 4d8 */ s32 mUnsquashedColliderHalfHeight;
    /* 4dc */ s32 mSavedSurfaceVelocityX;
    /* 4e0 */ s32 mSizeIndex;
    /* 4e4 */ s32 mSquashScale;
    /* 4e8 */ s32 mInverseSquashScale;
    /* 4ec */ u16 mWasJumpHeld[2];
    /* 4f0 */ u16 mHasSavedSurfaceVelocityX;
    /* 4f2 */ u16 mReentryTimers[2];
    /* 4f6 */ u16 mWasOnGround;
    /* 4f8 */ u16 mIsPlayerOn[2];
    /* 4fc */ u16 mLaunchKinds[2];
    /* 500 */ u16 mIsCompressing;
    /* 502 */ u16 mGroundedFrames;
    /* 504 */ s8 mCurrentFuncStep;
    /* 505 */ u8 mCatchTimer;
    /* 506 */ u8 mCompressTimer;
};

extern StarCoinFn gStarCoinDefaultFuncEntry;
extern StarCoinFn gRiseHoldAndFallFuncEntry;

Process *CreateStarCoin(void);

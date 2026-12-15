#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/unk_types.h"
#include "ov010/tiled_part_quad_bar.h"
#include "main/file_slot.h"

// StopRecord: side offset, end distance, start distance and angle of one line; Lift also steps through them as stops.
struct StopRecord {
    /* 00 */ s32 mSideOffset;
    /* 04 */ s32 mEndDistance;
    /* 08 */ s32 mStartDistance;
    /* 0c */ s16 mAngle;
    /* 0e */ u8 pad_0e[2];
};

// StopTable: the records a LiftLineSet sets up its lines from and Lift steps through as stops, and their count.
struct StopTable {
    /* 00 */ const StopRecord *mRecords;
    /* 04 */ u8 mCount;
    /* 05 */ u8 pad_05[3];
};

// LiftLineSet: the parent of Lift; one line per StopTable record, turned with the object, and the riders on them.
class LiftLineSet : public ReactiveObject {
public:
    virtual ~LiftLineSet();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual BOOL AdvanceNormalState();
    ReactiveObject **UpdateRiders();
    void ClearLinesPointer();
    void SetupFromTable(const StopTable *table, AngleLine *line);

    /* 3f4 */ TileFollower mTileFollower;
    /* 468 */ const StopTable *mTable;
    /* 46c */ AngleLine *mLines;
    /* 470 */ ReactiveObject *mRiders[2];
    /* 478 */ u8 mRemoveFromListPending;
    /* 479 */ u8 mIsActive;
    /* 47a */ u8 pad_47a[2];
};

class Lift;

typedef BOOL (Lift::*LiftFn)(s32);

#define LIFT_KIND_PAUSE 1
#define LIFT_KIND_BALANCE 2

class Lift : public LiftLineSet {
public:
    virtual ~Lift() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceBalance(s32 funcArgument);
    BOOL AdvanceHiddenBeforeBalance(s32 funcArgument);
    BOOL AdvanceStepBackward(s32 funcArgument);
    BOOL AdvancePauseBackward(s32 funcArgument);
    BOOL AdvanceHiddenBeforePauseBackward(s32 funcArgument);
    BOOL AdvanceStepForward(s32 funcArgument);
    BOOL AdvancePauseForward(s32 funcArgument);
    BOOL AdvanceHiddenBeforePauseForward(s32 funcArgument);
    BOOL AdvanceSpin(s32 funcArgument);
    BOOL AdvanceHiddenBeforeSpin(s32 funcArgument);
    s32 GetSideBalance();
    void StartHide();
    void ResetToHomeAndStartScaleWave();
    void UpdateFollowerSpeed();
    void SetFullScale();
    void StartScaleShrink();
    void StartScaleWave();
    void AdvanceScale();
    void InitScale();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(LiftFn newFunc, s32 funcArgument);

    /* 47c */ Vector mHomePos;
    /* 48c */ LiftFn mCurrentFunc;
    /* 494 */ s16 mAnglePerCall;
    /* 496 */ s16 mScaleFactor;
    /* 498 */ s16 mScaleAmplitude;
    /* 49a */ u16 mScaleAngle;
    /* 49c */ s8 mCurrentFuncStep;
    /* 49d */ u8 mIsFlagControlled;
    /* 49e */ u8 mStartOnLeftTile;
    /* 49f */ u8 mPauseMax;
    /* 4a0 */ u8 mPauseRemaining;
    /* 4a1 */ u8 mStopIndex;
    /* 4a2 */ u8 mScaleState;
    /* 4a3 */ u8 pad_4a3;
};

extern const StopTable gLiftLineSetEmptyStopTable;
extern const u8 gLiftPauseFrameCounts[4];
extern const s16 gLiftStepAnglePerCall[2][2];
extern const s16 gLiftSpinAnglePerCall[2][2];

class RectLift : public Lift {
public:
    virtual ~RectLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();

    /* 4a4 */ ModelRender mRectLiftNsbmd;
    /* 534 */ AngleLine mStopLines[4];
};

class TriLift : public Lift {
public:
    virtual ~TriLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();

    /* 4a4 */ ModelRender mTriLiftNsbmd;
    /* 534 */ AngleLine mStopLines[3];
};

class SquareLift : public Lift {
public:
    virtual ~SquareLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();

    /* 4a4 */ ModelRender mSquareLiftNsbmd;
    /* 534 */ AngleLine mStopLines[4];
};

class RLift;

typedef BOOL (RLift::*RLiftFn)(s32);

// RLift: r_lift_S and r_lift_L are the stems of the two model files /enemy/r_lift_S.nsbmd and r_lift_L.nsbmd it loads.
class RLift : public ZIndexReactiveObject {
public:
    virtual ~RLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceSpinThenHold(s32 funcArgument);
    BOOL AdvanceHoldThenSpin(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(RLiftFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mRLiftNsbmd;
    /* 484 */ AngleLine mLines[2];
    /* 564 */ RLiftFn mCurrentFunc;
    /* 56c */ s8 mCurrentFuncStep;
    /* 56d */ u8 mHoldTimer;
    /* 56e */ u8 mSpinTimer;
    /* 56f */ u8 mKind;
};

class KaitenWaku;

typedef BOOL (KaitenWaku::*KaitenWakuFn)();

// KaitenWaku: kaiten waku is Japanese for rotating frame.
class KaitenWaku : public ReactiveObject {
public:
    virtual ~KaitenWaku() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual BOOL TryPassExecuteGate();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    BOOL AdvanceFlip();
    void EndPlayerRotations();
    void UpdatePlayerPositions();
    void EndCarry(s32 angle);
    void UpdateCarriedObjects(s32 angle);
    void UpdateCarriedObject(s32 angle, s32 carriedIndex);
    BOOL AdvanceUntilTriggered();
    s32 GetPerspectiveScale(s32 offset, s16 angle);
    void StartFlip();
    void AttachPlayer(s32 slot);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(KaitenWakuFn *newFuncEntry);

    /* 3f4 */ RotatedStrip mStrip;
    /* 42c */ ModelRender mIWakuSNsbmd;
    /* 4bc */ ModelRender mBackModel;
    /* 54c */ KaitenWakuFn *mCurrentFuncEntry;
    /* 550 */ s32 mContactObjectIds[16];
    /* 590 */ s32 mCarriedObjectIds[16];
    /* 5d0 */ Vector mBackPos;
    /* 5e0 */ Vector mRotationCenter;
    /* 5f0 */ s32 mPlayerOffsetX[2];
    /* 5f8 */ s32 mPlayerOffsetY[2];
    /* 600 */ s32 mPlayerOffsetZ[2];
    /* 608 */ s32 mCarriedOffsetX[16];
    /* 648 */ s32 mCarriedOffsetY[16];
    /* 688 */ s32 mCarriedOffsetZ[16];
    /* 6c8 */ s16 mCarriedAngleY[16];
    /* 6e8 */ u8 pad_6e8[4];
    /* 6ec */ s32 mIsStripKind;
    /* 6f0 */ s32 mAngleTraveled;
    /* 6f4 */ s16 mFlipAngle;
    /* 6f6 */ u16 mContactObjectCount;
    /* 6f8 */ u16 mDirection;
    /* 6fa */ u16 mIsTriggered;
    /* 6fc */ u8 mIsPlayerAttached[2];
    /* 6fe */ s8 mContactSlots[2];
    /* 700 */ s8 mCurrentFuncStep;
    /* 701 */ u8 pad_701[3];
};

// KaitenAmi: kaiten ami is Japanese for rotating net.
class KaitenAmi : public KaitenWaku {
public:
    virtual ~KaitenAmi() {}
};

BOOL ResetNextZIndex(void);
void LoadIKaitenAmiNsbtx(void);

extern const StopTable gRectLiftStopTable;
extern const StopTable gTriLiftStopTable;
extern const StopTable gSquareLiftStopTable;
extern const u32 gRLiftFileIds[2];
extern const ColliderParams gKaitenWakuColliderParams;
extern const ColliderParams gKaitenAmiColliderParams;
void FlagKaitenWakuContact(Collider *wakuCollider, Collider *otherCollider);
extern const StopRecord gRectLiftStopRecords[4];
extern const StopRecord gTriLiftStopRecords[3];
extern const StopRecord gSquareLiftStopRecords[4];
extern const s16 gKaitenAmiRotationSteps[2];
extern const s16 gKaitenWakuRotationSteps[2];
extern const s32 gCarriedDepths[2];
extern KaitenWakuFn gFlipFuncEntry;
extern KaitenWakuFn gKaitenWakuHandler;

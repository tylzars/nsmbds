#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/code_02018b1c.h"
#include "main/code_020030d8.h"
#include "main/code_02018fb8.h"
#include "ov013/code_02130e58.h"

struct PieceModelFileIdTable {
    /* 00 */ u32 mPieceModelFileIds[6];
};

class Koopafire;
typedef BOOL (Koopafire::*KoopafireFn)(s32);

class Koopafire : public ReactiveObject {
public:
    Koopafire() {}
    virtual ~Koopafire() {}
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual void RequestEndOnEvent(ReactiveObject *other);
    BOOL AdvanceCurrentFunc(s32 funcArgument);
    s32 ResolvePlayerContact();
    BOOL AdvanceConstantLeftVelocity(s32 handlerArg);
    BOOL AdvanceReduceSpeedThenCoast(s32 handlerArg);
    BOOL AdvanceMoveLeftThenAimAtPlayer(s32 handlerArg);
    BOOL AdvanceAimAtPointsThenAtPlayer(s32 handlerArg);
    s16 ComputeAngleToPoint(PlaneVector *point);
    virtual s32 TryInitOnCreate();
    void EnterKindHandler();
    void SetEmitterIdsFromTable();
    void SetAimedEmitterIdsAtStart();
    void SetAimedEmitterIds();
    void SetAngledEmitterIds();
    void ClearRotationAngleZ();
    void ClearModelAngle();
    void InitAimPosFromPlayerOffset();
    void SetAngleFromParam();
    virtual BOOL AdvanceNormalState();
    BOOL IsOffscreenLeftTopBottom();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 Release();
    virtual BOOL IsOutsideView();
    BOOL SetCurrentFunc(KoopafireFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mModel;
    /* 484 */ AnimationHolder mNsbtaAnimationObject;
    /* 4b0 */ KoopafireFn mCurrentFunc;
    /* 4b8 */ s8 mCurrentFuncStep;
    /* 4b9 */ u8 pad_4b9[3];
    /* 4bc */ u32 mFirstEmitterHandle;
    /* 4c0 */ u32 mSecondEmitterHandle;
    /* 4c4 */ s32 mFirstEmitterId;
    /* 4c8 */ s32 mSecondEmitterId;
    /* 4cc */ PlaneVector mAimPos;
    /* 4d8 */ PlaneVector mAimPosPerAim;
    /* 4e4 */ s32 mSpeed;
    /* 4e8 */ s16 mAimFrames;
    /* 4ea */ s16 mTargetAngle;
    /* 4ec */ s16 mApproachCallsRemaining;
    /* 4ee */ s16 mAngle;
    /* 4f0 */ s16 mTimer;
    /* 4f2 */ s8 mPolygonIdOffset;
    /* 4f3 */ u8 pad_4f3;
};

BOOL LoadThirdKindFiles();
BOOL LoadSecondKindFiles();
BOOL LoadFirstKindFiles();
s32 GetDefeatProgress();
Process *CreateKoopaNewThirdKind();
Process *CreateKoopaNewSecondKind();
Process *CreateKoopaNew();

BOOL LoadKoopafire1AndKoopafire2();
BOOL LoadKoopafire1NsbmdAndNsbta();

extern const s32 gVerticalOffsetsAndVelocities[];
extern const s32 gEmitterIdPairs[][2];
extern s8 gIsAttackRaised;
extern s8 gDefeatProgress;

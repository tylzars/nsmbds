#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018b1c.h"
#include "main/code_020030d8.h"
#include "main/code_02018fb8.h"
#include "ov013/code_02130e58.h"

struct Unk0213b59c {
    /* 00 */ u32 mUnk_00[6];
};

class Koopafire;
typedef BOOL (Koopafire::*Unk02138b6cFn)(s32);

class Koopafire : public UnkStruct_020986e0 {
public:
    Koopafire() {}
    virtual ~Koopafire();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual void RequestEndOnEvent(UnkStruct_020986e0 *a);
    BOOL AdvanceCurrentFunc(s32 b);
    s32 ResolvePlayerContact();
    BOOL AdvanceConstantLeftVelocity(s32 a);
    BOOL AdvanceReduceSpeedThenCoast(s32 a);
    BOOL AdvanceMoveLeftThenAimAtPlayer(s32 a);
    BOOL AdvanceAimAtPointsThenAtPlayer(s32 a);
    s16 ComputeAngleToPoint(UnkStruct_020391e8 *b);
    virtual s32 TryInitOnCreate();
    void EnterKindHandler();
    void SetEmitterIdsFromTable();
    void func_ov013_02139044();
    void SetAimedEmitterIds();
    void SetAngledEmitterIds();
    void func_ov013_02139010();
    void ClearModelAngle();
    void InitAimPosFromPlayerOffset();
    void SetAngleFromParam();
    virtual BOOL AdvanceNormalState();
    BOOL IsOffscreenLeftTopBottom();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 Release();
    virtual BOOL IsOutsideView();
    BOOL SetCurrentFunc(Unk02138b6cFn b, s32 c);

    /* 3f4 */ UnkStruct_02019948 mModel;
    /* 484 */ UnkStruct_02018c3c mNsbtaAnmObj;
    /* 4b0 */ Unk02138b6cFn mCurrentFunc;
    /* 4b8 */ s8 mCurrentFuncStep;
    /* 4b9 */ u8 pad_4b9[3];
    /* 4bc */ u32 mFirstEmitterHandle;
    /* 4c0 */ u32 mSecondEmitterHandle;
    /* 4c4 */ s32 mFirstEmitterId;
    /* 4c8 */ s32 mSecondEmitterId;
    /* 4cc */ UnkStruct_020391e8 mAimPos;
    /* 4d8 */ UnkStruct_020391e8 mAimPosPerAim;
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
UnkStruct_0201325c *func_ov013_021388a8();
UnkStruct_0201325c *func_ov013_021389a4();
UnkStruct_0201325c *CreateKoopaNew();

BOOL LoadKoopafire1AndKoopafire2();
BOOL LoadKoopafire1NsbmdAndNsbta();

extern const s32 gVerticalOffsetsAndVelocities[];
extern const s32 gEmitterIdPairs[][2];
extern s8 data_ov013_0213be60;
extern s8 gDefeatProgress;

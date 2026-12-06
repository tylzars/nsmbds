#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209f188_ov127.h"
#include "ov127/code_0209fd20_ov127.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_020a0edc.h"
#include "code_01ffc9dc.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"
#include "ov130/code_02124a70_ov130.h"

class Floater;
typedef void (Floater::*Unk020a04a4Fn)();

class Floater {
public:
    Floater();
    ~Floater();
    BOOL IsBumpable();
    void StartSquashOnLandingFromAbove();
    void StartSquashOrPushOnContact();
    void RefreshModelMatrix();
    void DrawModelUnlessParked();
    void AdvanceHandlerAnmAndMatrix();
    void NopHandler();
    void EnterParkedState();
    void AddScoreAndPark();
    void AdvanceSquash();
    void StartSquash();
    void AdvanceDodge();
    void StartDodge();
    void AdvanceEdgesCounterclockwise();
    void StartEdgesCounterclockwise();
    void AdvanceEdgesClockwise();
    void StartEdgesClockwise();
    void AdvanceDiagonalShuttleRising();
    void StartDiagonalShuttleRising();
    void AdvanceDiagonalShuttleFalling();
    void StartDiagonalShuttleFalling();
    void AdvanceReflectInBounds();
    void StartReflectInBounds();
    void AdvanceVShapeShuttle();
    void StartVShapeShuttle();
    void AdvanceReflectInFixedBox();
    void StartReflectInFixedBox();
    void AdvanceReflectVertically();
    void StartReflectVertically();
    void AdvanceWaveAcross();
    void StartWaveAcross();
    void AdvanceWaveInPlace();
    void StartWaveInPlace();
    void AdvanceFlyAwayThenPark();
    void StartFlyAway();
    void AdvanceApproachDuringPlay();
    void AdvanceApproachAtGameStart();
    void StartFromSideDuringPlay(const FloaterParams *a);
    void StartFromSideAtGameStart(const FloaterParams *a);
    BOOL TryInitModelAndAnimation();
    BOOL TryInitFloaters(s32 b);

    /* 00 */ s32 mStartScale;
    /* 04 */ s32 mStartVelocityX;
    /* 08 */ s32 mStartVelocityY;
    /* 0c */ s32 mStartVelocityZ;
    /* 10 */ s32 mBoundsMinX;
    /* 14 */ s32 mBoundsMaxX;
    /* 18 */ s32 mBoundsMinY;
    /* 1c */ s32 mBoundsMaxY;
    /* 20 */ s32 mHomePosX;
    /* 24 */ s32 mHomePosY;
    /* 28 */ s32 mHomePosZ;
    /* 2c */ s32 mPatternKind;
    /* 30 */ Unk020a04a4Fn mHandlerFunc;
    /* 38 */ UnkStruct_02125378 mModel;
    /* e4 */ UnkStruct_02039208 mPos;
    /* f4 */ UnkStruct_02039208 mVelocity;
    /* 104 */ UnkStruct_02039208 mTargetPos;
    /* 114 */ UnkStruct_02039208 mUnk_114;
    /* 124 */ UnkStruct_02039208 mScaleFactors;
    /* 134 */ s32 mScale;
    /* 138 */ s32 mSpeed;
    /* 13c */ s32 mIsBumped;
    /* 140 */ UnkStruct_020391f8 mRotation;
    /* 14c */ s16 mSineAngle;
    /* 14e */ s16 mTimer;
    /* 150 */ s16 mContactPlayerIndex;
    /* 152 */ u8 pad_152[0x2];
};

extern Unk020a04a4Fn gNopHandlerFuncForLateAppear;
extern Unk020a04a4Fn gNopHandlerFuncForEnterParked;
extern Unk020a04a4Fn gNopHandlerFuncForEarlyAppear;
extern Unk020a04a4Fn gNopHandlerFuncForDraw;
extern Unk020a04a4Fn gAdvanceFlyAwayThenParkFuncForBump;
extern Unk020a04a4Fn gAdvanceDodgeFuncForBump;
extern Unk020a04a4Fn gNopHandlerFuncForAllParked;

BOOL IsEveryFloaterParked();
void StartAllFloatersFlyAway();
void StartParkedFloaterFromEarlyRecords();
void StartParkedFloaterFromLateRecords();
void DrawFloaters();
void AdvanceFloatersAndPushApart();
void ClearScoreAndStartFloaters(void *a, s32 layoutIndex);

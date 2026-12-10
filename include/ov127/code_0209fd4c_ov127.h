#pragma once

#include "types.h"
#include "main/code_020a0edc.h"
#include "ov130/code_02124a70_ov130.h"
#include "main/code_0200a234.h"

struct FloaterParams;

class Floater;
typedef void (Floater::*FloaterFn)();

#define FLOATER_PATTERN_KIND_REFLECT_VERTICALLY 2
#define FLOATER_PATTERN_KIND_REFLECT_IN_FIXED_BOX 3
#define FLOATER_PATTERN_KIND_V_SHAPE_SHUTTLE 4
#define FLOATER_PATTERN_KIND_REFLECT_IN_BOUNDS 5
#define FLOATER_PATTERN_KIND_DIAGONAL_SHUTTLE_FALLING 6
#define FLOATER_PATTERN_KIND_DIAGONAL_SHUTTLE_RISING 7
#define FLOATER_PATTERN_KIND_EDGES_CLOCKWISE 8
#define FLOATER_PATTERN_KIND_EDGES_COUNTERCLOCKWISE 9
#define FLOATER_PATTERN_KIND_DODGE 10
class Floater {
public:
    Floater();
    ~Floater();
    BOOL IsBumpable();
    void StartSquashOnLandingFromAbove();
    void StartSquashOrPushOnContact();
    void RefreshModelMatrix();
    void DrawModelUnlessParked();
    void AdvanceHandlerAnimationAndMatrix();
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
    void StartFromSideDuringPlay(const FloaterParams *params);
    void StartFromSideAtGameStart(const FloaterParams *params);
    BOOL TryInitModelAndAnimation();
    BOOL TryInitFloaters(s32 floaterCount);
    const FloaterFn &GetAdvanceApproachAtGameStartFunc();
    const FloaterFn &GetAdvanceApproachDuringPlayFunc();
    const FloaterFn &GetNopHandlerFromStartFlyAway();
    const FloaterFn &GetAdvanceSquashFromStartFlyAway();
    const FloaterFn &GetAdvanceFlyAwayThenParkFunc();
    const FloaterFn &GetAdvanceWaveInPlaceFunc();
    const FloaterFn &GetAdvanceWaveAcrossFunc();
    const FloaterFn &GetAdvanceReflectVerticallyFunc();
    const FloaterFn &GetAdvanceReflectInFixedBoxFunc();
    const FloaterFn &GetAdvanceVShapeShuttleFunc();
    const FloaterFn &GetAdvanceReflectInBoundsFunc();
    const FloaterFn &GetAdvanceDiagonalShuttleFallingFunc();
    const FloaterFn &GetAdvanceDiagonalShuttleRisingFunc();
    const FloaterFn &GetAdvanceEdgesClockwiseFunc();
    const FloaterFn &GetAdvanceEdgesCounterclockwiseFunc();
    const FloaterFn &GetAdvanceDodgeFromStartDodge();
    const FloaterFn &GetAdvanceSquashFromStartSquash();
    const FloaterFn &GetNopHandlerFromEnterParkedState();
    const FloaterFn &GetNopHandlerFromDrawModelUnlessParked();
    const FloaterFn &GetAdvanceDodgeFromIsBumpable();
    static const FloaterFn &GetNopHandlerFromStartParkedFloaterFromLateRecords();
    static const FloaterFn &GetNopHandlerFromStartParkedFloaterFromEarlyRecords();
    static const FloaterFn &GetNopHandlerFromIsEveryFloaterParked();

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
    /* 30 */ FloaterFn mHandlerFunc;
    /* 38 */ ModelRenderDefaultScaleAnimation mModel;
    /* e4 */ Vector mPos;
    /* f4 */ Vector mVelocity;
    /* 104 */ Vector mTargetPos;
    /* 114 */ Vector mUnk_114;
    /* 124 */ Vector mScaleFactors;
    /* 134 */ s32 mScale;
    /* 138 */ s32 mSpeed;
    /* 13c */ s32 mIsBumped;
    /* 140 */ Rotation mRotation;
    /* 14c */ s16 mSineAngle;
    /* 14e */ s16 mTimer;
    /* 150 */ s16 mContactPlayerIndex;
    /* 152 */ u8 pad_152[0x2];
};

BOOL IsEveryFloaterParked();
void StartAllFloatersFlyAway();
void StartParkedFloaterFromEarlyRecords();
void StartParkedFloaterFromLateRecords();
void DrawFloaters();
void AdvanceFloatersAndPushApart();
void ClearScoreAndStartFloaters(void *a, s32 layoutIndex);

#pragma once

#include "ov010/code_020f671c.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020abcfc.h"
#include "ov010/quad_grid.h"
#include "types.h"

struct TextureParams;

struct QuadPoint {
    /* 00 */ u16 mX;
    /* 02 */ u16 mY;
};

struct ChainParams {
    /* 00 */ u16 mLaunchSpeed;
    /* 02 */ u16 mTargetAngle;
    /* 04 */ s16 mFacingAngle;
    /* 06 */ u8 mVerticalHoldFrameCount;
    /* 07 */ u8 pad_07;
};

class SegmentChain;
typedef BOOL (SegmentChain::*SegmentChainFn)(s32);

class SegmentChain : public ReactiveObject {
public:
    SegmentChain() {}
    virtual ~SegmentChain();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void UpdateSegmentsAndOffsets();
    void UpdateTiltAngle();
    BOOL AdvanceAngleToTarget();
    BOOL TryFindCarried();
    void SetParamsFromLowBits();
    BOOL AdvanceAngleToUpright(s32 funcArgument);
    BOOL AdvanceSquashShrink(s32 funcArgument);
    BOOL AdvanceSquashGrowth(s32 funcArgument);
    BOOL AdvanceUntilZoomMatchesMinCalls(s32 funcArgument);
    BOOL AdvanceCarryToTargetAngle(s32 funcArgument);
    BOOL AdvanceCarryUntilTimer(s32 funcArgument);
    BOOL AdvanceUntilCarriedBitSet(s32 funcArgument);
    BOOL AdvanceUntilCarriedFound(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(SegmentChainFn newFunc, s32 funcArgument);
    SegmentChainFn GetAdvanceCarryToTargetAngleFromAdvanceCarryUntilTimer();
    SegmentChainFn GetAdvanceUntilZoomMatchesMinCallsFromAdvanceCarryToTargetAngle();
    SegmentChainFn GetAdvanceSquashGrowthFromAdvanceUntilZoomMatchesMinCalls();
    SegmentChainFn GetAdvanceUntilCarriedFoundFromTryInitOnCreate();
    SegmentChainFn GetAdvanceUntilCarriedBitSetFromAdvanceUntilCarriedFound();
    SegmentChainFn GetAdvanceCarryUntilTimerFromAdvanceUntilCarriedBitSet();
    SegmentChainFn GetAdvanceUntilCarriedFoundFromAdvanceAngleToUpright();
    SegmentChainFn GetAdvanceSquashShrinkFromAdvanceSquashGrowth();
    SegmentChainFn GetAdvanceAngleToUprightFromAdvanceSquashShrink();

    /* 3f4 */ Vector mCarryOffset;
    /* 404 */ PlaneVector mTipOffset;
    /* 410 */ ReactiveObject *mCarried;
    /* 414 */ s32 mSquashAmount;
    /* 418 */ Bounds mBounds;
    /* 484 */ TextureParams mTextureParams[6];
    /* 4b4 */ ChainSegment mSegments[5];
    /* 4dc */ u16 mTargetAngle;
    /* 4de */ s16 mTiltAngle;
    /* 4e0 */ s16 mAngle;
    /* 4e2 */ u8 mCarriedSlot;
    /* 4e3 */ u8 pad_4e3;
    /* 4e4 */ const ChainParams *mParams;
    /* 4e8 */ SegmentChainFn mCurrentFunc;
    /* 4f0 */ s8 mCurrentFuncStep;
    /* 4f1 */ u8 mTimer;
    /* 4f2 */ u8 pad_4f2[2];
};

class CarryingSegmentChain : public SegmentChain {
public:
    virtual ~CarryingSegmentChain() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
};

void DrawQuadFromPoints(void *unusedArgument, QuadPoint *firstPoint, QuadPoint *secondPoint, QuadPoint *fourthPoint,
                        QuadPoint *thirdPoint, s32 remainingBefore, s32 remainingAfter, TextureParams *textureParams);
s32 ComputeSegmentLengthSum(void *unusedArgument, ChainSegment *segment, ChainSegment *segmentsEnd);
void LoadIDokanNsbtx(void);
BOOL LoadIDokanNsbtxWrapper(void);

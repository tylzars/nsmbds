#pragma once

#include "ov000/code_020abcfc.h"
#include "ov000/code_020986e0.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "types.h"
#include "autoload_2/code_0204c568.h"

class CrossWatcher;
class ScrollingQuadGrid;

class Coin;
typedef BOOL (Coin::*Unk02125228Fn)();

class Coin : public ReactiveObject {
public:
    Coin() {}
    virtual ~Coin() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual void AdvanceVisualsAfterMove();
    virtual s32 Release();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    virtual void RequestEndOnEvent(ReactiveObject *a);
    void StartDropFall(s32 a, u8 b);
    void DrawExtraEntry();
    BOOL SetCurrentFunc(Unk02125228Fn *a);
    void InitPulseAndExtraScale();
    BOOL AdvanceFallToFacingSide();
    BOOL AdvanceCollectedThenAddCoin();
    BOOL AdvanceMoveThenFall();
    BOOL AdvanceUntilCreatorGone();
    BOOL AdvanceAngledMoveWithTrail();
    BOOL AdvanceStraightMove();
    BOOL AdvanceDropFall();
    BOOL AdvanceScatterThenSlide();
    BOOL AdvanceScatter();
    BOOL AdvanceStationary();
    void AdvanceExtraScale();
    void AdvancePulseScale();
    void AdvanceDrawFrameAndFlicker();
    void AdvanceLifeTimerAndBlink();
    BOOL TryEndIfCollected();
    void AdvanceCurrentFuncOrDefault();

    /* 3f4 */ void *mCreatorId;
    /* 3f8 */ Vector mTrailPos;
    /* 408 */ Vector mTilePos;
    /* 418 */ PlaneVector mPulseScale;
    /* 424 */ PlaneVector mExtraScale;
    /* 430 */ Unk02125228Fn *mCurrentFuncEntry;
    /* 434 */ Vector mUnk_434;
    /* 444 */ Bounds mUnk_444;
    /* 4b0 */ s32 mExtraScalePerCall;
    /* 4b4 */ u32 mScatterMask;
    /* 4b8 */ u32 mScatterSubtract;
    /* 4bc */ u32 mScatterThreshold;
    /* 4c0 */ s32 mKind;
    /* 4c4 */ s32 mDepthIndex;
    /* 4c8 */ u16 mMoveTimer;
    /* 4ca */ u16 mLifeTimer;
    /* 4cc */ u16 mBlinkTimer;
    /* 4ce */ u16 mHidden;
    /* 4d0 */ u16 mLandingCount;
    /* 4d2 */ u16 mEndDelayTimer;
    /* 4d4 */ u16 mCollisionTimer;
    /* 4d6 */ u16 mCollisionActive;
    /* 4d8 */ u8 mExtraScaleEnabled;
    /* 4d9 */ u8 mFlickerIndex;
    /* 4da */ u8 mTrailRemaining;
    /* 4db */ u8 mAngleIndex;
    /* 4dc */ u8 mUnk_4dc;
    /* 4dd */ u8 mPulseGrowing;
    /* 4de */ u8 mExtraScaleState;
    /* 4df */ u8 mDrawPulsed;
    /* 4e0 */ u8 mDrawFrameIndex;
    /* 4e1 */ u8 mDrawFrameTimer;
    /* 4e2 */ u8 pad_4e2[0x4e3 - 0x4e2];
    /* 4e3 */ s8 mSlotIndex;
    /* 4e4 */ s8 mCurrentFuncStep;
};

BOOL LoadEvfTcloud1BNsbtx(void);
BOOL LoadEvfTcloud1ANsbtx(void);
BOOL LoadEvfTree1BNsbtx(void);
BOOL LoadEvfTree1ANsbtx(void);
BOOL LoadEvfSpark1CNsbtx(void);
BOOL LoadEvfSpark1BNsbtx(void);
BOOL LoadEvfSpark1ANsbtx(void);
BOOL LoadEvfSnow1CNsbtx(void);
BOOL LoadEvfSnow1BNsbtx(void);
BOOL LoadEvfSnow1ANsbtx(void);
BOOL LoadEvfSea1BNsbtx(void);
BOOL LoadEvfSea1ANsbtx(void);
BOOL LoadEvfCloud1Nsbtx(void);
BOOL LoadEvfHaze1Nsbtx(void);
ScrollingQuadGrid *CreateQuadGrid(void);
ScrollingQuadGrid *func_ov010_020d7bc4(void);
ScrollingQuadGrid *func_ov010_020d7bf0(void);
ScrollingQuadGrid *func_ov010_020d7c1c(void);
ScrollingQuadGrid *func_ov010_020d7c48(void);
ScrollingQuadGrid *func_ov010_020d7c74(void);
ScrollingQuadGrid *func_ov010_020d7ca0(void);
ScrollingQuadGrid *func_ov010_020d7ccc(void);
ScrollingQuadGrid *func_ov010_020d7cf8(void);
ScrollingQuadGrid *func_ov010_020d7d24(void);
ScrollingQuadGrid *func_ov010_020d7d50(void);
ScrollingQuadGrid *func_ov010_020d7d7c(void);
ScrollingQuadGrid *func_ov010_020d7da8(void);
ScrollingQuadGrid *func_ov010_020d7dd4(void);
struct Unk02124e34 {
    /* 00 */ ScrollingQuadGrid *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

CrossWatcher *CreateCrossWatcher(void);

struct Unk02125088 {
    /* 00 */ CrossWatcher *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

void StartZoomChange(s32 target, s32 frameCount, u8 slot, u8 useClamp);

extern Unk02125228Fn gDropFallFuncEntry;

extern const s32 gDropVelocityXByFacing[2];
extern const s32 gStraightVelocityXByFacing[2];
extern const s32 gSideVelocityXByFacing[2];
extern const s16 gMoveAngleByIndex[4];
extern const s32 gScatterMaskByLevel[3];
extern const s32 gScatterThresholdByLevel[3];
extern const TileBoundsRecord gCoinUndersideBounds;
extern const s32 gTrailOffsetYByCount[3];
extern const TileBoundsRecord gCoinTopBounds;
extern const TileBoundsRecord gCoinSideBounds;
extern const s32 gScatterSubtractByLevel[3];
extern const s32 gTrailOffsetXByCount[3];
extern const s32 gLandingVelocityY[4];
extern const s32 gSlideSpeedBySlope[5];
extern const s32 gContentVelocityY[5];
extern const s32 gContentVelocityX[5];
extern const s32 gScatterVelocityYByRandom[8];

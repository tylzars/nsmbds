#pragma once

#include "ov000/reactive_object.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "ov000/code_020a6c28.h"
#include "types.h"
#include "autoload_2/process_kinds.h"

class Process;

class ContentBlock;

struct ChildBlockParentView {
    /* 000 */ u8 pad_000[0x4d0];
    /* 4d0 */ s32 mChildHomeX[6];
    /* 4e8 */ s32 mChildHomeY[6];
    /* 500 */ u32 mChildMask;
    /* 504 */ u8 pad_504[0x514 - 0x504];
    /* 514 */ u8 mChildArrivedMask;
    /* 515 */ u8 mUnk_515;
    /* 516 */ u8 pad_516[0x519 - 0x516];
    /* 519 */ u8 mUnk_519;
    /* 51a */ u8 pad_51a[0x51d - 0x51a];
    /* 51d */ u8 mChildCount;
    /* 51e */ u8 mUnk_51e;
};

class ContentObject;
typedef BOOL (ContentObject::*ContentObjectFn)();

#define CONTENT_OBJECT_SCALE_STEP_GROW_Y 0
#define CONTENT_OBJECT_SCALE_STEP_SHRINK_Y 1
#define CONTENT_OBJECT_SCALE_STEP_GROW_X 2
class ContentObject : public ReactiveObject {
public:
    ContentObject() {}
    virtual ~ContentObject() {}
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual s32 ReactToHazard();
    BOOL TryInitOnCreate();
    BOOL InitPrizeKind();
    void InitChildKind();
    BOOL AdvanceFlyUntilPlayerContact();
    BOOL AdvanceMoveToChildHome();
    BOOL AdvanceFlipFacingAndCreate();
    BOOL AdvanceUntilParentFlag();
    BOOL AdvanceRiseIntoPlace();
    void StartFlungKind();
    void CreateWithStartValuesAtPos();
    void CreateWithStartValuesAtOffsetY();
    BOOL AdvanceUntilFlagSet();
    BOOL AdvanceGrowTileTrail();
    void CreateEmittersAtOffsetY(s32 offsetIndex);
    BOOL AdvanceRiseAndAddCoin();
    BOOL AdvanceFallFromCreation();
    BOOL AdvanceFallPulseThenResetByKind();
    BOOL AdvanceLaunch();
    BOOL AdvanceRunAfterAnimation();
    BOOL AdvanceRunAndJump();
    BOOL AdvanceRun();
    BOOL AdvanceFallAndStay();
    void CreateEmittersSoundAndRequestEnd();
    BOOL AdvanceDropInFromAbove();
    void AdvanceDropUntilContact();
    BOOL AdvanceLower();
    BOOL AdvanceRise();
    void ResetMotionAndSetHandlerFuncByKind();
    u8 ComputeDrawFlags();
    void AdvanceHoldTimer();
    void EndIfCenterInTile();
    BOOL TryGiveToPlayer();
    void AdvancePulseScale();
    void BoostVelocityOnContact();
    void AdvanceShakeTimer();
    void StorePowerIfStoredAllows(s32 slotIndex, u8 power, u32 storedPower);
    void AdvanceEndTimerAndToggle();
    void StartEndTimerWhenTwoSlots();
    void AdvanceHandlerFuncOrDefault();
    BOOL SetHandlerFunc(ContentObjectFn newFunc);
    ContentObjectFn GetGrowTileTrailFromTryInitOnCreateInMode10();
    ContentObjectFn GetRunFromResetMotionAndSetHandlerFuncByKind();
    ContentObjectFn GetRunAndJumpFromResetMotionAndSetHandlerFuncByKind();
    ContentObjectFn GetRunAfterAnimationFromResetMotionAndSetHandlerFuncByKind();
    ContentObjectFn GetFallAndStayFromResetMotionAndSetHandlerFuncByKind();
    ContentObjectFn GetRunFromDropUntilContact();
    ContentObjectFn GetFallPulseThenResetByKindFromTryInitOnCreateAfterModeBlocks();
    ContentObjectFn GetFallPulseThenResetByKindFromTryInitOnCreateInMode5();
    ContentObjectFn GetDropInFromAboveFromTryInitOnCreateInMode5();
    ContentObjectFn GetLaunchFromTryInitOnCreateAfterModeBlocks();
    ContentObjectFn GetDropInFromAboveFromTryInitOnCreateViewRelative();
    ContentObjectFn GetDropInFromAboveFromTryInitOnCreateInitBit80();
    ContentObjectFn GetRunAfterAnimationFromTryInitOnCreate();
    ContentObjectFn GetLowerFromTryInitOnCreate();
    ContentObjectFn GetRiseAndAddCoinFromTryInitOnCreate();
    ContentObjectFn GetFallAndStayFromHandlerFuncOrDefault();
    ContentObjectFn GetUntilParentFlagFromRiseIntoPlace();
    ContentObjectFn GetGrowTileTrailFromTryInitOnCreateInMode18();
    ContentObjectFn GetMoveToChildHomeFromInitChildKind();
    ContentObjectFn GetFallAndStayFromDropUntilContact();
    ContentObjectFn GetFallFromCreationFromTryInitOnCreate();
    ContentObjectFn GetFlipFacingAndCreateFromUntilParentFlag();
    ContentObjectFn GetRiseIntoPlaceFromInitChildKind();
    ContentObjectFn GetUntilFlagSetFromTryInitOnCreate();
    ContentObjectFn GetRiseFromTryInitOnCreate();
    ContentObjectFn GetRunAfterAnimationFromDropUntilContact();
    ContentObjectFn GetRunAndJumpFromDropUntilContact();
    ContentObjectFn GetFlyUntilPlayerContactFromInitPrizeKind();
    ContentObjectFn GetLaunchFromTryInitOnCreateInMode5();

    /* 3f4 */ ChildBlockParentView *mParent;
    /* 3f8 */ ModelRenderAnimation mModelAndAnimation;
    /* 4a0 */ ModelRender mModelRender;
    /* 530 */ TileBoundsRecord mTopBounds;
    /* 53c */ ContentObjectFn mHandlerFunc;
    /* 544 */ struct SlotPlayer *mCollisionObject;
    /* 548 */ Vector mModelScale;
    /* 558 */ PlaneVector mHomePos;
    /* 564 */ s32 mTargetPosX;
    /* 568 */ s32 mTargetPosY;
    /* 56c */ s32 mUnk_56c;
    /* 570 */ s32 mViewRelativePosX;
    /* 574 */ s32 mMode;
    /* 578 */ s32 mSlotIndex;
    /* 57c */ s32 mStartKind;
    /* 580 */ s32 mDirection;
    /* 584 */ s32 mStartsStill;
    /* 588 */ s32 mKeepsStartVelocity;
    /* 58c */ s32 mViewRelative;
    /* 590 */ s32 mHasFixedDepth;
    /* 594 */ s32 mStartVariant;
    /* 598 */ u16 mPulseTimer;
    /* 59a */ u16 mPulseStep;
    /* 59c */ u16 mSpinAngle;
    /* 59e */ u16 mIntroStep;
    /* 5a0 */ u16 mKind;
    /* 5a2 */ u16 mStepTimer;
    /* 5a4 */ u16 mUnk_5a4;
    /* 5a6 */ u16 mIntroTimer;
    /* 5a8 */ u16 mIntroScaleShrinking;
    /* 5aa */ u16 mHoldTimer;
    /* 5ac */ u16 mHolding;
    /* 5ae */ u16 mUnk_5ae;
    /* 5b0 */ u16 mShakeTimer;
    /* 5b2 */ u16 mEndTimer;
    /* 5b4 */ u16 mEndToggleTimer;
    /* 5b6 */ u16 mEndToggle;
    /* 5b8 */ u8 mHeightLimited;
    /* 5b9 */ u8 mScaleShrinking;
    /* 5ba */ u8 mFlipCount;
    /* 5bb */ u8 mParentFlagLatch;
    /* 5bc */ u8 mUnk_5bc;
    /* 5bd */ u8 mChildIndex;
    /* 5be */ u8 mStep;
    /* 5bf */ u8 mUnk_5bf;
    /* 5c0 */ u8 mUnk_5c0;
    /* 5c1 */ u8 mDropStep;
    /* 5c2 */ u8 mLandingStep;
    /* 5c3 */ u8 mScaleStep;
    /* 5c4 */ u8 mDrawToggle;
    /* 5c5 */ u8 mDrawToggleTimer;
    /* 5c6 */ u8 mFrameTableIndex;
    /* 5c7 */ u8 mTimer;
    /* 5c8 */ u8 mModelVisible;
    /* 5c9 */ u8 mDrawFlags;
    /* 5ca */ u8 mIsOffsetDone;
    /* 5cb */ u8 mTexPlttBaseIndex;
    /* 5cc */ s8 mCollisionSlotIndex;
    /* 5cd */ s8 mHandlerFuncStep;
    /* 5ce */ u8 mPowerTableIndex;
    /* 5cf */ u8 mUnk_5cf;
};

Process *CreateWithStartValuesAtPosition(Vector *position);
Process *CreateContentBlock(void);

void RecordSlotOrReverseVelocityX(Collider *self, Collider *other);

extern const s32 gContentBlockTripleSoundObjectY[2];
extern const s32 gContentBlockTripleEmitterY[2];
extern const s32 gContentBlockTripleObjectY[2];
extern const s32 gContentBlockObjectSideXByFacing[2];
extern const s32 gContentBlockContentSideXByFacing[2];
extern const s32 gContentBlockTripleSoundEmitterY[2];
extern const u8 gPowerByTableIndex[8];
extern const TileBoundsRecord gContentTopBounds;
extern const TileBoundsRecord gContentUndersideBounds;
extern const TileBoundsRecord gContentSideBounds;
extern const s32 gFlungSpeedX[6];
extern const u16 gTileTrailValues[2];
extern const s32 gRunSpeedByFacing[2];
extern const s32 gContentVelocityXBySide[2];
extern const s32 gMotionDirectionOffsetY[4];
extern const TileBoundsRecord gContentAlternateUndersideBounds;
extern const TileBoundsRecord gContentLargeUndersideBounds;
extern const TileBoundsRecord gContentLargeSideBounds;

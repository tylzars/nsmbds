#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "main/code_020030d8.h"
#include "autoload_2/code_0204d23c.h"
#include "main/file_slot.h"
#include "ov010/hanging_strip.h"
#include "code_02057b94.h"

class Gasagoso;
class GasagosoCreator;
class Gamaguchi;

typedef BOOL (Gasagoso::*Unk021799c0Fn)();
typedef BOOL (GasagosoCreator::*GasagosoCreatorFn)();
typedef BOOL (Gamaguchi::*GamaguchiFn)();

class Process;

class Collider;

// Gasagoso is a Japanese word for the sound of rustling.
class Gasagoso : public AnimatedModelObject {
public:
    virtual ~Gasagoso() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToStomp();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    virtual void NotifyBeforeDraw();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc callback);
    void SetRenderObjectUser(void *userPtr);
    BOOL AdvanceSquashThenEnd();
    BOOL AdvanceReverseFacingToMove();
    BOOL AdvanceSlowToStop();
    BOOL AdvanceMoveFast();
    BOOL AdvanceJump();
    BOOL AdvanceReverseFacingToJump();
    BOOL AdvanceMoveOnGround();
    void UpdateMoveSound();
    BOOL AdvanceDropToGround();
    BOOL AdvanceLengthDownToStart();
    BOOL AdvanceSpinWithOscillation();
    BOOL TryAdvanceLengthOscillation(s32 tableIndex);
    BOOL AdvanceCountdownThenCurve();
    BOOL AdvanceNearOrLengthDown();
    BOOL AdvanceUntilSlotObjectNear();
    BOOL AdvanceUntilSlotObjectClose();
    BOOL IsSlotObjectNear();
    void AdvanceCurveLengthDown();
    BOOL TryFinishRotationsAfterDrop();
    BOOL TryStartCurveLengthDown();
    void UpdateColliderByHeight();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021799c0Fn *newFuncEntry);
    static const Unk021799c0Fn &GetAdvanceSpinWithOscillationFunc();
    static const Unk021799c0Fn &GetAdvanceReverseFacingToMoveFunc();
    static const Unk021799c0Fn &GetAdvanceSlowToStopFunc();
    static const Unk021799c0Fn &GetAdvanceUntilSlotObjectNearFunc();
    static const Unk021799c0Fn &GetAdvanceUntilSlotObjectCloseFunc();
    static const Unk021799c0Fn &GetAdvanceCountdownThenCurveFunc();
    static const Unk021799c0Fn &GetAdvanceLengthDownToStartFunc();
    static const Unk021799c0Fn &GetAdvanceDropToGroundFunc();
    static const Unk021799c0Fn &GetAdvanceMoveOnGroundFunc();
    static const Unk021799c0Fn &GetAdvanceReverseFacingToJumpFunc();
    static const Unk021799c0Fn &GetAdvanceJumpFunc();
    static const Unk021799c0Fn &GetAdvanceMoveFastFunc();
    static const Unk021799c0Fn &GetAdvanceNearOrLengthDownFunc();
    static const Unk021799c0Fn &GetAdvanceSquashThenEndFunc();

    /* 4bc */ TipCurveStrip mCurve;
    /* 5a0 */ s32 mColliderOffsetHorizontal;
    /* 5a4 */ s32 mColliderOffsetVertical;
    /* 5a8 */ s32 mColliderSizeHorizontal;
    /* 5ac */ s32 mColliderSizeVertical;
    /* 5b0 */ Vector mInitialCurvePos;
    /* 5c0 */ Unk021799c0Fn *mCurrentFuncEntry;
    /* 5c4 */ s32 mNearRangeIndex;
    /* 5c8 */ s32 mAnimationSpeed;
    /* 5cc */ s32 mCurveLength;
    /* 5d0 */ s32 mMaxCurveLength;
    /* 5d4 */ s32 mInitialCurveLength;
    /* 5d8 */ s32 mCurveLengthSpeed;
    /* 5dc */ s32 mLastSoundFramePos;
    /* 5e0 */ s16 mNodeRotationX;
    /* 5e2 */ u16 mReverseTimer;
    /* 5e4 */ u16 mIsAtWall;
    /* 5e6 */ u16 mWallTimer;
    /* 5e8 */ u16 mCurveLengthDownIndex;
    /* 5ea */ u16 mSquashTimer;
    /* 5ec */ u16 mKind;
    /* 5ee */ u16 mCurveLengthDownProgress;
    /* 5f0 */ u16 mIsFirstLengthDone;
    /* 5f2 */ u16 mHoldTimer;
    /* 5f4 */ s16 mTargetRotationX;
    /* 5f6 */ s16 mTargetRotationY;
    /* 5f8 */ u16 mContactTimer;
    /* 5fa */ s16 mSpinSpeed;
    /* 5fc */ u16 mUnk_5fc;
    /* 5fe */ u16 mIsInactive;
    /* 600 */ u16 mHasDropped;
    /* 602 */ u16 mIsColliderAdded;
    /* 604 */ u8 mWasNear;
    /* 605 */ u8 mIsLengthIncreasing;
    /* 606 */ u8 mRotationDoneFlags;
    /* 607 */ s8 mCurrentFuncStep;
};

class GasagosoCreator : public ReactiveObject {
public:
    virtual ~GasagosoCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceCreateWhileInRect();
    void CreateChildPairWhenTimerEnds(SlotPlayer *player, s32 isSecondTimer);
    Process *CreateChildPairNearPlayer(SlotPlayer *player);
    BOOL IsInsideRect(SlotPlayer *slotPlayer);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(GasagosoCreatorFn *newFuncEntry);

    /* 3f4 */ Vector mUnk_3f4;
    /* 404 */ GasagosoCreatorFn *mCurrentFuncEntry;
    /* 408 */ u16 mFirstCreateTimer;
    /* 40a */ u16 mSecondCreateTimer;
    /* 40c */ u16 mCreateCount;
    /* 40e */ u8 pad_40e;
    /* 40f */ u8 mIsSecondTimerUsed;
    /* 410 */ u8 mRectId;
    /* 411 */ u8 pad_411[2];
    /* 413 */ s8 mCurrentFuncStep;
};

class Collider;

// Gamaguchi: gama is Japanese for a toad and guchi for a mouth.
class Gamaguchi : public AnimatedModelObject {
public:
    virtual ~Gamaguchi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToProjectile();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL AdvanceCreateCoinsThenRequestEnd();
    BOOL AdvanceHideThenEndWithContent();
    BOOL AdvancePulseScaleYThenHop();
    BOOL AdvanceHopWithSoundAndEmitters();
    BOOL AdvanceFallUntilFirstTimerEnds();
    BOOL AdvanceAnimationUntilPlayerWithin();
    BOOL AdvanceUntilPlayerWithin();
    void CreateCoinAtOffsetY();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(GamaguchiFn *newFuncEntry);

    /* 4bc */ GamaguchiFn *mCurrentFuncEntry;
    /* 4c0 */ u8 pad_4c0[4];
    /* 4c4 */ u16 mIsHopInPlace;
    /* 4c6 */ u16 mCoinCreateCount;
    /* 4c8 */ u16 mStompCount;
    /* 4ca */ u16 mFogTimer;
    /* 4cc */ u16 mPulseStepCount;
    /* 4ce */ u16 mPulseIndex;
    /* 4d0 */ u16 mIsPulseShrinking;
    /* 4d2 */ u16 mPulseTimer;
    /* 4d4 */ u16 mFaceNearestTimer;
    /* 4d6 */ u16 mProjectileReactCount;
    /* 4d8 */ u8 mHopStep;
    /* 4d9 */ s8 mCurrentFuncStep;
};

extern const s32 gNearRangeByIndex[2];
extern const s32 gMaxLengthSpeed[2];
extern const s32 gFastTargetSpeedByFacing[2];
extern const s32 gMoveTargetSpeedByFacing[2];
extern const s32 gCurveLengthDownPerCall[2];
extern const s32 gLengthAccelPerCall[2];
extern const TileBoundsRecord gGasagosoTopBounds;
extern const TileBoundsRecord gGasagosoSideBounds;
extern const ColliderParams gGasagosoColliderParams;
extern const s32 gGasagosoCreatorSecondChildY[4];
extern const s32 gGasagosoCreatorFirstChildY[4];
extern const u16 gGasagosoCreatorCreateTimers[8];
extern const s32 gGamaguchiEmitterOffsetXByFacing[2];
extern const s32 gGamaguchiHopVelocityXByFacing[2];
extern const TileBoundsRecord gGamaguchiUndersideBounds;
extern const TileBoundsRecord gGamaguchiSideBounds;
extern const TileBoundsRecord gGamaguchiTopBounds;
extern const s32 gGamaguchiScaleYPulseAmounts[4];
extern const ColliderParams gGamaguchiColliderParams;
extern Unk021799c0Fn gUntilSlotObjectCloseFuncEntry;
extern Unk021799c0Fn gSquashThenEndFuncEntry;
extern Unk021799c0Fn gReverseFacingToMoveFuncEntry;
extern Unk021799c0Fn gSlowToStopFuncEntry;
extern Unk021799c0Fn gMoveFastFuncEntry;
extern Unk021799c0Fn gJumpFuncEntry;
extern Unk021799c0Fn gReverseFacingToJumpFuncEntry;
extern Unk021799c0Fn gMoveOnGroundFuncEntry;
extern Unk021799c0Fn gDropToGroundFuncEntry;
extern Unk021799c0Fn gLengthDownToStartFuncEntry;
extern Unk021799c0Fn gSpinWithOscillationFuncEntry;
extern Unk021799c0Fn gCountdownThenCurveFuncEntry;
extern Unk021799c0Fn gNearOrLengthDownFuncEntry;
extern Unk021799c0Fn gUntilSlotObjectNearFuncEntry;
extern GasagosoCreatorFn gGasagosoCreatorInRectFuncEntry;
extern GamaguchiFn gGamaguchiAnimationUntilWithinFuncEntry;
extern GamaguchiFn gGamaguchiFallFuncEntry;
extern GamaguchiFn gGamaguchiUntilWithinFuncEntry;
extern GamaguchiFn gGamaguchiHandler;
extern GamaguchiFn gGamaguchiHideThenEndFuncEntry;
extern GamaguchiFn gPulseScaleYThenHopFuncEntry;
extern GamaguchiFn gGamaguchiHopWithSoundFuncEntry;

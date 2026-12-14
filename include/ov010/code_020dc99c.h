#pragma once

#include "ov010/code_020db4c0.h"
#include "ov000/code_020abcfc.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"

class VerticalMover;
typedef BOOL (VerticalMover::*VerticalMoverFn)(s32);

class VerticalMover : public BoundedNinePartQuadObject {
public:
    static void ResolveSideContact(VerticalMover *mover, ReactiveObject *other);
    static void ResolveUndersideContact(VerticalMover *mover, SlotPlayer *other);
    static void ResolveTopContact(VerticalMover *mover, SlotPlayer *other);
    VerticalMover() {}
    virtual ~VerticalMover() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceMovingState(s32 funcArgument);
    BOOL AdvanceHiddenState(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(VerticalMoverFn newFunc, s32 funcArgument);

    /* 534 */ VerticalMoverFn mCurrentFunc;
    /* 53c */ s32 mLimitYs[2];
    /* 544 */ s32 mHomeY;
    /* 548 */ s32 mFlagGated;
    /* 54c */ s16 mMaxSpeed;
    /* 54e */ s8 mCurrentFuncStep;
    /* 54f */ u8 mLimitIndex;
    /* 550 */ u8 mStartLimitIndex;
    /* 551 */ u8 pad_551[3];
};

class HorizontalMover;
typedef BOOL (HorizontalMover::*HorizontalMoverBoolS32ArgFn)(s32);
typedef void (HorizontalMover::*HorizontalMoverVoidNoArgFn)();

class HorizontalMover : public NinePartQuadObject {
public:
    static void ResolveSideContact(HorizontalMover *mover, SlotPlayer *other);
    static void ResolveUndersideContact(HorizontalMover *mover, ReactiveObject *other);
    static void ResolveTopContact(HorizontalMover *mover, ReactiveObject *other);
    HorizontalMover() {}
    virtual ~HorizontalMover() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    BOOL AdvanceMovingState(s32 funcArgument);
    BOOL AdvanceHiddenState(s32 funcArgument);
    void FlushAndDraw();
    void NopDraw();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(HorizontalMoverBoolS32ArgFn newFunc, s32 funcArgument);
    HorizontalMoverVoidNoArgFn GetNopDrawFromAdvanceHiddenState();
    HorizontalMoverBoolS32ArgFn GetAdvanceMovingStateFromAdvanceHiddenState();
    HorizontalMoverBoolS32ArgFn GetAdvanceHiddenStateFromAdvanceMovingState();
    HorizontalMoverBoolS32ArgFn GetAdvanceHiddenStateFromTryInitOnCreate();
    HorizontalMoverVoidNoArgFn GetFlushAndDrawFromAdvanceMovingStateAndTryInitOnCreate();
    HorizontalMoverBoolS32ArgFn GetAdvanceMovingStateFromTryInitOnCreate();

    /* 4bc */ HorizontalMoverBoolS32ArgFn mCurrentFunc;
    /* 4c4 */ HorizontalMoverVoidNoArgFn mDrawFunc;
    /* 4cc */ Bounds mBounds;
    /* 538 */ BoundsRect mOverlapBox;
    /* 548 */ s32 mBoundsLength;
    /* 54c */ s32 mOffsetX;
    /* 550 */ s32 mLimitOffsetXs[2];
    /* 558 */ s32 mHalfLength;
    /* 55c */ s32 mFlagGated;
    /* 560 */ s16 mMaxSpeed;
    /* 562 */ s16 mVelocityX;
    /* 564 */ s8 mCurrentFuncStep;
    /* 565 */ u8 mStartLimitIndex;
    /* 566 */ u8 pad_566[2];
};

class SlotPlayer;
class KoopaTroopa;
typedef BOOL (KoopaTroopa::*KoopaTroopaFn)();

class Collider;

class KoopaTroopa : public ReactiveObject {
public:
    virtual ~KoopaTroopa() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceBeingCarriedState();
    virtual void AdvanceVisualsAfterMove();
    virtual void StartBeingThrown();
    virtual void StopBeingThrown();
    virtual void StartBeingCarried();
    virtual void StopBeingCarried();
    virtual void StartSlide();
    virtual void StopSlide();
    virtual s32 ReactToHazard();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveEnemyContact(Collider *collider, ReactiveObject *other);
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *other);
    virtual void StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration,
                                     u8 unreadStoredByte);
    virtual BOOL TryReflectOffObject(ReactiveObject *other);
    void SetColliderFlag();
    void SetupDirectionAndKind(s32 direction, u32 kind);
    void AdvanceEndTimerAndToggle();
    void StartEndTimer();
    BOOL TryReflectOffObjectAfterV25(ReactiveObject *other);
    BOOL AdvanceResetDirectionYEntry();
    BOOL AdvanceFlipDirectionEntry();
    BOOL AdvanceFacingEntry();
    BOOL AdvanceUntilCounterEnds();
    BOOL DecrementStateCounter();
    BOOL AdvanceGroundMove();
    BOOL AdvanceReverseThenPrevFunc();
    BOOL AdvanceJumpOnLanding();
    BOOL AdvanceHorizontalSpeedCycle();
    BOOL AdvanceVerticalSpeedCycle();
    void AdvanceAngleThenCurrentFunc();
    BOOL SetCurrentFunc(KoopaTroopaFn newFunc);
    KoopaTroopaFn GetAdvanceFlipDirectionEntryFromAdvanceGroundMoveNearLineEnd();
    KoopaTroopaFn GetAdvanceHorizontalSpeedCycleFromResolveContactWithPlayerNotKind1();
    KoopaTroopaFn GetAdvanceFacingEntryFromAdvanceUntilCounterEnds();
    KoopaTroopaFn GetAdvanceGroundMoveFromAdvanceFacingEntry();
    KoopaTroopaFn GetAdvanceFlipDirectionEntryFromAdvanceFacingEntry();
    KoopaTroopaFn GetAdvanceUntilCounterEndsFromStopSlide();
    KoopaTroopaFn GetAdvanceGroundMoveFromAdvanceFlipDirectionEntry();
    KoopaTroopaFn GetAdvanceGroundMoveFromAdvanceResetDirectionYEntry();
    KoopaTroopaFn GetAdvanceFacingEntryFromAdvanceBeingCarriedState();
    KoopaTroopaFn GetAdvanceUntilCounterEndsFromTryInitOnCreate();
    KoopaTroopaFn GetAdvanceGroundMoveFromTryInitOnCreate();
    KoopaTroopaFn GetAdvanceReverseThenPrevFuncFromTryReflectOffObject();
    KoopaTroopaFn GetAdvanceHorizontalSpeedCycleFromTryInitOnCreate();
    KoopaTroopaFn GetAdvanceJumpOnLandingFromTryInitOnCreate();
    KoopaTroopaFn GetAdvanceGroundMoveFromResolveEnemyContact();
    KoopaTroopaFn GetAdvanceFlipDirectionEntryFromResolveEnemyContact();
    KoopaTroopaFn GetAdvanceVerticalSpeedCycleFromResolveContactWithPlayerNotKind1();
    KoopaTroopaFn GetAdvanceReverseThenPrevFuncFromResolveEnemyContact();
    KoopaTroopaFn GetAdvanceHorizontalSpeedCycleFromResolveContactWithPlayerKind1();
    KoopaTroopaFn GetAdvanceJumpOnLandingFromResolveContactWithPlayerThird();
    KoopaTroopaFn GetAdvanceGroundMoveFromResolveContactWithPlayerThird();
    KoopaTroopaFn GetAdvanceJumpOnLandingFromTryReflectOffObject();
    KoopaTroopaFn GetAdvanceResetDirectionYEntryFromAdvanceGroundMove();
    KoopaTroopaFn GetAdvanceGroundMoveFromResolveContactWithPlayerFirst();
    KoopaTroopaFn GetAdvanceUntilCounterEndsFromResolveContactWithPlayerSecond();
    KoopaTroopaFn GetAdvanceGroundMoveFromResolveContactWithPlayerSecond();
    KoopaTroopaFn GetAdvanceFlipDirectionEntryFromResolveContactWithPlayer();
    KoopaTroopaFn GetAdvanceJumpOnLandingFromResolveContactWithPlayerSecond();
    KoopaTroopaFn GetAdvanceUntilCounterEndsFromResolveContactWithPlayerThird();
    KoopaTroopaFn GetAdvanceFlipDirectionEntryFromAdvanceGroundMoveSideContact();
    KoopaTroopaFn GetAdvanceUntilCounterEndsFromReactToHazard();
    KoopaTroopaFn GetAdvanceVerticalSpeedCycleFromTryInitOnCreate();
    KoopaTroopaFn GetAdvanceUntilCounterEndsFromResolveContactWithPlayerFourth();
    KoopaTroopaFn GetAdvanceVerticalSpeedCycleFromResolveContactWithPlayerKind1();
    KoopaTroopaFn GetAdvanceJumpOnLandingFromResolveContactWithPlayerFirst();
    KoopaTroopaFn GetAdvanceFlipDirectionEntryFromTryReflectOffObject();
    KoopaTroopaFn GetAdvanceReverseThenPrevFuncFromResolveContactWithPlayer();
    KoopaTroopaFn GetAdvanceFlipDirectionEntryFromAdvanceGroundMoveTopContactLost();
    KoopaTroopaFn GetAdvanceHorizontalSpeedCycleFromDrawObject();
    KoopaTroopaFn GetAdvanceUntilCounterEndsFromResolveContactWithPlayerFirst();
    KoopaTroopaFn GetAdvanceGroundMoveFromTryReflectOffObject();
    KoopaTroopaFn GetAdvanceReverseThenPrevFuncFromAdvanceJumpOnLanding();
    KoopaTroopaFn GetAdvanceJumpOnLandingFromResolveEnemyContact();
    KoopaTroopaFn GetAdvanceUntilCounterEndsFromReactToGroundPoundDive();

    /* 3f4 */ EntryTableAnimation mEntryTable;
    /* 40c */ KoopaTroopaFn mCurrentFunc;
    /* 414 */ KoopaTroopaFn mPrevFunc;
    /* 41c */ ColliderParams mColliderParams;
    /* 438 */ TileBoundsRecord mUndersideBounds;
    /* 444 */ TileBoundsRecord mTopBounds;
    /* 450 */ FixedTileBoundsRecord mSideBounds;
    /* 460 */ u16 mEndTimer;
    /* 462 */ u16 mEndToggleTimer;
    /* 464 */ u16 mEndToggle;
    /* 466 */ u16 mCounterPauseTimer;
    /* 468 */ u16 mStateCounter;
    /* 46a */ u8 mHoldTimer;
    /* 46b */ u8 pad_46b;
    /* 46c */ u8 mDirectionY;
    /* 46d */ u8 mIsGrounded;
    /* 46e */ u8 mUseEndTimer;
    /* 46f */ u8 mDrawDirection;
    /* 470 */ u8 mIsHalfRotated;
    /* 471 */ u8 mStateNumber;
    /* 472 */ u8 mOtherSide;
    /* 473 */ s8 mCurrentFuncStep;
};

Process *CreateVerticalMover(void);

Process *CreateHorizontalMover(void);
Process *CreateHorizontalMoverKind166(void);
BOOL LoadKoopaTroopaObjVramFiles(void);

void DrawNinePartQuad(NinePartQuad *ninePartQuad, Vector *pos);

extern const s16 gVerticalMoverMaxSpeeds[2];
extern const s16 gHorizontalMoverMaxSpeeds[2];

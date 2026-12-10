#pragma once

#include "ov010/code_020db4c0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "types.h"
#include "autoload_2/code_0204c568.h"

class VerticalMover;
typedef BOOL (VerticalMover::*VerticalMoverFn)(s32);

class VerticalMover : public UnkStruct_02125c9c {
public:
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
typedef BOOL (HorizontalMover::*Unk02125f48Fn)(s32);
typedef void (HorizontalMover::*Unk02125f48FnB)();

class HorizontalMover : public UnkStruct_02125b80 {
public:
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
    BOOL SetCurrentFunc(Unk02125f48Fn newFunc, s32 funcArgument);
    Unk02125f48FnB NopDrawFromHidden();
    Unk02125f48Fn MovingFromHidden();
    Unk02125f48Fn HiddenFromMoving();
    Unk02125f48Fn HiddenFromInit();
    Unk02125f48FnB DrawFromMovingAndInit();
    Unk02125f48Fn MovingFromInit();

    /* 4bc */ Unk02125f48Fn mCurrentFunc;
    /* 4c4 */ Unk02125f48FnB mDrawFunc;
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
    virtual void StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d);
    virtual BOOL TryReflectOffObject(ReactiveObject *other);
    void SetColliderFlag();
    void SetupDirectionAndKind(s32 direction, u32 kind);
    void AdvanceEndTimerAndToggle();
    void StartEndTimer();
    BOOL func_ov010_020de770(ReactiveObject *other);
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
    KoopaTroopaFn GetFlipDirectionEntryFromGroundMoveThird();
    KoopaTroopaFn GetHorizontalSpeedCycleFromResolveContactWithPlayerSecond();
    KoopaTroopaFn GetFacingEntryFromUntilCounterEnds();
    KoopaTroopaFn GetGroundMoveFromFacingEntry();
    KoopaTroopaFn GetFlipDirectionEntryFromFacingEntry();
    KoopaTroopaFn GetUntilCounterEndsFromStopSlide();
    KoopaTroopaFn GetGroundMoveFromFlipDirectionEntry();
    KoopaTroopaFn GetGroundMoveFromResetDirectionYEntry();
    KoopaTroopaFn GetFacingEntryFromBeingCarriedState();
    KoopaTroopaFn GetUntilCounterEndsFromTryInitOnCreate();
    KoopaTroopaFn GetGroundMoveFromTryInitOnCreate();
    KoopaTroopaFn GetReverseThenPrevFuncFromTryReflectOffObject();
    KoopaTroopaFn GetHorizontalSpeedCycleFromTryInitOnCreate();
    KoopaTroopaFn GetJumpOnLandingFromTryInitOnCreate();
    KoopaTroopaFn GetGroundMoveFromResolveEnemyContact();
    KoopaTroopaFn GetFlipDirectionEntryFromResolveEnemyContact();
    KoopaTroopaFn GetVerticalSpeedCycleFromResolveContactWithPlayerSecond();
    KoopaTroopaFn GetReverseThenPrevFuncFromResolveEnemyContact();
    KoopaTroopaFn GetHorizontalSpeedCycleFromResolveContactWithPlayerFirst();
    KoopaTroopaFn GetJumpOnLandingFromResolveContactWithPlayerThird();
    KoopaTroopaFn GetGroundMoveFromResolveContactWithPlayerThird();
    KoopaTroopaFn GetJumpOnLandingFromTryReflectOffObject();
    KoopaTroopaFn GetResetDirectionYEntryFromGroundMove();
    KoopaTroopaFn GetGroundMoveFromResolveContactWithPlayerFirst();
    KoopaTroopaFn GetUntilCounterEndsFromResolveContactWithPlayerSecond();
    KoopaTroopaFn GetGroundMoveFromResolveContactWithPlayerSecond();
    KoopaTroopaFn GetFlipDirectionEntryFromResolveContactWithPlayer();
    KoopaTroopaFn GetJumpOnLandingFromResolveContactWithPlayerSecond();
    KoopaTroopaFn GetUntilCounterEndsFromResolveContactWithPlayerThird();
    KoopaTroopaFn GetFlipDirectionEntryFromGroundMoveSecond();
    KoopaTroopaFn GetUntilCounterEndsFromReactToHazard();
    KoopaTroopaFn GetVerticalSpeedCycleFromTryInitOnCreate();
    KoopaTroopaFn GetUntilCounterEndsFromResolveContactWithPlayerFourth();
    KoopaTroopaFn GetVerticalSpeedCycleFromResolveContactWithPlayerFirst();
    KoopaTroopaFn GetJumpOnLandingFromResolveContactWithPlayerFirst();
    KoopaTroopaFn GetFlipDirectionEntryFromTryReflectOffObject();
    KoopaTroopaFn GetReverseThenPrevFuncFromResolveContactWithPlayer();
    KoopaTroopaFn GetFlipDirectionEntryFromGroundMoveFirst();
    KoopaTroopaFn GetHorizontalSpeedCycleFromDrawObject();
    KoopaTroopaFn GetUntilCounterEndsFromResolveContactWithPlayerFirst();
    KoopaTroopaFn GetGroundMoveFromTryReflectOffObject();
    KoopaTroopaFn GetReverseThenPrevFuncFromJumpOnLanding();
    KoopaTroopaFn GetJumpOnLandingFromResolveEnemyContact();
    KoopaTroopaFn GetUntilCounterEndsFromReactToGroundPoundDive();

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

void ResolveVerticalSideContact(VerticalMover *mover, ReactiveObject *other);
void ResolveVerticalUndersideContact(VerticalMover *mover, SlotPlayer *other);
void ResolveVerticalTopContact(VerticalMover *mover, SlotPlayer *other);
Process *CreateVerticalMover(void);

void ResolveHorizontalSideContact(HorizontalMover *mover, SlotPlayer *other);
void ResolveHorizontalUndersideContact(HorizontalMover *mover, ReactiveObject *other);
void ResolveHorizontalTopContact(HorizontalMover *mover, ReactiveObject *other);
Process *CreateHorizontalMover(void);
Process *func_ov010_020ddd38(void);
BOOL LoadKoopaTroopaObjVramFiles(void);

void DrawNinePartQuad(TextureHolder *holders, Vector *pos);

extern const s16 gVerticalMoverMaxSpeeds[2];
extern const s16 gHorizontalMoverMaxSpeeds[2];

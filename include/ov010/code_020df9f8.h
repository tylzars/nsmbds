#pragma once

#include "ov000/reactive_object.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "ov010/code_020dc99c.h"
#include "types.h"
#include "ov011/data_ov011.h"

class Goomba;
typedef BOOL (Goomba::*GoombaFn)(s32);

class Collider;
class SlotPlayer;

class Goomba : public ReactiveObject {
public:
    virtual ~Goomba() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceToTarget(s32 funcArgument);
    BOOL AdvanceReverseFlipSequence(s32 funcArgument);
    BOOL AdvanceFacingMove(s32 funcArgument);
    BOOL AdvanceFallUntilGround(s32 funcArgument);
    BOOL AdvanceSpinFall(s32 funcArgument);
    BOOL AdvanceRemoveAfterTimer(s32 funcArgument);
    BOOL AdvanceStopFlipSequence(s32 funcArgument);
    BOOL AdvanceDefaultMove(s32 funcArgument);
    BOOL AdvanceDrawIndex();
    void AdvanceStepsToLanding();
    BOOL TrySetVelocityY(s32 velocityVertical);
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(GoombaFn newFunc, s32 funcArgument);
    GoombaFn GetAdvanceStopFlipSequenceFromResolveEnemyContactCheck();
    GoombaFn GetAdvanceSpinFallFromResolveEnemyContactCheck();
    GoombaFn GetAdvanceRemoveAfterTimerFromResolveEnemyContactCheck();
    GoombaFn GetAdvanceFacingMoveFromAdvanceFacingMoveTileContactCheck();
    GoombaFn GetAdvanceDefaultMoveFromAdvanceFallUntilGround();
    GoombaFn GetAdvanceToTargetFromTryInitOnCreate();
    GoombaFn GetAdvanceRemoveAfterTimerFromResolveContactWithPlayerSmall();
    GoombaFn GetAdvanceRemoveAfterTimerFromResolveContactWithPlayerStomped();
    GoombaFn GetAdvanceReverseFlipSequenceFromResolveContactWithPlayerReflectWingsCheck();
    GoombaFn GetAdvanceDefaultMoveFromTryInitOnCreateOtherKind();
    GoombaFn GetAdvanceSpinFallFromNudgeUpLight();
    GoombaFn GetAdvanceFacingMoveFromAdvanceReverseFlipSequenceDrawIndex();
    GoombaFn GetAdvanceDefaultMoveFromAdvanceStopFlipSequence();
    GoombaFn GetAdvanceDefaultMoveFromAdvanceToTargetOtherDirection();
    GoombaFn GetAdvanceDefaultMoveFromResolveContactWithPlayerReflect();
    GoombaFn GetAdvanceStopFlipSequenceFromResolveContactWithPlayerReflectCheck();
    GoombaFn GetAdvanceDefaultMoveFromAdvanceCurrentFuncOrDefault();
    GoombaFn GetAdvanceReverseFlipSequenceFromResolveEnemyContact();
    GoombaFn GetAdvanceToTargetFromDrawObject();
    GoombaFn GetAdvanceDefaultMoveFromTryInitOnCreateSmall();
    GoombaFn GetAdvanceRemoveAfterTimerFromResolveContactWithPlayerCheck();
    GoombaFn GetAdvanceFallUntilGroundFunc();
    GoombaFn GetAdvanceStopFlipSequenceFromResolveContactWithPlayerBlueShellSlideCheck();
    GoombaFn GetAdvanceSpinFallFromTryInitOnCreate();
    GoombaFn GetAdvanceReverseFlipSequenceFromAdvanceFacingMoveTileContact();
    GoombaFn GetAdvanceFacingMoveFromAdvanceReverseFlipSequenceSequenceKind();
    GoombaFn GetAdvanceDefaultMoveFromAdvanceStepsToLanding();
    GoombaFn GetAdvanceReverseFlipSequenceFromResolveEnemyContactCheck();
    GoombaFn GetAdvanceStopFlipSequenceFromResolveEnemyContact();
    GoombaFn GetAdvanceReverseFlipSequenceFromAdvanceFacingMoveFacingChange();
    GoombaFn GetAdvanceFacingMoveFromResolveContactWithPlayerReflectWings();
    GoombaFn GetAdvanceFacingMoveFromTryInitOnCreateParagoomba();
    GoombaFn GetAdvanceStopFlipSequenceFromAdvanceDefaultMove();
    GoombaFn GetAdvanceStopFlipSequenceFromResolveContactWithPlayerBlueShellSlide();
    GoombaFn GetAdvanceDefaultMoveFromResolveContactWithPlayerWingsLost();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual void ReactToStomp();
    virtual void NudgeUpLight();
    virtual BOOL TryClaimContactFromPlayer(Collider *collider, Collider *otherCollider);
    virtual void ResolveEnemyContact(Collider *collider, ReactiveObject *other);
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *other);
    virtual void StartPlayerStompJump(SlotPlayer *player, s32 inputAmount);

    /* 3f4 */ GoombaFn mCurrentFunc;
    /* 3fc */ s32 mColliderX;
    /* 400 */ s32 mColliderY;
    /* 404 */ s32 mColliderWidth;
    /* 408 */ s32 mColliderHeight;
    /* 40c */ TileBoundsRecord mFallingTopBounds;
    /* 418 */ u8 pad_418[4];
    /* 41c */ s32 mTargetX;
    /* 420 */ s32 mTargetY;
    /* 424 */ u8 pad_424[4];
    /* 428 */ s32 mIsSetup;
    /* 42c */ s16 mEndTimer;
    /* 42e */ u8 pad_42e[0x434 - 0x42e];
    /* 434 */ u16 mHasWings;
    /* 436 */ u8 pad_436[0x43c - 0x436];
    /* 43c */ u16 mUnk_43c;
    /* 43e */ u8 pad_43e[0x440 - 0x43e];
    /* 440 */ u16 mSequenceKind;
    /* 442 */ u16 mSequenceIndex;
    /* 444 */ u16 mDrawIndex;
    /* 446 */ u16 mSequenceFrames;
    /* 448 */ u16 mIsClearingWings;
    /* 44a */ u16 mClearWingsCount;
    /* 44c */ u16 mClearWingsTimer;
    /* 44e */ u16 mFacingFrames;
    /* 450 */ u16 mGroundContactCount;
    /* 452 */ u16 mIsSmall;
    /* 454 */ u16 mSkipMove;
    /* 456 */ u16 mDirection;
    /* 458 */ u8 mStep;
    /* 459 */ u8 mHidden;
    /* 45a */ s8 mCurrentFuncStep;
    /* 45b */ u8 pad_45b;
};

static inline BOOL func_ov010_020e0764_inline(GoombaFn *functionPointer, GoombaFn function) {
    return *functionPointer == function;
}

Process *CreateParatroopa(void);
Process *CreateKoopaTroopa(void);

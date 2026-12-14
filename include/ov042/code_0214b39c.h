#pragma once

#include "types.h"
#include "main/code_02018fb8.h"
#include "ov000/reactive_object.h"

Process *CreateObjRotCannon();

class Bombhei;
typedef BOOL (Bombhei::*BombheiFn)(s32);

class Collider;

// Bombhei: hei is Japanese for a soldier, so a bomb soldier.
class Bombhei : public ReactiveObject {
public:
    virtual ~Bombhei() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceBeingCarriedState();
    virtual BOOL AdvanceThrownReverseKeepSpeedState();
    virtual void AdvanceVisualsAfterMove();
    virtual void StartBeingThrown();
    virtual void StopBeingThrown();
    virtual void StartBeingCarried();
    virtual void StopBeingCarried();
    virtual s32 ReactToHazard();
    virtual void ReactToProjectile();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveEnemyContact(Collider *collider, ReactiveObject *other);
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *other);
    virtual void StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d);
    BOOL AdvanceSlideAndHalveAtWalls(s32 handlerArg);
    BOOL AdvanceMoveAndCountFuse(s32 handlerArg);
    BOOL AdvanceFlipFacingAndRotate(s32 handlerArg);
    BOOL AdvanceMoveUntilWall(s32 handlerArg);
    BOOL ResetStateValueAndStartExplode();
    BOOL SetCurrentFunc(BombheiFn newFunc, s32 funcArgument);
    BOOL AdvanceMoveFromParamVelocity(s32 funcArgument);
    BOOL AdvanceWhileCarried(s32 funcArgument);
    BOOL AdvanceExplodeAndBreakTiles(s32 funcArgument);
    BOOL AdvanceMoveAndReverseAtWalls(s32 funcArgument);
    void SetFacingAndPushVelocity();
    BOOL TryExpireFuse();
    void AdvanceCurrentFunc(s32 funcArgument);
    BombheiFn GetSlideAndHalveAtWallsFunc();
    BombheiFn MoveAndCountFuseFromResolveContactWithPlayer();
    BombheiFn GetMoveFromParamVelocityFunc();
    BombheiFn GetMoveAndReverseAtWallsFunc();
    BombheiFn MoveAndReverseAtWallsFromResolveContactWithPlayer();
    BombheiFn ExplodeAndBreakTilesFromBeingCarriedState();
    BombheiFn GetFlipFacingAndRotateFunc();
    BombheiFn GetMoveAndCountFuseFunc();
    BombheiFn MoveAndCountFuseFromReactToProjectile();
    BombheiFn FlipFacingAndRotateFromMoveUntilWall();
    BombheiFn ExplodeAndBreakTilesFromMoveAndCountFuse();
    BombheiFn ExplodeAndBreakTilesFromSlideAndHalveAtWalls();
    BombheiFn MoveAndCountFuseFromSlideAndHalveAtWalls();
    BombheiFn MoveUntilWallFromMoveFromParamVelocity();
    BombheiFn ExplodeAndBreakTilesFromReactToHazard();
    BombheiFn MoveFromParamVelocityFromResolveContactWithPlayer();
    BombheiFn ExplodeAndBreakTilesFromMoveAndReverseAtWalls();
    BombheiFn MoveAndCountFuseFromResolveContactWithPlayerStomp();
    BombheiFn MoveAndCountFuseFromMoveAndReverseAtWalls();
    BombheiFn MoveAndCountFuseFromWhileCarried();
    BombheiFn MoveUntilWallFromResolveContactWithPlayer();
    BombheiFn FlipFacingAndRotateFromResolveContactWithPlayer();
    BombheiFn MoveUntilWallFromResolveEnemyContact();
    BombheiFn ExplodeAndBreakTilesFromThrownReverseKeepSpeedState();
    BombheiFn GetWhileCarriedFunc();
    BombheiFn ExplodeAndBreakTilesFromResetStateValueAndStartExplode();
    BombheiFn GetMoveUntilWallFunc();
    BombheiFn MoveAndReverseAtWallsFromResolveContactWithPlayerHit();
    BombheiFn SlideAndHalveAtWallsFromResolveContactWithPlayer();
    BombheiFn ExplodeAndBreakTilesFromNormalState();
    BombheiFn WhileCarriedFromNormalState();
    BombheiFn MoveAndCountFuseFromReactToHazard();
    BombheiFn GetExplodeAndBreakTilesFunc();

    /* 3f4 */ ModelRenderAnimation mBombheiNsbmdAndNsbca;
    /* 49c */ BombheiFn mCurrentFunc;
    /* 4a4 */ BombheiFn mPrevFunc;
    /* 4ac */ s32 mCarrierObjectId;
    /* 4b0 */ u16 mExplosionFrames;
    /* 4b2 */ u16 mFuseTimer;
    /* 4b4 */ s8 mLastPlayerSlot;
    /* 4b5 */ u8 mColliderStartTimer;
    /* 4b6 */ s8 mCurrentFuncStep;
    /* 4b7 */ u8 mIsCarried;
    /* 4b8 */ u8 mHasLanded;
    /* 4b9 */ u8 mHasCreatorBit;
    /* 4ba */ u8 mStartTimer;
};

Bombhei *CreateBombheiByKind(Vector *position, s32 kind);
void ResolveSlidingContact(Collider *ownCollider, Collider *otherCollider);
void ResolveMovingContact(Collider *ownCollider, Collider *otherCollider);
void ResolveExplosionContact(Collider *ownCollider, Collider *otherCollider);

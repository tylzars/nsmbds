#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "main/code_02018b1c.h"
#include "ov000/code_020a6c28.h"

class Met;
typedef BOOL (Met::*MetFn)(s32);

class Collider;

class Met : public ReactiveObject {
public:
    virtual ~Met() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceBeingCarriedState();
    virtual BOOL AdvanceSlideState();
    virtual void AdvanceVisualsAfterMove();
    virtual void StartBeingThrown();
    virtual void StopBeingThrown();
    virtual void StartBeingCarried();
    virtual void StopBeingCarried();
    virtual void StartSlideFromStriker(ReactiveObject *striker);
    virtual void StartSlide();
    virtual void StopSlide();
    virtual s32 ReactToHazard();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveEnemyContact(Collider *collider, ReactiveObject *otherObject);
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject);
    virtual void StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d);
    BOOL TryResolveContactAndSetFacing(ReactiveObject *otherObject);
    BOOL AdvanceFlipFacingAndRotateYaw(s32 funcArgument);
    BOOL AdvanceUpsideDownUntilRecovered(s32 funcArgument);
    BOOL AdvanceRecoveryCountdown();
    BOOL AdvanceMoveAlongCeiling(s32 funcArgument);
    BOOL AdvanceMoveOnGround(s32 funcArgument);
    void AdvanceUpsideDownPitchAndFunc(s32 funcArgument);
    BOOL SetCurrentFunc(MetFn newFunc, s32 funcArgument);
    MetFn FlipFacingAndRotateYawFromResolveContactWithPlayer();
    MetFn MoveAlongCeilingFromStartSlide();
    MetFn UpsideDownUntilRecoveredFromReactToGroundPoundDive();
    MetFn UpsideDownUntilRecoveredFromTryInitOnCreate();
    MetFn UpsideDownUntilRecoveredFromReactToHazard();
    MetFn MoveOnGroundFromResolveEnemyContact();
    MetFn MoveAlongCeilingFromTryInitOnCreate();
    MetFn MoveOnGroundFromTryInitOnCreate();
    MetFn FlipFacingAndRotateYawFromMoveOnGround();
    MetFn UpsideDownUntilRecoveredFromStartSlideFromStriker();
    MetFn FlipFacingAndRotateYawFromMoveAlongCeilingUndersideLost();
    MetFn FlipFacingAndRotateYawFromResolveContactWithPlayerShellSlide();
    MetFn MoveAlongCeilingFromResolveContactWithPlayer();
    MetFn MoveAlongCeilingFromResolveEnemyContact();
    MetFn UpsideDownUntilRecoveredFromStopSlide();
    MetFn UpsideDownUntilRecoveredFromResolveContactWithPlayerStomp();
    MetFn FlipFacingAndRotateYawFromResolveEnemyContact();
    MetFn MoveOnGroundFromUpsideDownUntilRecovered();
    MetFn MoveOnGroundFromResolveContactWithPlayerShellSlide();
    MetFn MoveOnGroundFromBeingCarriedState();
    MetFn UpsideDownUntilRecoveredFromResolveContactWithPlayer();
    MetFn MoveAlongCeilingFromNormalState();
    MetFn MoveOnGroundFromResolveContactWithPlayer();
    MetFn FlipFacingAndRotateYawFromMoveAlongCeilingSideContact();

    /* 3f4 */ ModelRenderAnimation mMetBodyNsbmdAndMetNsbca;
    /* 49c */ ModelRender mMetShellNsbmd;
    /* 52c */ MetFn mCurrentFunc;
    /* 534 */ MetFn mPrevFunc;
    /* 53c */ ColliderParams mColliderParams;
    /* 558 */ TileBoundsRecord mUndersideBounds;
    /* 564 */ TileBoundsRecord mTopBounds;
    /* 570 */ TileBoundsRecord mSideBounds;
    /* 57c */ u16 mRecoveryHoldRemaining;
    /* 57e */ u16 mUnk_57e;
    /* 580 */ u8 mIsUpsideDown;
    /* 581 */ u8 mModelKind;
    /* 582 */ s8 mCurrentFuncStep;
    /* 583 */ u8 pad_583[1];
};

extern const u16 gMetRecoveryPitchOffsets[2];
extern const s16 gMetCeilingYawByFacing[2];
extern const s16 gMetSlideVelocityXByFacing[2];
extern const s16 gMetMoveVelocityXByFacing[2];
extern const TileBoundsRecord gMetUndersideBounds;
extern const TileBoundsRecord gMetTopBounds;
extern const TileBoundsRecord gMetSideBounds;
extern const TileBoundsRecord gMetCeilingSlideTopBounds;
extern const ColliderParams gMetColliderParams;

class TogeMetBody;
typedef BOOL (TogeMetBody::*TogeMetBodyFn)(s32);

class Collider;

// TogeMetBody: toge is Japanese for a spike.
class TogeMetBody : public ReactiveObject {
public:
    virtual ~TogeMetBody() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual s32 ReactToHazard();
    virtual void ResolveEnemyContact(Collider *collider, ReactiveObject *otherObject);
    virtual void StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d);
    BOOL ReverseCrawlAndTurn(s32 funcArgument);
    BOOL AdvanceCrawl(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(TogeMetBodyFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimation mTogeMetBodyNsbmdAndMetNsbca;
    /* 49c */ TogeMetBodyFn mCurrentFunc;
    /* 4a4 */ Vector mCrawlPos;
    /* 4b4 */ PlaneVector mPathPoints[64];
    /* 7b4 */ s32 mDirectionSign;
    /* 7b8 */ s8 mCurrentFuncStep;
    /* 7b9 */ u8 mCrawlPathIndex;
    /* 7ba */ u8 mPosPathIndex;
    /* 7bb */ u8 mAnglePathIndex;
    /* 7bc */ u8 mCrawlDirection;
    /* 7bd */ u8 mCrawlSideIndex;
    /* 7be */ u8 pad_7be[2];
};

extern const s16 gTogeMetBodyDefeatedAngleXByFacing[2];
extern const s16 gTogeMetBodySoundStartedAngleXByFacing[2];
extern const s16 gTogeMetBodyDrawAngleYByCrawlDirection[2];
extern const s32 gMoveSpeedByCrawlDirection[2];

extern const s32 gTogeMetBodyCrawlSideOffsetsX[4];
extern const s32 gTogeMetBodyCrawlSideOffsetsY[4];
extern const s32 gTogeMetBodyCrawlPosOffsetsX[4];
extern const s32 gTogeMetBodyCrawlPosOffsetsY[4];
extern const s32 gTogeMetBodyBoundsOffsetsX[4];
extern const s32 gTogeMetBodyBoundsOffsetsY[4];
extern s32 gTogeMetBodyPathOffsetsX[4];
extern const s32 gTogeMetBodyPathOffsetsY[4];
extern const u8 gTogeMetBodyCrawlSideBySideIndex[4];
extern const u8 gTogeMetBodyCrawlPathIndexByDirection[4];
extern const u8 gTogeMetBodyAnglePathIndexByDirection[4];
extern const ColliderParams gTogeMetBodyColliderParams;
extern const TileBoundsRecord gTogeMetBodyZeroBoundsRecord;

class Bilikyu;
typedef BOOL (Bilikyu::*BilikyuFn)(s32);

class Collider;

// Bilikyu: the stem of the files /enemy/bilikyu.nsbmd and bilikyu.nsbca this object loads.
class Bilikyu : public ReactiveObject {
public:
    virtual ~Bilikyu() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject);
    BOOL AdvanceElecHidden(s32 funcArgument);
    BOOL AdvanceElecShown(s32 funcArgument);
    void UpdateBobOffset();
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(BilikyuFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimation mBilikyuNsbmdAndNsbca;
    /* 49c */ ModelRender mElecNsbmd;
    /* 52c */ AnimationHolder mElecNsbtp;
    /* 558 */ AnimationHolderBase mElecNsbta;
    /* 570 */ u8 pad_570[8];
    /* 578 */ BilikyuFn mCurrentFunc;
    /* 580 */ ColliderParams mColliderParams;
    /* 59c */ s16 mBobOffset;
    /* 59e */ u8 mBobFrames;
    /* 59f */ u8 mTimer;
    /* 5a0 */ s8 mCurrentFuncStep;
    /* 5a1 */ u8 pad_5a1[3];
};

extern const ColliderParams gBilikyuColliderParams;

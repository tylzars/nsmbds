#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/file_slot.h"
#include "main/code_020a0edc.h"

extern const ColliderParams gJugemColliderParams;

extern const ColliderParams gJugemDefeatedColliderParams;

extern const BoundsRect gJugemPartBounds[2];

class SlotPlayer;

class JugemCreator;
typedef BOOL (JugemCreator::*JugemCreatorFn)();
extern JugemCreatorFn gJugemCreatorInRectFuncEntry;

class JugemCreator : public ReactiveObject {
public:
    virtual ~JugemCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceCreateWhileInRect();
    void SetChildFlagIfNotNull(ReactiveObject *childObject);
    void CreateChildWhenAbsentAndTimerEnds(SlotPlayer *player, s32 slotIndex);
    ReactiveObjectCreationView *CreateChildAtRightEdge(SlotPlayer *player);
    BOOL IsInsideRect(SlotPlayer *slotPlayer);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(JugemCreatorFn *newFuncEntry);

    /* 3f4 */ JugemCreatorFn *mCurrentFuncEntry;
    /* 3f8 */ ReactiveObject *mFirstChild;
    /* 3fc */ ReactiveObject *mSecondChild;
    /* 400 */ s32 mFirstChildId;
    /* 404 */ s32 mSecondChildId;
    /* 408 */ u16 mFirstCreateTimer;
    /* 40a */ u16 mSecondCreateTimer;
    /* 40c */ u8 mCreatePerSlot;
    /* 40d */ u8 mRectId;
    /* 40e */ u8 mChildParam;
    /* 40f */ u8 pad_40f;
    /* 410 */ s8 mCurrentFuncStep;
    /* 411 */ u8 pad_411[3];
};

extern const s16 gJugemFacingAngleY[2];
extern const s32 gJugemTargetVelocityX[2];
extern const TileBoundsRecord gJugemFollowTileBounds;

class Jugem;
typedef BOOL (Jugem::*JugemFn)(s32);

class Collider;

#define JUGEM_FOLLOW_MODE_NEAREST_SLOT 2

// Jugem: the stem of the five files /enemy/jugem.nsbca, jugem_body.nsbmd, jugem_cloud.nsbca, jugem_cloud.nsbmd and
// jugem_wait.nsbtp this object loads.
class Jugem : public ReactiveObject {
public:
    Jugem() {}
    virtual ~Jugem() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToStomp();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject);
    BOOL HideBodyAndIsEveryPartOutside();
    SlotPlayer *FindFollowedPlayer(s32 followMode, s32 *horizontalOffset, s32 *verticalOffset);
    BOOL AdvanceCarryRider(s32 funcArgument);
    void SteerFromRiderKeys(SlotPlayer *rider);
    void ClampToViewAndLimits();
    BOOL AdvanceEmptyCloud(s32 funcArgument);
    BOOL UpdateCloudLifetime();
    void StartBodyFall();
    BOOL AdvanceCreateAndThrow(s32 funcArgument);
    void SetThrownVelocity(ReactiveObject *togezo);
    BOOL AdvanceFollowPlayer(s32 funcArgument);
    void RefreshTargetVelocity(s32 slot);
    BOOL AdvanceGrowIn(s32 funcArgument);
    BOOL AdvanceFlyOff(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(JugemFn newFunc, s32 funcArgument);
    JugemFn GetCarryRiderForContactCheck();
    JugemFn GetEmptyCloudAfterCarry();
    JugemFn GetCarryRiderOnContact();
    JugemFn GetEmptyCloudOnPlayerAttack();
    JugemFn GetEmptyCloudOnEnemyContact();
    JugemFn GetEmptyCloudOnBlueShellSlide();
    JugemFn GetFollowPlayerAfterGrowIn();
    JugemFn GetFlyOffFromFollowPlayer();
    JugemFn GetCreateAndThrowFromFollowPlayer();
    JugemFn GetEmptyCloudOnProjectile();
    JugemFn GetFollowPlayerAfterThrow();
    JugemFn GetEmptyCloudFromCarryRider();
    JugemFn GetInitialGrowInFunc();
    JugemFn GetGrowInForContactCheck();
    JugemFn GetInitialFollowPlayerFunc();
    JugemFn GetEmptyCloudForContactCheck();
    JugemFn GetFlyOffFromCreateAndThrow();

    /* 3f4 */ ModelRenderAnimation mJugemCloudAndBodyNsbmdAndNsbca[2];
    /* 544 */ AnimationHolder mJugemWaitNsbtp;
    /* 570 */ JugemFn mCurrentFunc;
    /* 578 */ JugemFn mPrevFunc;
    /* 580 */ ColliderParams mColliderParams;
    /* 59c */ Vector mThrowNodePos;
    /* 5ac */ s32 mCarriedObjectId;
    /* 5b0 */ s32 mCreatorObjectId;
    /* 5b4 */ Vector mBodyPos;
    /* 5c4 */ Rotation mRotationAtBodyFall;
    /* 5d0 */ s32 mBodyVelocityY;
    /* 5d4 */ s32 mLifetimeRemaining;
    /* 5d8 */ u16 mTimer;
    /* 5da */ u16 mBlinkFrames;
    /* 5dc */ u16 mFollowMode;
    /* 5de */ s8 mOutsideViewFlags;
    /* 5df */ s8 mCurrentFuncStep;
    /* 5e0 */ u8 mDefeatFlags;
    /* 5e1 */ u8 mHiddenPartFlags;
    /* 5e2 */ s8 mRiderSlot;
    /* 5e3 */ u8 mTargetReachedCount;
};

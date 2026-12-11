#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "ov000/code_020a6c28.h"

struct ProcessKindRecord;

class NetNokonoko;
class Battan;

typedef BOOL (NetNokonoko::*NetNokonokoFn)(s32);
typedef BOOL (Battan::*BattanFn)();

class Collider;

class NetNokonoko : public ReactiveObject {
public:
    NetNokonoko() {}
    virtual ~NetNokonoko() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    virtual void ReactToStomp();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    virtual void StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d);
    s32 GetFlaggedTileValueAtBounds(const TileBoundsRecord *tileBounds);
    BOOL AdvanceJumpRotateYawAndLand(s32 funcArgument);
    BOOL AdvanceFlipFacingAndAnimate(s32 funcArgument);
    BOOL AdvanceRotateToOtherDepth(s32 funcArgument);
    BOOL AdvanceMoveAlongYUntilNoFlaggedTile(s32 funcArgument);
    BOOL AdvanceMoveAlongXUntilNoFlaggedTile(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(NetNokonokoFn newFunc, s32 funcArgument);
    NetNokonokoFn JumpFromFlipFacing();
    NetNokonokoFn MoveAlongXFromInit();
    NetNokonokoFn FlipFacingFromMoveAlongY();
    NetNokonokoFn MoveAlongYFromInit();
    NetNokonokoFn MoveAlongYFromRotate();
    NetNokonokoFn MoveAlongXFromRotate();
    NetNokonokoFn MoveAlongYFromJumpLand();
    NetNokonokoFn RotateToOtherDepthFromMoveAlongX();

    /* 3f4 */ ModelRenderAnimation mNetNokonokoNsbmdAndNsbca;
    /* 49c */ NetNokonokoFn mCurrentFunc;
    /* 4a4 */ NetNokonokoFn mPrevFunc;
    /* 4ac */ s32 mTravelledDistanceX;
    /* 4b0 */ s32 mJumpStartY;
    /* 4b4 */ u8 mIsMovingAlongY;
    /* 4b5 */ s8 mCurrentFuncStep;
    /* 4b6 */ u8 pad_4b6[2];
};

#define BATTAN_TILT_ANGLE_FAR_ENOUGH 0x3000
#define BATTAN_TILT_ANGLE_LIMIT 0x4000

// Battan is a Japanese word for the sound of something dropping or slamming flat.
class Battan : public AnimatedModelObject {
public:
    Battan() {}
    virtual ~Battan() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void NudgeUpLight();
    BOOL AdvanceCreateCoinsThenRequestEnd();
    BOOL AdvanceResetYawAndTiltBackToZero();
    BOOL AdvanceTiltedTimerAlternateYaw();
    BOOL AdvanceTiltToLimitAndShakeSlots();
    BOOL AdvanceJumpThenTiltAndShake();
    BOOL AdvanceUntilPlayerNear();
    BOOL AdvanceTiltBackToZero();
    BOOL AdvanceTiltedTimerAlternateDrawYaw();
    BOOL AdvanceTiltToLimitAndCreateEmitters();
    BOOL AdvanceJumpThenTiltToLimit();
    BOOL AdvanceMoveFastUntilPlayerNear();
    BOOL AdvanceFlipFacingAndRotateYaw();
    BOOL AdvancePatrolFlipOrMoveFast();
    BOOL IsTileEmptyAtFacingSide(const TileBoundsRecord *tileBoundsRecord);
    void StartWalkSoundAtAnimationFrames();
    BOOL ResolveTiltedSlotContacts();
    BOOL ResolveTiltedContactWithSlot(s32 slot);
    BOOL ResolveSlotContacts();
    BOOL ResolveSlotContactsAndFlipFacing();
    BOOL ResolveContactWithSlot(s32 slot);
    void BurstAddScoreAndHideForSlot(s32 slot);
    void CreateEmittersAtOffsetPosition();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(BattanFn *newFuncEntry);
    static BattanFn GetAdvanceMoveFastUntilPlayerNearFunc();
    static BattanFn GetAdvanceCreateCoinsThenRequestEndFunc();
    static BattanFn GetAdvanceJumpThenTiltToLimitFunc();
    static BattanFn GetAdvanceFlipFacingAndRotateYawFunc();
    static BattanFn GetAdvanceTiltToLimitAndCreateEmittersFunc();
    static BattanFn GetAdvanceTiltBackToZeroFunc();
    static BattanFn GetAdvanceUntilPlayerNearFunc();
    static BattanFn GetAdvanceTiltToLimitAndShakeSlotsFunc();
    static BattanFn GetAdvancePatrolFlipOrMoveFastFunc();
    static BattanFn GetAdvanceTiltedTimerAlternateYawFunc();
    static BattanFn GetAdvanceResetYawAndTiltBackToZeroFunc();
    static BattanFn GetAdvanceTiltedTimerAlternateDrawYawFunc();
    static BattanFn GetAdvanceJumpThenTiltAndShakeFunc();

    /* 4bc */ s32 mUprightCollider[4];
    /* 4cc */ s32 mTiltedCollider[4];
    /* 4dc */ s32 mTiltedColliderMirror[4];
    /* 4ec */ BattanFn *mCurrentFuncEntry;
    /* 4f0 */ s32 mUnk_4f0;
    /* 4f4 */ s32 mInitialY;
    /* 4f8 */ u32 mCreateParams;
    /* 4fc */ s32 mKind;
    /* 500 */ s32 mStartsStill;
    /* 504 */ s16 mDrawYawOffset;
    /* 506 */ u16 mUnk_506;
    /* 508 */ u16 mPatrolFrames;
    /* 50a */ u8 pad_50a[2];
    /* 50c */ u16 mIsTiltedFarEnough;
    /* 50e */ u8 pad_50e[2];
    /* 510 */ u16 mAlternateIndex;
    /* 512 */ u16 mAlternateFrames;
    /* 514 */ u16 mCoinCreateCount;
    /* 516 */ u16 mIsFastAfterFlip;
    /* 518 */ s8 mCurrentFuncStep;
    /* 519 */ u8 pad_519[3];
};

void StartShakeOnMatchingSlots(s32 presetIndex, u8 matchValue);

extern u16 gNetNokonokoTexPlttBase;

extern const u16 gNetNokonokoPaletteOffsetByIndex[];
extern const s16 gNetNokonokoVelocityByFacing[];
extern const s16 gNetNokonokoFastVelocityByFacing[];
extern const s16 gAngleYByDepthIndex[];
extern const TileBoundsRecord gNetNokonokoSideBounds;
extern const TileBoundsRecord gNetNokonokoUndersideBounds;
extern const TileBoundsRecord gNetNokonokoTopBounds;
extern const ColliderParams gNetNokonokoColliderParams;
extern const s16 gBattanAlternateYawStep[];
extern const s32 gBattanFastVelocityByFacing[];
extern const s32 gBattanVelocityByFacing[];
extern const s32 gBattanTileOffsetXByFacing[];
extern const s32 gBattanCoinOffsetXByFacing[];
extern const s32 gBattanPlayerDistanceByIndex[];
extern const TileBoundsRecord gBattanTopBounds;

extern BattanFn gFlipFacingAndRotateYawFuncEntry;
extern BattanFn gTiltedTimerAlternateYawFuncEntry;
extern BattanFn gCreateCoinsThenRequestEndFuncEntry;
extern BattanFn gResetYawAndTiltBackToZeroFuncEntry;
extern BattanFn gTiltToLimitAndShakeSlotsFuncEntry;
extern BattanFn gJumpThenTiltAndShakeFuncEntry;
extern BattanFn gBattanUntilPlayerNearFuncEntry;
extern BattanFn gTiltBackToZeroFuncEntry;
extern BattanFn gTiltedTimerAlternateDrawYawFuncEntry;
extern BattanFn gPatrolFlipOrMoveFastFuncEntry;
extern BattanFn gTiltToLimitAndCreateEmittersFuncEntry;
extern BattanFn gJumpThenTiltToLimitFuncEntry;
extern BattanFn gMoveFastUntilPlayerNearFuncEntry;
extern const TileBoundsRecord gBattanSideBounds;
extern ProcessKindRecord gNetNokonokoRecord;
extern ProcessKindRecord gBattanRecord;

void ResolveNetNokonokoContact(Collider *ownCollider, Collider *otherCollider);

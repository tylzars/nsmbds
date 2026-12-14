#pragma once

#include "types.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/code_02018b1c.h"
#include "main/code_020030d8.h"
#include "main/code_02026014.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020cd7e0.h"
#include "ov010/code_020f9900.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "code_02057b94.h"
#include "code_0204baf0.h"

class SlotPlayer;

struct Ripple;
typedef void (Ripple::*RippleFn)();

struct Ripple {
    /* 000 */ s32 mHeights[64];
    /* 100 */ RippleFn mHandlerFunc;
    /* 108 */ s32 mPosX;
    /* 10c */ s32 mAmplitude;
    /* 110 */ u16 mAnglePerCall;
    /* 112 */ u16 mAngle;
    /* 114 */ u8 mTimer;
    /* 115 */ u8 mHeadIndex;
    /* 116 */ u8 pad_116[2];
    void AdvanceActive();
    void NopHandler();
    void PushSampleAndDecayHeights();
    void DecayHeights();
    void StartAtPosition(s32 posX, u32 amplitude);
    void AdvanceHandlerFunc();
    void ResetAnglePerCallAndStop(u8 anglePerCallIndex);
};

typedef struct WaveStrip {
    void Draw(Vector *position, u32 alpha, s32 textureScale);
    void AdvanceImage();
    void ResetImages(TextureHolder *textureHolder, u8 imageFrameCount);
    void CopyImageParams(TextureHolder *textureHolder);
    /* 000 */ s32 mColumnHeights[224];
    /* 380 */ TextureParams mTextureParams;
    /* 388 */ u32 mImageParams[8];
    /* 3a8 */ u32 *mCurrentImageParam;
    /* 3ac */ u8 mImageTimer;
    /* 3ad */ u8 mImageFrameCounts;
    /* 3ae */ u8 pad_3ae[2];
} WaveStrip;

typedef struct WaveParameters {
    /* 00 */ s32 mFirstAngleScale;
    /* 04 */ s32 mSecondAngleScale;
    /* 08 */ s16 mFirstAmplitude;
    /* 0a */ u16 mFirstAnglePerColumn;
    /* 0c */ s16 mSecondAmplitude;
    /* 0e */ u16 mSecondAnglePerColumn;
    /* 10 */ u16 mFirstAnglePerCall;
    /* 12 */ u16 mSecondAnglePerCall;
    /* 14 */ s16 mTextureScale;
    /* 16 */ u8 mImageFrameCounts;
    /* 17 */ u8 mRippleAnglePerCallIndex;
} WaveParameters;

typedef struct SurfaceWaves {
    void AddRipple(s32 posX, u32 amplitudeIndex);
    void Draw(Vector *position, s32 alpha);
    void UpdateColumnHeights(Vector *position, Vector *stripPosition);
    void Advance();
    void SetupRowOrHalt(TextureHolder *textureHolder, u32 rowIndex);
    void ClampColumnHeights();
    void AddSineWaves(s32 positionX);
    /* 000 */ Ripple mRipples[8];
    /* 8c0 */ WaveStrip mStrip;
    /* c70 */ const WaveParameters *mParameters;
    /* c74 */ s32 mHorizontalShift;
    /* c78 */ u16 mFirstAngle;
    /* c7a */ u16 mSecondAngle;
    /* c7c */ u8 mNextRipple;
    /* c7d */ u8 pad_c7d[3];
} SurfaceWaves;
extern SurfaceWaves gSurfaceWaves;
extern const WaveParameters gWaveParameters[3];
extern s32 gSurfaceAlpha;

class HammerBros;
typedef BOOL (HammerBros::*HammerBrosFn)();

class Collider;

class HammerBros : public AnimatedModelObject {
public:
    HammerBros() {}
    virtual ~HammerBros() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ReactToBlueShellSlide();
    virtual void StartKnockedUpward();
    virtual void ResolveEnemyContact(Collider *collider, ReactiveObject *reactiveObject);
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    virtual void NotifyBeforeDraw();
    virtual void RefreshNodePositionsAfterDraw();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc renderCallback);
    void SetRenderObjectUser(void *user);
    BOOL AdvanceJumpAndThrowHammers();
    void AdvanceRotationToFacing();
    void RefreshFacing();
    void AdvanceNodeAngle();
    s32 FindPendingThrow();
    s32 TakeDueThrow();
    void UpdateThrowTimers();
    void AddPendingThrow(s32 initialTimer);
    void CreateRandomContent();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(HammerBrosFn *newFuncEntry);

    /* 4bc */ ModelRender mProjectileModel;
    /* 54c */ HammerBrosFn *mCurrentFuncEntry;
    /* 550 */ Vector mThrowNodePos;
    /* 560 */ Vector mProjectilePos;
    /* 570 */ Rotation mProjectileRotation;
    /* 57c */ s32 mNodeAngleAccumulated;
    /* 580 */ u8 pad_580[4];
    /* 584 */ s32 mUpperLimit;
    /* 588 */ s32 mLowerLimit;
    /* 58c */ s32 mIsHighJump;
    /* 590 */ s16 mNodeAngle;
    /* 592 */ u16 mBackAndForthFrames;
    /* 594 */ u16 mJumpTimer;
    /* 596 */ u8 pad_596[2];
    /* 598 */ u16 mThrowHoldTimer;
    /* 59a */ u16 mPaletteIndex;
    /* 59c */ u8 pad_59c[6];
    /* 5a2 */ u16 mThrowTimers[3];
    /* 5a8 */ u8 pad_5a8[6];
    /* 5ae */ u16 mIsRotatingToFacing;
    /* 5b0 */ u16 mIsNodeAngleOverridden;
    /* 5b2 */ u16 mNodeAngleStep;
    /* 5b4 */ u16 mDropKind;
    /* 5b6 */ u16 mThrowStep;
    /* 5b8 */ u16 mThrowsRemaining;
    /* 5ba */ u16 mRiseTimer;
    /* 5bc */ s8 mUnk_5bc;
    /* 5bd */ s8 mCurrentFuncStep;
    /* 5be */ u8 pad_5be[2];
};

class Block;
typedef BOOL (Block::*BlockFn)();

class Block : public AnimatedModelObject {
public:
    Block() {}
    virtual ~Block() {}
    virtual s32 Release();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    BOOL StartContactResponse();
    BOOL TryEnterStartState();
    void SetupTileForm();
    void SetupObjectForm();
    BOOL AdvanceFallUntilGrounded();
    BOOL AdvanceBumpDown();
    BOOL AdvanceBumpUp();
    BOOL FinishBump();
    void StartObjectForm(s32 heightOffset);
    BOOL AdvanceContactResponse();
    BOOL AdvanceHoldThenReset();
    BOOL AdvanceUntilTimerEnds();
    BOOL AdvanceHideUntilFlagClear();
    BOOL AdvanceEndOrHide();
    BOOL AdvanceActivate();
    BOOL AdvanceFallUntilContact();
    void AdvanceFall();
    void EnterActivateStateIfContact();
    void EnterActivateStateAfterTwoContacts();
    void SetupBounds();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(BlockFn *newFuncEntry);
    static BlockFn GetAdvanceFallUntilGroundedFunc();
    static BlockFn GetAdvanceFallUntilContactFunc();
    static BlockFn GetAdvanceActivateFunc();
    static BlockFn GetAdvanceEndOrHideFunc();
    static BlockFn GetAdvanceHoldThenResetFunc();
    static BlockFn GetAdvanceUntilTimerEndsFunc();
    static BlockFn GetAdvanceContactResponseFunc();
    static BlockFn GetAdvanceBumpDownFunc();
    static BlockFn GetAdvanceHideUntilFlagClearFunc();
    static BlockFn GetAdvanceBumpUpFunc();
    void StartBumpOrFlip();
    void StartTopPlayersJump();

    /* 4bc */ BoundsRecord mBoundsRecord;
    /* 4d8 */ s32 mColliderOffsetX;
    /* 4dc */ s32 mColliderOffsetY;
    /* 4e0 */ s32 mColliderHalfWidth;
    /* 4e4 */ s32 mColliderHalfHeight;
    /* 4e8 */ Bounds mBounds;
    /* 554 */ Vector mBoundsScale;
    /* 564 */ BlockFn *mCurrentFuncEntry;
    /* 568 */ s32 mHasTickSound;
    /* 56c */ PlaneVector mPointValuePos;
    /* 578 */ s32 mUnk_578;
    /* 57c */ s32 mIsTileKind;
    /* 580 */ u32 mIsUpsideDown;
    /* 584 */ s32 mUnk_584;
    /* 588 */ s32 mIsRepeatable;
    /* 58c */ s32 mDurationTens;
    /* 590 */ s32 mIsFlagInverted;
    /* 594 */ s32 mIsPermanent;
    /* 598 */ s32 mGlobalTimerId;
    /* 59c */ s32 mHasGravity;
    /* 5a0 */ u32 mKind;
    /* 5a4 */ s32 mHoldIndex;
    /* 5a8 */ u8 pad_5a8[0x2];
    /* 5aa */ u16 mPlayerColliderLatches[2];
    /* 5ae */ u16 mHasColliderContact;
    /* 5b0 */ u16 mFlagIndex;
    /* 5b2 */ u16 mHasPlayerContact;
    /* 5b4 */ u16 mContactFrames;
    /* 5b6 */ u16 mIsTileForm;
    /* 5b8 */ u16 mCallbackTimer;
    /* 5ba */ u16 mSequenceIndex;
    /* 5bc */ u16 mSequenceTimer;
    /* 5be */ u16 mHoldTimer;
    /* 5c0 */ u16 mSequenceRow;
    /* 5c2 */ u8 mStaysTileForm;
    /* 5c3 */ s8 mCurrentFuncStep;
    /* 5c4 */ PlaneVector mTileImageScale;
    /* 5d0 */ s32 mIsFlippable;
    /* 5d4 */ s32 mHomeY;
    /* 5d8 */ s8 mTopContactSlotPlayerOne;
    /* 5d9 */ s8 mTopContactSlotPlayerTwo;
    /* 5da */ s8 mBottomContactSlotPlayerOne;
    /* 5db */ s8 mBottomContactSlotPlayerTwo;
    /* 5dc */ u8 pad_5dc[0x1];
    /* 5dd */ u8 mBumpDownward;
    /* 5de */ u8 pad_5de[0x2];
    /* 5e0 */ u8 mHasBottomContact;
    /* 5e1 */ u8 mUnk_5e1;
    /* 5e2 */ s8 mSideContactSlotPlayerOne;
    /* 5e3 */ s8 mSideContactSlotPlayerTwo;
    /* 5e4 */ u8 pad_5e4[0x2];
    /* 5e6 */ u8 mUnk_5e6;
};

class FlagGate;
typedef BOOL (FlagGate::*FlagGateFn)();

class FlagGate : public ReactiveObject {
public:
    FlagGate() {}
    virtual ~FlagGate() {}
    virtual s32 Release();
    virtual s32 TryInitOnCreate();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceWriteFlagSequence();
    BOOL AdvanceWriteOnPlayerConditions();
    BOOL IsEveryEntryInZoneFlagged();
    BOOL AdvanceWriteTimedFlag();
    BOOL AdvanceWriteRandomFlag();
    BOOL AdvanceWriteOnAnyFlag();
    BOOL AdvanceWriteOnAllFlags();
    BOOL NopHandler();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(FlagGateFn *newFuncEntry);

    /* 3f4 */ FlagGateFn *mCurrentFuncEntry;
    /* 3f8 */ u64 mFlagMask;
    /* 400 */ u64 mPrevMaskedFlags;
    /* 408 */ u32 mParameter;
    /* 40c */ union {
        u16 mFlagTimerValue;
        u16 mWriteTimer;
    };
    /* 40e */ u16 mPeriodFrameCounts;
    /* 410 */ u8 pad_410[2];
    /* 412 */ u8 mState;
    /* 413 */ u8 mNextFlagIndex;
    /* 414 */ u8 mOutputFlagIndex;
    /* 415 */ union {
        u8 mFirstChoiceFlag;
        u8 mWatchedFlagIndex;
        u8 mPositionZoneId;
        u8 mPeriodTens;
    };
    /* 416 */ union {
        u8 mSecondChoiceFlag;
        u8 mUnk_416b;
        u8 mEntryZoneId;
        u8 mIsRepeating;
    };
    /* 417 */ union {
        u8 mThirdChoiceFlag;
        u8 mIsWatchedFlagInverted;
        u8 mPowerCondition;
    };
    /* 418 */ union {
        u8 mFourthChoiceFlag;
        u8 mContactCondition;
    };
    /* 419 */ union {
        u8 mPlayerSlotPlusOne;
        u8 mStartFlagIndex;
    };
    /* 41a */ s8 mCurrentFuncStep;
    /* 41b */ u8 pad_41b;
};

class AllFlagsGate : public FlagGate {
public:
    AllFlagsGate() {}
    virtual ~AllFlagsGate() {}
};

class AnyFlagGate : public FlagGate {
public:
    AnyFlagGate() {}
    virtual ~AnyFlagGate() {}
};

class RandomFlagGate : public FlagGate {
public:
    RandomFlagGate() {}
    virtual ~RandomFlagGate() {}
};

class TimedFlagGate : public FlagGate {
public:
    TimedFlagGate() {}
    virtual ~TimedFlagGate() {}
};

class PlayerConditionGate : public FlagGate {
public:
    PlayerConditionGate() {}
    virtual ~PlayerConditionGate() {}
};

class FlagSequenceGate : public FlagGate {
public:
    FlagSequenceGate() {}
    virtual ~FlagSequenceGate() {}
};

extern FlagGateFn gWriteRandomFlagFuncEntry;
extern FlagGateFn gWriteOnAllFlagsFuncEntry;
extern FlagGateFn gWriteOnAnyFlagFuncEntry;
extern FlagGateFn gFlagGateDefaultFuncEntry;
extern FlagGateFn gWriteFlagSequenceFuncEntry;
extern FlagGateFn gWriteOnPlayerConditionsFuncEntry;
extern FlagGateFn gWriteTimedFlagFuncEntry;
extern BlockFn gBlockEndOrHideFuncEntry;
extern BlockFn gBlockFallUntilContactFuncEntry;
extern BlockFn gBlockHoldThenResetFuncEntry;
extern BlockFn gBlockActivateFuncEntry;
extern BlockFn gBlockUntilTimerEndsFuncEntry;
extern BlockFn gBlockFallUntilGroundedFuncEntry;
extern BlockFn gBlockBumpDownFuncEntry;
extern BlockFn gBlockBumpUpFuncEntry;
extern BlockFn gBlockContactResponseFuncEntry;
extern BlockFn gBlockHideUntilFlagClearFuncEntry;
void ResolveBlockBottomContact(Block *block, ReactiveObject *other);
void ResolveBlockTopContact(Block *block, ReactiveObject *other);
void ResolveBlockSideContact(Block *block, ReactiveObject *other);
extern const BoundsContactFn gBlockBottomCallbackByOrientation[2];
void ResolveBlockPlayerContact(Block *block, ReactiveObject *other);
void ResolveBlockColliderContact(Collider *ownCollider, Collider *otherCollider);
extern const BoundsContactFn gBlockTopCallbackByOrientation[2];
extern const ColliderParams gBlockColliderParams;

class EntranceCollider;
typedef BOOL (EntranceCollider::*EntranceColliderFn)();

class EntranceCollider : public ReactiveObject {
public:
    virtual ~EntranceCollider() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceContactThenStartEntrance();
    BOOL TryStartOnPlayerContact();
    void StartEntrance(SlotPlayer *slotPlayer);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(EntranceColliderFn *newFuncEntry);

    /* 3f4 */ s32 mColliderRect[4];
    /* 404 */ SlotPlayer *mContactPlayer;
    /* 408 */ EntranceColliderFn *mCurrentFuncEntry;
    /* 40c */ s32 mAllowsGiant;
    /* 410 */ u8 mEntryId;
    /* 411 */ u8 mItemHandle;
    /* 412 */ u16 mWidthTiles;
    /* 414 */ u16 mHeightTiles;
    /* 416 */ u16 mConditionKind;
    /* 418 */ u16 mOverridesTransitionShape;
    /* 41a */ u16 mTimer;
    /* 41c */ u16 mTimerKind;
    /* 41e */ u16 mIsImmediateStart;
    /* 420 */ u16 mStep;
    /* 422 */ s8 mCurrentFuncStep;
};

class FlagTileRect;
typedef BOOL (FlagTileRect::*FlagTileRectFn)();

class FlagTileRect : public ReactiveObject {
public:
    virtual ~FlagTileRect() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceTrackFlag();
    void RefreshTiles(s32 useTableValue, s32 skipEffects);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(FlagTileRectFn *newFuncEntry);

    /* 3f4 */ FlagTileRectFn *mCurrentFuncEntry;
    /* 3f8 */ u64 mPrevFlagBits;
    /* 400 */ u32 mColumnCount;
    /* 404 */ u32 mRowCount;
    /* 408 */ s32 mIsInverted;
    /* 40c */ u32 mTileIndex;
    /* 410 */ u32 mEndsAfterChange;
    /* 414 */ u32 mPattern;
    /* 418 */ u16 mIsFilled;
    /* 41a */ s8 mCurrentFuncStep;
};

class CoinCreator;
typedef BOOL (CoinCreator::*CoinCreatorFn)();

class CoinCreator : public ReactiveObject {
public:
    virtual ~CoinCreator() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceCreateCoins();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(CoinCreatorFn *newFuncEntry);

    /* 3f4 */ CoinCreatorFn *mCurrentFuncEntry;
    /* 3f8 */ u32 mUsesGlobalCount;
    /* 3fc */ u32 mCountRemaining;
    /* 400 */ u32 mReloadCount;
    /* 404 */ u32 mObjectParam;
    /* 408 */ s32 mIsActive;
    /* 40c */ s8 mCurrentFuncStep;
};

class ViewTopObjectCreator;
typedef BOOL (ViewTopObjectCreator::*ViewTopObjectCreatorFn)();

class ViewTopObjectCreator : public ReactiveObject {
public:
    virtual ~ViewTopObjectCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceCreateOnce();
    BOOL AdvanceCreateInRect();
    void StartCreatingFor(SlotPlayer *slotPlayer);
    void CreateObjectAtViewTop(s8 slotIndex);
    s32 GetEmptyChildIndex();
    BOOL IsInsideRect(SlotPlayer *slotPlayer);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(ViewTopObjectCreatorFn *newFuncEntry);
    static BOOL NopLoadFiles();

    /* 3f4 */ s32 mChildIds[8];
    /* 414 */ u16 mObjectKinds[2];
    /* 418 */ ViewTopObjectCreatorFn *mCurrentFuncEntry;
    /* 41c */ SlotPlayer *mPlayers[2];
    /* 424 */ u8 mKindIndex;
    /* 425 */ u8 mIsOneShot;
    /* 426 */ u8 mCreateRemaining[2];
    /* 428 */ u8 pad_428;
    /* 429 */ u8 mRectId;
    /* 42a */ s8 mCurrentFuncStep;
};

class BumpableBlock : public ReactiveObject {
public:
    BumpableBlock() {}
    virtual ~BumpableBlock() {}

    /* 3f4 */ PlaneVector mBumpScale;
    /* 400 */ s32 mHomeY;
    /* 404 */ u8 pad_404;
    /* 405 */ s8 mContactSlots[2];
    /* 407 */ s8 mStrikerSlots[2];
    /* 409 */ s8 mUnk_409[2];
    /* 40b */ u8 mSlotLaunched[2];
    /* 40d */ s8 mGiantSlots[2];
    /* 40f */ s8 mGiantVariants[2];
    /* 411 */ u8 mHasGiantContact;
    /* 412 */ u8 mBumpActive;
    /* 413 */ u8 mContactKind;
    /* 414 */ u8 pad_414[4];
    /* 418 */ u8 mBumpDisabled;
    /* 419 */ u8 pad_419[3];
};

class RouletteBlock;
typedef BOOL (RouletteBlock::*RouletteBlockFn)();

class RouletteBlock : public BumpableBlock {
public:
    RouletteBlock() {}
    virtual ~RouletteBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    BOOL AdvanceBumpDown();
    BOOL AdvanceBumpUp();
    BOOL AdvanceCycleIcon();
    void CreateAtPosition();
    BOOL TryResolveContacts();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(RouletteBlockFn *newFuncEntry);

    /* 41c */ Bounds mBounds;
    /* 488 */ RouletteBlockFn *mCurrentFuncEntry;
    /* 48c */ Vector mBoundsScale;
    /* 49c */ Vector mPointValuePos;
    /* 4ac */ PlaneVector mIconScale;
    /* 4b8 */ u16 mIconRow;
    /* 4ba */ u16 mIconIndex;
    /* 4bc */ u16 mIconTimer;
    /* 4be */ u16 mImageIndex;
    /* 4c0 */ u8 mStrikeKind;
    /* 4c1 */ u8 mIsUsed;
    /* 4c2 */ u8 mContentFacing;
    /* 4c3 */ s8 mStrikerSlot;
    /* 4c4 */ s8 mCurrentFuncStep;
    /* 4c5 */ u8 pad_4c5[3];
};

class RotatingBlock;
typedef BOOL (RotatingBlock::*RotatingBlockFn)();

class RotatingBlock : public BumpableBlock {
public:
    RotatingBlock() {}
    virtual ~RotatingBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceBumpDown();
    BOOL AdvanceBumpUp();
    BOOL AdvanceRotating();
    BOOL ResolveContacts();
    void DamageSlotPlayer(SlotPlayer *slotPlayer);
    void CreateContent();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(RotatingBlockFn *newFuncEntry);

    /* 41c */ RotatingBlockFn *mCurrentFuncEntry;
    /* 420 */ Bounds mBounds;
    /* 48c */ Vector mBoundsScale;
    /* 49c */ PlaneVector mTilePos;
    /* 4a8 */ u32 mRotationAngle;
    /* 4ac */ s32 mContentIndex;
    /* 4b0 */ u16 mSequenceIndex;
    /* 4b2 */ u16 mLimitIndex;
    /* 4b4 */ u16 mIsReversed;
    /* 4b6 */ u16 mHoldTimer;
    /* 4b8 */ u16 mIsStopped;
    /* 4ba */ u16 mStrikeKind;
    /* 4bc */ s8 mStrikerSlot;
    /* 4bd */ s8 mCurrentFuncStep;
    /* 4be */ u8 pad_4be[2];
};

// Object of kind 0xfc: RotatingBlock::TryInitOnCreate sets mSequenceIndex to 0 for it and to 1 for other kinds.
class RotatingBlockKind252 : public RotatingBlock {
public:
    RotatingBlockKind252() {}
    virtual ~RotatingBlockKind252() {}
};

// Object of kind 0xfd: RotatingBlock::TryInitOnCreate sets mSequenceIndex to 1, as for kind 0xfb.
class RotatingBlockKind253 : public RotatingBlock {
public:
    RotatingBlockKind253() {}
    virtual ~RotatingBlockKind253() {}
};

class FlagToggleBlock;
typedef BOOL (FlagToggleBlock::*FlagToggleBlockFn)();

class FlagToggleBlock : public BumpableBlock {
public:
    FlagToggleBlock() {}
    virtual ~FlagToggleBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    BOOL AdvanceBumpDown();
    BOOL AdvanceBumpUp();
    void ToggleFlag();
    BOOL AdvanceTrackFlag();
    BOOL TryStartBump();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(FlagToggleBlockFn *newFuncEntry);

    /* 41c */ Bounds mBounds;
    /* 488 */ FlagToggleBlockFn *mCurrentFuncEntry;
    /* 48c */ u64 mFlagMask;
    /* 494 */ Vector mBoundsScale;
    /* 4a4 */ u16 mFlagIndex;
    /* 4a6 */ u16 mIsFlagSet;
    /* 4a8 */ u16 mSequenceIndex;
    /* 4aa */ u8 mUnk_4aa;
    /* 4ab */ s8 mCurrentFuncStep;
};

class FlyingBlock;
typedef BOOL (FlyingBlock::*FlyingBlockFn)(s32);

class Collider;

class FlyingBlock : public ReactiveObject {
public:
    FlyingBlock() {}
    virtual ~FlyingBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL TryClaimContactFromPlayer(Collider *ownCollider, Collider *otherCollider);
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    void StoreFingerTargetPos();
    u32 RefreshContactBits();
    void SetupBounds();
    BOOL TryCreateContent(s32 strikeValue);
    BOOL TryStartStrike(s32 strikeValue);
    BOOL AdvanceWavePosition();
    BOOL AdvanceRevealUsedBlock(s32 funcArg);
    BOOL AdvanceUsedBlock(s32 funcArgument);
    BOOL AdvanceBumpUp(s32 funcArgument);
    BOOL AdvanceFlying(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArg);
    void SetCurrentFunc(FlyingBlockFn newFunc, s32 funcArg);

    /* 3f4 */ ModelRenderAnimation mPataBlockNsbmdAndNsbca;
    /* 49c */ ModelRender mIHatenaNormalNsbmd;
    /* 52c */ ModelRender mIHatenaBlockNsbmd;
    /* 5bc */ s8 mIsVisible;
    /* 5bd */ u8 pad_5bd[3];
    /* 5c0 */ FlyingBlockFn mCurrentFunc;
    /* 5c8 */ s8 mCurrentFuncStep;
    /* 5c9 */ s8 mCallbackTimer;
    /* 5ca */ u8 pad_5ca[2];
    /* 5cc */ Vector mPosBeforeWave;
    /* 5dc */ PlaneVector mTilePos;
    /* 5e8 */ s32 mWaveAngle;
    /* 5ec */ s32 mSavedVelocityX;
    /* 5f0 */ s8 mKind;
    /* 5f1 */ u8 pad_5f1;
    /* 5f2 */ s8 mStrikerSlot;
    /* 5f3 */ s8 mIsDestroyed;
    /* 5f4 */ s8 mRemovesBoundsOnPause;
    /* 5f5 */ s8 mIsFading;
    /* 5f6 */ u8 pad_5f6[2];
    /* 5f8 */ u32 mFadeAlpha;
    /* 5fc */ s32 mUnk_5fc;
    /* 600 */ s32 mChildId;
    /* 604 */ s32 mHoldTimer;
    /* 608 */ TileContact mTileContact;
    /* 6c0 */ Bounds mBounds;
};

struct AnimationHolderPadded {
    /* 00 */ AnimationHolderBase mHolder;
    /* 18 */ u8 pad_18[8];
};

class FlyingRandomBlock;
typedef BOOL (FlyingRandomBlock::*FlyingRandomBlockCurrentFn)(s32);
typedef BOOL (FlyingRandomBlock::*FlyingRandomBlockEndTestFn)();

class FlyingRandomBlock : public ReactiveObject {
public:
    FlyingRandomBlock() {}
    virtual ~FlyingRandomBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    BOOL IsFarFromPlayer();
    BOOL IsFarFromSlotObject();
    BOOL IsFarFromPlayerOrMovingAway();
    BOOL IsReadyToEnd();
    BOOL TryStartStrike(s32 strikeCode);
    BOOL TryCreateContent(s32 strikeCode);
    s32 FindWallSide();
    BOOL AdvanceWavePosition();
    BOOL AdvanceUsedBlock(s32 funcArg);
    void SetupBounds();
    void RefreshContentIndex();
    BOOL AdvanceBumpUp(s32 funcArg);
    BOOL AdvanceFlying(s32 funcArg);
    void AdvanceCurrentFunc(s32 funcArg);
    void SetCurrentFunc(FlyingRandomBlockCurrentFn newFunc, s32 funcArg);
    FlyingRandomBlockCurrentFn UsedBlockFromDraw();
    FlyingRandomBlockEndTestFn FarFromPlayerEndTestFromInit();
    FlyingRandomBlockEndTestFn FarFromSlotObjectEndTestFromInit();
    FlyingRandomBlockCurrentFn BumpUpFromDraw();
    FlyingRandomBlockCurrentFn UsedBlockFromStrike();
    FlyingRandomBlockCurrentFn UsedBlockFromBumpUp();
    FlyingRandomBlockCurrentFn FlyingFromInit();
    FlyingRandomBlockCurrentFn FlyingFromCreateContent();
    FlyingRandomBlockEndTestFn FarFromPlayerOrMovingAwayEndTestFromInit();
    FlyingRandomBlockCurrentFn UsedBlockFromNormalState();
    FlyingRandomBlockCurrentFn FlyingFromDraw();
    FlyingRandomBlockCurrentFn BumpUpFromStrike();

    /* 3f4 */ ModelRenderAnimation mPataBlockNsbmdAndNsbca;
    /* 49c */ ModelRender mIHatenaPataNsbmd;
    /* 52c */ ModelRender mIHatenaBlockNsbmd;
    /* 5bc */ AnimationHolderPadded mPataBlockNsbtp;
    /* 5dc */ AnimationHolderPadded mUnk_5dc;
    /* 5fc */ FlyingRandomBlockEndTestFn mEndTestFunc;
    /* 604 */ u8 mUnk_604;
    /* 605 */ s8 mRemovesBoundsOnPause;
    /* 606 */ u8 mUnk_606;
    /* 607 */ u8 pad_607[9];
    /* 610 */ FlyingRandomBlockCurrentFn mCurrentFunc;
    /* 618 */ s8 mCurrentFuncStep;
    /* 619 */ u8 pad_619[3];
    /* 61c */ s32 mSavedVelocityX;
    /* 620 */ Vector mPosBeforeWave;
    /* 630 */ PlaneVector mTilePos;
    /* 63c */ s32 mWaveAngle;
    /* 640 */ s32 mWaveAnglePerCall;
    /* 644 */ s8 mContentIndex;
    /* 645 */ u8 pad_645;
    /* 646 */ s8 mStrikerSlot;
    /* 647 */ s8 mCallbackTimer;
    /* 648 */ s8 mIsDestroyed;
    /* 649 */ s8 mIsInFlaggedTileOrBelowLimit;
    /* 64a */ u8 pad_64a[2];
    /* 64c */ s32 mChildId;
    /* 650 */ s32 mHoldTimer;
    /* 654 */ TileContact mTileContact;
    /* 70c */ Bounds mBounds;
};

struct Unk021700e8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

class CheckpointFlagFlight {
public:
    CheckpointFlagFlight();
    void DrawModel();
    BOOL AdvanceFlight();

    /* 00 */ ModelRenderAnimation *mModel;
    /* 04 */ TargetPath mPath;
    /* 30 */ Vector mViewPos;
    /* 40 */ Vector mScale;
    /* 50 */ s32 mFollowTimer;
    /* 54 */ u16 mAngleZ;
    /* 56 */ u8 mIsVisible;
    /* 57 */ u8 pad_57;
    /* 58 */ u8 mIsShrinking;
    /* 59 */ u8 pad_59[3];
};

class CheckpointFlag;

class CheckpointFlag : public ReactiveObject {
public:
    virtual ~CheckpointFlag() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL IsPlayerOnOtherSide();

    /* 3f4 */ ModelRenderAnimation mSFlagNsbmdAndNsbca;
    /* 49c */ PathProgressTracker mPathProgressTracker;
    /* 4bc */ CheckpointFlagFlight mFlight;
    /* 518 */ u8 mInitialSide;
    /* 519 */ u8 mIsReached;
};

class EfWater : public WorldObject {
public:
    EfWater();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual ~EfWater();

    /* 120 */ ModelRenderAnimation mEfWaterNsbmdAndNsbca;
    /* 1c8 */ AnimationHolderPadded mEfWaterNsbma;
};

class WYougan;
typedef BOOL (WYougan::*WYouganFn)();

// WYougan: yougan is Japanese for lava.
class WYougan : public ReactiveObject {
public:
    virtual ~WYougan() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual s32 ReactToHazard();
    virtual void RequestEndOnEvent(ReactiveObject *reactiveObject);
    s32 GetColliderSlotIndex(Collider *collider);
    void AddTransientAtSlot(s32 slotIndex);
    BOOL AdvanceDropFromViewTop();
    void SetupSlotAtOffset(s32 slotIndex);
    BOOL AdvanceStartTimerThenStartDrop();
    BOOL AdvanceLaunchFromOwner();
    void SetupSlotAtOwner(s32 slotIndex);
    s32 GetFreeSlotIndex();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(WYouganFn newFunc);

    /* 3f4 */ ModelRender mWYouganNsbmd;
    /* 484 */ WYouganFn mCurrentFunc;
    /* 48c */ Collider mSlotColliders[10];
    /* b6c */ PlaneVector mSlotPositions[10];
    /* be4 */ PlaneVector mSlotVelocities[10];
    /* c5c */ PlaneVector mSlotScales[10];
    /* cd4 */ Rotation mSlotAngles[10];
    /* d4c */ u16 mKindMask;
    /* d4e */ u16 mPresentMask;
    /* d50 */ u16 mHiddenMask;
    /* d52 */ u16 mContactMask;
    /* d54 */ u16 mBlockedMask;
    /* d56 */ u8 mTimer;
    /* d57 */ u8 mUnk_d57;
    /* d58 */ u8 mOffsetIndex;
    /* d59 */ u8 mKindIndex;
    /* d5a */ u8 mFastDropsRemaining;
    /* d5b */ s8 mViewSlot;
    /* d5c */ u8 mSlotDrawFlags[10];
    /* d66 */ u8 mSlotTimers[10];
    /* d70 */ s8 mCurrentFuncStep;
    /* d71 */ u8 pad_d71[3];
};

class Surface;
typedef void (Surface::*SurfaceFn)();

typedef struct SurfaceStateEntry {
    /* 00 */ SurfaceFn mEnterFunc;
    /* 08 */ SurfaceFn mHandlerFunc;
    /* 10 */ SurfaceFn mExitFunc;
} SurfaceStateEntry;
extern SurfaceStateEntry gStateEntries[];

// Surface: its kinds load mizu (water), yougan (lava) and dokunuma (poison) texture files, and the quad kind loads the
// junglekusa texture file.
#define SURFACE_STATE_MOVE_BY_FLAGS 0
#define SURFACE_STATE_MOVE_CLAMPED_TO_VIEW 1
#define SURFACE_STATE_WAVE 2

class Surface : public ReactiveObject {
public:
    Surface();
    virtual ~Surface() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL TryPassExecuteGate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void AdvanceMoveClampedToView();
    BOOL TryInitQuad();
    BOOL TryInitPoison();
    BOOL TryInitLava();
    BOOL TryInitWater();
    void InitSurface();
    void DrawIfSetAndNotBelowBound();
    void DrawQuadIfInRange();
    BOOL SetDrawFunc(SurfaceFn drawFunc);
    void UpdateHorizontalPos();
    void AdvanceState();
    BOOL SetState(s32 stateNumber);
    void AdvanceWave();
    void RefreshHoldFrameCounts();
    void AdvanceMoveByFlags();
    void DrawByDrawFunc();
    static SurfaceFn DrawIfSetAndNotBelowBoundFromTryInitPoisonFunc();
    static SurfaceFn AdvanceMoveClampedToViewFunc();
    static SurfaceFn RefreshHoldFrameCountsFunc();
    static SurfaceFn DrawIfSetAndNotBelowBoundFromTryInitWaterFunc();
    static SurfaceFn DrawIfSetAndNotBelowBoundFromTryInitLavaFunc();
    static SurfaceFn AdvanceWaveFunc();
    static SurfaceFn AdvanceMoveByFlagsFunc();
    static SurfaceFn DrawQuadIfInRangeFunc();

    /* 3f4 */ u8 pad_3f4[4];
    /* 3f8 */ TextureHolder mTextureAnimation;
    /* 400 */ SurfaceFn mDrawFunc;
    /* 408 */ SurfaceStateEntry *mStateEntry;
    /* 40c */ Vector mOffsetPosition;
    /* 41c */ u32 mTexImageParam;
    /* 420 */ u32 mTexPlttBase;
    /* 424 */ u32 mFirstEmitterHandle;
    /* 428 */ u32 mSecondEmitterHandle;
    /* 42c */ s32 mSpeedPerCall;
    /* 430 */ s32 mOffsetY;
    /* 434 */ s32 mAlpha;
    /* 438 */ s32 mPrevReferenceX;
    /* 43c */ s32 mSurfaceDrop;
    /* 440 */ s32 mViewLeft;
    /* 444 */ s32 mTextureScroll;
    /* 448 */ s16 mStep;
    /* 44a */ u8 pad_44a[2];
    /* 44c */ s32 mWaveCycleIndex;
    /* 450 */ s32 mAmplitude;
    /* 454 */ s32 mWaveSpeed;
    /* 458 */ s32 mOffsetLimit;
    /* 45c */ s32 mPrevViewLeft;
    /* 460 */ u64 mFirstFlagBit;
    /* 468 */ u64 mFlagBitCursor;
    /* 470 */ u64 mRaisedFlagBits;
    /* 478 */ s8 mStateNumber;
    /* 479 */ u8 mHasSurfaceLevel;
    /* 47a */ s8 mUnk_47a;
    /* 47b */ u8 pad_47b[3];
    /* 47e */ u16 mHoldTimer;
    /* 480 */ u16 mUnk_480;
    /* 482 */ u16 mHomeHoldFrameCounts;
};

class RegionPartMarker : public ReactiveObject {
public:
    RegionPartMarker() {}
    virtual ~RegionPartMarker() {}
    virtual s32 TryInitOnCreate();
};

typedef struct TobiraAnimations {
    /* 00 */ s32 mFirstAnimation;
    /* 04 */ s32 mSecondAnimation;
} TobiraAnimations;

// Tobira: tobira is Japanese for door.
class Tobira {
public:
    Tobira();
    virtual ~Tobira();
    BOOL AdvanceSecondAnimation();
    BOOL AdvanceFirstAnimation();
    BOOL DrawModel();
    BOOL TryInitModelAndAnimationByKind(s32 kind);
    static void *operator new(unsigned long size) {
        return func_0204c0d0(size);
    }
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }

    /* 04 */ ModelRenderAnimation mModelAndAnimation;
    /* ac */ const TobiraAnimations *mAnimations;
    /* b0 */ Vector mPos;
    /* c0 */ Vector mScale;
    /* d0 */ s32 mModelFileId;
    /* d4 */ s32 mAnimationFileId;
    /* d8 */ s32 mKind;
    /* dc */ s32 mStyleIndex;
    /* e0 */ s32 mIsSoundStarted;
    /* e4 */ s32 mAnimationIndex;
};

class FallingBlock;
typedef BOOL (FallingBlock::*FallingBlockFn)();

class FallingBlock : public ReactiveObject {
public:
    FallingBlock() {}
    virtual ~FallingBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual void AdvanceVisualsAfterMove();
    BOOL AdvanceJitterThenFall();
    void UpdateContactTimerAndEnd();
    static void RecordPlayerContactSlot(FallingBlock *self, ReactiveObject *contactObject);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(FallingBlockFn *newFuncEntry);

    /* 3f4 */ FallingBlockFn *mCurrentFuncEntry;
    /* 3f8 */ Bounds mBounds;
    /* 464 */ Vector mBoundsScale;
    /* 474 */ s32 mOffsetX;
    /* 478 */ u16 mFallTimer;
    /* 47a */ u16 mContactTimer;
    /* 47c */ s8 mContactSlots[2];
    /* 47e */ u8 pad_47e[2];
    /* 480 */ s8 mCurrentFuncStep;
    /* 481 */ u8 pad_481[3];
};

class FallingPlatform;
typedef BOOL (FallingPlatform::*FallingPlatformFn)();

class FallingPlatform : public ReactiveObject {
public:
    FallingPlatform() {}
    virtual ~FallingPlatform() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceJitterThenFall();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(FallingPlatformFn *newFuncEntry);

    /* 3f4 */ FallingPlatformFn *mCurrentFuncEntry;
    /* 3f8 */ Bounds mBounds;
    /* 464 */ Vector mBoundsScale;
    /* 474 */ s32 mOffsetX;
    /* 478 */ u16 mFallTimer;
    /* 47a */ u16 mUnk_47a;
    /* 47c */ s8 mUnk_47c[2];
    /* 47e */ s8 mCurrentFuncStep;
    /* 47f */ u8 pad_47f;
};

extern FallingBlockFn gFallingBlockDefaultFuncEntry;
extern FallingPlatformFn gFallingPlatformDefaultFuncEntry;
extern BoundsRecord gFallingBlockBoundsRecord;
extern BoundsRecord gFallingPlatformBoundsRecord;

class ValueGauge;
typedef BOOL (ValueGauge::*ValueGaugeEnterFn)();
typedef void (ValueGauge::*ValueGaugeCreateFn)(Vector *a, s32 b);
typedef void (ValueGauge::*ValueGaugeVoidNoArgFn)();

typedef struct GaugeStateEntry {
    /* 00 */ ValueGaugeEnterFn mEnterFunc;
    /* 08 */ ValueGaugeVoidNoArgFn mStateFunc;
} GaugeStateEntry;

#define VALUE_GAUGE_STATE_SLIDE_IN_ON_COLOR_TIMER 0
#define VALUE_GAUGE_STATE_SLIDE_IN 1
#define VALUE_GAUGE_STATE_RISE_TO_SLOT_VALUE 2
#define VALUE_GAUGE_STATE_SLIDE_OUT 3
#define VALUE_GAUGE_STATE_BLINK_ANCHOR 4

#define VALUE_GAUGE_LAUNCH_STATE_FOLLOW_ANCHOR_OFFSET 0
#define VALUE_GAUGE_LAUNCH_STATE_LAUNCH_ICONS 1

class ValueGauge : public EndOnFailedCreateProcess {
public:
    static void *operator new(unsigned long size) {
        return Process::operator new(size);
    }
    static void operator delete(void *memory) {
        Process::operator delete(memory);
    }
    ValueGauge();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual ~ValueGauge();
    void AdvanceLaunchIcons();
    void CreateContentWithVelocityAtIcon(Vector *iconPosition, s32 iconIndex);
    void CreateContentAtIcon(Vector *iconPosition, s32 iconIndex);
    void FillLaunchVelocity(Vector *outVelocity, Vector *iconPosition, s32 iconIndex);
    void AdvanceFollowAnchorOffset();
    void AdvanceBlinkAnchor();
    BOOL EnterBlinkAnchorState();
    void AdvanceSlideOut();
    void AdvanceRiseToSlotValue();
    void AdvanceSlideIn();
    BOOL EnterSlideInState();
    void AdvanceSlideInOnColorTimer();
    BOOL EnterHiddenState();
    void EnterLaunchStateByIndex(s32 launchStateIndex);
    void EnterStateByIndex(s32 stateIndex);
    BOOL TryMarkFullIcons();
    void RefreshCellTiles();
    void ResetCellTiles();
    static ValueGaugeVoidNoArgFn AdvanceLaunchIconsFunc();
    static ValueGaugeVoidNoArgFn AdvanceSlideInFunc();
    static ValueGaugeVoidNoArgFn AdvanceSlideOutFunc();
    static ValueGaugeEnterFn EnterHiddenStateFunc();
    static ValueGaugeCreateFn CreateContentAtIconFunc();
    static ValueGaugeEnterFn EnterBlinkAnchorStateFunc();
    static ValueGaugeVoidNoArgFn AdvanceRiseToSlotValueFunc();
    static ValueGaugeVoidNoArgFn AdvanceSlideInOnColorTimerFunc();
    static ValueGaugeVoidNoArgFn AdvanceBlinkAnchorFunc();
    static ValueGaugeCreateFn CreateContentWithVelocityAtIconFunc();
    static ValueGaugeEnterFn EnterSlideInStateFunc();
    static ValueGaugeVoidNoArgFn AdvanceFollowAnchorOffsetFunc();

    /* 5c */ s16 mAnchorPosX;
    /* 5e */ s16 mAnchorPosY;
    /* 60 */ s16 mFillPosX;
    /* 62 */ s16 mFillPosY;
    /* 64 */ S16PointXY mIconPositions[5];
    /* 78 */ s16 mAnchorOffsetY;
    /* 7a */ s16 mIconOffsetY;
    /* 7c */ u8 mAnchorVisible;
    /* 7d */ u8 pad_7d[0x1];
    /* 7e */ u16 mIconMask;
    /* 80 */ s16 mTimer;
    /* 82 */ s16 mDisplayedValue;
    /* 84 */ s16 mDrawnValue;
    /* 86 */ u8 mUnk_86;
    /* 87 */ u8 mUnk_87;
    /* 88 */ s8 mLaunchedIcon;
    /* 89 */ u8 pad_89[0x3];
    /* 8c */ ValueGaugeVoidNoArgFn mStateFunc;
    /* 94 */ ValueGaugeVoidNoArgFn mLaunchStateFunc;
    /* 9c */ ValueGaugeCreateFn mCreateFunc;
};

#define ROPE_CURVE_KIND_MIDPOINT_ENDS 2
#define ROPE_CURVE_KIND_ALL_POINTS 3

class Rope {
public:
    void Draw(Vector *translation);
    void InitTextureParams();
    void UpdateCurve();
    void ClampThicknesses();
    void UpdateThicknesses();
    s32 ComputeThickness(s32 denom, s32 numer);
    BOOL TryLocateRopeTexture();

    /* 00 */ TextureHolder mTexture;
    /* 08 */ s32 mTexImageParam;
    /* 0c */ s32 mTexPlttBase;
    /* 10 */ PlaneVector mControlPoints[4];
    /* 40 */ PlaneVector mCurvePoints[15];
    /* f4 */ s32 mThicknesses[15];
    /* 130 */ PlaneVector *mCurveEnd;
    /* 134 */ u8 mCurveKind;
};

extern u16 gHammerBrosTexPlttBase;

extern ValueGauge *gValueGauge;
extern ValueGaugeVoidNoArgFn gGaugeLaunchStateFuncs[2];
extern GaugeStateEntry gGaugeStateFuncs[5];
extern OamSourceEntry *gGaugeCellEntriesPtr;
extern OamSourceEntry *gGaugeAnchorEntriesPtr;
extern OamSourceEntry *gGaugeIconEntriesPtr;
extern OamSourceEntry *gCellTileEntries[];

class CurveBand {
public:
    void InitDrawParams(u8 halfWidth, s32 textureHeight, u32 textureFlags, s32 primitiveType);
    s32 ComputeOffsetAndRoundedOr(PlaneVector *start, PlaneVector *end, PlaneVector *offsetOut);
    BOOL TryLocateTextureById(u32 fileId);
    void BuildPointsAndDraw(Vector *pos, PlaneVector *points, PlaneVector *pointsEnd, s32 *lengths,
                            BandPoint *bandPoints, s32 startDistance);
    BandPoint *RefreshBandPoints(PlaneVector *points, PlaneVector *pointsEnd, s32 *lengths, BandPoint *bandPoints,
                                 s32 startDistance);
    void FlushAndDraw(Vector *pos, s32 pointCount);
    void ResetPointsAndParams(u8 halfWidth, s32 textureHeight);
    PlaneVector *RefreshExtendedPoints(s32 count);
    void RefreshExtendedLengths(s32 count);
    void Draw(Vector *pos, BandPoint *point, BandPoint *bandPointsEnd);

    /* 00 */ TextureHolder mTexture;
    /* 08 */ s32 mPrimitiveType;
    /* 0c */ TextureParams mTextureParams;
    /* 14 */ s32 mTextureHeight;
    /* 18 */ s8 mHalfWidth;
    /* 19 */ u8 pad_19[3];
    /* 1c */ PlaneVector mCurvePoints[9];
    /* 88 */ s32 mCurveDistances[8];
    /* a8 */ BandPoint mBandPoints[25];
    /* 238 */ PlaneVector mControlPoints[4];
    /* 268 */ PlaneVector mExtendedPoints[5];
    /* 2a4 */ s32 mSegmentLengths[3];
    /* 2b0 */ s32 mLeadingExtendedLength;
    /* 2b4 */ s32 mExtendedLengths[3];
};
// ThreePartBandPoint.mPart: which of the three part textures (mFirstPartTextureParams, mSecondPartTextureParams,
// mThirdPartTextureParams) the point is drawn with.
#define THREE_PART_BAND_PART_FIRST 0
#define THREE_PART_BAND_PART_SECOND 1
#define THREE_PART_BAND_PART_THIRD 2

class ThreePartBandPoint {
public:
    ThreePartBandPoint();
    ~ThreePartBandPoint();

    /* 00 */ PlaneVector mPos;
    /* 0c */ s32 mDistance;
    /* 10 */ u8 mPart;
    /* 11 */ u8 pad_11[3];
};

class ThreePartCurveBand {
public:
    void BuildPointsAndDraw(Vector *pos, PlaneVector *points, PlaneVector *pointsEnd, s32 *lengths,
                            ThreePartBandPoint *bandPoints, s32 totalLength);
    ThreePartBandPoint *AssignParts(ThreePartBandPoint *point, ThreePartBandPoint *bandEnd, s32 totalLength);
    void InsertGapAt(ThreePartBandPoint *first, ThreePartBandPoint *end);
    ThreePartBandPoint *RefreshBandPoints(PlaneVector *points, PlaneVector *pointsEnd, s32 *lengths,
                                          ThreePartBandPoint *bandPoints);
    ThreePartBandPoint *AddPointIfApart(ThreePartBandPoint *next, PlaneVector *pos, ThreePartBandPoint **lastAdded,
                                        s32 distance);
    s32 GetRoundedOffsetOr(PlaneVector *start, PlaneVector *end);
    void FlushAndDraw(Vector *pos, s32 totalLength, s32 pointCount);
    void ResetPointsAndParams();
    PlaneVector *RefreshExtendedPoints(s32 count);
    void RefreshExtendedLengths(s32 count);
    void Draw(Vector *pos, ThreePartBandPoint *point, ThreePartBandPoint *bandPointsEnd);
    void InitPartTextureParams();
    BOOL TryLocateWTutaTexture();

    /* 00 */ TextureHolder mTexture;
    /* 08 */ TextureParams mFirstPartTextureParams;
    /* 10 */ TextureParams mSecondPartTextureParams;
    /* 18 */ TextureParams mThirdPartTextureParams;
    /* 20 */ PlaneVector mCurvePoints[9];
    /* 8c */ s32 mCurveDistances[8];
    /* ac */ ThreePartBandPoint mBandPoints[27];
    /* 2c8 */ PlaneVector mControlPoints[4];
    /* 2f8 */ PlaneVector mExtendedPoints[5];
    /* 334 */ s32 mSegmentLengths[3];
    /* 340 */ s32 mLeadingExtendedLength;
    /* 344 */ s32 mExtendedLengths[3];
};

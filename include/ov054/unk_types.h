#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"
#include "main/code_02018b1c.h"
#include "main/code_020030d8.h"
#include "ov000/code_020986e0.h"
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

typedef struct Unk020ca8f4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[2];
} Unk020ca8f4;
extern Unk020ca8f4 data_ov000_020ca8f4;

struct Ripple;
typedef void (Ripple::*Unk0217199cFn)();

struct Ripple {
    /* 000 */ s32 mHeights[64];
    /* 100 */ Unk0217199cFn mHandlerFunc;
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
    void StartAtPosition(s32 b, u32 c);
    void AdvanceHandlerFunc();
    void ResetAnglePerCallAndStop(u8 b);
};

typedef struct WaveStrip {
    void Draw(Vector *b, u32 c, s32 d);
    void AdvanceImage();
    void ResetImages(UnkStruct_02018b68 *b, u8 c);
    void CopyImageParams(UnkStruct_02018b68 *b);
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
    void AddRipple(s32 b, u32 c);
    void Draw(Vector *b, s32 c);
    void UpdateColumnHeights(Vector *b, Vector *c);
    void Advance();
    void SetupRowOrHalt(UnkStruct_02018b68 *b, u32 c);
    void ClampColumnHeights();
    void AddSineWaves(s32 b);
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
extern s32 data_ov000_020cacf0;

class HammerBros;
typedef BOOL (HammerBros::*Unk0215d25cFn)();

class Collider;

class HammerBros : public AnimatedModelObject {
public:
    HammerBros() {}
    virtual ~HammerBros();
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTexture();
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
    virtual void ResolveEnemyContact(Collider *a, ReactiveObject *b);
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    virtual void func_v67();
    virtual void RefreshNodePositionsAfterDraw();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    void SetRenderObjectUser(void *a);
    BOOL AdvanceJumpAndThrowHammers();
    void AdvanceRotationToFacing();
    void RefreshFacing();
    void AdvanceNodeAngle();
    s32 FindPendingThrow();
    s32 TakeDueThrow();
    void UpdateThrowTimers();
    void AddPendingThrow(s32 a);
    void CreateRandomContent();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0215d25cFn *a);

    /* 4bc */ ModelRender mProjectileModel;
    /* 54c */ Unk0215d25cFn *mCurrentFuncEntry;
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

class UnkStruct_02165ae4 {
public:
    UnkStruct_02165ae4();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ s32 mUnk_008;
    /* 00c */ u16 mUnk_00c;
    /* 00e */ u8 pad_00e[0x52];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ u8 pad_068[0x398];
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
    /* 408 */ u8 pad_408[0x24];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ void *mUnk_434;
    /* 438 */ s32 mUnk_438;
    /* 43c */ s32 mUnk_43c;
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ u8 pad_448[0x30];
    /* 478 */ u8 mUnk_478;
    /* 479 */ u8 mUnk_479;
    /* 47a */ u8 pad_47a[0x6];
    /* 480 */ u16 mUnk_480;
};

class UnkStruct_02166eb4 {
public:
    UnkStruct_02166eb4();
    virtual ~UnkStruct_02166eb4();

    /* 04 */ u8 pad_04[0xc0];
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
};

class Block;
typedef BOOL (Block::*Unk02169a28Fn)();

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
    void StartObjectForm(s32 a);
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
    BOOL SetCurrentFunc(Unk02169a28Fn *a);
    void StartBumpOrFlip();
    void StartTopPlayersJump();

    /* 4bc */ BoundsRecord mBoundsRecord;
    /* 4d8 */ s32 mColliderOffsetX;
    /* 4dc */ s32 mColliderOffsetY;
    /* 4e0 */ s32 mColliderHalfWidth;
    /* 4e4 */ s32 mColliderHalfHeight;
    /* 4e8 */ Bounds mBounds;
    /* 554 */ Vector mBoundsScale;
    /* 564 */ Unk02169a28Fn *mCurrentFuncEntry;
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
typedef BOOL (FlagGate::*Unk0217084cFn)();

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
    BOOL SetCurrentFunc(Unk0217084cFn *a);

    /* 3f4 */ Unk0217084cFn *mCurrentFuncEntry;
    /* 3f8 */ u64 mFlagMask;
    /* 400 */ u64 mPrevMaskedFlags;
    /* 408 */ u32 mParameter;
    /* 40c */ u16 mUnk_40c;
    /* 40e */ u16 mPeriodFrameCounts;
    /* 410 */ u8 pad_410[2];
    /* 412 */ u8 mState;
    /* 413 */ u8 mNextFlagIndex;
    /* 414 */ u8 mOutputFlagIndex;
    /* 415 */ u8 mUnk_415;
    /* 416 */ u8 mUnk_416;
    /* 417 */ u8 mUnk_417;
    /* 418 */ u8 mUnk_418;
    /* 419 */ u8 mUnk_419;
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

extern Unk0217084cFn gWriteRandomFlagFuncEntry;
extern Unk0217084cFn gWriteOnAllFlagsFuncEntry;
extern Unk0217084cFn gWriteOnAnyFlagFuncEntry;
extern Unk0217084cFn gFlagGateDefaultFuncEntry;
extern Unk0217084cFn gWriteFlagSequenceFuncEntry;
extern Unk0217084cFn gWriteOnPlayerConditionsFuncEntry;
extern Unk0217084cFn gWriteTimedFlagFuncEntry;
extern Unk02169a28Fn gBlockEndOrHideFuncEntry;
extern Unk02169a28Fn gBlockFallUntilContactFuncEntry;
extern Unk02169a28Fn gBlockHoldThenResetFuncEntry;
extern Unk02169a28Fn gBlockActivateFuncEntry;
extern Unk02169a28Fn gBlockUntilTimerEndsFuncEntry;
extern Unk02169a28Fn gBlockFallUntilGroundedFuncEntry;
extern Unk02169a28Fn gBlockBumpDownFuncEntry;
extern Unk02169a28Fn gBlockBumpUpFuncEntry;
extern Unk02169a28Fn gBlockContactResponseFuncEntry;
extern Unk02169a28Fn gBlockHideUntilFlagClearFuncEntry;
void ResolveBlockBottomContact(Block *block, ReactiveObject *other);
void ResolveBlockTopContact(Block *block, SlotPlayer *other);
void ResolveBlockSideContact(Block *block, ReactiveObject *other);
extern const Unk020abcfcFn gBlockBottomCallbackByOrientation[2];
void ResolveBlockPlayerContact(Block *block, ReactiveObject *other);
void ResolveBlockColliderContact(Collider *ownCollider, Collider *otherCollider);
extern const Unk020abcfcFn gBlockTopCallbackByOrientation[2];
extern const ColliderParams gBlockColliderParams;

class EntranceCollider;
typedef BOOL (EntranceCollider::*Unk0216d298Fn)();

class EntranceCollider : public ReactiveObject {
public:
    virtual ~EntranceCollider();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceContactThenStartEntrance();
    BOOL TryStartOnPlayerContact();
    void StartEntrance(SlotPlayer *a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d298Fn *a);

    /* 3f4 */ s32 mColliderRect[4];
    /* 404 */ SlotPlayer *mContactPlayer;
    /* 408 */ Unk0216d298Fn *mCurrentFuncEntry;
    /* 40c */ s32 mAllowsGiant;
    /* 410 */ u8 mEntryId;
    /* 411 */ u8 mItemHandle;
    /* 412 */ u16 mWidthTiles;
    /* 414 */ u16 mHeightTiles;
    /* 416 */ u16 mConditionKind;
    /* 418 */ u16 mUnk_418;
    /* 41a */ u16 mTimer;
    /* 41c */ u16 mTimerKind;
    /* 41e */ u16 mIsImmediateStart;
    /* 420 */ u16 mStep;
    /* 422 */ s8 mCurrentFuncStep;
};

class FlagTileRect;
typedef BOOL (FlagTileRect::*Unk0216d3c8Fn)();

class FlagTileRect : public ReactiveObject {
public:
    virtual ~FlagTileRect();
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceTrackFlag();
    void RefreshTiles(s32 a, s32 b);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d3c8Fn *a);

    /* 3f4 */ Unk0216d3c8Fn *mCurrentFuncEntry;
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
typedef BOOL (CoinCreator::*Unk0216d4f0Fn)();

class CoinCreator : public ReactiveObject {
public:
    virtual ~CoinCreator();
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceCreateCoins();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d4f0Fn *a);

    /* 3f4 */ Unk0216d4f0Fn *mCurrentFuncEntry;
    /* 3f8 */ u32 mUsesGlobalCount;
    /* 3fc */ u32 mCountRemaining;
    /* 400 */ u32 mReloadCount;
    /* 404 */ u32 mObjectParam;
    /* 408 */ s32 mIsActive;
    /* 40c */ s8 mCurrentFuncStep;
};

class ViewTopObjectCreator;
typedef BOOL (ViewTopObjectCreator::*Unk0216d620Fn)();

class ViewTopObjectCreator : public ReactiveObject {
public:
    virtual ~ViewTopObjectCreator();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceCreateOnce();
    BOOL AdvanceCreateInRect();
    void StartCreatingFor(SlotPlayer *a);
    void CreateObjectAtViewTop(s8 a);
    s32 GetEmptyChildIndex();
    BOOL IsInsideRect(SlotPlayer *a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d620Fn *a);
    static BOOL NopLoadFiles();

    /* 3f4 */ s32 mChildIds[8];
    /* 414 */ u16 mObjectKinds[2];
    /* 418 */ Unk0216d620Fn *mCurrentFuncEntry;
    /* 41c */ SlotPlayer *mPlayers[2];
    /* 424 */ u8 mKindIndex;
    /* 425 */ u8 mIsOneShot;
    /* 426 */ u8 mCreateRemaining[2];
    /* 428 */ u8 pad_428;
    /* 429 */ u8 mRectId;
    /* 42a */ s8 mCurrentFuncStep;
};

class UnkStruct_0216d888 : public ReactiveObject {
public:
    UnkStruct_0216d888() {}
    virtual ~UnkStruct_0216d888() {}

    /* 3f4 */ PlaneVector mUnk_3f4;
    /* 400 */ s32 mHomeY;
    /* 404 */ u8 pad_404;
    /* 405 */ s8 mUnk_405;
    /* 406 */ s8 mUnk_406;
    /* 407 */ s8 mUnk_407;
    /* 408 */ s8 mUnk_408;
    /* 409 */ s8 mUnk_409;
    /* 40a */ s8 mUnk_40a;
    /* 40b */ u8 mUnk_40b;
    /* 40c */ u8 mUnk_40c;
    /* 40d */ s8 mUnk_40d;
    /* 40e */ s8 mUnk_40e;
    /* 40f */ s8 mUnk_40f;
    /* 410 */ s8 mUnk_410;
    /* 411 */ u8 mUnk_411;
    /* 412 */ u8 mUnk_412;
    /* 413 */ u8 mUnk_413;
    /* 414 */ u8 pad_414[4];
    /* 418 */ u8 mUnk_418;
    /* 419 */ u8 pad_419[3];
};

class RouletteBlock;
typedef BOOL (RouletteBlock::*Unk0216d774Fn)();

class RouletteBlock : public UnkStruct_0216d888 {
public:
    RouletteBlock() {}
    virtual ~RouletteBlock();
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
    BOOL SetCurrentFunc(Unk0216d774Fn *a);

    /* 41c */ Bounds mBounds;
    /* 488 */ Unk0216d774Fn *mCurrentFuncEntry;
    /* 48c */ Vector mBoundsScale;
    /* 49c */ Vector mPointValuePos;
    /* 4ac */ PlaneVector mIconScale;
    /* 4b8 */ u16 mIconRow;
    /* 4ba */ u16 mIconIndex;
    /* 4bc */ u16 mIconTimer;
    /* 4be */ u16 mImageIndex;
    /* 4c0 */ u8 mStrikeKind;
    /* 4c1 */ u8 mIsUsed;
    /* 4c2 */ u8 mUnk_4c2;
    /* 4c3 */ s8 mStrikerSlot;
    /* 4c4 */ s8 mCurrentFuncStep;
    /* 4c5 */ u8 pad_4c5[3];
};

class RotatingBlock;
typedef BOOL (RotatingBlock::*Unk0216d9f4Fn)();

class RotatingBlock : public UnkStruct_0216d888 {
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
    void DamageSlotPlayer(SlotPlayer *a);
    void CreateContent();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d9f4Fn *a);

    /* 41c */ Unk0216d9f4Fn *mCurrentFuncEntry;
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
class UnkStruct_0216dc1c : public RotatingBlock {
public:
    UnkStruct_0216dc1c() {}
    virtual ~UnkStruct_0216dc1c() {}
};

// Object of kind 0xfd: RotatingBlock::TryInitOnCreate sets mSequenceIndex to 1, as for kind 0xfb.
class UnkStruct_0216db08 : public RotatingBlock {
public:
    UnkStruct_0216db08() {}
    virtual ~UnkStruct_0216db08() {}
};

class FlagToggleBlock;
typedef BOOL (FlagToggleBlock::*Unk0216dd70Fn)();

class FlagToggleBlock : public UnkStruct_0216d888 {
public:
    FlagToggleBlock() {}
    virtual ~FlagToggleBlock();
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
    BOOL SetCurrentFunc(Unk0216dd70Fn *a);

    /* 41c */ Bounds mBounds;
    /* 488 */ Unk0216dd70Fn *mCurrentFuncEntry;
    /* 48c */ u64 mFlagMask;
    /* 494 */ Vector mBoundsScale;
    /* 4a4 */ u16 mFlagIndex;
    /* 4a6 */ u16 mIsFlagSet;
    /* 4a8 */ u16 mSequenceIndex;
    /* 4aa */ u8 mUnk_4aa;
    /* 4ab */ s8 mCurrentFuncStep;
};

class FlyingBlock;
typedef BOOL (FlyingBlock::*Unk0216ded8Fn)(s32);

class Collider;

class FlyingBlock : public ReactiveObject {
public:
    FlyingBlock() {}
    virtual ~FlyingBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL TryClaimContactFromPlayer(Collider *a, Collider *b);
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    void StoreFingerTargetPos();
    u32 RefreshContactBits();
    void SetupBounds();
    BOOL TryCreateContent(s32 a);
    BOOL TryStartStrike(s32 a);
    BOOL AdvanceWavePosition();
    BOOL AdvanceRevealUsedBlock(s32 a);
    BOOL AdvanceUsedBlock(s32 a);
    BOOL AdvanceBumpUp(s32 a);
    BOOL AdvanceFlying(s32 a);
    void AdvanceCurrentFunc(s32 a);
    void SetCurrentFunc(Unk0216ded8Fn b, s32 c);

    /* 3f4 */ ModelRenderAnimation mPataBlockNsbmdAndNsbca;
    /* 49c */ ModelRender mIHatenaNormalNsbmd;
    /* 52c */ ModelRender mIHatenaBlockNsbmd;
    /* 5bc */ s8 mIsVisible;
    /* 5bd */ u8 pad_5bd[3];
    /* 5c0 */ Unk0216ded8Fn mCurrentFunc;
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

struct Unk02018f28E {
    /* 00 */ UnkStruct_02018f28 mUnk_00;
    /* 18 */ u8 pad_18[8];
};

class FlyingRandomBlock;
typedef BOOL (FlyingRandomBlock::*Unk0216e058Fn)(s32);
typedef BOOL (FlyingRandomBlock::*Unk0216e058FnB)();

class FlyingRandomBlock : public ReactiveObject {
public:
    FlyingRandomBlock() {}
    virtual ~FlyingRandomBlock();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    BOOL IsFarFromPlayer();
    BOOL func_ov054_0215bc40();
    BOOL IsFarFromPlayerOrMovingAway();
    BOOL IsReadyToEnd();
    BOOL TryStartStrike(s32 a);
    BOOL TryCreateContent(s32 a);
    s32 FindWallSide();
    BOOL AdvanceWavePosition();
    BOOL AdvanceUsedBlock(s32 a);
    void SetupBounds();
    void RefreshContentIndex();
    BOOL AdvanceBumpUp(s32 a);
    BOOL AdvanceFlying(s32 a);
    void AdvanceCurrentFunc(s32 a);
    void SetCurrentFunc(Unk0216e058Fn a, s32 b);

    /* 3f4 */ ModelRenderAnimation mPataBlockNsbmdAndNsbca;
    /* 49c */ ModelRender mIHatenaPataNsbmd;
    /* 52c */ ModelRender mIHatenaBlockNsbmd;
    /* 5bc */ Unk02018f28E mPataBlockNsbtp;
    /* 5dc */ Unk02018f28E mUnk_5dc;
    /* 5fc */ Unk0216e058FnB mEndTestFunc;
    /* 604 */ u8 mUnk_604;
    /* 605 */ s8 mRemovesBoundsOnPause;
    /* 606 */ u8 mUnk_606;
    /* 607 */ u8 pad_607[9];
    /* 610 */ Unk0216e058Fn mCurrentFunc;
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
    virtual ~CheckpointFlag();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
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
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual ~EfWater();

    /* 120 */ ModelRenderAnimation mEfWaterNsbmdAndNsbca;
    /* 1c8 */ Unk02018f28E mEfWaterNsbma;
};

class WYougan;
typedef BOOL (WYougan::*Unk02170144Fn)();

// WYougan: yougan is Japanese for lava.
class WYougan : public ReactiveObject {
public:
    virtual ~WYougan();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual s32 ReactToHazard();
    virtual void RequestEndOnEvent(ReactiveObject *a);
    s32 GetColliderSlotIndex(Collider *a);
    void func_ov054_02162c44(s32 a);
    BOOL func_ov054_021636f0();
    void SetupSlotAtOffset(s32 a);
    BOOL func_ov054_02163f5c();
    BOOL func_ov054_0216400c();
    void SetupSlotAtOwner(s32 a);
    s32 GetFreeSlotIndex();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02170144Fn a);

    /* 3f4 */ ModelRender mWYouganNsbmd;
    /* 484 */ Unk02170144Fn mCurrentFunc;
    /* 48c */ Collider mSlotColliders[10];
    /* b6c */ UnkStruct_020030d8 mSlotPositions[10];
    /* be4 */ UnkStruct_020030d8 mSlotVelocities[10];
    /* c5c */ UnkStruct_020030d8 mSlotScales[10];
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
    /* d5a */ u8 mUnk_d5a;
    /* d5b */ s8 mViewSlot;
    /* d5c */ u8 mUnk_d5c[10];
    /* d66 */ u8 mSlotTimers[10];
    /* d70 */ s8 mCurrentFuncStep;
    /* d71 */ u8 pad_d71[3];
};

class Surface;
typedef void (Surface::*Unk021702c8Fn)();

typedef struct Unk02171954 {
    /* 00 */ Unk021702c8Fn mEnterFunc;
    /* 08 */ Unk021702c8Fn mHandlerFunc;
    /* 10 */ Unk021702c8Fn mUnk_10;
} Unk02171954;
extern Unk02171954 gStateEntries[];

// Surface: its kinds load mizu (water), yougan (lava), dokunuma (poison swamp) and junglekusa (jungle grass) files.
class Surface : public ReactiveObject {
public:
    Surface();
    virtual ~Surface();
    virtual s32 TryInitOnCreate();
    virtual s32 TryPassExecuteGate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void AdvanceMoveClampedToView();
    BOOL TryInitQuad();
    BOOL TryInitPoison();
    BOOL TryInitLava();
    BOOL TryInitWater();
    void InitSurface();
    void DrawIfSetAndNotBelowBound();
    void DrawQuadIfInRange();
    BOOL SetDrawFunc(Unk021702c8Fn a);
    void UpdateHorizontalPos();
    void AdvanceState();
    BOOL SetState(s32 a);
    void AdvanceWave();
    void RefreshHoldFrameCounts();
    void AdvanceMoveByFlags();
    void DrawByDrawFunc();

    /* 3f4 */ u8 pad_3f4[4];
    /* 3f8 */ UnkStruct_02018b68 mTextureAnimation;
    /* 400 */ Unk021702c8Fn mDrawFunc;
    /* 408 */ Unk02171954 *mStateEntry;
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
    /* 482 */ u16 mUnk_482;
};

class RegionPartMarker : public ReactiveObject {
public:
    RegionPartMarker() {}
    virtual ~RegionPartMarker();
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
    BOOL TryInitModelAndAnimationByKind(s32 a);
    static void *operator new(unsigned long a) {
        return func_0204c0d0(a);
    }
    static void operator delete(void *a) {
        ::operator delete(a);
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
typedef BOOL (FallingBlock::*Unk02170568Fn)();

class FallingBlock : public ReactiveObject {
public:
    FallingBlock() {}
    virtual ~FallingBlock();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual void AdvanceVisualsAfterMove();
    BOOL AdvanceJitterThenFall();
    void UpdateContactTimerAndEnd();
    static void RecordPlayerContactSlot(FallingBlock *self, ReactiveObject *a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02170568Fn *a);

    /* 3f4 */ Unk02170568Fn *mCurrentFuncEntry;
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
typedef BOOL (FallingPlatform::*Unk021706acFn)();

class FallingPlatform : public ReactiveObject {
public:
    FallingPlatform() {}
    virtual ~FallingPlatform();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceJitterThenFall();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021706acFn *a);

    /* 3f4 */ Unk021706acFn *mCurrentFuncEntry;
    /* 3f8 */ Bounds mBounds;
    /* 464 */ Vector mBoundsScale;
    /* 474 */ s32 mOffsetX;
    /* 478 */ u16 mFallTimer;
    /* 47a */ u16 mUnk_47a;
    /* 47c */ s8 mUnk_47c[2];
    /* 47e */ s8 mCurrentFuncStep;
    /* 47f */ u8 pad_47f;
};

extern Unk02170568Fn gFallingBlockDefaultFuncEntry;
extern Unk021706acFn gFallingPlatformDefaultFuncEntry;
extern BoundsRecord gFallingBlockBoundsRecord;
extern BoundsRecord gFallingPlatformBoundsRecord;

typedef struct Unk0216e294 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 t : 10;
    /* 04 */ u16 p : 2;
    /* 04 */ u16 l : 4;
    /* 06 */ u16 mUnk_06;
} Unk0216e294;

class ValueGauge;
typedef BOOL (ValueGauge::*Unk0215fe4cFn)();
typedef void (ValueGauge::*Unk0215fe4cFnB)(Vector *a, s32 b);
typedef void (ValueGauge::*Unk0215fe4cFnC)();

typedef struct Unk0215fe4cA {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
} Unk0215fe4cA;

typedef struct Unk021718b8 {
    /* 00 */ Unk0215fe4cFn mUnk_00;
    /* 08 */ Unk0215fe4cFnC mUnk_08;
} Unk021718b8;

class ValueGauge : public EndOnFailedCreateProcess {
public:
    static void *operator new(unsigned long size) {
        return Process::operator new(size);
    }
    static void operator delete(void *p) {
        Process::operator delete(p);
    }
    ValueGauge();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual ~ValueGauge();
    void AdvanceLaunchIcons();
    void CreateContentWithVelocityAtIcon(Vector *a, s32 b);
    void CreateContentAtIcon(Vector *a, s32 b);
    void FillLaunchVelocity(Vector *a, Vector *b, s32 c);
    void AdvanceFollowFrameOffset();
    void AdvanceBlinkAnchor();
    BOOL EnterBlinkAnchorState();
    void AdvanceSlideOut();
    void AdvanceRiseToSlotValue();
    void AdvanceSlideIn();
    BOOL EnterSlideInState();
    void AdvanceSlideInOnColorTimer();
    BOOL EnterHiddenState();
    void EnterLaunchStateByIndex(s32 a);
    void EnterStateByIndex(s32 a);
    BOOL TryMarkFullIcons();
    void RefreshCellTiles();
    void ResetCellTiles();

    /* 5c */ s16 mAnchorPosX;
    /* 5e */ s16 mAnchorPosY;
    /* 60 */ s16 mFillPosX;
    /* 62 */ s16 mFillPosY;
    /* 64 */ Unk0215fe4cA mIconPositions[5];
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
    /* 8c */ Unk0215fe4cFnC mStateFunc;
    /* 94 */ Unk0215fe4cFnC mLaunchStateFunc;
    /* 9c */ Unk0215fe4cFnB mCreateFunc;
};

class Rope {
public:
    void Draw(Vector *a);
    void InitTextureParams();
    void UpdateCurve();
    void ClampThicknesses();
    void UpdateThicknesses();
    s32 ComputeThickness(s32 a, s32 b);
    BOOL TryLocateRopeTexture();

    /* 00 */ UnkStruct_02018b68 mTexture;
    /* 08 */ s32 mTexImageParam;
    /* 0c */ s32 mTexPlttBase;
    /* 10 */ PlaneVector mControlPoints[4];
    /* 40 */ PlaneVector mCurvePoints[15];
    /* f4 */ s32 mThicknesses[15];
    /* 130 */ PlaneVector *mCurveEnd;
    /* 134 */ u8 mCurveKind;
};

extern u16 gHammerBrosTexPlttBase;

extern ValueGauge *data_ov054_021718a4;
extern Unk0215fe4cFnC gGaugeLaunchStateFuncs[2];
extern Unk021718b8 gGaugeStateFuncs[5];
extern OamSourceEntry *data_ov054_0216e294;
extern OamSourceEntry *data_ov054_0216e298;
extern OamSourceEntry *data_ov054_0216e29c;
extern OamSourceEntry *gCellTileEntries[];

class CurveBand {
public:
    void InitDrawParams(u8 a, s32 b, u32 c, s32 d);
    s32 ComputeOffsetAndRoundedOr(PlaneVector *a, PlaneVector *b, PlaneVector *c);
    BOOL TryLocateTextureById(u32 a);
    void BuildPointsAndDraw(Vector *a, PlaneVector *b, PlaneVector *c, s32 *d, UnkStruct_0200314c *e, s32 f);
    UnkStruct_0200314c *RefreshBandPoints(PlaneVector *a, PlaneVector *b, s32 *c, UnkStruct_0200314c *d, s32 e);
    void FlushAndDraw(Vector *a, s32 b);
    void ResetPointsAndParams(u8 a, s32 b);
    PlaneVector *RefreshExtendedPoints(s32 a);
    void RefreshExtendedLengths(s32 a);
    void Draw(Vector *a, UnkStruct_0200314c *b, UnkStruct_0200314c *c);

    /* 00 */ UnkStruct_02018b68 mTexture;
    /* 08 */ s32 mPrimitiveType;
    /* 0c */ TextureParams mTextureParams;
    /* 14 */ s32 mTextureHeight;
    /* 18 */ u8 mHalfWidth;
    /* 19 */ u8 pad_19[3];
    /* 1c */ PlaneVector mCurvePoints[9];
    /* 88 */ s32 mCurveDistances[8];
    /* a8 */ UnkStruct_0200314c mBandPoints[25];
    /* 238 */ PlaneVector mControlPoints[4];
    /* 268 */ PlaneVector mExtendedPoints[5];
    /* 2a4 */ s32 mSegmentLengths[3];
    /* 2b0 */ s32 mLeadingExtendedLength;
    /* 2b4 */ s32 mExtendedLengths[3];
};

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
    void BuildPointsAndDraw(Vector *a, PlaneVector *b, PlaneVector *c, s32 *d, ThreePartBandPoint *e, s32 f);
    ThreePartBandPoint *AssignParts(ThreePartBandPoint *a, ThreePartBandPoint *b, s32 c);
    void InsertGapAt(ThreePartBandPoint *a, ThreePartBandPoint *b);
    ThreePartBandPoint *RefreshBandPoints(PlaneVector *a, PlaneVector *b, s32 *c, ThreePartBandPoint *d);
    ThreePartBandPoint *AddPointIfApart(ThreePartBandPoint *a, PlaneVector *b, ThreePartBandPoint **c, s32 d);
    s32 GetRoundedOffsetOr(PlaneVector *a, PlaneVector *b);
    void FlushAndDraw(Vector *a, s32 b, s32 c);
    void ResetPointsAndParams();
    PlaneVector *RefreshExtendedPoints(s32 a);
    void RefreshExtendedLengths(s32 a);
    void Draw(Vector *a, ThreePartBandPoint *b, ThreePartBandPoint *c);
    void InitPartTextureParams();
    BOOL TryLocateWTutaTexture();

    /* 00 */ UnkStruct_02018b68 mTexture;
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

#pragma once

#include "types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_020a4f6c_ov127.h"
#include "ov127/code_0209fd4c_ov127.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209ce28_ov127.h"
#include "ov130/unk_types.h"
#include "main/code_020249dc.h"
#include "main/code_02010c18.h"
#include "main/code_02022a50.h"
#include "main/code_0202509c.h"
#include "code_0205a70c.h"
#include "code_0204430c.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_020a0edc.h"
#include "code_0204baf0.h"
#include "ov130/code_02124a70_ov130.h"

extern void *data_ov127_020b6ef0[];

extern s32 gFallOutsRemainingBySide[2];

extern const s32 data_ov129_02115038[16];
extern const u16 data_ov129_02114fe8[];
extern const u16 data_ov129_02114ff0[];
extern const u32 data_ov129_02114ff8[];

extern void *data_ov129_0211bc44[];

extern void *data_ov129_0211d498[];

extern void *data_ov129_0211d408[];

extern const s32 gRankRowLayoutYByCount[];

extern const Vec3 gObjectDrawScale;

typedef struct Unk0211e988 {
    /* 00 */ void *mUnk_00;
    /* 04 */ void *mUnk_04;
} Unk0211e988;
extern Unk0211e988 data_ov129_0211e988;

typedef struct Unk02121410 {
    /* 00 */ void *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
} Unk02121410;
extern Unk02121410 data_ov129_02121410;

class UnkStruct_020b9698;
extern UnkStruct_020b9698 *gLiveScene;

class UnkStruct_020bba38;
extern UnkStruct_020bba38 *gLivePool;

class UnkStruct_021249ecD : public Unk0204430c {
public:
    UnkStruct_021249ecD(u32 a);
    ~UnkStruct_021249ecD();
};

class UnkStruct_02124a5cD : public Unk0204430c {
public:
    UnkStruct_02124a5cD(u32 a);
    ~UnkStruct_02124a5cD();
};

extern UnkStruct_021249ecD gCharacterJumpAnmFile;
extern UnkStruct_02124a5cD gModelFileForFirstPlayer;
extern UnkStruct_021249ecD gCharacterRollJumpAnmFile;
extern UnkStruct_021249ecD gCharacterWjmpAnmFile;
extern UnkStruct_021249ecD gCharacter2jmp1AnmFile;
extern UnkStruct_021249ecD gCharacterSdownAnmFile;
extern UnkStruct_02124a5cD gModelFileForOtherPlayers;
extern UnkStruct_021249ecD gCharacterStruggleAnmFile;
extern UnkStruct_021249ecD gCharacterFirejmpAnmFile;

extern u64 gDeckRefillMask;

extern u64 gDeckAvailableMask;

extern UnkStruct_021249ecD data_ov129_0212251c;
extern UnkStruct_021249ecD data_ov129_02122524;
extern UnkStruct_021249ecD data_ov129_0212252c;
extern UnkStruct_021249ecD data_ov129_02122534;
extern UnkStruct_02124a5cD data_ov129_0212253c;
extern UnkStruct_021249ecD data_ov129_02122544;
extern UnkStruct_021249ecD data_ov129_0212254c;
extern UnkStruct_02124a5cD data_ov129_02122554;
extern UnkStruct_021249ecD data_ov129_0212255c;
extern UnkStruct_021249ecD data_ov129_02122564;
extern UnkStruct_02124a5cD data_ov129_0212256c;
extern UnkStruct_021249ecD data_ov129_02122574;

class UnkStruct_020ba4b8;
typedef void (UnkStruct_020ba4b8::*Unk020ba4b8Fn)();

class UnkStruct_020ba4b8 {
public:
    UnkStruct_020ba4b8();
    void DrawByDrawFunc();
    void AdvanceTimerAndHandlerFunc();
    void StartState(s32 a);
    void DrawAlternatingEntryIfSyncBitNotSet();
    BOOL TryLatchSceneAllowsFinish();
    void AdvanceFinishAfterTimerClearByte();
    void AdvanceStoreBytesThenFinish();
    void AdvanceTimerToFinishAndClearByte();
    void AdvanceMaskKindThenSoundByOwnByte();
    void AdvanceTimerToStoreBytes();
    void AdvanceMaskSoundByOwnByteThenKind();
    void AdvanceMaskSoundAndKindsByOwnByte();
    void func_ov129_020babf4();
    void func_ov129_020bad70();
    void EnterSetStateByteThenMaskSoundKind();
    void func_ov129_020badd4();
    void EnterSetStateByteThenMaskKinds();
    void EnterKindWithSoundThenStoreBytes();
    void EnterSetAllBitsByteThenMaskKinds();
    void EnterSetFlagByteThenMaskKinds();
    void AdvanceStartTimerOnAllFlags();
    void EnterSetStateByteWithSoundAndKind();
    void EnterSetFlagByteWithSoundAndKind();
    void AdvanceFadeOutThenFinish();
    void EnterTimerThenFadeOut();
    void AdvanceFinishAfterTimer();
    void EnterKindThenFinishAfterTimer();
    void EnterSetAllBitsByteThenMaskKind();
    void EnterSetFlagByteThenMaskKind();
    void AdvanceFadeInThenFinish();
    void EnterFadeInThenFinish();
    void ClearReservedByte();
    void SetReservedByte(s8 a);
    BOOL DoAllPlayersHaveFlag();
    void ClearSyncBit();
    s32 SetSyncBitAndDoAllPlayersHaveIt();
    s32 DoAllPlayersHaveSyncBit();

    /* 00 */ Unk020ba4b8Fn mEnterFunc;
    /* 08 */ Unk020ba4b8Fn mHandlerFunc;
    /* 10 */ Unk020ba4b8Fn mDrawFunc;
    /* 18 */ UnkStruct_02010dc4 mReservedByte;
    /* 20 */ s32 mState;
    /* 24 */ s32 mTimer;
    /* 28 */ s32 mStopped;
    /* 2c */ s32 mIsSyncBitSet;
    /* 30 */ s32 mSceneAllowsFinishLatch;
};

class UnkStruct_020b9698 : public UnkStruct_02099be0 {
public:
    UnkStruct_020b9698();
    virtual ~UnkStruct_020b9698();
    virtual s32 func_v1();
    void DrawAlternatingEntry(s32 a, s32 b);
    virtual void func_v2(s32 a);
    virtual void func_v5(s32 a);
    virtual s32 func_v7();
    virtual void func_v8(s32 a);
    virtual s32 func_v10();
    virtual s32 func_v22();
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();
    virtual void func_v26();
    virtual s32 func_v27();
    virtual s32 func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    void LoadSubBg3();
    void LoadMainBg3();

    /* 80 */ UnkStruct_020ba4b8 mUnk_80;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ u8 mFirstPlayer;
    /* bd */ u8 pad_bd[0x3];
};

class UnkStruct_020b979c : public UnkStruct_020b9698 {
public:
    virtual ~UnkStruct_020b979c() {}
    virtual void func_v2(s32 a);
    virtual void func_v5(s32 a);
    virtual s32 func_v7();
    virtual s32 func_v10();
    virtual s32 func_v27();
    virtual void func_v30();

    /* c0 */ UnkStruct_0209ce28 mUnk_c0;
    /* 188 */ UnkStruct_02023180 mEmitterManagers;
};

class UnkStruct_020b9ce0 : public UnkStruct_020b9698 {
public:
    UnkStruct_020b9ce0();
    virtual ~UnkStruct_020b9ce0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual void func_v5(s32 a);
    virtual s32 func_v7();
    virtual s32 func_v10();
    virtual void func_v11(s32 a);
    virtual s32 func_v24();
    virtual s32 func_v25();
    virtual s32 func_v27();
    virtual void func_v30();
    void ClearMainOamOnly();

    /* c0 */ u8 pad_c0[0x8];
    /* c8 */ UnkStruct_0209ce28 mCameras[8];
    /* 708 */ UnkStruct_02023180 mEmitterManagers;
    /* efc */ s32 mUnk_efc;
    /* f00 */ s32 mIsSubDispBitCleared;
};

class UnkStruct_020bf710;

typedef struct MultiMarker {
    /* 00 */ u16 mPosX;
    /* 02 */ u16 mPosY;
    /* 04 */ u16 mBlinkFrames;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u8 mIsActive;
    /* 09 */ u8 mIsShown;
    /* 0a */ u8 mToggleCount;
    /* 0b */ u8 pad_0b[0x1];
} MultiMarker;

typedef struct MultiObstacle {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mOrbitCenterX;
    /* 14 */ s32 mOrbitCenterY;
    /* 18 */ u16 mImageShownFrames;
    /* 1a */ u16 mTimer;
    /* 1c */ u8 pad_1c[0x2];
    /* 1e */ u16 mDirectionFrames;
    /* 20 */ u16 mOrbitAngle;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ u8 mIsActive;
    /* 25 */ u8 mIsShown;
    /* 26 */ u8 mImageIndex;
    /* 27 */ u8 mDirection;
    /* 28 */ u8 pad_28[0x1];
    /* 29 */ u8 mVariant;
    /* 2a */ u8 mState;
    /* 2b */ u8 pad_2b[0x1];
} MultiObstacle;

typedef struct MultiDecor {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u16 mAngle;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mIsShown;
    /* 16 */ u8 mIsAngleDecreasing;
    /* 17 */ u8 pad_17[0x1];
} MultiDecor;

typedef struct MultiPlayer {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityY;
    /* 0c */ s32 mHurtY;
    /* 10 */ s32 mFollowerPosX[3];
    /* 1c */ s32 mFollowerPosY[3];
    /* 28 */ s32 mFollowerOffsetX[3];
    /* 34 */ s32 mFollowerOffsetY[3];
    /* 40 */ s32 mFollowerTargetOffsetX[3];
    /* 4c */ s32 mFollowerTargetOffsetY[3];
    /* 58 */ s32 mFollowerOffsetSpeedPerCall[3];
    /* 64 */ s32 mFollowerMicVelocityY[3];
    /* 70 */ s32 mFollowerAmplitudeX[3];
    /* 7c */ s32 mFollowerAmplitudeY[3];
    /* 88 */ s32 mUnk_88;
    /* 8c */ u16 mUnk_8c[3];
    /* 92 */ u16 mFollowerBurstShownFrames[3];
    /* 98 */ u16 mFollowerMicHoldTimer[3];
    /* 9e */ u16 mFramesRemainingAtTop;
    /* a0 */ u8 mFollowerIsLive[3];
    /* a3 */ u8 mFollowerIsShown[3];
    /* a6 */ u8 mFollowerBurstImageIndex[3];
    /* a9 */ u8 mFollowerStep[3];
    /* ac */ u8 mIsFollowerAmplitudeXFlipped[3];
    /* af */ u8 mIsFollowerAmplitudeYFlipped[3];
    /* b2 */ u8 mFollowerState[3];
    /* b5 */ u8 mFollowerMicLevel[3];
    /* b8 */ u8 mState;
    /* b9 */ u8 mIsActive;
    /* ba */ u8 mIsShown;
    /* bb */ u8 mImageSequence;
    /* bc */ u8 mImageIndex;
    /* bd */ u8 mMicLiftLevel;
    /* be */ u8 mMicStartStep;
    /* bf */ u8 pad_bf[0x1];
} MultiPlayer;

typedef struct MultiLayerScroll {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mScrollY;
    /* 08 */ s32 mTileRowsScrollY;
} MultiLayerScroll;

class UnkStruct_020c0c04;

typedef void (UnkStruct_020c0c04::*Unk020c0c04Fn)();

struct Unk020c0c04A {
    /* 00 */ s32 mValue;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mSecondValue;
    /* 10 */ u16 mPosX;
    /* 12 */ u16 mPosY;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mIsShown;
    /* 16 */ u8 pad_16[0x1];
    /* 17 */ u8 mRank;
    /* 18 */ s8 mDrawMode;
    /* 19 */ u8 mGlyphBase;
    /* 1a */ s8 mDrawArg;
    /* 1b */ u8 mAlignment;
    /* 1c */ u8 mHasSecondValue;
    /* 1d */ u8 pad_1d[0x3];
};

class UnkStruct_020c0c04 {
public:
    void AdvanceBlinkLocalRow();
    void AdvanceRevealFourth();
    void AdvanceRevealThird();
    void AdvanceRevealSecond();
    void AdvanceRevealFirst();
    void AdvanceRankAndPlaceRows();
    void SetRowRank(s32 a, s32 b);
    void SetRowGlyphBase(s32 a, s32 b);
    void SetRowAlignment(s32 a, s32 b);
    void SetRowValue(s32 a, s32 b);
    void StartRanking();
    void EnableTimeMode();
    void DrawRows();
    void AdvanceHandlerFunc();
    void ClearRowsAndHandler();
    void ResetAll();

    /* 00 */ Unk020c0c04Fn mHandlerFunc;
    /* 08 */ Unk020c0c04A mRows[4];
    /* 88 */ u16 mTimer;
    /* 8a */ u16 mBlinkFrames;
    /* 8c */ u8 pad_8c[0x1];
    /* 8d */ u8 mIsTimeMode;
    /* 8e */ u8 mRevealedCount;
    /* 8f */ u8 mIsRevealDone;
    /* 90 */ u8 mIsAllTied;
    /* 91 */ u8 mIsRankSet;
};

class UnkStruct_020ccd94;
typedef void (UnkStruct_020ccd94::*Unk020ccd94Fn)(s32);
typedef void (UnkStruct_020ccd94::*Unk020ccd94FnC)();
typedef void (UnkStruct_020ccd94::*Unk020ccd94FnB)(s32, s32);

class UnkStruct_020ccd94 : public UnkStruct_020b9698 {
public:
    void AdvanceMicPrompt();
    void StartMicPrompt();
    void ClearMicPrompt();
    void DrawDecors();
    void AdvanceDecorAngles();
    void SetupDecors();
    void ClearDecors();
    void DrawTimeLimit();
    void AdvanceTimeLimit();
    void StartTimeLimit();
    void ClearTimeLimit();
    void AdvanceRankTimerThenSetDoneByte();
    void StartRankTimer(u8 a);
    void ClearRankTimer();
    void AdvanceObstacleImageIndex(s32 a);
    void AdvanceOrbit(s32 a);
    void AdvanceTimerFlippingDirection(s32 a);
    void AdvanceMoveToSideEdge(s32 a);
    void AdvanceTimerThenEnterMoveState(s32 a);
    void DrawObstacles();
    void AdvanceObstacles();
    void SetupRandomObstacles();
    void ClearObstacles();
    void DrawMarkers();
    void AdvanceMarkersThenClearOnMicInput();
    void StartLocalMarker();
    void ClearMarkers();
    void DrawCountdown();
    void AdvanceCountdown();
    void StartCountdown();
    void ClearCountdown();
    void AdvanceMicStateSteps(s32 a, s32 b);
    void EnterMicStateOrAdvanceOffsets(s32 a, s32 b);
    void EnterFollowStateAtPlayer(s32 a, s32 b);
    void StartFallAndBurstLiveFollowers(s32 a);
    void AdvanceFollowerBurst(s32 a, s32 b);
    void AdvanceFollowers(s32 a);
    void SetupFollowersAndFlyImageSequence();
    s32 ComputeFollowerTargetOffsetY(s32 a, s32 b);
    s32 ComputeFollowerTargetOffsetX(s32 a, s32 b);
    void StartFallIfOneFollowerLive(s32 a);
    void AdvanceObstacleProximitySound(s32 a);
    void AdvanceInvulnerableOrStartHurt(s32 a);
    void AdvancePlayerImageIndex(s32 a);
    void AdvanceMoveWithMicLift(s32 a);
    void AdvanceTimerThenSetCrashEndImages(s32 a);
    void AdvanceFallUntilGround(s32 a);
    void EnterFlyStateWhenHurtImagesEnd(s32 a);
    void AdvanceRiseThenStandAtTop(s32 a);
    void AdvanceMicFlyUntilTop(s32 a);
    void EnterFlyStateAfterCountdown(s32 a);
    void DrawPlayersAndFollowers();
    void AdvancePlayers();
    void SetupPlayersOnGround();
    void ClearPlayers();
    void AdvanceScrollToPlayer();
    void WriteTileRowsForLayer(s32 a);
    void ResetScroll();
    BOOL TryAssignRanksAndStartRankTimer();
    void AdvanceCounterThenShowRankMessage();
    void EnterEndStateOrAdvanceRun();
    void AdvanceCountdownThenStartRun();
    void StartCountdownAndLocalMarker();
    void ResetAll();
    UnkStruct_020ccd94();
    virtual ~UnkStruct_020ccd94();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);

    /* c0 */ MultiPlayer mPlayers[4];
    union {
        /* 3c0 */ MultiLayerScroll mLayerScrolls[3];
        struct {
            /* 3c0 */ u8 pad_3c0[0x1c];
            /* 3dc */ s32 mScrollY;
        };
    };
    /* 3e4 */ u16 mCountdownSecondsRemaining;
    /* 3e6 */ u16 mCountdownSecondFrames;
    /* 3e8 */ u8 mIsCountdownActive;
    /* 3e9 */ u8 mIsCountdownShown;
    /* 3ea */ u8 pad_3ea[0x2];
    /* 3ec */ MultiMarker mMarkers[4];
    /* 41c */ MultiObstacle mObstacles[24];
    /* 83c */ u16 mUnk_83c;
    /* 83e */ u16 mUnk_83e;
    /* 840 */ u16 mRankTimer;
    /* 842 */ u8 pad_842[0x2];
    /* 844 */ u8 mIsRankTimerActive;
    /* 845 */ u8 mUnk_845;
    /* 846 */ u8 mUnk_846;
    /* 847 */ u8 pad_847[0x1];
    /* 848 */ s32 mTimeDisplayPosX;
    /* 84c */ s32 mTimeDisplayPosY;
    /* 850 */ s32 mUnk_850;
    /* 854 */ u16 mTimeLimitSecondsRemaining;
    /* 856 */ u16 mTimeLimitSecondFrames;
    /* 858 */ u8 mIsTimeLimitActive;
    /* 859 */ u8 mIsTimeLimitShown;
    /* 85a */ u8 pad_85a[0x2];
    /* 85c */ MultiDecor mDecors[3];
    /* 8a4 */ u16 mNoInputFrames;
    /* 8a6 */ u16 mBlinkFrames;
    /* 8a8 */ u8 mIsPromptActive;
    /* 8a9 */ u8 mIsPromptBlinking;
    /* 8aa */ u8 mBlinkToggle;
    /* 8ab */ u8 mPromptImageIndex;
    /* 8ac */ u8 mIsMicInputSeen;
    /* 8ad */ u8 pad_8ad[0x3];
    /* 8b0 */ UnkStruct_02010dc4 mMicLevelByte;
    /* 8b8 */ UnkStruct_02010dc4 mTopReachedByte;
    /* 8c0 */ UnkStruct_02010dc4 mRankTimerDoneByte;
    /* 8c8 */ UnkStruct_020c0c04 mRankRows;
    /* 95c */ Unk020a5298A mMicSetup;
    /* 978 */ s32 mState;
    /* 97c */ u16 mCounter;
    /* 97e */ u16 mFramesToTopByPlayer[4];
    /* 986 */ u8 mRankByPlayer[4];
    /* 98a */ u8 pad_98a[0x2];
    /* 98c */ void *mMicRingBuffer;
    /* 990 */ void *mMicCopyBuffer;
    /* 994 */ u8 mNextRank;
    /* 995 */ u8 mIsAllTied;
    /* 996 */ u8 pad_996[0x1];
    /* 997 */ u8 mIsPrevRowOrbit;
};

typedef struct Unk020d0b14 {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mImageShownFrames;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
} Unk020d0b14;

typedef struct Unk020d0d8c {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mGrabOffsetX;
    /* 0c */ s32 mGrabOffsetY;
    /* 10 */ s32 mSpeed;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mTargetPosY;
    /* 1c */ s32 mLastPosX;
    /* 20 */ s32 mLastPosY;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ u16 mAngle;
    /* 2e */ u16 mImageShownFrames;
    /* 30 */ u16 mTimer;
    /* 32 */ u16 mLifeTimer;
    /* 34 */ u8 mImageGroup;
    /* 35 */ u8 mImageIndex;
    /* 36 */ u8 mSide;
    /* 37 */ u8 mState;
    /* 38 */ u8 mPresent;
    /* 39 */ u8 mIsVisible;
    /* 3a */ u8 pad_3a[0x1];
    /* 3b */ u8 mStep;
    /* 3c */ u8 pad_3c[0x3];
    /* 3f */ u8 mTouchIndex;
    /* 40 */ u8 mPlayerSide;
    /* 41 */ u8 pad_41[0x3];
} Unk020d0d8c;

typedef struct Unk020d0d8cB {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mImageShownFrames;
    /* 0a */ u16 mPlayerSide;
    /* 0c */ u8 mState;
    /* 0d */ u8 mPresent;
    /* 0e */ u8 mIsVisible;
    /* 0f */ u8 mImageIndex;
} Unk020d0d8cB;

class UnkStruct_020d0b14;
typedef void (UnkStruct_020d0b14::*Unk020d0b14Fn)(s32);
typedef void (UnkStruct_020d0b14::*Unk020d0b14FnB)();

class UnkStruct_020d0b14 : public UnkStruct_020b9698 {
public:
    UnkStruct_020d0b14() {}
    virtual ~UnkStruct_020d0b14();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void WriteZoneTileBlock(s32 a);
    void StopZoneTileBlockAndWrite(s32 a);
    void AdvanceZoneTileBlockImage(s32 a);
    void func_ov129_020d0d88();
    void StartLaunchOfZoneHalf(s32 a);
    void AdvanceZoneTileBlocks();
    void SetupZoneTileBlocks();
    void DrawCycleActors();
    void AdvanceCycleActors();
    void StartCycleActor(s32 a, u16 b);
    void ClearCycleActorStates();
    void StartEntranceActor(s32 a, s32 b);
    void DrawEntranceActors();
    void AdvanceEntranceFrameDown(s32 a);
    void func_ov129_020d12d4();
    void AdvanceEntranceFrameUp(s32 a);
    void ClearEntranceActorCounter(s32 a);
    void AdvanceEntranceActors();
    void SetupEntranceActors();
    void ClearEntranceActorFlags();
    void StopDragAndEnterZones(s32 a);
    void StartRemovalOfPiecesOnSide(s32 a);
    void StartEndingIfInOtherZone(s32 a);
    void EnterOwnZoneIfInside(s32 a);
    void StartDragIfPressed(s32 a);
    void ReflectAtWallsAndCorners(s32 a);
    void AdvancePieceImage(s32 a);
    void AdvanceRestartPiece(s32 a);
    void AdvanceFallToTargetY(s32 a);
    void AdvanceRiseOffscreenThenRelocate(s32 a);
    void SetRiseSpeedAndNextStep(s32 a);
    void AdvanceByStep(s32 a);
    void AdvanceMoveInZone(s32 a);
    void NopStateHandler();
    void AdvanceTimerThenStartRemoval(s32 a);
    void AdvanceDragUntilRelease(s32 a);
    void AdvanceLifeTimerAndMove(s32 a);
    void AdvanceTimerThenShow(s32 a);
    void FinishIfEndingSidePiecesGone();
    void StartLaunchesByZoneCount();
    void DrawPieces();
    void AdvancePieces();
    void AddPieces();
    void ClearPieceStatus();
    void AdvancePiecesAndEntranceActors();
    void AdvanceMainState();
    void SetupEntranceActorsThenEnterState();
    void SetPlayerSides();
    void ResetAll();

    /* c0 */ Unk020d0d8c mPieces[84];
    /* 1710 */ Unk020d0d8cB mEntranceActors[4];
    /* 1750 */ Unk020d0b14 mCycleActors[4];
    /* 1790 */ Unk020d0b14 mZoneTileBlocks[8];
    /* 1810 */ s32 mState;
    /* 1814 */ s32 mAddedPieceCount;
    /* 1818 */ s32 mAddBlockTimers[2];
    /* 1820 */ u16 mAddTimer;
    /* 1822 */ u8 mIsTouchDragging[4];
    /* 1826 */ u8 mPlayerSides[4];
    /* 182a */ u8 mIsEnding;
    /* 182b */ u8 mEndingSide;
};

extern Unk020d0b14Fn gPieceStateFuncs[];
extern Unk020d0b14FnB gPieceGameStateFuncs[];
extern u8 *gSideZeroImageIndices[];
extern u8 *gSideOneImageIndices[];
extern void *gPieceImageTable[];
BOOL func_ov130_02122d50(void);
extern Unk020d0b14Fn gZoneTileBlockStateFuncs[];
extern Unk020d0b14Fn gEntranceActorStateFuncs[];
extern Unk020d0b14Fn gPieceStepFuncs[];
extern const s32 gZoneTileBlockColumns[];
extern const s32 gZoneTileBlockRows[];
extern const s32 gCycleActorPosY[];
extern const s32 gEntranceActorPosX[];
extern const s32 gEntranceActorPosY[];
extern u8 *gPieceImageFrameCountsByGroup[];
extern u8 gPieceImageCountByGroup[];
extern void *data_ov127_020b2eb8[];
extern void *data_ov127_020b2e48[];
extern void *data_ov127_020b3748[];
extern void *data_ov127_020b3654[];

typedef struct Unk020d3018 {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mHeightOffsetY;
    /* 0c */ s32 mSpeed;
    /* 10 */ s32 mHeightVelocity;
    /* 14 */ s32 mHeightVelocityPerCall;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ u16 mAngle;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ u16 mImageShownFrames;
    /* 26 */ u16 mTimer;
    /* 28 */ u8 pad_28[0x2];
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u8 mImageGroup;
    /* 2d */ u8 mImageIndex;
    /* 2e */ u8 mUsesSecondImageSet;
    /* 2f */ u8 mState;
    /* 30 */ u8 mPresent;
    /* 31 */ u8 mIsVisible;
    /* 32 */ u8 pad_32[0x1];
    /* 33 */ u8 mStep;
    /* 34 */ u8 mHasMissed;
    /* 35 */ u8 mIsAlternateImage;
    /* 36 */ u8 mUnk_36;
    /* 37 */ u8 mSide;
    /* 38 */ u8 mIsBeforeFirstReflect;
    /* 39 */ u8 mUnk_39;
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 mUnk_3b;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 pad_3e[0x2];
} Unk020d3018;

typedef struct Unk020d3018B {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mLastPosX;
    /* 0c */ s32 mLastPosY;
    /* 10 */ s32 mLastMoveX;
    /* 14 */ s32 mLastMoveY;
    /* 18 */ s32 mGrabOffsetX;
    /* 1c */ s32 mGrabOffsetY;
    /* 20 */ s32 mScale;
    /* 24 */ u16 mTimer;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ u8 mPresent;
    /* 29 */ u8 mIsVisible;
    /* 2a */ u8 mState;
    /* 2b */ u8 mScaleState;
} Unk020d3018B;

typedef struct Unk020d3018C {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mScale;
    /* 0c */ u8 mPresent;
    /* 0d */ u8 mIsVisible;
    /* 0e */ u8 pad_0e[0x2];
} Unk020d3018C;

typedef struct Unk020d3018D {
    /* 00 */ u16 mTimer;
    /* 02 */ u16 mImageShownFrames;
    /* 04 */ u16 mImageIndex;
    /* 06 */ u8 pad_06[0x2];
} Unk020d3018D;

class UnkStruct_020d3018;
typedef void (UnkStruct_020d3018::*Unk020d3018Fn)(s32);

class UnkStruct_020d3018 : public UnkStruct_020b9698 {
public:
    UnkStruct_020d3018() {}
    virtual ~UnkStruct_020d3018();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void UploadTileCycleImage(s32 a, s32 b);
    void AdvanceTileCycles();
    void ResetTileCycles();
    void AdvancePaletteCycle();
    void RemoveLife(s32 a);
    void DrawLives();
    void ResetLivesRemaining();
    void ClearLivesRemaining();
    void DrawShadows();
    void UpdateShadows();
    void StartShadow(s32 a);
    void ClearShadowFlags();
    void AdvancePaddleScale(s32 a);
    void AdvanceDragUntilRelease(s32 a);
    void AdvanceStartDragIfDown(s32 a);
    void DrawPaddles();
    void AdvancePaddles();
    void ResetPaddles();
    void ClearPaddleStatus();
    void SortDrawOrder();
    void ResetDrawOrder();
    BOOL ReflectOrMissAtPaddles(s32 a);
    void DrawBall(s32 a);
    void AdvanceBallImage(s32 a);
    void ReverseHeightVelocity(s32 a);
    void AdvancePosAndHeight(s32 a);
    void AdvanceReflectedMoveAndLand(s32 a);
    void AdvanceMoveThenNextStep(s32 a);
    void AdvanceByStep(s32 a);
    void NopStateHandler(s32 a);
    void AdvanceTimerThenStartRemoval(s32 a);
    void AdvanceMoveAndLand(s32 a);
    void AdvanceShowThenMove(s32 a);
    void StartEndingIfOutOfLives();
    void DrawBalls();
    void AdvanceBalls();
    void AddBall();
    void ClearBallStatus();
    void AdvanceEndedState();
    void AdvanceMainState();
    void EnterMainState();
    void SetPlayerSides();
    void ResetAll();

    /* c0 */ Unk020d3018 mBalls[16];
    /* 4c0 */ Unk020d3018B mPaddles[2];
    /* 518 */ Unk020d3018C mShadows[16];
    /* 618 */ s32 mLivesRemaining[2];
    /* 620 */ Unk020d3018D mTileCycles[4];
    /* 640 */ s32 mDrawOrder[8];
    /* 660 */ s32 mDrawCount;
    /* 664 */ s32 mState;
    /* 668 */ u8 pad_668[0x4];
    /* 66c */ u16 mAddTimer;
    /* 66e */ u16 mEndTimer;
    /* 670 */ u16 mPaletteCycleTimer;
    /* 672 */ u8 mPlayerSides[4];
    /* 676 */ u8 mIsStopped;
    /* 677 */ u8 mLosingSide;
    /* 678 */ u8 mIsTie;
    /* 679 */ u8 mPaletteIndex;
    /* 67a */ u8 pad_67a[0x2];
};

typedef void (UnkStruct_020d3018::*Unk020d3018FnB)();
extern Unk020d3018FnB gBallGameStateFuncs[];
extern const s32 gEdgePointPosX[];
extern const s32 gEdgePointPosY[];
extern const u16 gBallStartAngles[];
extern const u16 gTileCycleCharOffsets[];
extern const u16 *gTileCycleChars[];
extern const u16 *gTileCycleFrameCounts[];
extern const u8 gPaletteCycleOrder[];
extern void *gPaletteTable[];
extern const u16 gPaletteCycleFrameCounts[];
extern void *gBallImageTable[];
extern void *data_ov129_02120e88;
extern Unk020d3018Fn gBallStepFuncs[];
extern Unk020d3018Fn gPaddleStateFuncs[];
extern Unk020d3018Fn gBallStateFuncs[];
extern void *data_ov129_02121254[];
extern u8 *gSecondSetImageIndices[];
extern u8 *gFirstSetImageIndices[];
extern u8 *gBallImageFrameCountsByGroup[];
extern u8 gBallImageCountByGroup[];

extern Unk020ccd94FnC gMultiClimbStateAdvanceFuncs[];
extern Unk020ccd94Fn gMultiPlayerStateAdvanceFuncs[];
extern u8 *gMultiPlayerSequenceImages[];
extern const s32 gMultiStartXAndSpacingByCount[];
extern const u16 gMultiLayerMapOffsets[];
extern const u8 gZoneTileBlockSecondRowCounts[];
extern const u16 *gZoneTileBlockTiles[];
extern const u16 gZoneTileBlockFrameCounts[];
extern void *data_ov127_020b55ec[];
extern void *data_ov127_020b5cac[];
extern void *data_ov127_020b6280[];
extern void *data_ov127_020b6854[];
extern void *data_ov127_020b6e28[];
u16 func_ov127_020a4ff0(void);
void func_ov127_020a521c(void);
s32 func_ov127_020a6c18(void);
void StopMicSampleAnalysis(void);
void func_ov127_020a4fb4(u32 a);
u32 func_ov127_020a5254(void);
void func_ov127_020a532c(void);
void func_ov127_020a5378(void);
void func_ov127_020a6bd0(u8 a);
void func_ov127_020a6c28(void);

extern Unk020ccd94Fn gMultiObstacleStateAdvanceFuncs[];
extern Unk020ccd94FnB gMultiFollowerStateAdvanceFuncs[];
extern const s32 *gMultiFollowerTargetYByCount[];
extern const s32 *gMultiFollowerTargetXByCount[];
extern u8 *gMultiPlayerSequenceFrameCounts[];
extern u8 gMultiPlayerSequenceImageCounts[];
extern const s32 gMultiDecorPosX[];
extern const s32 gMultiObstacleOrbitStartOffsetX[];
extern const s32 gMultiObstacleOrbitStartOffsetY[];
extern const u16 gMultiObstacleOrbitStartAngles[];
extern const u8 gMultiObstacleOrbitStartDirections[];
extern void *data_ov127_020b555c[];
extern void *data_ov127_020b56ec[];
void func_ov127_02099680(s32 a, u8 b);

class PlayerDice;

class MultiDie {
public:
    MultiDie();
    ~MultiDie();
    virtual void func_v0(UnkStruct_020391e8 a);
    virtual void func_v1();
    virtual s32 func_v2();
    void StartMoveOffLeft();
    void StartMoveToColumn(s32 a);
    s32 CompareByRepeats(MultiDie *a);
    void StartMoveAllToRowY();
    s32 SortByRepeatsAndSetTargets();
    s32 ComputeRepeatKindAndTopValues(s16 *a);
    BOOL DoesEveryDieShowFinalImage();
    s32 DoesEveryDieHaveState(s32 a);
    s32 CountWithState(s32 a);
    s32 GetFirstIndexByState(s32 a);
    void ResetKeepingHomePos();
    void InitWithHomePosAndOwner(UnkStruct_020391e8 *a, PlayerDice *b);

    /* 04 */ UnkStruct_020391e8 mPos;
    /* 10 */ UnkStruct_020391e8 mHomePos;
    /* 1c */ UnkStruct_020391e8 mSpeedPerCall;
    /* 28 */ UnkStruct_020391e8 mTargetPos;
    /* 34 */ s32 mImageIndexFixed;
    /* 38 */ PlayerDice *mOwner;
    /* 3c */ s32 mIsBlinking;
    /* 40 */ s16 mTimer;
    /* 42 */ u8 mValue;
    /* 43 */ u8 pad_43[0x2];
    /* 45 */ u8 mState;
    /* 46 */ u8 mIsRevealed;
    /* 47 */ u8 mIsRepeated;
};

class UnkStruct_020e717c {
public:
    UnkStruct_020e717c();
    virtual s32 func_v0(s32 a);
    virtual s32 func_v1();
    virtual s32 func_v2();
    virtual void func_v3(s32 a, s32 b);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x12];
    /* 34 */ s32 mUnk_34;
    /* 38 */ void *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s16 mUnk_44;
};

class UnkStruct_020e71b8 {
public:
    UnkStruct_020e71b8();
    virtual s32 func_v0(s32 a);
    virtual void func_v1();
    virtual s32 func_v2();
    virtual s32 func_v3(s32 a, s32 b, s32 c);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
    /* 30 */ s16 mUnk_30;
};

class UnkStruct_020e71f0 {
public:
    UnkStruct_020e71f0();
    virtual s32 func_v0(s32 a);
    virtual void func_v1();
    virtual s32 func_v2();
    virtual s32 func_v3(s32 a, s32 b, s32 c);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
    /* 30 */ s16 mUnk_30;
};

class UnkStruct_020e7228 {
public:
    UnkStruct_020e7228();
    virtual s32 func_v0(s32 a);
    virtual s32 func_v1();
    virtual s32 func_v2();
    virtual s32 func_v3(s32 a, s32 b, s32 c);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
    /* 30 */ s16 mUnk_30;
};

class UnkStruct_020ead20 {
public:
    UnkStruct_020ead20();
    virtual s32 func_v0(s32 a);
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(s32 a, s32 b);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
};

class UnkStruct_020ead58 {
public:
    UnkStruct_020ead58();
    virtual s32 func_v0(s32 a);
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(s32 a, s32 b);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
};

class UnkStruct_020ee93c;

class UnkStruct_020ee918 {
public:
    UnkStruct_020ee918();
    ~UnkStruct_020ee918();
    virtual void func_v0();
    virtual void func_v1(s32 a);
    void func_ov129_020ef648(UnkStruct_020ee918 *a);
    void func_ov129_020ef698();
    BOOL func_ov129_020ef730();
    BOOL func_ov129_020ef810(UnkStruct_020ee918 *a);
    void func_ov129_020ef8b4(UnkStruct_020ee93c *a, s32 b);
    void func_ov129_020ef9cc(s32 a);
    void func_ov129_020efb4c(s32 a);

    /* 04 */ UnkStruct_020ee918 *mUnk_04;
    /* 08 */ UnkStruct_020ee918 *mUnk_08;
    /* 0c */ UnkStruct_020ee93c *mUnk_0c;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s16 mUnk_38;
    /* 3a */ s16 mUnk_3a;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
};

class UnkStruct_020fc778 {
public:
    UnkStruct_020fc778();
    virtual s32 func_v0(s32 a);
    virtual s32 func_v1();
    virtual void func_v2();
    virtual void func_v3(s32 a, s32 b);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
};

class UnkStruct_020fc7b0 {
public:
    UnkStruct_020fc7b0();
    virtual s32 func_v0(s32 a);
    virtual s32 func_v1();
    virtual void func_v2();
    virtual void func_v3(s32 a, s32 b);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
};

class UnkStruct_02102f54 {
public:
    UnkStruct_02102f54();
    virtual void func_v0(s32 a);
    virtual s32 func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x30];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x4];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ void *mUnk_8c;
    /* 90 */ u8 pad_90[0x4];
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ u8 pad_9c[0x4];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
};

class UnkStruct_0210a80c;
class UnkStruct_02108954;
typedef void (UnkStruct_02108954::*Unk02108954Fn)();

struct Unk0210926cA {
    void func_ov129_0210c324(s16 b, s16 c);
    void func_ov129_0210c440(UnkStruct_02039208 *b);
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

class UnkStruct_0211b7ec {
public:
    virtual BOOL func_v0(UnkStruct_0210a80c *a) = 0;
};

class UnkStruct_02108954 : public UnkStruct_0211b7ec {
public:
    UnkStruct_02108954();
    ~UnkStruct_02108954();
    virtual BOOL func_v0(UnkStruct_0210a80c *a);
    void func_ov129_02109824();
    void func_ov129_021098e8();
    void func_ov129_02109928(Unk0210926cA *a);
    void func_ov129_021099e8();
    void func_ov129_02109acc();
    void func_ov129_02109b7c();
    void func_ov129_02109bd0();
    void func_ov129_02109bf4();
    void func_ov129_02109bf8();
    void func_ov129_02109c8c();
    void func_ov129_02109de8();
    void func_ov129_02109e04();
    void func_ov129_02109e08();
    void func_ov129_02109fb8();
    void func_ov129_02109808(s32 b);

    /* 04 */ UnkStruct_02108954 *mUnk_04;
    /* 08 */ Unk02108954Fn mUnk_08;
    /* 10 */ UnkStruct_02125ae8 mUnk_10;
    /* 48 */ UnkStruct_02125ae8 mUnk_48;
    /* 80 */ Unk0210926cA mUnk_80;
    /* 84 */ UnkStruct_02039208 mUnk_84;
    /* 94 */ UnkStruct_020391e8 mUnk_94;
    /* a0 */ u8 pad_a0[0x4];
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
};

class UnkStruct_02109004 {
public:
    UnkStruct_02109004();
    virtual ~UnkStruct_02109004();
    void func_ov129_02108df8();
    void func_ov129_02108fdc(UnkStruct_020391e8 *a, s32 b);
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
};

class UnkStruct_0210beb4;

struct Unk02125434A {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u16 mUnk_1c;
};

class UnkStruct_0210a80c {
public:
    UnkStruct_0210a80c();
    virtual ~UnkStruct_0210a80c();
    void func_ov129_0210a1ac();
    void func_ov129_0210a590();
    BOOL func_ov129_0210a5f4();
    void func_ov129_0210a650(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c);
    void func_ov129_0210a7b8();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 04 */ UnkStruct_02124c48 mUnk_04;
    /* 10 */ UnkStruct_02039208 mUnk_10;
    /* 20 */ UnkStruct_02039208 mUnk_20;
    /* 30 */ UnkStruct_02039208 mUnk_30;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
};

class UnkStruct_0210beb4;
typedef void (UnkStruct_0210beb4::*Unk0210beb4Fn)();

class UnkStruct_0210beb4 : public UnkStruct_0211b7ec {
public:
    UnkStruct_0210beb4();
    virtual BOOL func_v0(UnkStruct_0210a80c *a);
    virtual ~UnkStruct_0210beb4();
    void func_ov129_0210926c();
    void func_ov129_0210ad10();
    void func_ov129_0210ad74();
    BOOL func_ov129_0210b1e8();
    void func_ov129_0210b1fc();
    void func_ov129_0210b248(s32 a);
    void func_ov129_0210b2d8();
    void func_ov129_0210b324();
    void func_ov129_0210b388();
    void func_ov129_0210b3f0();
    void func_ov129_0210b494();
    void func_ov129_0210b634();
    void func_ov129_0210b718();
    void func_ov129_0210b8ac();
    void func_ov129_0210b90c();
    void func_ov129_0210b9f4();
    void func_ov129_0210ba74();
    void func_ov129_0210baa0();
    void func_ov129_0210baf8();
    void func_ov129_0210bafc();
    void func_ov129_0210bb5c();
    void func_ov129_0210bbb4();
    void func_ov129_0210bce8(s32 a);
    void func_ov129_0210c138(NNSG3dRS *b);

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ Unk0210beb4Fn mUnk_008;
    /* 010 */ UnkStruct_0212509cB mUnk_10;
    /* 0dc */ UnkStruct_0212509cB mUnk_dc;
    /* 1a8 */ UnkStruct_02125ae8 mUnk_1a8;
    /* 1e0 */ UnkStruct_02125ae8 mUnk_1e0;
    /* 218 */ u8 pad_218[0x30];
    /* 248 */ s32 mUnk_248;
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ UnkStruct_02039208 mUnk_260;
    /* 270 */ UnkStruct_02039208 mUnk_270;
    /* 280 */ UnkStruct_02039208 mUnk_280;
    /* 290 */ UnkStruct_020391f8 mUnk_290;
    /* 29c */ Unk0210926cA mUnk_29c;
    /* 2a0 */ Unk0210926cA mUnk_2a0;
    /* 2a4 */ s16 mUnk_2a4;
    /* 2a6 */ u8 pad_2a6[0x2];
};

class UnkStruct_020dbc74;

extern s32 gTimerKindX;

extern s32 gTimerKindY;

extern s32 gFirstKindY;

extern s32 gKindLayer;

extern s32 gSecondKindX;

extern s32 gThirdKindX;

extern s32 gSecondKindY;

extern s32 gFirstKindX;

extern s32 gThirdKindY;

extern s32 gCharacterGravityPerScale;

extern s32 gBottomScreenY;

extern s32 gCharacterLaunchVelocityXPerPixel;

extern s32 gCurrentBannerId;

extern s32 data_ov129_0211b5ac;

extern UnkStruct_0209ce28 *gCurrentCamera;
extern UnkStruct_0209ce28 *gFirstCamera;
extern UnkStruct_0209ce28 *gSecondCamera;

extern s32 gSeqStartedLatch;

extern s32 gTallyTotal;

extern s32 data_ov129_021219b8[];

extern u8 gIsEnding;

extern u8 gLaunchAtBottom;

extern u8 gIsCharacterIndicatorShown;

extern u16 gCharacterIndicatorAngle;

extern UnkStruct_020bf710 *gCharacters;

extern Unk0205a70c *gCharacterStruggleAnm;

typedef struct Unk020b3870 Unk020b3870;
extern Unk020b3870 *gIndicator;

extern void (*gFallOutCallback)(UnkStruct_020bf710 *a);

extern Unk0205a70c *gCharacterJumpAnm;

extern Unk0205a70c *gCharacterRollJumpAnm;

extern Unk0205a70c *gCharacter2jmp1Anm;

extern Unk0205a70c *gCharacterWjmpAnm;

extern Unk0205a70c *gCharacterSdownAnm;

extern Unk0205a70c *gCharacterFirejmpAnm;

extern void (*gContactCallback)(UnkStruct_020bf710 *a, UnkStruct_020bf710 *b);

extern Unk0205a70c *data_ov129_02121adc;

extern Unk0205a70c *data_ov129_02121ae0;

extern Unk0205a70c *data_ov129_02121ae4;

extern Unk0205a70c *data_ov129_02121ae8;

extern Unk0205a70c *data_ov129_02121aec;

extern Unk0205a70c *data_ov129_02121af0;

class UnkStruct_020c3294;
extern UnkStruct_020c3294 *gObjectArray;

extern Unk0205a70c *data_ov129_02121af8;

extern Unk0205a70c *data_ov129_02121afc;

extern s32 data_ov129_02121b0c;

extern s32 gNextLaunchSide;

extern s32 data_ov129_02121bc8;

extern s32 data_ov129_02121bcc;

extern s32 data_ov129_02121bd8;

extern s16 gMultiSharedAppearanceCount;

extern s16 gMultiMoveKind;

extern s32 data_ov129_02122104;

extern s32 data_ov129_02122108;

extern u8 data_ov129_02122468;

extern UnkStruct_0210beb4 *data_ov129_021224f0;

extern s32 data_ov129_02122508;

extern s32 data_ov129_021224f4;

extern UnkStruct_02108954 *data_ov129_021224f8;

extern s32 data_ov129_02122500;

extern UnkStruct_0210a80c *data_ov129_02122504;

extern s32 data_ov129_0212250c;

extern s32 data_ov129_02122514;

extern UnkStruct_02108954 *data_ov129_02122518;

extern s32 gCharacterRequestLaunchVelocityY;

extern s32 gCharacterMaxFallVelocityY;

extern s32 gCharacterLaunchVelocityY;

extern s32 gCharacterGravity;

extern s32 data_ov129_0211875c;

extern s32 gAppearPosY;

extern s32 gMultiChainCount;

class UnkStruct_020e0b50;
typedef void (UnkStruct_020e0b50::*Unk020e0b50Fn)();
extern Unk020e0b50Fn data_ov129_02119d3c;
extern Unk020e0b50Fn data_ov129_02119d44;
extern Unk020e0b50Fn data_ov129_02119d4c;
extern Unk020e0b50Fn data_ov129_02119da4;
extern Unk020e0b50Fn data_ov129_02119dac;
class UnkStruct_020e0a30;
typedef void (UnkStruct_020e0a30::*Unk020e0a30Fn)();
extern Unk020e0a30Fn data_ov129_02119db4;
extern Unk020e0a30Fn data_ov129_02119dbc;
extern Unk020e0a30Fn data_ov129_02119dc4;
extern Unk020e0a30Fn data_ov129_02119dcc;
extern Unk020e0a30Fn data_ov129_02119dd4;
extern Unk020e0b50Fn data_ov129_02119ddc;
extern Unk020e0a30Fn data_ov129_02119df4;
extern Unk020e0a30Fn data_ov129_02119dfc;
extern u32 *data_ov127_020b3eb4[];
extern void *data_ov129_0211bd24[];
extern void *data_ov129_0211bccc[];
extern const s16 gMultiMoveKindByLatestValue[];
extern const s32 gMultiChainCountByLatestValue[];
extern Unk020e0a30Fn data_ov129_02119de4;
extern Unk020e0a30Fn data_ov129_02119dec;
extern Unk020e0a30Fn data_ov129_02119e0c;
extern u16 data_ov129_02121edc;
extern Unk020e0b50Fn data_ov129_02119d54;
extern Unk020e0b50Fn data_ov129_02119d5c;
extern Unk020e0b50Fn data_ov129_02119d64;
extern Unk020e0b50Fn data_ov129_02119d6c;
extern Unk020e0b50Fn data_ov129_02119d74;
extern Unk020e0b50Fn data_ov129_02119d7c;
extern Unk020e0b50Fn data_ov129_02119d84;
extern Unk020e0b50Fn data_ov129_02119d8c;
extern Unk020e0b50Fn data_ov129_02119d94;
extern Unk020e0b50Fn data_ov129_02119e04;
extern Unk020e0b50Fn data_ov129_02119e14;
extern u16 gMultiSharedAppearanceBits;
extern u16 gMultiSharedAppearanceIndices[];
extern u16 gMultiAppearanceByIndex[];
extern void *gMultiSegmentImages[];
extern void *data_ov127_020b3ee4[];
struct Unk020247c8;

extern void *gObjPlttFile;

extern void *gObjCharsFile;

extern s32 gHighestTally;

extern s32 data_ov129_021219b4;

extern s32 gCharacterCount;

extern s32 gCharacterOffscreenCount;

extern s32 gObjectCountLimit;

extern s32 gObjectCount;

extern s32 data_ov129_02121b08;

extern UnkStruct_021249ecD data_ov129_02121b14;
extern UnkStruct_021249ecD data_ov129_02121b24;
extern UnkStruct_021249ecD data_ov129_02121b1c;
extern UnkStruct_021249ecD data_ov129_02121b2c;
extern UnkStruct_021249ecD data_ov129_02121b34;
extern UnkStruct_021249ecD data_ov129_02121b3c;
extern UnkStruct_021249ecD data_ov129_02121b44;
extern UnkStruct_021249ecD data_ov129_02121b4c;
extern UnkStruct_02124a5cD data_ov129_02121b54;

extern u32 data_ov129_02121bd0;

extern u32 data_ov129_02121bd4;

extern UnkStruct_020c3294 *data_ov129_02121bdc[5];

extern s32 gPlayerOrderIndex;

extern s32 gActedPlayerCount;

extern s32 gPlayerOrderOffset;

extern s32 gMultiPenaltyTouchCount;
extern void *data_ov129_0212213c[];
extern u16 data_ov129_0211a7a0[];

extern const s32 *data_ov129_02122510;

typedef struct Unk0211b72c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk0211b72c;
extern Unk0211b72c data_ov129_0211b72c[];

extern void *data_ov129_0211ea68[];
extern const Vec3 data_ov129_021160d4;
extern const u16 data_ov129_0211617c[];

extern Unk0210beb4Fn data_ov129_0211b5f0;
extern Unk0210beb4Fn data_ov129_0211b610;
extern Unk0210beb4Fn data_ov129_0211b618;
extern Unk0210beb4Fn data_ov129_0211b628;
extern Unk0210beb4Fn data_ov129_0211b638;
extern Unk0210beb4Fn data_ov129_0211b648;
extern Unk0210beb4Fn data_ov129_0211b658;
extern Unk0210beb4Fn data_ov129_0211b660;
extern Unk0210beb4Fn data_ov129_0211b668;
extern Unk0210beb4Fn data_ov129_0211b670;
extern Unk0210beb4Fn data_ov129_0211b678;

extern s32 gPlayerOrder[4];
extern void *data_ov129_0211d2d8[];
extern void *data_ov129_0211d12c[];
extern void *data_ov129_021201a8[];
extern const u8 gEightSoundIdOffsets[];
extern u16 data_ov127_020b6f48;

void func_ov127_020986e4(void);
void func_ov127_0209a3e4(void);
void func_ov127_0209a468(void);
void func_ov127_0209c96c(void);
void func_ov127_0209c9ac(void);
void func_ov127_02098df8(void);
void func_ov127_020996ac(s32 a);
void func_ov127_0209a3d8(void);
void func_ov127_0209a368(void);
void func_ov127_020998f8(void);
void func_ov127_02099a64(void *a, s32 b, s32 c, s32 d, s32 e);
Unk020247c8 *func_ov127_0209a0c0(void *a, s32 b, s32 c, s32 d, s32 e, void *f, u16 g);
void func_ov130_02126290(void *a, s32 b, s32 c);
void func_ov130_021262dc(void *a, s32 b, s32 c, s32 d, s32 e);
void func_ov130_02125c28(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern const s32 gPaletteByPlayer[];
void func_ov127_02099984(void *a, s32 b, s32 c, s32 d, s32 e, void *f);
void func_ov127_02099a00(void *a, s32 b, s32 c, s32 d, s32 e);
void func_ov127_02099e54(void *a, s32 b, s32 c, void *d);
extern void *data_ov129_0211d564[];
extern void *data_ov129_0211d540;
void func_ov127_02099fd0(void *a, s32 b, s32 c, void *d);
s32 func_ov130_02122d28(void);
s32 func_ov130_02122d78(void);
s32 func_ov130_02123200(s32 a);
void func_ov130_02123270(s32 a, s32 b);
void func_ov130_021231c8(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_ov130_02123314(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void ResetKindCoordsAndLayer(void);
void SetupCaptureForSubObjBanks(void);
void SetupCaptureForSubBgBanks(void);
void func_ov127_02098d3c(s32 a);
u32 func_ov127_020988f0(u32 a, u32 b);
void func_ov127_0209987c(s32 a, s32 b, s32 c, s32 d, s32 e, s16 f);
void func_ov127_02099af0(s32 a);
extern void *data_ov127_020b4574[];
extern void *data_ov127_020b3f74;
extern void *data_ov129_021207fc[];
extern void *data_ov129_02120794[];

typedef struct Unk02115078 {
    /* 00 */ s32 mUnk_00[13];
} Unk02115078;
extern const Unk02115078 gMultiWrongFigureFrameOrder;
void func_ov130_02123588(s32 a);
void func_ov130_021232a8(s32 a);
s32 func_ov130_02123120(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s16 h);
void func_ov130_021346cc(u8 a, u8 b);
void func_ov127_020a0050(void);
void func_ov127_0209fff8(void);
BOOL func_ov127_0209fd4c(void);
void func_ov127_0209fdd4(void);
void func_ov127_0209ff10(void);
void func_ov127_020a027c(void *a, s32 b);

typedef struct Unk021214d8 {
    /* 00 */ u32 mUnk_00;
    union {
        /* 04 */ u32 mUnk_04;
        /* 04 */ u16 mUnk_04h;
    };
} Unk021214d8;
extern Unk021214d8 gSubOamCopy[128];

extern s32 data_ov129_02118550;
extern s32 data_ov127_020b1764;
extern void *data_ov127_020b3488[];
extern void *data_ov129_02121260[];
s32 func_ov127_02099ae0(void);
extern void *data_ov127_020b41fc[];
void func_ov127_0209a240(void *a, s32 b, s32 c, s32 d, void *e);

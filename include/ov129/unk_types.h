#pragma once

#include "types.h"
#include "ov127/code_020a4f6c_ov127.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209ce28_ov127.h"
#include "main/code_02010c18.h"
#include "main/code_02022a50.h"
#include "code_0204430c.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "code_0204baf0.h"
#include "ov130/code_02124a70_ov130.h"
#include "main/code_020030d8.h"
#include "ov130/mgvs_sound_ids.h"

extern void *data_ov127_020b6ef0[];

extern s32 gFallOutsRemainingBySide[2];

extern const s32 gMultiRibbonGridWeights[16];
extern const u16 gMultiRibbonDiffuseColors[];
extern const u16 gMultiRibbonAmbientColors[];
extern const u32 gMultiRibbonTextureCoords[];

extern void *data_ov129_0211d498[];

extern void *data_ov129_0211d408[];

extern const s32 gRankRowLayoutYByCount[];

extern const Vec3 gObjectDrawScale;

typedef struct Unk0211e988 {
    /* 00 */ void *mFirstEntries;
    /* 04 */ void *mSecondEntries;
} Unk0211e988;
extern Unk0211e988 data_ov129_0211e988;

typedef struct Unk02121410 {
    /* 00 */ void *mFirstEntries;
    /* 04 */ void *mSecondEntries;
    /* 08 */ void *mThirdEntries;
} Unk02121410;
extern Unk02121410 data_ov129_02121410;

class UnkStruct_020b9698;
extern UnkStruct_020b9698 *gLiveScene;

class UnkStruct_020bba38;
extern UnkStruct_020bba38 *gLivePool;

#include "ov130/code_02123944_ov130.h"

extern UnkStruct_021249ecD gCharacterJumpAnmFile;
extern ModelFile gModelFileForFirstPlayer;
extern UnkStruct_021249ecD gCharacterRollJumpAnmFile;
extern UnkStruct_021249ecD gCharacterWjmpAnmFile;
extern UnkStruct_021249ecD gCharacter2jmp1AnmFile;
extern UnkStruct_021249ecD gCharacterSdownAnmFile;
extern ModelFile gModelFileForOtherPlayers;
extern UnkStruct_021249ecD gCharacterStruggleAnmFile;
extern UnkStruct_021249ecD gCharacterFirejmpAnmFile;

extern u64 gDeckRefillMask;

extern u64 gDeckAvailableMask;

extern UnkStruct_021249ecD gWinnerAnmFile;
extern UnkStruct_021249ecD gLoserFirstAnmFile;
extern UnkStruct_021249ecD gLoserSecondAnmFile;
extern UnkStruct_021249ecD gStruckAnmFile;
extern ModelFile gMissileModelFile;
extern UnkStruct_021249ecD gLoserThirdAnmFile;
extern UnkStruct_021249ecD gRunAnmFile;
extern ModelFile gBodyModelFile;
extern UnkStruct_021249ecD gHeadAnmFile;
extern UnkStruct_021249ecD gStandAnmFile;
extern ModelFile gHeadModelFile;
extern UnkStruct_021249ecD gThrowAnmFile;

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
    /* 18 */ ReservedByte mReservedByte;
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
    virtual s32 TryPassCreateGate();
    void DrawAlternatingEntry(s32 a, s32 b);
    virtual void ProcessCreateResult(s32 a);
    virtual void ProcessDeleteResult(s32 a);
    virtual s32 TryPassExecuteGate();
    virtual void ProcessExecuteResult(s32 a);
    virtual s32 TryPassDrawGate();
    virtual s32 UpdateBeforeGeometryFlush();
    virtual s32 TryContinueFrameStart();
    virtual s32 TryContinueVBlankWrite();
    virtual s32 UpdateOnVBlank();
    virtual void StartNextSceneRequest();
    virtual s32 GetScreenMode();
    virtual s32 GetOpenCount();
    virtual void func_v29();
    virtual void SetupBanksAndLoadObjFiles();
    virtual void func_v31();
    void LoadSubBg3();
    void LoadMainBg3();

    /* 80 */ UnkStruct_020ba4b8 mStateMachine;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ u8 mFirstPlayer;
    /* bd */ u8 pad_bd[0x3];
};

class UnkStruct_020b979c : public UnkStruct_020b9698 {
public:
    virtual ~UnkStruct_020b979c() {}
    virtual void ProcessCreateResult(s32 a);
    virtual void ProcessDeleteResult(s32 a);
    virtual s32 TryPassExecuteGate();
    virtual s32 TryPassDrawGate();
    virtual s32 GetScreenMode();
    virtual void SetupBanksAndLoadObjFiles();

    /* c0 */ Camera mUnk_c0;
    /* 188 */ UnkStruct_02023180 mEmitterManagers;
};

class UnkStruct_020b9ce0 : public UnkStruct_020b9698 {
public:
    UnkStruct_020b9ce0();
    virtual ~UnkStruct_020b9ce0();
    virtual s32 TryPassCreateGate();
    virtual void ProcessCreateResult(s32 a);
    virtual void ProcessDeleteResult(s32 a);
    virtual s32 TryPassExecuteGate();
    virtual s32 TryPassDrawGate();
    virtual void ProcessDrawResult(s32 a);
    virtual s32 TryContinueVBlankWrite();
    virtual s32 UpdateOnVBlank();
    virtual s32 GetScreenMode();
    virtual void SetupBanksAndLoadObjFiles();
    void ClearMainOamOnly();

    /* c0 */ u8 pad_c0[0x8];
    /* c8 */ Camera mCameras[8];
    /* 708 */ UnkStruct_02023180 mEmitterManagers;
    /* efc */ s32 mUnk_efc;
    /* f00 */ s32 mIsSubDispBitCleared;
};

class MultiCharacter;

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
    /* 88 */ s32 mPlayingSoundId;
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

class RankRows;

typedef void (RankRows::*Unk020c0c04Fn)();

struct RankRow {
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

class RankRows {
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
    /* 08 */ RankRow mRows[4];
    /* 88 */ u16 mTimer;
    /* 8a */ u16 mBlinkFrames;
    /* 8c */ u8 pad_8c[0x1];
    /* 8d */ u8 mIsTimeMode;
    /* 8e */ u8 mRevealedCount;
    /* 8f */ u8 mIsRevealDone;
    /* 90 */ u8 mIsAllTied;
    /* 91 */ u8 mIsRankSet;
};

#define MULTI_CLIMB_STATE_START_COUNTDOWN_AND_LOCAL_MARKER 0
#define MULTI_CLIMB_STATE_COUNTDOWN_THEN_START_RUN 1
#define MULTI_CLIMB_STATE_ENTER_END_STATE_OR_ADVANCE_RUN 2
#define MULTI_CLIMB_STATE_COUNTER_THEN_SHOW_RANK_MESSAGE 3

#define MULTI_PLAYER_STATE_MIC_FLY_UNTIL_TOP 1
#define MULTI_PLAYER_STATE_RISE_THEN_STAND_AT_TOP 2
#define MULTI_PLAYER_STATE_ENTER_FLY_STATE_WHEN_HURT_IMAGES_END 3
#define MULTI_PLAYER_STATE_FALL_UNTIL_GROUND 4
#define MULTI_PLAYER_STATE_TIMER_THEN_SET_CRASH_END_IMAGES 5

#define MULTI_FOLLOWER_STATE_ENTER_MIC_STATE_OR_ADVANCE_OFFSETS 1
#define MULTI_FOLLOWER_STATE_MIC_STATE_STEPS 2

#define MULTI_OBSTACLE_STATE_TIMER_THEN_ENTER_MOVE_STATE 0
#define MULTI_OBSTACLE_STATE_MOVE_TO_SIDE_EDGE 1
#define MULTI_OBSTACLE_STATE_ORBIT 3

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
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);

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
    /* 846 */ u8 mRankAtTimerStart;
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
    /* 8b0 */ ReservedByte mMicLevelByte;
    /* 8b8 */ ReservedByte mTopReachedByte;
    /* 8c0 */ ReservedByte mRankTimerDoneByte;
    /* 8c8 */ RankRows mRankRows;
    /* 95c */ MicSetup mMicSetup;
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
    /* 0e */ u8 mImageIndex;
    /* 0f */ u8 mPlayerSide;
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
    /* 24 */ s32 mPlayingSoundId;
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

class MultiPieceZoneScene;
typedef void (MultiPieceZoneScene::*Unk020d0b14Fn)(s32);
typedef void (MultiPieceZoneScene::*Unk020d0b14FnB)();

class MultiPieceZoneScene : public UnkStruct_020b9698 {
public:
    MultiPieceZoneScene() {}
    virtual ~MultiPieceZoneScene();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    void WriteZoneTileBlock(s32 a);
    void StopZoneTileBlockAndWrite(s32 a);
    void AdvanceZoneTileBlockImage(s32 a);
    void func_ov129_020d0d88(s32 a);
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
    void func_ov129_020d12d4(s32 a);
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
    void NopStateHandler(s32 a);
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
BOOL SetLowMusicTargetBigStepFlagOn(void);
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
extern s32 data_ov127_020b3118[];
extern s32 data_ov127_020b3110[];
extern s32 data_ov127_020b3108[];
extern s32 data_ov127_020b3100[];
extern s32 data_ov127_020b3148[];
extern s32 data_ov127_020b3140[];
extern s32 data_ov127_020b3138[];
extern s32 data_ov127_020b3130[];
extern s32 data_ov127_020b3128[];
extern s32 data_ov127_020b3120[];
extern s32 data_ov127_020b2fe0[];
extern s32 data_ov127_020b2fd8[];
extern s32 data_ov127_020b2fd0[];
extern s32 data_ov127_020b2fc8[];
extern s32 data_ov127_020b2fc0[];
extern s32 data_ov127_020b2fb8[];
extern s32 data_ov127_020b2ff0[];
extern s32 data_ov127_020b2ff8[];
extern s32 data_ov127_020b2fe8[];
extern s32 data_ov127_020b3008[];
extern s32 data_ov127_020b3010[];
extern s32 data_ov127_020b3000[];
extern s32 data_ov127_020b3030[];
extern s32 data_ov127_020b3098[];

typedef struct Unk020d3018 {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mHeightOffsetY;
    /* 0c */ s32 mSpeed;
    /* 10 */ s32 mHeightVelocity;
    /* 14 */ s32 mHeightVelocityPerCall;
    /* 18 */ s32 mPlayingSoundId;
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

#define PADDLE_BALL_SCENE_STATE_ENDED 2

class PaddleBallScene;
typedef void (PaddleBallScene::*Unk020d3018Fn)(s32);

class PaddleBallScene : public UnkStruct_020b9698 {
public:
    PaddleBallScene() {}
    virtual ~PaddleBallScene();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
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

typedef void (PaddleBallScene::*Unk020d3018FnB)();
extern Unk020d3018FnB gBallGameStateFuncs[];
extern const s32 gEdgePointPosX[];
extern const s32 gEdgePointPosY[];
extern const u16 gBallStartAngles[];
extern const u16 gTileCycleCharOffsets[];
extern const u16 *gTileCycleChars[];
extern const u16 *gTileCycleFrameCounts[];
extern const u8 gPaletteCycleOrder[];
extern const void *gPaletteTable[];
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
u16 CopyMicSamples(void);
void StopMicSampling(void);
s32 IsMicSampleAnalysisActive(void);
void StopMicSampleAnalysis(void);
void WriteMicAmpGain(u32 a);
u32 StartMicSampling(void);
void InitMicHardware(void);
void InitMicSampleAnalysisFromState(void);
void SetMicLimitLevel(u8 a);
void StartMicSampleAnalysis(void);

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
void SetButtonShownByKind(s32 a, u8 b);

class PlayerDice;

#define MULTI_DIE_STATE_SETTLE_AT_HOME_UNTIL_TAPPED 2
#define MULTI_DIE_STATE_RAISED_UNTIL_CONFIRMED 3
#define MULTI_DIE_STATE_MOVE_OFFSCREEN_AND_REPLACE 4
#define MULTI_DIE_STATE_RETURN_TO_HOME_THEN_SETTLE 5
#define MULTI_DIE_STATE_REPLACED_OFFSCREEN 6
#define MULTI_DIE_STATE_MOVE_TO_TARGET_COLUMN 7
#define MULTI_DIE_STATE_MOVE_TO_ROW_Y 9
#define MULTI_DIE_STATE_TIMER_THEN_MOVE_TO_TARGET_X 10

class MultiDie {
public:
    MultiDie();
    ~MultiDie();
    virtual void DrawDieImage(PlaneVector a);
    virtual void AdvanceState();
    virtual s32 GetOffscreenPosY();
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
    void InitWithHomePosAndOwner(PlaneVector *a, PlayerDice *b);

    /* 04 */ PlaneVector mPos;
    /* 10 */ PlaneVector mHomePos;
    /* 1c */ PlaneVector mSpeedPerCall;
    /* 28 */ PlaneVector mTargetPos;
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

class PlayerPieces;

#define MULTI_PIECE_SLOT_COUNT 20

#define MULTI_PIECE_STATE_IN_SLOT 2
#define MULTI_PIECE_STATE_TOUCHED 3
#define MULTI_PIECE_STATE_MOVE_TO_SLOT 4
#define MULTI_PIECE_STATE_TIMER_THEN_APPROACH_NEGATIVE_X 5
#define MULTI_PIECE_STATE_FLY_TO_RESERVE_THEN_ADD 6

class MultiPiece {
public:
    MultiPiece();
    ~MultiPiece();
    virtual void DrawIfShown();
    virtual void AdvanceStateAtSlot(s32 a);
    void LinkNextPiece(MultiPiece *a);
    void RemovePieceFromList();
    BOOL IsTouchedWhenReady();
    BOOL IsAdjacentWithSameKind(MultiPiece *a);
    void StartFlyToReserve(PlayerPieces *a, s32 b);
    void StartMoveToSlot(s32 a);
    void InitWithSlotIndex(s32 a);

    /* 04 */ MultiPiece *mPrevPiece;
    /* 08 */ MultiPiece *mNextPiece;
    /* 0c */ PlayerPieces *mPlayerPieces;
    /* 10 */ PlaneVector mPos;
    /* 1c */ PlaneVector mTargetPos;
    /* 28 */ PlaneVector mSpeedPerCall;
    /* 34 */ s32 mImageIndexFixed;
    /* 38 */ s16 mTimer;
    /* 3a */ s16 mSlotIndex;
    /* 3c */ u8 mKind;
    /* 3d */ u8 mState;
    /* 3e */ u8 mIsShown;
    /* 3f */ u8 mIsOpponent;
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

class Missile;
class Supply;
typedef void (Supply::*Unk02108954Fn)();

struct ScreenPoint {
    void StartScoreToken(s16 b, s16 c);
    void ConvertToWorldPos(Vector *b);
    /* 00 */ s16 mPosX;
    /* 02 */ s16 mPosY;
};

class UnkStruct_0211b7ec {
public:
    virtual BOOL TryContactMissile(Missile *a) = 0;
};

class Supply : public UnkStruct_0211b7ec {
public:
    Supply();
    ~Supply();
    virtual BOOL TryContactMissile(Missile *a);
    void DrawSequences();
    void AdvanceHandlerFuncAndSequences();
    void Init(ScreenPoint *a);
    void AdvanceScaleDownThenEnterReady();
    void EnterScaleDownState();
    void AdvanceScaleUpThenEnterScaleDown();
    void EnterScaleUpState();
    void func_ov129_02109bf4();
    void EnterBurstState();
    void AdvanceTouchNearThenEnterBurst();
    void EnterReadyState();
    void NopHandler();
    void EnterNopState();
    void AddToTargetList();
    void SetPool(s32 b);

    /* 04 */ Supply *mNext;
    /* 08 */ Unk02108954Fn mHandlerFunc;
    /* 10 */ FrameSequence mSequence;
    /* 48 */ FrameSequence mHintSequence;
    /* 80 */ ScreenPoint mScreenPoint;
    /* 84 */ Vector mPos;
    /* 94 */ PlaneVector mScale;
    /* a0 */ u8 pad_a0[0x4];
    /* a4 */ s32 mCounter;
    /* a8 */ s32 mIsHintShown;
};

class Thrower;

struct Unk02125434A {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u16 mUnk_1c;
};

class Missile {
public:
    Missile();
    virtual ~Missile();
    void DrawModelAndTail();
    void UpdateFlightAndContacts();
    BOOL TryContactTargets();
    void Start(Vector *a, Vector *b, s32 c);
    void InitModel();
    static void operator delete(void *a) {
        ::operator delete(a);
    }

    /* 04 */ MaterialShapeModel mModel;
    /* 10 */ Vector mPos;
    /* 20 */ Vector mVelocity;
    /* 30 */ Vector mSideDirection;
    /* 40 */ s32 mTrailLength;
    /* 44 */ s32 mIsActive;
    /* 48 */ s32 mFramesRemaining;
    /* 4c */ s32 mPlayerIndex;
};

class TeamScore {
public:
    TeamScore();
    virtual ~TeamScore();
    void DrawIconsAndScore();
    void InitPosAndPlayerMask(PlaneVector *a, s32 b);
    static void operator delete(void *a) {
        ::operator delete(a);
    }

    /* 04 */ PlaneVector mPos;
    /* 10 */ s32 mScore;
    /* 14 */ s32 mPlayerMask;
    /* 18 */ s16 mImageIndex;
    /* 1a */ s16 mImageShownFrames;
};

class Thrower;
typedef void (Thrower::*Unk0210beb4Fn)();

class Thrower : public UnkStruct_0211b7ec {
public:
    Thrower();
    virtual BOOL TryContactMissile(Missile *a);
    virtual ~Thrower();
    void ResolveSupplyContacts();
    void RefreshModelMatrix();
    void DrawModelsAndMarkers();
    BOOL IsAmmoCountShown();
    void func_ov129_0210b1fc();
    void EnterLoserState(s32 a);
    void AdvanceRotationToFront();
    void EnterWinnerState();
    void AdvanceStruckThenEnterReadyOrRun();
    void EnterStruckState();
    void AdvanceThrowThenEnterReadyOrRun();
    void EnterThrowState();
    void AdvanceRunTowardTouchThenEnterReady();
    void EnterRunTowardTouchState();
    void AdvanceTouchThenEnterRunOrThrow();
    void EnterReadyState();
    void AdvanceRunToTargetThenEnterStand();
    void EnterRunToTargetState();
    void NopHandler();
    void EnterStandState();
    void AdvanceHandlerFuncAndTimers();
    void ResetPosAndAmmo();
    void InitModelsAndSequences(s32 a);
    void SetMaterialPalette(NNSG3dRS *b);

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ Unk0210beb4Fn mHandlerFunc;
    /* 010 */ ModelRenderDefaultScaleBlend mBodyModel;
    /* 0dc */ ModelRenderDefaultScaleBlend mHeadModel;
    /* 1a8 */ FrameSequence mRunMarkerSequence;
    /* 1e0 */ FrameSequence mAimMarkerSequence;
    /* 218 */ u8 pad_218[0x30];
    /* 248 */ s32 mPlayingSoundId;
    /* 24c */ s32 mPlayerIndex;
    /* 250 */ s32 mAmmoCount;
    /* 254 */ s32 mBlinkRemaining;
    /* 258 */ s32 mEmptyWarningRemaining;
    /* 25c */ s32 mIsMarkerShown;
    /* 260 */ Vector mPos;
    /* 270 */ Vector mTargetPos;
    /* 280 */ Vector mAimPos;
    /* 290 */ Rotation mRotation;
    /* 29c */ ScreenPoint mAimTouchPoint;
    /* 2a0 */ ScreenPoint mRunTouchPoint;
    /* 2a4 */ s16 mAimAngle;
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

extern Camera *gCurrentCamera;
extern Camera *gFirstCamera;
extern Camera *gSecondCamera;

extern s32 gSeqStartedLatch;

extern s32 gTallyTotal;

extern s32 data_ov129_021219b8[];

extern u8 gIsEnding;

extern u8 gLaunchAtBottom;

extern u8 gIsCharacterIndicatorShown;

extern u16 gCharacterIndicatorAngle;

extern MultiCharacter *gCharacters;

extern NNSG3dResFileHeader *gCharacterStruggleAnm;

typedef struct Unk020b3870 Unk020b3870;
extern Unk020b3870 *gIndicator;

extern void (*gFallOutCallback)(MultiCharacter *a);

extern NNSG3dResFileHeader *gCharacterJumpAnm;

extern NNSG3dResFileHeader *gCharacterRollJumpAnm;

extern NNSG3dResFileHeader *gCharacter2jmp1Anm;

extern NNSG3dResFileHeader *gCharacterWjmpAnm;

extern NNSG3dResFileHeader *gCharacterSdownAnm;

extern NNSG3dResFileHeader *gCharacterFirejmpAnm;

extern void (*gContactCallback)(MultiCharacter *a, MultiCharacter *b);

extern NNSG3dResFileHeader *data_ov129_02121adc;

extern NNSG3dResFileHeader *data_ov129_02121ae0;

extern NNSG3dResFileHeader *data_ov129_02121ae4;

extern NNSG3dResFileHeader *data_ov129_02121ae8;

extern NNSG3dResFileHeader *data_ov129_02121aec;

extern NNSG3dResFileHeader *data_ov129_02121af0;

class UnkStruct_020c3294;
extern UnkStruct_020c3294 *gObjectArray;

extern NNSG3dResFileHeader *data_ov129_02121af8;

extern NNSG3dResFileHeader *data_ov129_02121afc;

extern s32 data_ov129_02121b0c;

extern s32 gNextLaunchSide;

extern s32 gMultiRibbonSlotCount;

extern s32 gMultiUnmirroredRibbonCount;

extern s32 gMultiMirroredRibbonCount;

extern s16 gMultiSharedAppearanceCount;

extern s16 gMultiMoveKind;

extern s32 gMultiPiecesPerKind;

extern s32 gMultiKindCount;

extern u8 gIsSwitchSoundStarted;

extern Thrower *gPlayers;

extern s32 gPlayerCount;

extern s32 gMissileCount;

extern Supply *gSupplies;

extern s32 gModelTexPltt;

extern Missile *gMissiles;

extern s32 gIsHintActive;

extern s32 gSupplyCount;

extern Supply *gTargetListHead;

extern s32 gCharacterRequestLaunchVelocityY;

extern s32 gCharacterMaxFallVelocityY;

extern s32 gCharacterLaunchVelocityY;

extern s32 gCharacterGravity;

extern s32 data_ov129_0211875c;

extern s32 gAppearPosY;

extern s32 gMultiChainCount;

class UnkStruct_020e0b50;
typedef void (UnkStruct_020e0b50::*Unk020e0b50Fn)();
class UnkStruct_020e0a30;
typedef void (UnkStruct_020e0a30::*Unk020e0a30Fn)();
extern u32 *data_ov127_020b3eb4[];
extern void *data_ov129_0211bd24[];
extern void *data_ov129_0211bccc[];
extern const s16 gMultiMoveKindByLatestValue[];
extern const s32 gMultiChainCountByLatestValue[];
extern u16 data_ov129_02121edc;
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
extern ModelFile data_ov129_02121b54;

extern u32 gMultiRibbonTextureOffset;

extern u32 gMultiRibbonTexPlttOffset;

extern UnkStruct_020c3294 *gMultiRibbonTargets[5];

extern s32 gPlayerOrderIndex;

extern s32 gActedPlayerCount;

extern s32 gPlayerOrderOffset;

extern s32 gMultiPenaltyTouchCount;
extern void *gMultiPieceImages[];
extern u16 gMultiPieceImageIndices[];

extern const s32 *gTeamRow;

extern Vec3 gTeamStartPositions[];

extern void *data_ov129_0211ea68[];
extern const Vec3 gPlayerModelScale;
extern const u16 gShadowVertices[];

extern s32 gPlayerOrder[4];
extern void *data_ov129_0211d2d8[];
extern void *data_ov129_0211d12c[];
extern void *data_ov129_021201a8[];
extern const u8 gEightSoundIdOffsets[];
extern u16 gCurrentCameraIndex;

void ResetVramAllocators(void);
void DrawTouchButtons(void);
void AdvanceTouchButtons(void);
void DrawParticlePool(void);
void AdvanceParticlePool(void);
void StopMusicIfKindZeroElseStart(void);
void RemoveButtonsOfKind(s32 a);
void DisableAllVramBanks(void);
void ClearBgScrolls(void);
void ResetButtonsParticlesAndTileSlots(void);
void DrawEntryOnScreenWithNullMatrix(void *a, s32 b, s32 c, s32 d, s32 e);
Unk020247c8 *DrawScaledEntryByRow(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, u16 g);
void AddOamEntriesToSecondList(void *a, s32 b, s32 c);
void AddOamEntriesToSecondListEx(void *a, s32 b, s32 c, s32 d, s32 e);
extern const s32 gPaletteByPlayer[];
void DrawMatrixEntryOnScreen(void *a, s32 b, s32 c, s32 d, s32 e, void *f);
void DrawEntriesOnScreen(void *a, s32 b, s32 c, s32 d, s32 e);
void DrawMatrixEntryOnLowerAsIs(void *a, s32 b, s32 c, void *d);
extern void *data_ov129_0211d564[];
extern void *data_ov129_0211d540;
void DrawMatrixEntryOnUpperAsIs(void *a, s32 b, s32 c, void *d);
s32 SetLowMusicTargetSmallStepFlagOff(void);
s32 CountPlayingSeqsOfPlayerOne(void);
s32 ComputeSoundPanFromFixedX(s32 a);
void StartSoundWithPanFromFixedX(s32 soundId, s32 b);
void StartSoundAndSetupTracks(s32 soundId, s32 flags, s32 volume, s32 pitch, s32 pan);
void StartSoundSeqArcAndSetupTracks(s32 a, s32 b, s32 flags, s32 volume, s32 pitch, s32 pan);
void ResetKindCoordsAndLayer(void);
void SetupCaptureForSubObjBanks(void);
void SetupCaptureForSubBgBanks(void);
void StartJingle(s32 a);
u32 AllocPaletteVramOffset(u32 a, u32 b);
void OpenButton(s32 a, s32 b, s32 c, s32 d, s32 e, s16 f);
void SetScreenGap(s32 a);
extern void *data_ov127_020b4574[];
extern void *data_ov127_020b3f74;
extern void *data_ov129_021207fc[];
extern void *data_ov129_02120794[];

typedef struct Unk02115078 {
    /* 00 */ s32 mImageIndices[13];
} Unk02115078;
extern const Unk02115078 gMultiWrongFigureFrameOrder;
void StopSeqsOfFivePlayers(s32 frameCount);
void func_ov130_021232a8(s32 a);
s32 StartOrRenewEntryIdAndSetupTracks(s32 entryId, s32 b, s32 c, s32 flags, s32 volume, s32 pitch, s32 pan,
                                      s16 frameCount);
void StorePlayerRankOrLast(u8 playerIndex, u8 rank);
void AdvanceFloatersAndPushApart(void);
void DrawFloaters(void);
BOOL IsEveryFloaterParked(void);
void StartAllFloatersFlyAway(void);
void StartParkedFloaterFromLateRecords(void);
void ClearScoreAndStartFloaters(void *a, s32 b);

typedef struct Unk021214d8 {
    /* 00 */ u32 mUnk_00;
    union {
        /* 04 */ u32 mUnk_04;
        /* 04 */ u16 mUnk_04h;
    };
} Unk021214d8;
extern Unk021214d8 gSubOamCopy[128];

extern s32 data_ov129_02118550;
extern s32 gIsPressEnabled;
extern void *data_ov127_020b3488[];
extern void *data_ov129_02121260[];
s32 GetScreenGap(void);
extern void *data_ov127_020b41fc[];
void DrawMatrixEntryOnBothPaletteOnly(void *a, s32 b, s32 c, s32 d, void *e);

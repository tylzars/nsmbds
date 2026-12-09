#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "ov130/mgvs_sound_ids.h"

#define MULTI_DROP_STATE_FALL_THROUGH_ROWS 1
#define MULTI_DROP_STATE_SEEK_BIN 2
#define MULTI_DROP_STATE_INTO_BIN 3
#define MULTI_DROP_STATE_RISE_THEN_START_MOVE 5

#define MULTI_BIN_STATE_JUMP 1
#define MULTI_BIN_STATE_TIMER_THEN_START_COUNT_NUMBER 2
#define MULTI_BIN_STATE_TIMER_THEN_FINISH_STEP 3
#define MULTI_BIN_STATE_CLEAR_ACTIVE 4

#define MULTI_ACTOR_STATE_TIMER 0
#define MULTI_ACTOR_STATE_SEQUENCE_THEN_NEXT_STATE 1
#define MULTI_ACTOR_STATE_CYCLE_THEN_TIMER 2
#define MULTI_ACTOR_STATE_CLEAR_IMAGE_INDEX 3
#define MULTI_ACTOR_STATE_SEQUENCE_AND_UNBLOCK 4

#define MULTI_ACTOR_SEQUENCE_INDEX_SET_ALTERNATING_OFFSET_TIMER 4
#define MULTI_ACTOR_SEQUENCE_INDEX_START_SPINNER_RISE 5
#define MULTI_ACTOR_SEQUENCE_LENGTH 14
#define MULTI_ACTOR_CYCLE_SEQUENCE_MASK 3
#define MULTI_ACTOR_UNBLOCK_SEQUENCE_LENGTH 12
#define MULTI_ACTOR_UNBLOCK_SEQUENCE_LOOP_START 7

#define MULTI_SPINNER_STATE_RISE 1
#define MULTI_SPINNER_STATE_TIMER_THEN_FALL 2
#define MULTI_SPINNER_STATE_FALL 3

struct MultiBin {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mHomeY;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u16 mTimer;
    /* 12 */ u16 mImageShownFrames;
    /* 14 */ u8 mState;
    /* 15 */ u8 mIsActive;
    /* 16 */ u8 mIsShown;
    /* 17 */ u8 mDropCount;
    /* 18 */ u8 mIsBlocked;
    /* 19 */ u8 mIsTouched;
    /* 1a */ u8 mReleasedCount;
    /* 1b */ u8 mPlayerIndex;
    /* 1c */ u8 mImageIndex;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 pad_1e[0x2];
};

struct MultiActor {
    /* 00 */ u16 mTimer;
    /* 02 */ u16 mImageShownFrames;
    /* 04 */ u8 mIsActive;
    /* 05 */ u8 mState;
    /* 06 */ u8 mIsShown;
    /* 07 */ u8 mImageIndex;
    /* 08 */ u8 mSequenceIndex;
    /* 09 */ u8 pad_09[0xb];
};

struct MultiSpinner {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u16 mAngle;
    /* 12 */ u16 mTimer;
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mIsShown;
    /* 16 */ u8 mImageIndex;
    /* 17 */ u8 mState;
    /* 18 */ u8 mLandingsRemaining;
    /* 19 */ u8 mCurrentRow;
    /* 1a */ u8 pad_1a[0x2];
};

struct Unk020dbc74J {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ MultiSpinner mSpinners[1];
};

struct BinPuff {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u16 mImageShownFrames;
    /* 12 */ u16 mImageIndex;
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mIsShown;
    /* 16 */ u8 pad_16[0x2];
};

struct MultiCountNumber {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mTimer;
    /* 0a */ u16 mNumber;
    /* 0c */ u8 mIsActive;
    /* 0d */ u8 mIsShown;
    /* 0e */ u8 mPlayerIndex;
    /* 0f */ u8 pad_0f;
};

struct MultiDrop {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u16 mTimer;
    /* 12 */ u16 mImageShownFrames;
    /* 14 */ u8 mTargetRow;
    /* 15 */ u8 mState;
    /* 16 */ u8 mIsShown;
    /* 17 */ u8 mIsActive;
    /* 18 */ u8 mImageIndex;
    /* 19 */ u8 mLandingsRemaining;
    /* 1a */ u8 mCurrentRow;
    /* 1b */ u8 mBinIndex;
    /* 1c */ u8 mPlayerIndex;
    /* 1d */ u8 pad_1d[0x3];
};

class UnkStruct_020dbc74;
typedef void (UnkStruct_020dbc74::*Unk020dbc74Fn)(s32);
typedef void (UnkStruct_020dbc74::*Unk020dbc74FnB)();

struct Penalty {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mTimer;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u8 mIsActive;
    /* 11 */ u8 mIsShown;
    /* 12 */ u8 mState;
    /* 13 */ u8 mPlayerIndex;
    /* 14 */ u8 mRemovalsRemaining;
    /* 15 */ u8 mRemoveFrames;
    /* 16 */ u8 pad_16[0x2];
};

struct Button {
    /* 00 */ u16 mPosX;
    /* 02 */ u16 mPosY;
    /* 04 */ u8 mIsEnabled;
    /* 05 */ u8 mIsShown;
    /* 06 */ u8 mIsTouched;
    /* 07 */ u8 mTouchedFrames;
};

struct TouchMarker {
    /* 00 */ u16 mPosX;
    /* 02 */ u16 mPosY;
    /* 04 */ u8 mIsEnabled;
    /* 05 */ u8 mIsShown;
    /* 06 */ u8 pad_06[0x2];
};

class UnkStruct_020dbc74 : public UnkStruct_020b9698 {
public:
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    virtual ~UnkStruct_020dbc74();
    void AdvanceTimerAndAlternatingOffset();
    void WriteBinMarkerTiles(s32 a);
    void WriteBinTiles(s32 a);
    void HideTouchMarker(s32 a);
    void ShowTouchMarkerAtTouch(s32 a);
    void DrawTouchMarkers();
    void EnableTouchMarkers();
    void ClearTouchMarkers();
    void AdvanceNextPlayerAfterStepFrames();
    void ResetCurrentPlayer();
    s32 func_ov129_020dc130();
    void RefreshLocalButtonFlag();
    void AdvanceButtons();
    void ShowButtons();
    void ClearButtons();
    void DrawPenalties();
    void AdvancePenalties();
    void AddPenalty(s32 a, s32 b, s32 c);
    void ClearPenalties();
    void DrawSpinner();
    void AdvanceSpinnerFall(s32 a);
    void AdvanceSpinnerTimerThenFall(s32 a);
    void AdvanceSpinnerRise(s32 a);
    void StartSpinnerRise();
    void func_ov129_020dcb0c(s32 a);
    void AdvanceSpinner();
    void InitSpinner();
    void ClearSpinnerActiveAndShown();
    void StartActorSequenceAndBlock();
    void StartActorCycleUnlessBlocked();
    void DrawRemainingCountAndActor();
    void AdvanceActorSequenceAndUnblock(s32 a);
    void ClearActorImageIndex(s32 a);
    void AdvanceActorCycleThenTimer(s32 a);
    void AdvanceActorSequenceThenNextState(s32 a);
    void AdvanceActorTimer(s32 a);
    void AdvanceActor();
    void InitActor();
    void ResetActorFlags();
    void DrawAlternatingEntryNearEnd();
    void DrawCountNumbers();
    void AdvanceCountNumbers();
    void StartCountNumber(s32 a);
    void DrawBinPuffs();
    void AdvanceBinPuffs();
    void AddBinPuff(s32 a);
    void DrawBinsAndCounts();
    void ClearBinActive(s32 a);
    void AdvanceBinTimerThenFinishStep(s32 a);
    void AdvanceBinTimerThenStartCountNumber(s32 a);
    void AdvanceBinJump(s32 a);
    void AdvanceBinImageAndHandleTouch(s32 a);
    void AdvanceBins();
    void InitBins();
    void StartDropRiseFromBin(s32 a);
    void DrawDrops();
    void AdvanceDropRiseThenStartMove(s32 a);
    void func_ov129_020dddf4(s32 a);
    void AdvanceDropIntoBin(s32 a);
    void AdvanceDropSeekBin(s32 a);
    void AdvanceDropFallThroughRows(s32 a);
    void AdvanceDropTimerThenFall(s32 a);
    void ReverseXVelocityAtSideLimits(s32 a);
    void AdvanceDropsThenAllowTouch();
    void AdvanceDropImageIndex(s32 a);
    void InitDrops();
    void ResetAllRecords();
    void AdvanceTimerShowingRankMessage();
    void AdvanceTimerThenBlankBinTiles();
    void AdvanceDropsBinsThenEndMessage();
    void AdvanceDropsBinsUntilAllTouched();
    void AdvanceDropsAndBinsBeforeTouch();
    void NopHandler();

    /* 00c0 */ u8 pad_00c0[0x40];
    /* 0100 */ UnkStruct_020bfab8 mCounterGroup;
    /* 01fc */ PlayerCycle mPlayerCycle;
    /* 0210 */ MultiDrop mDrops[40];
    /* 0710 */ MultiBin mBins[24];
    /* 0a10 */ BinPuff mBinPuffs[32];
    /* 0d10 */ MultiCountNumber mCountNumbers[24];
    /* 0e90 */ s32 mActorPosX;
    /* 0e94 */ s32 mActorPosY;
    union {
        /* 0e98 */ MultiActor mActors[2];
        /* 0e98 */ Unk020dbc74J mSpinnerBlock;
        struct {
            /* 0e98 */ u8 pad_0e98[0xc];
            /* 0ea4 */ s32 mUnk_0ea4;
            /* 0ea8 */ s32 mUnk_0ea8;
            /* 0eac */ u8 pad_0eac[0x8];
            /* 0eb4 */ u16 mUnk_0eb4;
            /* 0eb6 */ u8 pad_0eb6[0x2];
            /* 0eb8 */ u8 mUnk_0eb8;
            /* 0eb9 */ u8 mUnk_0eb9;
            /* 0eba */ u8 mUnk_0eba;
            /* 0ebb */ u8 mUnk_0ebb;
        };
    };
    /* 0ec0 */ Penalty mPenalties[16];
    /* 1040 */ Button mButtons[4];
    /* 1060 */ TouchMarker mTouchMarkers[4];
    /* 1080 */ s32 mState;
    /* 1084 */ s32 mTimer;
    /* 1088 */ s32 mFilledBinsRemaining;
    /* 108c */ s32 mEndTimer;
    /* 1090 */ u16 mAlternatingOffsetTimer;
    /* 1092 */ u16 mUnk_1092;
    /* 1094 */ u8 mIsRemainingCountShown;
    /* 1095 */ u8 mUnk_1095;
    /* 1096 */ u8 mIsActorCycleBlocked;
    /* 1097 */ u8 mCurrentPlayer;
    /* 1098 */ u8 mStep;
    /* 1099 */ u8 mStepFrames;
    /* 109a */ u8 mButtonTouchCount;
    /* 109b */ u8 mDropKind;
    /* 109c */ u8 mAreDropsInitialized;
};

extern const u16 gBinMarkerTileByPlayer[];
extern const u8 gMultiActorCycleImages[];
extern const u8 gMultiActorCycleFrameCounts[];
extern const s32 gMultiSpinnerVelocityChoicesX[];
extern const s32 gMultiBinRowY[];
extern const u8 gMultiActorUnblockFrameCounts[];
extern const u8 gMultiActorUnblockImages[];
extern const u8 gMultiActorSequenceImages[];
extern const s32 gMultiSpinnerRowExtent[];
extern const s32 gMultiSpinnerRowY[];
extern const u16 gMultiActorSequenceFrameCounts[];
extern Unk020dbc74Fn gMultiSpinnerStateAdvanceFuncs[];
extern Unk020dbc74Fn gMultiBinStateAdvanceFuncs[];
extern Unk020dbc74Fn gMultiActorStateAdvanceFuncs[];
extern Unk020dbc74FnB gMultiGameStateAdvanceFuncs[];
extern Unk020dbc74Fn gMultiDropStateAdvanceFuncs[];
extern void *data_ov127_020b3fa4[];
extern void *data_ov127_020b425c[];
extern void *data_ov127_020b4244[];
extern void *data_ov127_020b44c8[];
void StartSoundSeqArcAndSetTrackPan(s32 a, s32 b, s32 c, s32 d);

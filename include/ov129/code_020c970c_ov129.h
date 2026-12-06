#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov127/code_0209dcac_ov127.h"
#include "ov129/code_020bcb64_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "main/code_020030d8.h"

class UnkStruct_020c984c : public Card {
public:
    UnkStruct_020c984c();
    ~UnkStruct_020c984c();
    virtual UnkStruct_020391e8 GetDrawPos();
    virtual void AdvanceAfterMove();
    virtual void ResetAfterSetup();
    void StartDrawMoveToPosInFrames(UnkStruct_020391e8 *a, s32 b);

    /* 54 */ UnkStruct_020391e8 mDrawPos;
    /* 60 */ s32 mDrawFramesRemaining;
    /* 64 */ UnkStruct_020391e8 mDrawSpeedPerCall;
    /* 70 */ UnkStruct_020391e8 mDrawTargetPos;
};

class MovingImage {
public:
    MovingImage() {}
    void StartMoveBetween(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, s32 c);
    void DrawIfActive();
    void AdvanceMove();
    void StopMove();

    /* 00 */ UnkStruct_020391e8 mPos;
    /* 0c */ UnkStruct_020391e8 mSpeedPerCall;
    /* 18 */ s32 mCallsRemaining;
    /* 1c */ u8 mIsActive;
    /* 1d */ u8 pad_1d[0x3];
};

class UnkStruct_020c970c;
typedef void (UnkStruct_020c970c::*Unk020c970cFn)();

class UnkStruct_020c970c : public UnkStruct_020b979c {
public:
    UnkStruct_020c970c() {}
    virtual ~UnkStruct_020c970c();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    virtual s32 TryAllowSceneFinish(s32 a);
    virtual void NotifyDealCycleReached();
    void ShowPlayerBanner(s32 a);
    void AddDeckCardToHand(s32 a);
    BOOL IsPressedOnDoneButton(s32 a);
    BOOL IsPressedOnCardButton(s32 a);
    BOOL IsInputOpenForPlayer(s32 a);
    s32 ComputePlayerEntryPosY(s32 a);
    void NopHandler();
    void StartFinalRankMessage();
    void AdvanceFinalTimer();
    void StartFinalTimer();
    void AdvanceFinalEntryMove();
    void StartFinalEntryMove();
    void AdvanceTimersThenNextRoundOrEnd();
    void StartNextRoundTimers();
    void AdvanceTimerThenWinnerEntriesLeft();
    void StartEntriesBackTimer();
    void AdvanceAmountTransfers();
    void StartAmountTransfers();
    void AdvanceWinnerEntriesRight();
    void StartMoveWinnerEntries();
    void AdvanceResultFramesThenStartPayout();
    void StartResultFrames();
    void AdvanceWinnerHandBlink();
    void StartWinnerHandBlink();
    void StartLocalResultSound();
    void RefreshWinnersAndAmounts();
    void AdvanceTimerThenShowTotals();
    void StartRevealHands();
    void AdvanceCardRequestOrDone();
    void StartCardRequests();
    void AdvanceInitialHandOut();
    void StartInitialHandOut();
    void AdvanceUntilPlayerCycleEnds();
    void StartAdvanceUntilPlayerCycleEnds();
    void DrawNetAmountsByPlayer();
    void DrawTieResult();
    void DrawResultLinesAndNet();
    void DrawResult();
    void func_ov129_020cbca4();
    void DrawCardAndDoneButtons();
    void DrawPlayerEntriesAndScores();
    void DrawHandsAndTotals();
    void func_ov129_020cc0c0();
    void AdvanceCardsAndTotalPosX();
    UnkStruct_020c984c *PopDeckCard();
    s32 ComputeHandTotal(s32 a);
    s32 IsTwoCardHandAtLimit(s32 a);
    void ShuffleCards(UnkStruct_020c984c **a, s32 b);
    void func_ov129_020cc39c();
    void SetupShuffledDeck();
    BOOL IsAnotherRoundAllowed();

    /* 97c */ UnkStruct_0209dcac mUnk_97c;
    /* cec */ UnkStruct_020c984c mCards[208];
    /* 71ac */ UnkStruct_020c984c *mDeck[208];
    /* 74ec */ UnkStruct_020c984c *mHandCards[208][4];
    /* 81ec */ MovingImage mUnk_81ec;
    /* 820c */ PlayerCycle mPlayerCycle;
    /* 8220 */ s32 mRoundIndex;
    /* 8224 */ s32 mHandCounts[4];
    /* 8234 */ s32 mPlacedCardCount;
    /* 8238 */ s16 mHandedOutCardCount;
    /* 823a */ s16 mDeckCount;
    /* 823c */ s32 mExcludedPlayer;
    /* 8240 */ s32 mRevealTimer;
    /* 8244 */ s32 mCurrentPlayer;
    /* 8248 */ s32 mBannerPlayer;
    /* 824c */ s32 mAfterActionTimer;
    /* 8250 */ s32 mScores[4];
    /* 8260 */ s32 mAmountByWinnerAndLoser[4][4];
    /* 82a0 */ s32 mPendingLoser;
    /* 82a4 */ s32 mPendingWinner;
    /* 82a8 */ s32 mTimer;
    /* 82ac */ s32 mIsWinnerByPlayer[4];
    /* 82bc */ s32 mHandOutIntroTimer;
    /* 82c0 */ s32 mNextRoundTimer;
    /* 82c4 */ s32 mBlinkTimer;
    /* 82c8 */ s32 mResultFrames;
    /* 82cc */ UnkStruct_020030d8 mPlayerEntryPositions[4];
    /* 82fc */ s32 mFinalTimer;
    /* 8300 */ s16 mScoredRoundCount;
    /* 8302 */ u8 pad_8302[0x2];
    /* 8304 */ s32 mTotalPosX[4];
    /* 8314 */ s32 mTotalTargetPosX[4];
    /* 8324 */ s32 mAutoDoneTimers[4];
    /* 8334 */ u8 mIsDoneByPlayer[4];
    /* 8338 */ u8 mIsTotalVisibleByPlayer[4];
    /* 833c */ u8 mIsHandVisibleByPlayer[4];
    /* 8340 */ u8 mIsOtherPlayersShown;
    /* 8341 */ u8 mIsTie;
    /* 8342 */ u8 mIsRoundNumberVisible;
    /* 8343 */ u8 pad_8343[0x1];
    /* 8344 */ s16 mUnk_8344;
    /* 8346 */ s16 mLocalNetAmount;
    /* 8348 */ Unk020c970cFn mHandlerFunc;
};

BOOL func_ov130_02122d50();

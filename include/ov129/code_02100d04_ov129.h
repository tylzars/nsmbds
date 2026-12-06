#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bcb64_ov129.h"
#include "main/code_020030d8.h"
#include "ov127/code_0209dcac_ov127.h"

class DraggableCard : public Card {
public:
    DraggableCard();
    ~DraggableCard();
    virtual UnkStruct_020391e8 GetDrawPos();
    virtual void ResetAfterSetup();
    virtual void AdvanceAfterMove();
    void StartDrawMoveToPosInFrames(UnkStruct_020391e8 *b, s32 c);
    void StartMoveToHome();
    void AdvanceDrag();
    void StartDrag();

    /* 54 */ s32 mState;
    /* 58 */ DraggableCard *mCardBelow;
    /* 5c */ UnkStruct_020391e8 mPrevPenPos;
    /* 68 */ UnkStruct_020391e8 mHomePos;
    /* 74 */ UnkStruct_020391e8 mHomeDrawPos;
    /* 80 */ UnkStruct_020391e8 mDrawPos;
    /* 8c */ s32 mDrawFramesRemaining;
    /* 90 */ UnkStruct_020391e8 mDrawSpeedPerCall;
    /* 9c */ UnkStruct_020391e8 mDrawTargetPos;
};

class UnkStruct_02100d04;
typedef void (UnkStruct_02100d04::*Unk02100d04Fn)();

class UnkStruct_02100d04 : public UnkStruct_020b979c {
public:
    UnkStruct_02100d04() {}
    virtual ~UnkStruct_02100d04();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    virtual s32 TryAllowSceneFinish(s32 a);
    virtual void NotifyDealCycleReached();
    BOOL IsOutOfCards(s32 a);
    BOOL IsRankAdjacent(DraggableCard *a, DraggableCard *b);
    BOOL IsAnyHandCardPlayable();
    BOOL IsPlayerHandCardPlayable(s32 a);
    s32 CountHandCards(s32 a);
    s32 CountDeckCards(s32 a);
    void ShuffleCards(DraggableCard **a, s32 b);
    DraggableCard *PopDeckCard(s32 a);
    void NopHandler();
    void StartFinalRankMessage();
    void AdvanceUntilRankingDone();
    void StartRankingAndClearEntries();
    void AdvanceEndTimerThenStartRanking();
    void StartEndTimer();
    void AdvanceCardDragsAndFinishes();
    void StartCardDrags();
    void AdvanceRevealCountdownThenReveal();
    void StartRevealCountdown();
    void AdvanceUntilRevealCardsReady();
    void SetupRevealCards();
    void AdvanceIntroDecksThenDealHands();
    void StartIntroDecks();
    void DrawPlayableCardHints();
    void DrawEntriesCardsAndDeckCounts();
    void DrawRevealCountdown();
    void AdvanceCards();
    void SetupShuffledDecks();

    /* 97c */ UnkStruct_0209dcac mUnk_97c;
    /* cec */ DraggableCard mCards[104];
    /* 512c */ DraggableCard *mDecks[4][104];
    /* 57ac */ DraggableCard *mHandCards[4][4];
    /* 57ec */ DraggableCard *mCenterPiles[4];
    /* 57fc */ DraggableCard *mDraggedCards[4];
    /* 580c */ s32 mRevealSlotByPlayer[4];
    /* 581c */ u8 mIsRevealReadyByPlayer[4];
    /* 5820 */ u8 mIsFinishedByPlayer[4];
    /* 5824 */ s32 mDragSlotByPlayer[4];
    /* 5834 */ s32 mFramesToFinishByPlayer[4];
    /* 5844 */ s32 mRankByPlayer[4];
    /* 5854 */ s32 mFinishedCount;
    /* 5858 */ s16 mDealSequenceCount;
    /* 585a */ s16 mCardCount;
    /* 585c */ u8 pad_585c[0x4];
    /* 5860 */ s32 mRevealTimer;
    /* 5864 */ s32 mIntroDeckIndex;
    /* 5868 */ s32 mNoTouchFramesByPlayer[4];
    /* 5878 */ s32 mEndTimer;
    /* 587c */ s32 mLocalUnplayableFrames;
    /* 5880 */ s32 mUnplayableFrames;
    /* 5884 */ u8 mIsDisplayMaskSet;
    /* 5885 */ u8 mIsEntryShownByPlayer[4];
    /* 5889 */ u8 pad_5889[0x3];
    /* 588c */ UnkStruct_020c0c04 mRankRows;
    /* 5920 */ Unk02100d04Fn mHandlerFunc;
};

UnkStruct_020391e8 ComputeCenterPilePos(s32 pileIndex);
UnkStruct_020391e8 ComputeHandSlotPos(s32 playerIndex, s32 slot);
UnkStruct_020391e8 ComputeHandSlotDrawPos(s32 playerIndex, s32 slot);
void func_ov130_021232bc(s32 a);

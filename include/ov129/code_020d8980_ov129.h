#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "main/code_020030d8.h"
#include "ov127/code_0209dcac_ov127.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "ov129/code_020d4a68_ov129.h"

typedef struct Unk0211554c {
    /* 00 */ s32 mUnk_00[3];
} Unk0211554c;

extern const Unk0211554c gGroupStartPosYByPlayerCount;
extern const Unk0211554c gGroupSpacingYByPlayerCount;
extern const u8 gSuitOrderBySuit[];
extern void **data_ov129_02119964;
extern s32 data_ov129_02121d98;

u8 TakeDeckIndex(void);

class UnkStruct_020d9314 {
public:
    UnkStruct_020d9314();
    ~UnkStruct_020d9314();
    virtual void DrawAtOffset(UnkStruct_020391e8 *a);
    virtual void AdvanceByState();
    virtual s32 GetOffscreenTopPosY();
    void StartMoveOffLeft();
    void ResetWithNewDeckIndex();
    void InitWithHomePosAndPlayerIndex(UnkStruct_020391e8 *a, s32 b);

    /* 04 */ UnkStruct_020391e8 mPos;
    /* 10 */ UnkStruct_020391e8 mTargetPos;
    /* 1c */ UnkStruct_020391e8 mSpeedPerCall;
    /* 28 */ UnkStruct_020391e8 mOffLeftPos;
    /* 34 */ UnkStruct_020391e8 mOffsetPos;
    /* 40 */ s32 mImageIndexFixed;
    /* 44 */ s32 mPlayerIndex;
    /* 48 */ s16 mTimer;
    /* 4a */ u8 mIsBlinking;
    /* 4b */ u8 mDeckIndex;
    /* 4c */ u8 mRankIndex;
    /* 4d */ u8 mSuitOrder;
    /* 4e */ u8 mState;
    /* 4f */ u8 mIsFaceUp;
    /* 50 */ u8 mIsRevealed;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 pad_52[0x2];
};

class UnkStruct_020d977c : public UnkStruct_020bc97c {
public:
    UnkStruct_020d977c();
    ~UnkStruct_020d977c();
    virtual void InitForPlayerWithAmount(s32 a, s32 b);
    virtual void GiveUpWithTally(s32 a);
    virtual UnkStruct_020391e8 GetAmountPos();
    virtual UnkStruct_020391e8 GetTouchPos();
    virtual UnkStruct_020391e8 GetTallyPos();
    virtual UnkStruct_020391e8 GetMarkerPos();
    void StartOffsetMoveToPos(UnkStruct_020391e8 *a);

    /* 74 */ UnkStruct_020391e8 mOffsetPos;
    /* 80 */ UnkStruct_020391e8 mTargetOffsetPos;
    /* 8c */ s32 mSpeedPerCall;
};

class UnkStruct_020d917c;
typedef void (UnkStruct_020d917c::*Unk020d917cFn)();

class UnkStruct_020d917c : public UnkStruct_020b979c {
public:
    UnkStruct_020d917c() {}
    virtual ~UnkStruct_020d917c();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    virtual s32 TryAllowSceneFinish(s32 a);
    virtual void NotifyDealCycleReached();
    BOOL DoesAnotherRoundRemain();
    void DrawOtherPlayerEntry();
    BOOL DoesAnyPlayerRemainToAct();
    void AdvanceTimerThenStartRankMessage();
    void FlagTopAmountAndStartRankTimer();
    void AdvanceCountersToFinalPositions();
    void StartCountersToFinalPositions();
    void NopHandler();
    void StartNopHandler();
    void AdvanceTimerAndTallyPayout();
    void StartPayoutTimers();
    void AdvanceTimerThenFlagWinners();
    void StartWinnerTimer();
    void AdvanceTimerThenStartWinnerTimer();
    void StartOwnReveal();
    void AdvanceStartOwnReveal();
    void CountRoundAndStartReveal();
    void AdvanceOwnOffsetMove();
    void StartOwnOffsetMove();
    void AdvanceConfirmByPlayerOrder();
    BOOL AdvancePlayerOrderAndIsDone();
    void AdvanceArrivalAndStartTokens();
    void StartArrival();
    void AdvanceFirstPlayerCycle();
    void StartFirstPlayerCycle();

    /* 97c */ Unk020d917cFn mHandlerFunc;
    /* 984 */ u8 pad_984[0x8];
    /* 98c */ UnkStruct_020bbea0 mTokenSlots[32];
    /* 118c */ UnkStruct_020bba38 mTokenPool;
    /* 129c */ PlayerCycle mPlayerCycle;
    /* 12b0 */ UnkStruct_0209dcac mUnk_12b0;
    /* 1620 */ UnkStruct_020d9314 mPlayerCards[5];
    /* 17c4 */ UnkStruct_020d977c mPlayerCounters[4];
    /* 1a04 */ s32 mRoundCount;
    /* 1a08 */ UnkStruct_020391e8 mOwnOffsetPos;
    /* 1a14 */ s16 mRoundIndex;
    /* 1a16 */ s16 mShownRoundIndex;
    /* 1a18 */ s16 mIsRoundNumberShown;
    /* 1a1a */ s16 mTimer;
    /* 1a1c */ s16 mPayoutTimer;
    /* 1a1e */ s16 mUnk_1a1e;
    /* 1a20 */ u8 pad_1a20[0x2];
    /* 1a22 */ s16 mCardStartsRemaining;
    /* 1a24 */ u8 pad_1a24[0x8];
    /* 1a2c */ s16 mAdvanceFrames;
    /* 1a2e */ s16 mUnk_1a2e;
    /* 1a30 */ s16 mIsPayoutShown;
    /* 1a32 */ s16 mPayoutAmount;
};

UnkStruct_020d9000 *func_ov129_020d9000(void);
BOOL AdvanceAllOffsetsToTargets(UnkStruct_020d977c *counters);
BOOL AdvanceTallyPayoutAndIsDone(UnkStruct_020d977c *counters, s16 *payoutTimer, s16 *c);

#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "main/code_0200da60.h"
#include "main/code_0200aed8.h"
#include "main/code_0200e73c.h"
#include "main/code_02003bf8.h"
#include "main/code_02021108.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0200a234.h"
#include "main/code_020046d8.h"

class UnkStruct_020d53f8 : public UnkStruct_020bc97c {
public:
    UnkStruct_020d53f8();
    ~UnkStruct_020d53f8();
    virtual void func_v0(s32 a, s32 b);
    virtual UnkStruct_020391e8 func_v2();
    virtual UnkStruct_020391e8 func_v3();
    virtual UnkStruct_020391e8 func_v4();
    virtual UnkStruct_020391e8 func_v5();
    void StartOffsetMoveToPos(UnkStruct_020391e8 *a);
    BOOL AdvanceTokenPayoutAndIsDone(s16 *b, s16 *c);

    /* 74 */ UnkStruct_020391e8 *mAnchorPos;
    /* 78 */ UnkStruct_020391e8 mOffsetPos;
    /* 84 */ UnkStruct_020391e8 mTargetOffsetPos;
    /* 90 */ s32 mSpeedPerCall;
};

class PlayerDice {
public:
    PlayerDice();
    ~PlayerDice();
    s32 ComputeBlinkingValueMask();
    s32 CompareByRepeats(PlayerDice *a);
    u8 RefreshRepeatKindAndTopValues();
    void StartRevealAndMoveAllToRowY();
    s32 SortDiceByRepeatsAndSetTargets();
    BOOL AdvanceDiceRerollsAndIsDone(UnkStruct_0209dcac *a);
    BOOL TryConfirmByTouch();
    void StartDieByCount(s32 a);
    BOOL DoesEveryDieShowFinalImageAtZeroX();
    s32 DoesEveryDieHaveState(s32 a);
    void StartDiceMoveOffLeft();
    void DrawDice();
    BOOL AdvanceDiceAndPos();
    void ResetFlagsAndDice();
    void InitDiceAtColumns(MultiDie *a, u8 b);

    /* 00 */ MultiDie *mDice;
    /* 04 */ UnkStruct_020391e8 mPos;
    /* 10 */ UnkStruct_020391e8 mTargetPos;
    /* 1c */ s32 mIsConfirmed;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mIsTouchEnabled;
    /* 2c */ s32 mIsImageProgressShown;
    /* 30 */ s32 mIsBeaten;
    /* 34 */ s32 mLayer;
    /* 38 */ s16 mDiceRerollsRemaining;
    /* 3a */ u8 mPlayerIndex;
    /* 3b */ u8 mRepeatKind;
    /* 3c */ s16 mTopValue;
    /* 3e */ s16 mSecondValue;
};

class UnkStruct_020d9000;
typedef void (UnkStruct_020d9000::*Unk020d9000Fn)();

class UnkStruct_020d9000 : public UnkStruct_020b979c {
public:
    UnkStruct_020d9000() {}
    virtual ~UnkStruct_020d9000();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    virtual void func_v21();
    BOOL DoesAnotherRoundRemain();
    void DrawValueColumnAndConfirmButton();
    void DrawValueColumn();
    void AdvanceTimerThenStartRankMessage();
    void FlagTopAmountAndStartRankTimer();
    void AdvanceCountersToFinalPositions();
    void StartCountersToFinalPositions();
    void NopHandler();
    void StartNopHandler();
    void AdvancePayoutAndSendDiceOffLeft();
    void StartPayoutTimers();
    void AdvanceTimerThenStartPayout();
    void StartRepeatKindEntries();
    void AdvanceRevealTimer();
    void StartRevealOtherPlayersDice();
    void AdvanceUntilDiceAtColumns();
    void StartSortDiceByRepeats();
    void AdvanceGroupsAtTargetsBeforeSort();
    void CountRoundAndStartGroupsAtTargets();
    void AdvanceGroupsAtTargetsAfterConfirms();
    void StartGroupsAtTargetsAfterConfirms();
    void AdvanceDiceRerolls();
    void StartDiceRerolls();
    void AdvanceConfirmTouchByPlayerOrder();
    void StartPlayerBanner();
    void AdvanceDiceArrival();
    void StartDiceArrival();
    void AdvanceFirstPlayerCycle();
    void StartFirstPlayerCycle();
    BOOL IsConfirmHandlerAndGroupsAtTargets();

    /* 97c */ Unk020d9000Fn mHandlerFunc;
    /* 984 */ u8 pad_984[0x8];
    /* 98c */ UnkStruct_020bbea0 mTokenSlots[32];
    /* 118c */ UnkStruct_020bba38 mTokenPool;
    /* 129c */ UnkStruct_0209dcac mUnk_129c;
    /* 160c */ PlayerCycle mPlayerCycle;
    /* 1620 */ MultiDie mDice[20];
    /* 1bc0 */ PlayerDice mPlayerDice[4];
    /* 1cc0 */ UnkStruct_020d53f8 mPlayerCounters[4];
    /* 1f10 */ s32 mUnk_1f10;
    /* 1f14 */ s32 mBlinkingValueMask;
    /* 1f18 */ s32 mRoundCount;
    /* 1f1c */ s16 mRoundIndex;
    /* 1f1e */ s16 mShownRoundIndex;
    /* 1f20 */ s16 mIsRoundNumberShown;
    /* 1f22 */ s16 mPayoutStartTimer;
    /* 1f24 */ s16 mPayoutTimer;
    /* 1f26 */ s16 mTimer;
    /* 1f28 */ u8 pad_1f28[0x2];
    /* 1f2a */ s16 mDiceStartCount;
    /* 1f2c */ u8 pad_1f2c[0x8];
    /* 1f34 */ s16 mAdvanceFrames;
    /* 1f36 */ s16 mUnk_1f36;
    /* 1f38 */ s16 mIsPayoutShownByPlayer[4];
    /* 1f40 */ s16 mPayoutAmountByPlayer[4];
};

UnkStruct_020d3018 *func_ov129_020d51d8(void);
BOOL AdvanceAllCounterOffsets(UnkStruct_020d53f8 *counters);

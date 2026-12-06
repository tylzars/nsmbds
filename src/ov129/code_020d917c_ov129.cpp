#include "ov129/code_020d8980_ov129.h"
#include "registers.h"
#include "ov129/code_020d4a68_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020db350_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "ov129/code_020d9e04_ov129.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02007f70.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020b9e04_ov129.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_0206320c.h"
#include "code_02067258.h"

static inline u8 ComputeRankStrength(u8 rankIndex) {
    if (rankIndex == 0) {
        return 12;
    }
    return rankIndex - 1;
}

u64 gDeckRefillMask;
const Unk02115608 data_ov129_021155f8 = {1, 1, 1, 1};
const Unk0211554c gOtherStartPosYByPlayerCount = {-0x1000, -0x48000, -0x70000};

s32 gCurrentBannerId = 0x2f;
void **data_ov129_02119964 = data_ov129_0211d12c;
s32 data_ov129_021199e4[5] = {0x12, 0xe, 0xd, 0x21, 0x2f};
Unk02118e0c data_ov129_021199f8 = {(void *) func_ov129_020dbb30, 0x17b017b, 2, 6, data_ov129_021199e4};

s32 gPlayerOrderOffset;
u64 gDeckAvailableMask;
const Unk0211554c gOtherSpacingYByPlayerCount = {0, 0x38000, 0x38000};
s32 gCounterPosXByPlayer[4] = {0x18000, 0x58000, 0x98000, 0xd8000};
const Unk02115608 data_ov129_02115608 = {1, 1, 1, 1};
const Unk02115608 data_ov129_02115618 = {1, 1, 1, 1};

static inline Unk020d917cFn func_ov129_020db06c_inline() {
    return &UnkStruct_020d917c::AdvanceArrivalAndStartTokens;
}

static inline Unk020d917cFn func_ov129_020daccc_inline() {
    return &UnkStruct_020d917c::AdvanceConfirmByPlayerOrder;
}

static inline Unk020d917cFn func_ov129_020dac78_inline() {
    return &UnkStruct_020d917c::AdvanceOwnOffsetMove;
}

static inline Unk020d917cFn func_ov129_020dac40_inline() {
    return &UnkStruct_020d917c::AdvanceStartOwnReveal;
}

static inline Unk020d917cFn func_ov129_020dab74_inline() {
    return &UnkStruct_020d917c::AdvanceTimerThenStartWinnerTimer;
}

static inline Unk020d917cFn func_ov129_020da8c8_inline2() {
    return &UnkStruct_020d917c::AdvanceTimerThenFlagWinners;
}

static inline Unk020d917cFn func_ov129_020db294_inline() {
    return &UnkStruct_020d917c::AdvanceFirstPlayerCycle;
}

static inline Unk020d917cFn func_ov129_020da2f8_inline() {
    return &UnkStruct_020d917c::AdvanceTimerThenStartRankMessage;
}

static inline Unk020d917cFn func_ov129_020da80c_inline() {
    return &UnkStruct_020d917c::NopHandler;
}

static inline Unk020d917cFn func_ov129_020da82c_inline() {
    return &UnkStruct_020d917c::AdvanceTimerAndTallyPayout;
}

static inline Unk020d917cFn func_ov129_020da6fc_inline() {
    return &UnkStruct_020d917c::AdvanceCountersToFinalPositions;
}

UnkStruct_020d9314::UnkStruct_020d9314() {}

UnkStruct_020d917c *func_ov129_020dbb30(void) {
    return new UnkStruct_020d917c();
}

s32 UnkStruct_020d917c::TryInitOnCreate() {
    SetScreenGap(16);
    LoadMainBg3();
    void *bgCharFile = LoadFileToHeapAndStoreCache(0xcd13);
    void *bgPaletteFile = LoadFileToHeapAndStoreCache(0xcd05);
    void *bgScreenFile = LoadFileToHeapAndStoreCache(0xcd12);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x410;
    func_02067258(bgCharFile, (u16 *) G2_GetBG2CharPtr());
    GX_LoadBGPltt(bgPaletteFile, 448, 64);
    GX_LoadBG2Scr(bgScreenFile, 0, 2048);
    FreeBlockIfNotNull(bgCharFile);
    FreeBlockIfNotNull(bgPaletteFile);
    FreeBlockIfNotNull(bgScreenFile);
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 24, 14, 7);
    LoadSubBg3();
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *objCharFile = LoadFileToHeapAndStoreCache(0xe101);
    void *objPaletteFile = LoadFileToHeapAndStoreCache(0xe100);
    func_02067258(objCharFile, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(objPaletteFile, 0, 256);
    func_02067258(objCharFile, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(objPaletteFile, 0, 256);
    FreeBlockIfNotNull(objCharFile);
    FreeBlockIfNotNull(objPaletteFile);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_c0.ResetView();
    if (mUnk_12b0.LoadModelsAndStart() == 0) {
        return FALSE;
    }
    mTokenPool.InitSlots(mTokenSlots, 64, 32);
    for (s32 i = 0; i < 4; i++) {
        mPlayerCounters[i].InitForPlayerWithAmount(30, (u8) i);
    }
    mTimer = 0;
    mUnk_1a2e = 0;
    gSlideSpeedPerCall = 8;
    gThirdKindX = 128;
    gThirdKindY = 160;
    SetKindLayer(0);
    mRoundIndex = 0;
    mShownRoundIndex = 0;
    mIsRoundNumberShown = 1;
    for (s32 j = 0; j < 4; j++) {
        if ((data_02088854[j] & 2) != 0) {
            UnkStruct_020391e8 startPos = UnkStruct_020391e8(0x80000, 0x80000);
            mPlayerCards[j].InitWithHomePosAndPlayerIndex(&startPos, j);
            startPos.mUnk_08 = 0x10000;
        }
    }
    s32 roundLimit = 3;
    switch (data_ov130_02139600) {
        case 1:
            roundLimit = 5;
            break;
        case 2:
            roundLimit = 7;
            break;
    }
    mRoundCount = roundLimit;
    ResetForStartCode(-1);
    return TRUE;
}

void UnkStruct_020d917c::ResetForStartCode(s32 startCode) {
    if (startCode == 0) {
        mShownRoundIndex++;
    }
    ResetDeckMasks(5);
    gTallyTotal = 0;
    gHighestTally = 0;
    data_ov129_021219b4 = 0;
    mTokenPool.ClearSlots();
    Unk0211554c startPosYByCount = gOtherStartPosYByPlayerCount;
    Unk0211554c spacingYByCount = gOtherSpacingYByPlayerCount;
    s32 countIndex = data_02088804 - 2;
    UnkStruct_020391e8 otherPos = UnkStruct_020391e8(0, startPosYByCount.mUnk_00[countIndex]);
    s32 playerSpacing = spacingYByCount.mUnk_00[countIndex];
    for (s32 i = 0; i < 4; i++) {
        mPlayerCounters[i].func_ov129_020bc950();
        if (i == data_020887f0) {
            mPlayerCounters[i].mLayer = 0;
            mPlayerCounters[i].mOffsetPos.mUnk_04 = 0;
            mPlayerCounters[i].mOffsetPos.mUnk_08 = 0;
            mPlayerCards[i].mOffsetPos.mUnk_04 = 0;
            mPlayerCards[i].mOffsetPos.mUnk_08 = 0x8000;
        } else {
            mPlayerCounters[i].mLayer = 1;
            mPlayerCounters[i].mOffsetPos.mUnk_04 = otherPos.mUnk_04;
            mPlayerCounters[i].mOffsetPos.mUnk_08 = otherPos.mUnk_08;
            mPlayerCards[i].mOffsetPos.mUnk_04 = otherPos.mUnk_04;
            mPlayerCards[i].mOffsetPos.mUnk_08 = otherPos.mUnk_08;
            otherPos.mUnk_08 += playerSpacing;
        }
        UnkStruct_020391e8 tallyScreenPos = mPlayerCounters[i].GetTallyPos();
        UnkStruct_020391e8 amountScreenPos = mPlayerCounters[i].GetAmountPos();
        if (i != data_020887f0) {
            tallyScreenPos.mUnk_08 -= (GetScreenGap() + 192) << 12;
            amountScreenPos.mUnk_08 -= (GetScreenGap() + 192) << 12;
        }
    }
    for (s32 j = 0; j < 4; j++) {
        if ((data_02088854[j] & 2) != 0) {
            mPlayerCards[j].ResetWithNewDeckIndex();
        }
    }
    {
        UnkStruct_020391e8 zeroOffsetPos(0, 0);
        UnkStruct_020391e8 zeroPair(0, 0);
        mOwnOffsetPos.mUnk_04 = zeroOffsetPos.mUnk_04;
        mOwnOffsetPos.mUnk_08 = zeroOffsetPos.mUnk_08;
        gPlayerOrderOffset = zeroPair.mUnk_08;
        gActedPlayerCount = zeroPair.mUnk_04;
    }
    mIsPayoutShown = 0;
    if (startCode == 0) {
        StartArrival();
    } else {
        StartFirstPlayerCycle();
    }
}

BOOL UnkStruct_020d917c::DoesAnotherRoundRemain() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mPlayerCounters[i].GetAmount() == 0) {
                return FALSE;
            }
        }
    }
    return mRoundIndex < mRoundCount ? TRUE : FALSE;
}

s32 UnkStruct_020d917c::TryAllowSceneFinish(s32 requestCode) {
    if (func_02043750(requestCode, 13, 16) != 0 || requestCode == 12) {
        return 1;
    }
    if (mHandlerFunc == &UnkStruct_020d917c::NopHandler) {
        if (DoesAnotherRoundRemain() != 0) {
            return 1;
        }
        StartCountersToFinalPositions();
    }
    return 0;
}

void UnkStruct_020d917c::NotifyDealCycleReached() {}

s32 UnkStruct_020d917c::AdvanceOnExecute() {
    mPlayerCycle.AdvanceCycleToTargetPlayer();
    mAdvanceFrames++;
    mUnk_12b0.AdvanceHandlerLightsAndPathModel();
    mTokenPool.AdvanceLiveListAndTimer();
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mPlayerCards[i].AdvanceByState();
        }
    }
    (this->*mHandlerFunc)();
    for (s32 j = 0; j < 4; j++) {
        mPlayerCounters[j].AdvanceTouchInput();
    }
    return 1;
}

void UnkStruct_020d917c::StartFirstPlayerCycle() {
    data_0208b594 &= ~4;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~8;
        data_0208b594 |= 1;
    }
    mTimer = 1;
    mHandlerFunc = func_ov129_020db294_inline();
}

void UnkStruct_020d917c::AdvanceFirstPlayerCycle() {
    if (mTimer == 1) {
        mPlayerCycle.StartCycleToTargetPlayer(mFirstPlayer);
        mTimer = 0;
        return;
    }
    if ((mPlayerCycle.mTimer < 0 ? TRUE : FALSE) == 0) {
        return;
    }
    StartArrival();
}

void UnkStruct_020d917c::StartArrival() {
    mCardStartsRemaining = 0;
    mUnk_12b0.StartShuffleThenDeal(4, 1, &mCardStartsRemaining);
    mUnk_12b0.mUnk_2ea = 1;
    mUnk_12b0.mUnk_24 = 2;
    mTimer = 120;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~12;
        data_0208b594 |= 1;
    }
    mHandlerFunc = func_ov129_020db06c_inline();
}

void UnkStruct_020d917c::AdvanceArrivalAndStartTokens() {
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        if (mTimer == 1) {
            RemoveButtonsOfKind(47);
        } else if (mTimer == 119) {
            OpenButton(mRoundIndex + 32, 128, 96, 0, -1, 4);
        }
    }
    if (mUnk_12b0.IsReady() != 0) {
        for (s32 i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) != 0) {
                mPlayerCounters[i].StartTokensFromAmountToTally(1);
            }
        }
        gPlayerOrderOffset = -1;
        gCurrentBannerId = 47;
        AdvancePlayerOrderAndIsDone();
        return;
    }
    if (mCardStartsRemaining <= 0) {
        return;
    }
    if ((data_0208b594 & 8) == 0) {
        data_0208b594 |= 12;
        data_0208b594 &= ~1;
    }
    for (s32 j = 0; j < 4; j++) {
        if ((data_02088854[j] & 2) != 0) {
            mPlayerCards[j].mState = 1;
        }
    }
    mCardStartsRemaining--;
}

BOOL UnkStruct_020d917c::AdvancePlayerOrderAndIsDone() {
    if (DoesAnyPlayerRemainToAct() != 0) {
        s32 orderOffset = gPlayerOrderOffset + 1;
        gPlayerOrderOffset = orderOffset;
        u8 playerInOrder = mFirstPlayer + (u8) orderOffset & 3;
        if (orderOffset < 4 && (data_02088854[playerInOrder] & 2) != 0) {
            RemoveButtonsOfKind(gCurrentBannerId);
            gActedPlayerCount++;
            OpenButton(playerInOrder + 28, 128, 119, 0, -1, 4);
            gCurrentBannerId = playerInOrder + 28u;
            mTimer = 20;
            if (mHandlerFunc == &UnkStruct_020d917c::AdvanceArrivalAndStartTokens) {
                mPlayerCounters[playerInOrder].mRaiseLimit = 4;
            } else {
                mPlayerCounters[playerInOrder].mRaiseLimit = 5;
            }
        }
        mHandlerFunc = func_ov129_020daccc_inline();
        return 0;
    }
    gPlayerOrderOffset = 0;
    RemoveButtonsOfKind(gCurrentBannerId);
    StartOwnOffsetMove();
    return 1;
}

void UnkStruct_020d917c::AdvanceConfirmByPlayerOrder() {
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        return;
    }
    while (gPlayerOrderOffset < 4) {
        u8 playerInOrder = (mFirstPlayer + (u8) gPlayerOrderOffset) & 3;
        if ((data_02088854[playerInOrder] & 2) != 0) {
            s32 playerSlot = playerInOrder;
            if (mPlayerCounters[playerSlot].mIsTouchEnabled == 0) {
                if (mPlayerCounters[playerSlot].GetAmount() == 0 && (gLivePool->mTimer == 0 ? TRUE : FALSE) != 0) {
                    mPlayerCounters[playerSlot].mIsConfirmed = 0;
                    mPlayerCounters[playerSlot].mIsMarkerHidden = 0;
                    AdvancePlayerOrderAndIsDone();
                    return;
                }
                mPlayerCounters[playerSlot].mIsMarkerHidden = 1;
                mPlayerCounters[playerSlot].mIsTouchEnabled = 1;
                mPlayerCounters[playerSlot].mRaiseCount = 0;
                mPlayerCounters[playerSlot].mGiveUpTimer = 0;
                mPlayerCounters[playerSlot].mOffsetY = -0xc0000;
                s32 topTally = gHighestTally;
                if (mPlayerCounters[playerSlot].GetTally() < topTally) {
                    mPlayerCounters[playerSlot].mCanGiveUp = 1;
                } else {
                    mPlayerCounters[playerSlot].mCanGiveUp = 0;
                }
            }
            if (mPlayerCounters[playerSlot].mIsConfirmed == 0) {
                return;
            }
            mPlayerCounters[playerSlot].mIsTouchEnabled = 0;
            if ((gLivePool->mTimer == 0 ? TRUE : FALSE) == 0) {
                return;
            }
            mPlayerCounters[playerSlot].mIsConfirmed = 0;
            mPlayerCounters[playerSlot].mIsMarkerHidden = 0;
            if (AdvancePlayerOrderAndIsDone() == 0) {
                return;
            }
            if (mPlayerCounters[playerSlot].mHasGivenUp != 0) {
                return;
            }
            func_ov130_021232a8(277);
            return;
        } else {
            AdvancePlayerOrderAndIsDone();
        }
    }
    if (DoesAnyPlayerRemainToAct() != 0) {
        gPlayerOrderOffset = -1;
        AdvancePlayerOrderAndIsDone();
    } else {
        gPlayerOrderOffset = 0;
        StartOwnOffsetMove();
    }
}

void UnkStruct_020d917c::StartOwnOffsetMove() {
    mHandlerFunc = func_ov129_020dac78_inline();
}

void UnkStruct_020d917c::AdvanceOwnOffsetMove() {
    if (ApproachTargetValue(&mOwnOffsetPos.mUnk_08, -0x70000, 0x6000) == 0) {
        return;
    }
    CountRoundAndStartReveal();
}

void UnkStruct_020d917c::CountRoundAndStartReveal() {
    mRoundIndex++;
    mHandlerFunc = func_ov129_020dac40_inline();
}

void UnkStruct_020d917c::AdvanceStartOwnReveal() {
    StartOwnReveal();
}

void UnkStruct_020d917c::StartOwnReveal() {
    mTimer = 60;
    mPlayerCards[data_020887f0].mIsFaceUp = 1;
    UnkStruct_020d9314 *ownCard = &mPlayerCards[data_020887f0];
    ownCard->mImageIndexFixed = 0;
    ownCard->mIsRevealed = 1;
    func_ov130_021232a8(267);
    mPlayerCards[data_020887f0].mState = 6;
    mHandlerFunc = func_ov129_020dab74_inline();
}

void UnkStruct_020d917c::AdvanceTimerThenStartWinnerTimer() {
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        return;
    }
    StartWinnerTimer();
}

void UnkStruct_020d917c::StartWinnerTimer() {
    mTimer = 120;
    mHandlerFunc = func_ov129_020da8c8_inline2();
}

void UnkStruct_020d917c::AdvanceTimerThenFlagWinners() {
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        return;
    }
    Unk02115608 winnerFlags = data_ov129_02115608;
    for (s32 i = 0; i < 4; i++) {
        if (mPlayerCounters[i].mHasGivenUp != 0) {
            winnerFlags.mUnk_00[i] = 0;
        } else {
            for (s32 j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j && mPlayerCounters[j].mHasGivenUp == 0) {
                    if (ComputeRankStrength(mPlayerCards[i].mRankIndex) <
                        ComputeRankStrength(mPlayerCards[j].mRankIndex)) {
                        winnerFlags.mUnk_00[i] = 0;
                        break;
                    }
                    if (ComputeRankStrength(mPlayerCards[i].mRankIndex) ==
                            ComputeRankStrength(mPlayerCards[j].mRankIndex) &&
                        mPlayerCards[i].mSuitOrder < mPlayerCards[j].mSuitOrder) {
                        winnerFlags.mUnk_00[i] = 0;
                        break;
                    }
                }
            }
        }
    }
    for (s32 k = 0; k < 4; k++) {
        if ((data_02088854[k] & 2) != 0) {
            if (winnerFlags.mUnk_00[k] != 0) {
                mPlayerCards[k].mIsBlinking = 1;
            }
        }
    }
    s32 payoutAmount;
    if (winnerFlags.mUnk_00[data_020887f0] != 0) {
        s32 potAmount = gTallyTotal;
        payoutAmount = potAmount - mPlayerCounters[data_020887f0].GetTally();
        mUnk_12b0.StartWin();
        func_ov130_021232a8(251);
    } else {
        payoutAmount = -mPlayerCounters[data_020887f0].GetTally();
        mUnk_12b0.StartFail();
        func_ov130_021232a8(252);
    }
    mIsPayoutShown = 1;
    mPayoutAmount = payoutAmount;
    func_ov129_020b91cc(0);
    for (s32 m = 0; m < 4; m++) {
        data_ov129_021219b8[m] = winnerFlags.mUnk_00[m];
    }
    StartPayoutTimers();
}

void UnkStruct_020d917c::StartPayoutTimers() {
    mTimer = 120;
    mPayoutTimer = 60;
    mUnk_1a1e = 0;
    mHandlerFunc = func_ov129_020da82c_inline();
}

void UnkStruct_020d917c::AdvanceTimerAndTallyPayout() {
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        return;
    }
    if (AdvanceTallyPayoutAndIsDone(mPlayerCounters, &mPayoutTimer, &mUnk_1a1e) == 0) {
        return;
    }
    StartNopHandler();
}

void UnkStruct_020d917c::StartNopHandler() {
    mHandlerFunc = func_ov129_020da80c_inline();
}

void UnkStruct_020d917c::NopHandler() {}

void UnkStruct_020d917c::StartCountersToFinalPositions() {
    mIsRoundNumberShown = 0;
    RemoveButtonsOfKind(47);
    mIsPayoutShown = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            {
                UnkStruct_020391e8 homePos(gCounterPosXByPlayer[i], 0x8000);
                mPlayerCounters[i].StartOffsetMoveToPos(&homePos);
            }
            mPlayerCounters[i].mIsTallyShown = 0;
            mPlayerCards[i].StartMoveOffLeft();
        }
    }
    func_ov130_02122d50();
    mHandlerFunc = func_ov129_020da6fc_inline();
}

s32 gActedPlayerCount;
const u8 gSuitOrderBySuit[8] = {0, 3, 2, 1, 4, 0, 0, 0};

void UnkStruct_020d917c::AdvanceCountersToFinalPositions() {
    if (AdvanceAllOffsetsToTargets(mPlayerCounters) == 0) {
        return;
    }
    FlagTopAmountAndStartRankTimer();
}

void UnkStruct_020d917c::FlagTopAmountAndStartRankTimer() {
    RemoveButtonsOfKind(47);
    Unk02115608 topFlags = data_ov129_021155f8;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~12;
        data_0208b594 |= 1;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            u8 localPlayer = data_020887f0;
            if (i != localPlayer) {
                mPlayerCounters[i].GetAmount();
                mPlayerCounters[localPlayer].GetAmount();
            }
        }
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j) {
                    s32 firstAmount = mPlayerCounters[i].GetAmount();
                    s32 secondAmount = mPlayerCounters[j].GetAmount();
                    if (firstAmount < secondAmount) {
                        topFlags.mUnk_00[i] = 0;
                    }
                }
            }
        }
    }
    for (s32 k = 0; k < 4; k++) {
        if ((data_02088854[k] & 2) != 0) {
            if (topFlags.mUnk_00[k] != 0) {
                mPlayerCounters[k].mIsAmountHidden = 1;
            }
        }
    }
    mTimer = 60;
    mIsPayoutShown = 0;
    mHandlerFunc = func_ov129_020da2f8_inline();
}

void UnkStruct_020d917c::AdvanceTimerThenStartRankMessage() {
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        return;
    }
    Unk02115608 topFlags = data_ov129_02115618;
    s32 isAllEqual = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (i != data_020887f0) {
                s32 localAmount = mPlayerCounters[data_020887f0].GetAmount();
                s32 otherAmount = mPlayerCounters[i].GetAmount();
                if (localAmount != otherAmount) {
                    isAllEqual = 0;
                }
            }
        }
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j) {
                    s32 firstAmount = mPlayerCounters[i].GetAmount();
                    s32 secondAmount = mPlayerCounters[j].GetAmount();
                    if (firstAmount < secondAmount) {
                        topFlags.mUnk_00[i] = 0;
                    }
                }
            }
        }
    }
    for (s32 k = 0; k < 4; k++) {
        if ((data_02088854[k] & 2) != 0) {
            if (topFlags.mUnk_00[k] != 0) {
                mPlayerCounters[k].mIsAmountHidden = 1;
            }
        }
    }
    if (isAllEqual != 0) {
        func_ov129_020b91cc(12);
    } else {
        s32 rankMessage = 13;
        for (s32 m = 0; m < 4; m++) {
            if ((data_02088854[m] & 2) != 0 && m != data_020887f0) {
                s32 ownAmount = mPlayerCounters[data_020887f0].GetAmount();
                s32 rivalAmount = mPlayerCounters[m].GetAmount();
                if (ownAmount < rivalAmount) {
                    rankMessage++;
                }
            }
        }
        if (rankMessage == 13) {
            mUnk_12b0.StartWin();
        } else {
            mUnk_12b0.StartFail();
        }
        func_ov129_020b91cc(rankMessage);
    }
    StartNopHandler();
}

BOOL UnkStruct_020d917c::DoesAnyPlayerRemainToAct() {
    if (gActedPlayerCount < data_02088804) {
        return TRUE;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mPlayerCounters[i].mHasGivenUp == 0) {
                s32 topTally = gHighestTally;
                s32 playerTally = mPlayerCounters[i].GetTally();
                if (playerTally != topTally) {
                    if (mPlayerCounters[i].GetAmount() != 0) {
                        return TRUE;
                    }
                }
            }
        }
    }
    return FALSE;
}

s32 UnkStruct_020d917c::DrawObject() {
    mPlayerCycle.DrawCurrentPlayer();
    if (mIsRoundNumberShown != 0) {
        DrawNumberPlusOneAndEntry(mShownRoundIndex, 237, 39, -1, -1);
    }
    mUnk_c0.ResetView();
    if ((data_0208b594 & 4) != 0) {
        DrawNumberByDivision(192, 184, gHighestTally, 1, -1, 2, 0);
        func_ov129_020b9194(176, 184, 1, -1);
    }
    if (mIsPayoutShown != 0) {
        void *payoutImage = data_ov129_0211bc44[10];
        s32 shownAmount = mPayoutAmount;
        if (shownAmount < 0) {
            payoutImage = data_ov129_0211bc44[16];
            shownAmount = -shownAmount;
        }
        DrawNumberByDivision(144, 96, shownAmount, 0, -1, 2, 0);
        DrawMatrixEntryOnLowerAsIs(payoutImage, 128, 96, 0);
        func_ov129_020b9194(112, 96, 0, -1);
    }
    DrawOtherPlayerEntry();
    mTokenPool.func_ov129_020bf8f0();
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if ((data_0208b594 & 8) != 0 || mPlayerCounters[i].mLayer != 1) {
                mPlayerCounters[i].DrawMarkerAmountAndTally();
            }
        }
    }
    s32 j;
    UnkStruct_020d9314 *currentCard = mPlayerCards;
    for (j = 0; j < 4; j++) {
        if ((data_02088854[j] & 2) != 0) {
            if (j == data_020887f0) {
                currentCard->DrawAtOffset(&mOwnOffsetPos);
            } else {
                currentCard->DrawAtOffset(&currentCard->mOffsetPos);
            }
        }
        currentCard++;
    }
    mUnk_12b0.DrawModelsWithLights();
    return 1;
}

s32 UnkStruct_020d917c::Release() {
    return 1;
}

void ResetDeckMasks(s32 a) {
    for (s32 i = 0; i < 52; i++) {
        gDeckAvailableMask |= (u64) 1 << i;
        gDeckRefillMask &= ~((u64) 1 << i);
    }
}

u8 TakeDeckIndex(void) {
    u8 takenIndex = 0;
    s32 availableCount = 0;
    for (s32 i = 0; i < 52; i++) {
        if ((gDeckAvailableMask & (u64) 1 << i) != 0) {
            availableCount++;
        }
    }

    if (availableCount == 0) {
        gDeckAvailableMask = gDeckRefillMask;
        gDeckRefillMask = 0;
        for (s32 j = 0; j < 52; j++) {
            if ((gDeckAvailableMask & (u64) 1 << j) != 0) {
                availableCount++;
            }
        }
    }
    s32 randomValue = (AdvanceRandomAndSetCaller() & 0x7fffffff) >> 19;
    s32 skipCount = availableCount * randomValue >> 12;
    for (s32 k = 0; k < 52; k++) {
        u64 availableMask = gDeckAvailableMask;
        if ((availableMask & (u64) 1 << k) != 0) {
            skipCount--;
        }
        if (skipCount < 0) {
            gDeckAvailableMask = availableMask & ~((u64) 1 << k);
            takenIndex = k;
            break;
        }
    }

    return takenIndex;
}

void UnkStruct_020d9314::InitWithHomePosAndPlayerIndex(UnkStruct_020391e8 *homePos, s32 playerIndex) {
    mPos.mUnk_04 = homePos->mUnk_04;
    mPos.mUnk_08 = homePos->mUnk_08;
    UnkStruct_020391e8 *posPtr = &mPos;
    mTargetPos.mUnk_04 = posPtr->mUnk_04;
    mTargetPos.mUnk_08 = posPtr->mUnk_08;
    mPos.mUnk_08 = GetOffscreenTopPosY();
    mPlayerIndex = playerIndex;
    mPos.mUnk_04 = 524288;
    mSpeedPerCall = (ComputePairDifference(&mTargetPos, &mPos.mUnk_04)).ComputeMultiplied(256);
    if (mSpeedPerCall.mUnk_04 < 0) {
        mSpeedPerCall.mUnk_04 = -mSpeedPerCall.mUnk_04;
    }
    mImageIndexFixed = 0;
    mIsFaceUp = 0;
    mDeckIndex = TakeDeckIndex();
    mRankIndex = mDeckIndex % 13;
    mSuitOrder = gSuitOrderBySuit[mDeckIndex / 13];
}

void UnkStruct_020d9314::ResetWithNewDeckIndex() {
    mPos.mUnk_04 = mTargetPos.mUnk_04;
    mPos.mUnk_08 = mTargetPos.mUnk_08;
    mPos.mUnk_08 = GetOffscreenTopPosY();
    mPos.mUnk_04 = 524288;
    mSpeedPerCall = (ComputePairDifference(&mTargetPos, &mPos.mUnk_04)).ComputeMultiplied(256);
    if (mSpeedPerCall.mUnk_04 < 0) {
        mSpeedPerCall.mUnk_04 = -mSpeedPerCall.mUnk_04;
    }
    mIsBlinking = 0;
    mState = 0;
    mImageIndexFixed = 0;
    mIsFaceUp = 0;
    mIsRevealed = 0;
    mTimer = 0;
    mUnk_51 = 0;
    mDeckIndex = TakeDeckIndex();
    mRankIndex = mDeckIndex % 13;
    mSuitOrder = gSuitOrderBySuit[mDeckIndex / 13];
}

void UnkStruct_020d9314::AdvanceByState() {
    if (mState == 0) {
        return;
    }
    if (mState == 1) {
        if (mTimer != 0) {
            func_0204354c(&mTimer, 0, 1);
            return;
        }
        BOOL isTopReached = ApproachTargetValue(&mPos.mUnk_08, mTargetPos.mUnk_08, mSpeedPerCall.mUnk_08);
        if (ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04) != 0 && isTopReached != 0) {
            if (mPlayerIndex != data_020887f0) {
                func_ov130_021232a8(264);
            }
            mState = 2;
            mIsFaceUp = 1;
        }
    }
    if (mIsFaceUp != 0) {
        ApproachTargetValue(&mImageIndexFixed, 16384, 512);
    } else {
        ApproachTargetValue(&mImageIndexFixed, 0, 512);
    }
    if (mState == 3) {
        ApproachTargetValue(&mPos.mUnk_08, mTargetPos.mUnk_08 - 65536, 8192);
        return;
    }
    if (mState == 4) {
        BOOL isTopReachedAgain = ApproachTargetValue(&mPos.mUnk_08, mTargetPos.mUnk_08, mSpeedPerCall.mUnk_08);
        if (ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04) == 0) {
            return;
        }
        if (isTopReachedAgain == 0) {
            return;
        }
        func_ov130_021232a8(264);
        mState = 2;
        mIsFaceUp = 1;
        return;
    }
    if (mState == 2) {
        ApproachTargetValue(&mPos.mUnk_08, mTargetPos.mUnk_08, 16384);
        return;
    }
    if (mState == 6) {
        ApproachTargetValue(&mPos.mUnk_08, 524288, 24576);
        return;
    }
    if (mState != 7) {
        return;
    }
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        return;
    }
    ApproachTargetValue(&mPos.mUnk_04, mOffLeftPos.mUnk_04, mSpeedPerCall.mUnk_04);
}

void UnkStruct_020d9314::DrawAtOffset(UnkStruct_020391e8 *offsetPos) {
    if (mState == 0) {
        return;
    }
    if (mIsBlinking != 0 && (data_0208b668 & 8) != 0) {
        return;
    }
    UnkStruct_020391e8 drawPos = mPos.ComputeSum(&offsetPos->mUnk_04);
    s32 drawLeft = drawPos.mUnk_04 >> 12;
    s32 drawTop = (drawPos.mUnk_08 >> 12) + 24;
    s32 imageSlot = 0;
    if (mPlayerIndex != data_020887f0 || mIsRevealed != 0) {
        imageSlot = mImageIndexFixed >> 12;
    }
    if (imageSlot > 2) {
        u8 deckIndex = mDeckIndex;
        if (imageSlot == 3) {
            imageSlot = 4;
        } else {
            imageSlot = 3;
        }
        imageSlot += deckIndex << 1;
    }
    if (mPlayerIndex == data_020887f0) {
        DrawEntriesOnLower(data_ov129_02119964[imageSlot], drawLeft, drawTop, -1, -1);
    } else {
        DrawEntriesOnUpper(data_ov129_02119964[imageSlot], drawLeft, drawTop, -1, -1);
    }
}

s32 UnkStruct_020d9314::GetOffscreenTopPosY() {
    return -393216;
}

void UnkStruct_020d917c::DrawOtherPlayerEntry() {
    u8 localPlayer = data_020887f0;
    if (mPlayerCounters[localPlayer].mIsTouchEnabled == 0) {
        return;
    }
    u8 playerInOrder = (mFirstPlayer + (u8) gPlayerOrderOffset) & 3;
    if (playerInOrder == localPlayer) {
        return;
    }
    if ((data_02088854[playerInOrder] & 2) == 0) {
        return;
    }
    DrawEntryByIndex(playerInOrder, 120, 80, 0, -1);
    if ((data_0208b668 & 16) != 0) {
        DrawEntriesOnLower(data_ov129_02121410.mUnk_00, 156, 80, -1, -1);
    } else {
        DrawEntriesOnLower(data_ov129_02121410.mUnk_04, 156, 80, -1, -1);
    }
}

void UnkStruct_020d9314::StartMoveOffLeft() {
    mOffLeftPos.mUnk_04 = -163840;
    mOffLeftPos.mUnk_08 = mPos.mUnk_08;
    mTimer = (524288 - mPos.mUnk_04) / 65536;
    mSpeedPerCall.mUnk_04 = 65536;
    mSpeedPerCall.mUnk_08 = 0;
    mState = 7;
}

UnkStruct_020d977c::UnkStruct_020d977c() {}

void UnkStruct_020d977c::InitForPlayerWithAmount(s32 a, s32 playerIndex) {
    UnkStruct_020bc97c::InitForPlayerWithAmount(a, playerIndex);
    mAmountPos.mUnk_04 = 32768;
    mAmountPos.mUnk_08 = 655360;
    mTouchPos.mUnk_04 = 524288;
    mTouchPos.mUnk_08 = 73728;
    if (playerIndex == data_020887f0) {
        mTallyPos.mUnk_04 = 851968;
        mTallyPos.mUnk_08 = 65536;
        mMarkerPos.mUnk_04 = 65536;
        mMarkerPos.mUnk_08 = 65536;
        mAmountPos.mUnk_04 = 32768;
        mAmountPos.mUnk_08 = 163840;
    } else {
        mTallyPos.mUnk_04 = 851968;
        mTallyPos.mUnk_08 = 524288;
        mMarkerPos.mUnk_04 = 65536;
        mMarkerPos.mUnk_08 = 557056;
        mAmountPos.mUnk_04 = 32768;
        mAmountPos.mUnk_08 = 655360;
    }
    mTouchPos.mUnk_04 = 524288;
    mTouchPos.mUnk_08 = 73728;
}

UnkStruct_020391e8 UnkStruct_020d977c::GetAmountPos() {
    return mAmountPos.ComputeSum(&mOffsetPos.mUnk_04);
}

UnkStruct_020391e8 UnkStruct_020d977c::GetTouchPos() {
    UnkStruct_020391e8 touchScreenPos;
    touchScreenPos.mUnk_04 = mTouchPos.mUnk_04;
    touchScreenPos.mUnk_08 = mTouchPos.mUnk_08;
    touchScreenPos.mUnk_08 += mOffsetY;
    return touchScreenPos;
}

UnkStruct_020391e8 UnkStruct_020d977c::GetTallyPos() {
    return mTallyPos.ComputeSum(&mOffsetPos.mUnk_04);
}

UnkStruct_020391e8 UnkStruct_020d977c::GetMarkerPos() {
    return mMarkerPos.ComputeSum(&mOffsetPos.mUnk_04);
}

void UnkStruct_020d977c::GiveUpWithTally(s32 a) {
    UnkStruct_020bc97c::GiveUpWithTally(a);
}

BOOL AdvanceTallyPayoutAndIsDone(UnkStruct_020d977c *counters, s16 *payoutTimer, s16 *c) {
    BOOL hasWinner = FALSE;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && data_ov129_021219b8[i] != 0) {
            hasWinner = TRUE;
        }
    }
    if (hasWinner == 0) {
        return TRUE;
    }
    if ((func_0200eb10(data_020887f0) & 3) == 0) {
        s32 hasMoved = 0;
        for (s32 j = 0; j < 4; j++) {
            UnkStruct_020d977c *tallyCounter = 0;
            s32 k = 0;
            UnkStruct_020d977c *currentCounter = counters;
            for (; k < 4; k++) {
                if ((data_02088854[k] & 2) != 0 && currentCounter->GetTally() != 0) {
                    tallyCounter = &counters[k];
                    break;
                }
                currentCounter++;
            }
            if (tallyCounter == 0) {
                break;
            }
            if ((data_02088854[j] & 2) != 0 && data_ov129_021219b8[j] != 0) {
                tallyCounter->RemoveFromTally(1);
                UnkStruct_020391e8 tallyPos = tallyCounter->GetTallyPos();
                tallyPos.StartTokenToAmount(j, 1, tallyCounter->mLayer);
                hasMoved = 1;
            }
        }
        if (hasMoved != 0) {
            func_ov130_021232a8(269);
        }
    }
    if (gTallyTotal <= 0) {
        BOOL isPoolTimerZero = gLivePool->mTimer == 0 ? TRUE : FALSE;
        if (isPoolTimerZero != 0) {
            if (func_0204354c(payoutTimer, 0, 1) != 0) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void UnkStruct_020d977c::StartOffsetMoveToPos(UnkStruct_020391e8 *targetPos) {
    if (mLayer == 1) {
        mOffsetPos.mUnk_08 -= (GetScreenGap() + 192) << 12;
        mLayer = -1;
    }
    mTargetOffsetPos = ComputePairDifference(targetPos, &mMarkerPos.mUnk_04);
    mSpeedPerCall = (ComputePairDifference(&mOffsetPos, &mTargetOffsetPos.mUnk_04)).ComputeLength();
    mSpeedPerCall = mSpeedPerCall / 32;
}

BOOL AdvanceAllOffsetsToTargets(UnkStruct_020d977c *counters) {
    BOOL areAllArrived = TRUE;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (func_02043d5c(&counters->mOffsetPos, &counters->mTargetOffsetPos, counters->mSpeedPerCall) == 0) {
                areAllArrived = FALSE;
            }
        }
        counters++;
    }
    return areAllArrived;
}

UnkStruct_020d977c::~UnkStruct_020d977c() {}

UnkStruct_020d9314::~UnkStruct_020d9314() {}

inline UnkStruct_020d917c::~UnkStruct_020d917c() {}

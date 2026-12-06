#include "ov129/code_020ec1c4_ov129.h"
#include "ov129/code_020ed714_ov129.h"
#include "ov129/code_020ed918_ov129.h"
#include "ov129/code_020ee0fc_ov129.h"
#include "main/unk_types.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020f08d4_ov129.h"
#include "ov129/code_020ef39c_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_0202509c.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0201b518.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_02021108.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/data_02080304.h"
#include "ov129/code_020f4dec_ov129.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "ov129/code_020f6328_ov129.h"
#include "main/code_0200c7d4.h"
#include "main/code_02013c00.h"
#include "main/code_02023f80.h"
#include "ov127/code_02099c38_ov127.h"

static inline Unk020f07e4Fn func_ov129_0211a744_inline() {
    return &UnkStruct_020f07e4::NopHandler;
}

static inline Unk020f07e4Fn func_ov129_0211a75c_inline() {
    return &UnkStruct_020f07e4::AdvanceSecondsAndPieces;
}

static inline Unk020f07e4Fn func_ov129_0211a74c_inline() {
    return &UnkStruct_020f07e4::AdvanceTimerThenShowResult;
}

static inline Unk020f07e4Fn func_ov129_0211a73c_inline() {
    return &UnkStruct_020f07e4::EnterClearingWhenNoneFlyingOrBusy;
}

static inline Unk020f07e4Fn func_ov129_0211a754_inline() {
    return &UnkStruct_020f07e4::AdvanceClearingPieces;
}

static inline Unk020f07e4Fn func_ov129_0211a764_inline() {
    return &UnkStruct_020f07e4::AdvanceDealThenCountdown;
}

MultiPiece::MultiPiece() : mPrevPiece(NULL), mNextPiece(NULL) {}

UnkStruct_020f07e4 *func_ov129_020f09f4(void) {
    return new UnkStruct_020f07e4();
}

s32 UnkStruct_020f07e4::TryInitOnCreate() {
    SetScreenGap(32);
    LoadMainBg3();
    LoadSubBg3();
    void *v1 = LoadFileToHeapAndStoreCache(0xcd14);
    void *v2 = LoadFileToHeapAndStoreCache(0xcd07);
    func_02067258(v1, (u16 *) HW_DB_OBJ_VRAM);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v2, 0, 256);
    GXS_LoadOBJPltt(v2, 0, 256);
    FreeBlockIfNotNull(v1);
    FreeBlockIfNotNull(v2);
    data_0208b594 = 17;
    data_0208b590 = 24;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT &= ~3;
    mUnk_c0.ResetView();
    if (!mUnk_984.LoadModelsAndStart()) {
        return 0;
    }
    ResetForStartCode(-1);
    mTimer = 0;
    return 1;
}

void UnkStruct_020f07e4::ResetForStartCode(s32 a) {
    mPlayerPieces[0].mOtherPlayerPieces = &mPlayerPieces[1];
    mPlayerPieces[1].mOtherPlayerPieces = &mPlayerPieces[0];
    mPlayerPieces[0].mPlayerIndex = 0;
    mPlayerPieces[0].InitPiecesUntilPairExists(&mPiecesOfFirstPlayer[0]);
    mPlayerPieces[0].mHasMatchingPair = 0;
    mPlayerPieces[0].mIsRefillDone = 1;
    mPlayerPieces[0].mActivePieceCountPerCall = 0;
    mPlayerPieces[1].mPlayerIndex = 1;
    mPlayerPieces[1].InitPiecesWithKindsOf(&mPiecesOfFirstPlayer[0], &mPiecesOfSecondPlayer[0]);
    mPlayerPieces[1].mHasMatchingPair = 0;
    mPlayerPieces[1].mIsRefillDone = 1;
    mPlayerPieces[1].mActivePieceCountPerCall = 0;
    mDealProgress = 0;
    mUnk_984.mUnk_2ea = 1;
    mUnk_984.StartShuffleThenDeal(4, 5, &mDealProgress);
    mUnk_984.mUnk_24 = 1;
    mTimer = 0;
    ResetTimersAndEnterDealState();
}

s32 UnkStruct_020f07e4::TryAllowSceneFinish(s32 a) {
    return 1;
}

void UnkStruct_020f07e4::ResetTimersAndEnterDealState() {
    mSecondsRemaining = 60;
    mSecondsUntilRefill = 6;
    mSecondTimer = 20;
    mCountdownSecondsRemaining = 4;
    mTimer = 30;
    mCountPos.mUnk_04 = 458752;
    mCountPos.mUnk_08 = -196608;
    mHandlerFunc = func_ov129_0211a764_inline();
}

s32 gMultiPiecesPerKind;
s32 data_ov129_0211a77c[4] = {0x12, 0xe, 0xd, 0x2f};

void UnkStruct_020f07e4::AdvanceDealThenCountdown() {
    static UnkStruct_020391e8 countPanelTarget(0xe8000, 0x60000);
    if (mDealProgress < 1) {
        return;
    }
    if ((data_0208b594 & 8) == 0) {
        data_0208b594 &= ~1;
        data_0208b594 |= 8;
    }
    if (func_02043d5c(&mCountPos, &countPanelTarget, 0x10000) == 0) {
        return;
    }
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        return;
    }
    mPlayerPieces[0].mActivePieceCountFixed = (mDealProgress - 1) * 5 << 12;
    mPlayerPieces[1].mActivePieceCountFixed = (mDealProgress - 1) * 5 << 12;
    if (mDealProgress != 5) {
        return;
    }
    if (mPlayerPieces[0].IsAnyPieceBusy() != 0) {
        return;
    }
    if (mPlayerPieces[1].IsAnyPieceBusy() != 0) {
        return;
    }
    if (ApproachTargetValue(&mSecondTimer, 0, 1) == 0) {
        return;
    }
    mSecondTimer = 60;
    if (ApproachTargetValue(&mCountdownSecondsRemaining, 0, 1) != 0) {
        func_ov130_021232bc(21);
        mPlayerPieces[0].mActivePieceCountPerCall = 4096;
        mPlayerPieces[1].mActivePieceCountPerCall = 4096;
        OpenButton(13, 128, 96, 1, -1, 16);
        EnterRoundState();
    } else {
        func_ov130_021232bc(22);
    }
}

u16 gMultiPieceImageIndices[46] = {0, 0,   0,   0, 0, 0, 1,    2,   4, 3, 0, 1,    2,    6,   5, 0,
                                   1, 2,   8,   7, 0, 1, 2,    0xa, 9, 0, 1, 2,    0xc,  0xb, 0, 1,
                                   2, 0xe, 0xd, 0, 1, 2, 0x10, 0xf, 0, 1, 2, 0x12, 0x11, 0};
s32 gMultiKindCount;
Unk02118e0c data_ov129_0211a78c = {(void *) func_ov129_020f09f4, 0x17f017f, 2, 6, data_ov129_0211a77c};
void *gMultiPieceImages[38] = {
    data_ov127_020b2d40.mUnk_00, data_ov127_020b2d40.mUnk_04, data_ov127_020b2d40.mUnk_08, data_ov127_020b2d40.mUnk_2c,
    data_ov127_020b2d40.mUnk_30, data_ov127_020b2d40.mUnk_34, data_ov127_020b2d40.mUnk_38, data_ov127_020b2d40.mUnk_0c,
    data_ov127_020b2d40.mUnk_10, data_ov127_020b2d40.mUnk_14, data_ov127_020b2d40.mUnk_18, data_ov127_020b2d40.mUnk_24,
    data_ov127_020b2d40.mUnk_28, data_ov127_020b2d40.mUnk_1c, data_ov127_020b2d40.mUnk_20, data_ov127_020b2d40.mUnk_3c,
    data_ov127_020b2d40.mUnk_40, data_ov127_020b2d40.mUnk_44, data_ov127_020b2d40.mUnk_48, data_ov127_020b2d40.mUnk_5c,
    data_ov127_020b2d40.mUnk_60, data_ov127_020b2d40.mUnk_64, data_ov127_020b2d40.mUnk_88, data_ov127_020b2d40.mUnk_8c,
    data_ov127_020b2d40.mUnk_90, data_ov127_020b2d40.mUnk_94, data_ov127_020b2d40.mUnk_68, data_ov127_020b2d40.mUnk_6c,
    data_ov127_020b2d40.mUnk_70, data_ov127_020b2d40.mUnk_74, data_ov127_020b2d40.mUnk_80, data_ov127_020b2d40.mUnk_84,
    data_ov127_020b2d40.mUnk_78, data_ov127_020b2d40.mUnk_7c, data_ov127_020b2d40.mUnk_98, data_ov127_020b2d40.mUnk_9c,
    data_ov127_020b2d40.mUnk_a0, data_ov127_020b2d40.mUnk_a4};

void UnkStruct_020f07e4::EnterRoundState() {
    mDealProgress = 0;
    mHandlerFunc = func_ov129_0211a75c_inline();
}

void UnkStruct_020f07e4::AdvanceSecondsAndPieces() {
    if (ApproachTargetValue(&mSecondTimer, 0, 1) != 0) {
        mSecondTimer = 60;
        if (ApproachTargetValue(&mSecondsRemaining, 0, 1) != 0) {
            func_ov130_021232a8(70);
            EndRound();
            return;
        }
        s32 secondsRemaining = mSecondsRemaining;
        if (secondsRemaining == 59) {
            RemoveButtonsOfKind(47);
        } else if (secondsRemaining <= 3) {
            func_ov130_021232a8(67);
        } else if (secondsRemaining <= 6) {
            func_ov130_021232a8(68);
        } else if (secondsRemaining <= 10) {
            func_ov130_021232a8(69);
        }
        if (ApproachTargetValue(&mSecondsUntilRefill, 0, 1) != 0) {
            mSecondsUntilRefill = 8;
            mPlayerPieces[0].mIsRefillDone = 0;
            mPlayerPieces[1].mIsRefillDone = 0;
        }
    }
    for (s32 playerIndex = 0; playerIndex < 2; playerIndex++) {
        if (mPlayerPieces[playerIndex].IsEveryPieceReady() == 0) {
            if (mPlayerPieces[playerIndex].mHasMatchingPair != 0) {
                mPlayerPieces[playerIndex].mHasMatchingPair = 0;
            }
            s32 laidOutCount = mPlayerPieces[playerIndex].mActivePieceCountFixed >> 12;
            if (mPlayerPieces[playerIndex].mPiecesToStartRemaining != 0 && laidOutCount > 10 && laidOutCount <= 18) {
            } else if (laidOutCount >= 20) {
                BOOL areBothTouched;
                if (mPlayerPieces[playerIndex].mFirstTouchedPiece != NULL &&
                    mPlayerPieces[playerIndex].mSecondTouchedPiece != NULL) {
                    areBothTouched = 1;
                } else {
                    areBothTouched = 0;
                }
                if (areBothTouched == 0) {
                    mPlayerPieces[playerIndex].mActivePieceCountFixed = 81920;
                }
            }
        } else if (mPlayerPieces[playerIndex].mHasMatchingPair == 0) {
            if (mPlayerPieces[playerIndex].DoesAnyPiecePairMatch() != 0) {
                mPlayerPieces[playerIndex].mHasMatchingPair = 1;
            } else {
                if (mPlayerPieces[playerIndex].mPiecesRemaining == 0 &&
                    mPlayerPieces[playerIndex].mFirstFlyingPiece == NULL) {
                    PlayerPieces *otherPlayerPieces = mPlayerPieces[playerIndex].mOtherPlayerPieces;
                    BOOL areBothOtherPiecesTouched;
                    if (otherPlayerPieces->mFirstTouchedPiece != NULL &&
                        otherPlayerPieces->mSecondTouchedPiece != NULL) {
                        areBothOtherPiecesTouched = 1;
                    } else {
                        areBothOtherPiecesTouched = 0;
                    }
                    if (areBothOtherPiecesTouched == 0) {
                        s32 isOpponent = 0;
                        if (playerIndex != data_020887f0) {
                            isOpponent = 1;
                        }
                        OpenButton(24, 128, 96, isOpponent, -1, 9);
                        func_ov130_021232a8(125);
                        EndRound();
                        return;
                    }
                }
                mPlayerPieces[playerIndex].mHasMatchingPair = 0;
            }
        }
        if (mPlayerPieces[playerIndex].IsAnyPieceBusy() == 0) {
            if (mPlayerPieces[playerIndex].mIsRefillDone == 0) {
                mPlayerPieces[playerIndex].AddReservePiecesToBoard();
                mPlayerPieces[playerIndex].mIsRefillDone = 1;
            }
        }
    }
}

void UnkStruct_020f07e4::EndRound() {
    mPlayerPieces[0].mHasMatchingPair = 0;
    mPlayerPieces[1].mHasMatchingPair = 0;
    mPlayerPieces[0].mIsEnded = 1;
    mPlayerPieces[1].mIsEnded = 1;
    func_ov130_02122d50();
    mHandlerFunc = func_ov129_0211a73c_inline();
}

void UnkStruct_020f07e4::EnterClearingWhenNoneFlyingOrBusy() {
    if (mPlayerPieces[0].mFirstFlyingPiece != NULL) {
        return;
    }
    if (mPlayerPieces[1].IsAnyPieceBusy() != 0) {
        return;
    }
    if (mPlayerPieces[1].mFirstFlyingPiece != NULL) {
        return;
    }
    if (mPlayerPieces[1].IsAnyPieceBusy() != 0) {
        return;
    }
    EnterClearingState();
}

void UnkStruct_020f07e4::EnterClearingState() {
    mTimer = 4;
    mHandlerFunc = func_ov129_0211a754_inline();
}

void UnkStruct_020f07e4::AdvanceClearingPieces() {
    s32 clearedFlags[2] = {0, 0};
    if (func_0204354c(&mTimer, 0, 1) != 0) {
        for (s32 playerIndex = 0; playerIndex < 2; playerIndex++) {
            clearedFlags[playerIndex] = mPlayerPieces[playerIndex].RemoveLastVisiblePieceUnlessEmpty();
            if (clearedFlags[playerIndex] != 0) {
                if (mPlayerPieces[playerIndex].mFirstFlyingPiece != NULL) {
                    clearedFlags[playerIndex] = 0;
                }
            }
        }
        mTimer = 4;
    }
    if (clearedFlags[0] == 0) {
        return;
    }
    if (clearedFlags[1] == 0) {
        return;
    }
    RemoveButtonsOfKind(47);
    EnterResultState();
}

void UnkStruct_020f07e4::EnterResultState() {
    mTimer = 60;
    mHandlerFunc = func_ov129_0211a74c_inline();
}

void UnkStruct_020f07e4::AdvanceTimerThenShowResult() {
    static UnkStruct_020391e8 countPanelTarget(0x80000, 0x20000);
    if (func_02043d5c(&mCountPos, &countPanelTarget, 0x4000) == 0) {
        return;
    }
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        return;
    }
    s32 winnerIndex = -1;
    if (mPlayerPieces[0].mPiecesRemaining < mPlayerPieces[1].mPiecesRemaining) {
        winnerIndex = 0;
    } else if (mPlayerPieces[1].mPiecesRemaining < mPlayerPieces[0].mPiecesRemaining) {
        winnerIndex = 1;
    }
    if (winnerIndex == -1) {
        func_ov129_020b91cc(12);
    } else if (winnerIndex == data_020887f0) {
        mUnk_984.StartWin();
        func_ov129_020b91cc(9);
    } else {
        mUnk_984.StartFail();
        func_ov129_020b91cc(11);
    }
    EnterNopState();
}

void UnkStruct_020f07e4::EnterNopState() {
    mHandlerFunc = func_ov129_0211a744_inline();
}

void UnkStruct_020f07e4::NopHandler() {}

s32 UnkStruct_020f07e4::AdvanceOnExecute() {
    (this->*mHandlerFunc)();
    mUnk_984.AdvanceHandlerLightsAndPathModel();
    for (s32 playerIndex = 0; playerIndex < 2; playerIndex++) {
        mPlayerPieces[playerIndex].AdvancePieces();
    }
    return 1;
}

s32 UnkStruct_020f07e4::DrawObject() {
    mUnk_c0.ResetView();
    if (func_02043750(mCountdownSecondsRemaining, 1, 3) != 0) {
        DrawFourDigitNumberWithMatrix(128, 96, mCountdownSecondsRemaining, 1, -1, 2048, 0, 60);
    }
    DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[3], 24, 16, NULL);
    DrawNumberByDivision(24, 32, mSecondsRemaining, 0, -1, 0, 0);
    DrawEntriesAndPiecesToStart();
    for (s32 flyingPlayerIndex = 0; flyingPlayerIndex < 2; flyingPlayerIndex++) {
        mPlayerPieces[flyingPlayerIndex].DrawFlyingPieces();
    }
    for (s32 visiblePlayerIndex = 0; visiblePlayerIndex < 2; visiblePlayerIndex++) {
        mPlayerPieces[visiblePlayerIndex].DrawVisiblePieces();
    }
    DrawCountPanels();
    mUnk_984.DrawModelsWithLights();
    return 1;
}

void UnkStruct_020f07e4::DrawCountPanels() {
    if ((data_0208b594 & 8) == 0) {
        return;
    }
    for (s32 playerIndex = 0; playerIndex < 2; playerIndex++) {
        s32 panelHorizontal = (s16) (mCountPos.mUnk_04 >> 12);
        s32 panelVertical = (s16) (mCountPos.mUnk_08 >> 12);
        if (playerIndex == data_020887f0) {
            DrawEntriesOnLower(data_ov127_020b2d40.mUnk_00, panelHorizontal, panelVertical, -1, -1);
        } else {
            panelVertical = (s16) (192 - panelVertical);
            DrawEntriesOnUpper(data_ov127_020b2d40.mUnk_00, panelHorizontal, panelVertical, -1, -1);
        }
    }
}

void UnkStruct_020f07e4::DrawEntriesAndPiecesToStart() {
    s16 entryHorizontal;
    s32 playerIndex;
    s16 entryVertical;
    s32 panelVerticalFixed;
    s32 panelHorizontalFixed;
    s32 piecesToStart;
    if ((data_0208b594 & 8) == 0) {
        return;
    }
    for (playerIndex = 0; playerIndex < 2; playerIndex++) {
        piecesToStart = mPlayerPieces[playerIndex].mPiecesToStartRemaining;
        panelHorizontalFixed = mCountPos.mUnk_04;
        panelVerticalFixed = mCountPos.mUnk_08;
        entryHorizontal = panelHorizontalFixed >> 12;
        entryVertical = panelVerticalFixed >> 12;
        if (playerIndex == data_020887f0) {
            DrawEntryByIndex(playerIndex, entryHorizontal, entryVertical - 24, 0, -1);
            DrawNumberByDivision(entryHorizontal, entryVertical, piecesToStart, 0, -1, 0, 60);
        } else {
            entryVertical = 192 - entryVertical;
            DrawEntryByIndex(playerIndex, entryHorizontal, entryVertical - 24, 1, -1);
            DrawNumberByDivision(entryHorizontal, entryVertical, piecesToStart, 1, -1, 0, 60);
        }
    }
}

void MultiPiece::InitWithSlotIndex(s32 slotIndex) {
    mSlotIndex = slotIndex;
    if (slotIndex >= 20) {
        mTimer = 1;
    } else {
        mTimer = slotIndex % 5 * 2 + 1;
    }
    mImageIndexFixed = 0;
    if (mPlayerPieces->mPlayerIndex == data_020887f0) {
        mIsOpponent = 0;
    } else {
        mIsOpponent = 1;
    }
    mIsShown = 1;
    mSpeedPerCall.mUnk_04 = 0;
    mSpeedPerCall.mUnk_08 = 0;
    mState = 0;
    mNextPiece = NULL;
    mPrevPiece = mNextPiece;
}

void MultiPiece::StartMoveToSlot(s32 slotIndex) {
    if (slotIndex >= 20) {
        return;
    }
    if (mSlotIndex >= 20) {
        if (mIsOpponent == 0) {
            mPos.mUnk_04 = 884736;
            mPos.mUnk_08 = 294912;
        } else {
            mPos.mUnk_04 = 32768;
            mPos.mUnk_08 = 294912;
        }
        mPlayerPieces->mLastVisiblePiece = this;
        mState = 1;
    } else if (mState == 0) {
        if (mIsOpponent == 0) {
            mPos.mUnk_04 = 884736;
            mPos.mUnk_08 = 294912;
        } else {
            mPos.mUnk_04 = 32768;
            mPos.mUnk_08 = 294912;
        }
        mState = 4;
        mPlayerPieces->mMovingPieceCount++;
    } else {
        mState = 4;
        mPlayerPieces->mMovingPieceCount++;
    }
    mTargetPos.mUnk_04 = (slotIndex % 5 * 32 + 48) << 12;
    mTargetPos.mUnk_08 = (slotIndex / 5 * 48) << 12;
    mSlotIndex = slotIndex;
    {
        UnkStruct_020391e8 stepSizes = ComputePairDifference(&mTargetPos, &mPos.mUnk_04);
        mSpeedPerCall.mUnk_04 = stepSizes.mUnk_04;
        mSpeedPerCall.mUnk_08 = stepSizes.mUnk_08;
    }
    mSpeedPerCall.MultiplyInPlace(292);
    if (mSpeedPerCall.mUnk_04 < 0) {
        mSpeedPerCall.mUnk_04 = -mSpeedPerCall.mUnk_04;
    }
    if (mSpeedPerCall.mUnk_08 < 0) {
        mSpeedPerCall.mUnk_08 = -mSpeedPerCall.mUnk_08;
    }
}

void MultiPiece::StartFlyToReserve(PlayerPieces *receivingPlayerPieces, s32 timer) {
    mTimer = timer;
    mTargetPos.mUnk_04 = 884736;
    mTargetPos.mUnk_08 = 294912;
    s32 receivingPlayerIndex = receivingPlayerPieces->mPlayerIndex;
    if (mIsOpponent != 0) {
        mPos.mUnk_04 = 950272 - mPos.mUnk_04;
        mPos.mUnk_08 = 688128 - mPos.mUnk_08;
        mPos.mUnk_08 -= (GetScreenGap() + 192) << 12;
    }
    if (receivingPlayerIndex != data_020887f0) {
        mTargetPos.mUnk_08 -= (GetScreenGap() + 192) << 12;
    }
    {
        UnkStruct_020391e8 stepSizes = ComputePairDifference(&mTargetPos, &mPos.mUnk_04);
        mSpeedPerCall.mUnk_04 = stepSizes.mUnk_04;
        mSpeedPerCall.mUnk_08 = stepSizes.mUnk_08;
    }
    mSpeedPerCall.MultiplyInPlace(4096 / timer);
    if (mSpeedPerCall.mUnk_04 < 0) {
        mSpeedPerCall.mUnk_04 = -mSpeedPerCall.mUnk_04;
    }
    if (mSpeedPerCall.mUnk_08 < 0) {
        mSpeedPerCall.mUnk_08 = -mSpeedPerCall.mUnk_08;
    }
    mPrevPiece = NULL;
    mNextPiece = NULL;
    mState = 6;
    receivingPlayerPieces->AddFlyingPiece(this);
}

BOOL MultiPiece::IsAdjacentWithSameKind(MultiPiece *otherPiece) {
    if (otherPiece->mKind == mKind) {
        s32 columnDifference = mSlotIndex % 5 - otherPiece->mSlotIndex % 5;
        s32 rowDifference = mSlotIndex / 5 - otherPiece->mSlotIndex / 5;
        if (columnDifference < 0) {
            columnDifference = -columnDifference;
        }
        if (columnDifference < 2) {
            if (rowDifference < 0) {
                rowDifference = -rowDifference;
            }
            if (rowDifference < 2) {
                return 1;
            }
        }
    }
    return 0;
}

BOOL MultiPiece::IsTouchedWhenReady() {
    if (mPlayerPieces->mIsEnded != 0) {
        return 0;
    }
    if (mPlayerPieces->mHasMatchingPair == 0) {
        return 0;
    }
    s32 playerIndex = mPlayerPieces->mPlayerIndex;
    if (mPlayerPieces->IsAnyPieceBusy() == 0) {
        BOOL isPointerDown;
        if (data_0208b4c8[playerIndex].mDown != 0 && data_0208b4c8[playerIndex].mUnk_01 != 0) {
            isPointerDown = 1;
        } else {
            isPointerDown = 0;
        }
        if (isPointerDown != 0) {
            s32 penOffsetHorizontal = data_0208b4c8[playerIndex].mX - (mPos.mUnk_04 >> 12);
            s32 penOffsetVertical = data_0208b4c8[playerIndex].mY - (mPos.mUnk_08 >> 12);
            if (penOffsetHorizontal > 7 && penOffsetHorizontal < 40 && penOffsetVertical > 0 &&
                penOffsetVertical < 49) {
                return 1;
            }
        }
    }
    return 0;
}

void MultiPiece::RemovePieceFromList() {
    if (mPlayerPieces->mFirstPiece == this) {
        mPlayerPieces->mFirstPiece = mNextPiece;
    }
    if (mPlayerPieces->mLastVisiblePiece == this) {
        mPlayerPieces->mLastVisiblePiece = mPrevPiece;
    }
    if (mPlayerPieces->mFirstReservePiece == this) {
        mPlayerPieces->mFirstReservePiece = mNextPiece;
    }
    if (mPlayerPieces->mFirstFlyingPiece == this) {
        mPlayerPieces->mFirstFlyingPiece = mNextPiece;
    }
    if (mPlayerPieces->mLastFlyingPiece == this) {
        mPlayerPieces->mLastFlyingPiece = mPrevPiece;
    }
    if (mPrevPiece != NULL) {
        mPrevPiece->mNextPiece = mNextPiece;
    }
    if (mNextPiece != NULL) {
        mNextPiece->mPrevPiece = mPrevPiece;
    }
    mNextPiece = NULL;
    mPrevPiece = mNextPiece;
}

void MultiPiece::LinkNextPiece(MultiPiece *nextPiece) {
    mNextPiece = nextPiece;
    nextPiece->mPrevPiece = this;
    if (mPlayerPieces->mLastVisiblePiece == this) {
        mPlayerPieces->mLastVisiblePiece = nextPiece;
    }
    if (mPlayerPieces->mLastFlyingPiece == this) {
        mPlayerPieces->mLastFlyingPiece = nextPiece;
    }
    MultiPiece *lastPiece = nextPiece;
    MultiPiece *followingPiece = nextPiece->mNextPiece;
    while (followingPiece != NULL) {
        lastPiece = followingPiece;
        followingPiece = followingPiece->mNextPiece;
    }
    lastPiece->mNextPiece = NULL;
}

void MultiPiece::AdvanceStateAtSlot(s32 slotIndex) {
    switch (mState) {
        case 0:
            mTimer--;
            if (mTimer != 0) {
                return;
            }
            mPlayerPieces->mPiecesToStartRemaining--;
            StartMoveToSlot(slotIndex);
            break;
        case 2:
            if (mSlotIndex != slotIndex) {
                StartMoveToSlot(slotIndex);
                return;
            }
            if (IsTouchedWhenReady() == 0) {
                return;
            }
            {
                PlayerPieces *ownerWhenTouched = mPlayerPieces;
                if (ownerWhenTouched->mFirstTouchedPiece == NULL) {
                    ownerWhenTouched->mFirstTouchedPiece = this;
                    mState = 3;
                    func_ov130_021232a8(279);
                } else if (IsAdjacentWithSameKind(ownerWhenTouched->mFirstTouchedPiece) != 0) {
                    mPlayerPieces->mSecondTouchedPiece = this;
                    mPlayerPieces->mPairRemoveTimer = 16;
                    mState = 3;
                    func_ov130_021232a8(280);
                } else {
                    func_ov130_021232bc(9);
                    mPlayerPieces->mFirstTouchedPiece->mState = 2;
                    mPlayerPieces->mFirstTouchedPiece = NULL;
                }
            }
            break;
        case 3:
            if (IsTouchedWhenReady() != 0) {
                mState = 2;
                PlayerPieces *ownerWhenTouchedAgain = mPlayerPieces;
                if (ownerWhenTouchedAgain->mFirstTouchedPiece != this) {
                    return;
                }
                if (ownerWhenTouchedAgain->mSecondTouchedPiece != NULL) {
                    return;
                }
                func_ov130_021232a8(281);
                mPlayerPieces->mFirstTouchedPiece = NULL;
            } else {
                PlayerPieces *ownerWhenNotTouched = mPlayerPieces;
                if (ownerWhenNotTouched->mSecondTouchedPiece != NULL) {
                    return;
                }
                if (ownerWhenNotTouched->mIsEnded != 0) {
                    mState = 2;
                }
            }
            break;
        case 1:
        case 4:
            ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04);
            ApproachTargetValue(&mPos.mUnk_08, mTargetPos.mUnk_08, mSpeedPerCall.mUnk_08);
            ApproachTargetValue(&mImageIndexFixed, 0x4000, 0x300);
            if (mPos.ComputeDistanceTo(&mTargetPos.mUnk_04) != 0) {
                return;
            }
            if (mImageIndexFixed != 0x4000) {
                return;
            }
            mState = 2;
            {
                PlayerPieces *ownerWhenArrived = mPlayerPieces;
                if (ownerWhenArrived->mMovingPieceCount > 0) {
                    ownerWhenArrived->mMovingPieceCount--;
                }
            }
            mSpeedPerCall.mUnk_04 = 0;
            mSpeedPerCall.mUnk_08 = 0;
            break;
        case 5:
            if (func_0204354c(&mTimer, 0, 1) != 0) {
                ApproachTargetValue(&mPos.mUnk_04, -196608, 65536);
            }
            break;
        case 6:
            ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04);
            ApproachTargetValue(&mPos.mUnk_08, mTargetPos.mUnk_08, mSpeedPerCall.mUnk_08);
            ApproachTargetValue(&mImageIndexFixed, 0, 0x300);
            if (func_0204354c(&mTimer, 0, 1) == 0) {
                return;
            }
            if (mImageIndexFixed != 0) {
                return;
            }
            mState = 2;
            mSpeedPerCall.mUnk_04 = 0;
            mSpeedPerCall.mUnk_08 = 0;
            RemovePieceFromList();
            mPlayerPieces->AddPieceToReserve(this);
            break;
    }
}

void MultiPiece::DrawIfShown() {
    if (mIsShown == 0) {
        return;
    }
    s32 state = mState;
    if (state == 0) {
        return;
    }
    if (state == 3) {
        if ((data_0208b668 & 8) != 0) {
            return;
        }
    }
    s32 drawHorizontal = (mPos.mUnk_04 >> 12) + 16;
    s32 drawVertical = (mPos.mUnk_08 >> 12) + 24;
    s32 tableIndex = (mKind + 1) * 5;
    tableIndex += mImageIndexFixed >> 12;
    void *image;
    if (mIsOpponent != 0) {
        image = gMultiPieceImages[gMultiPieceImageIndices[tableIndex] + 19];
    } else {
        image = gMultiPieceImages[gMultiPieceImageIndices[tableIndex]];
    }
    if (state == 6) {
        DrawEntriesOnBoth(image, drawHorizontal, drawVertical, -1, -1);
        return;
    }
    if (mPlayerPieces->mPlayerIndex == data_020887f0) {
        DrawEntriesOnLower(image, drawHorizontal, drawVertical, -1, -1);
        return;
    }
    DrawEntriesOnUpper(image, 256 - drawHorizontal, 192 - drawVertical, -1, -1);
}

BOOL PlayerPieces::IsAnyPieceBusy() {
    s32 laidOutCount = (s16) (mActivePieceCountFixed >> 12);
    s32 limit = (s16) mPiecesRemaining;
    s32 result = 1;
    if (limit > 20) {
        limit = 20;
    }
    if (laidOutCount == limit) {
        if (mMovingPieceCount == 0) {
            if (mFirstTouchedPiece == 0 || mSecondTouchedPiece == 0) {
                result = 0;
            }
        }
    }
    return result;
}

BOOL PlayerPieces::IsEveryPieceReady() {
    s32 laidOutCount = (s16) (mActivePieceCountFixed >> 12);
    s32 limit = (s16) mPiecesRemaining;
    s32 isReady = 0;
    if (limit > 20) {
        limit = 20;
    }
    if (laidOutCount == limit) {
        if (mMovingPieceCount == 0) {
            if (mFirstTouchedPiece == 0 || mSecondTouchedPiece == 0) {
                isReady = 1;
            }
        }
    }
    return isReady;
}

BOOL PlayerPieces::DoesAnyPiecePairMatch() {
    for (MultiPiece *firstPiece = mFirstPiece; firstPiece != 0 && firstPiece->mSlotIndex < 20;
         firstPiece = firstPiece->mNextPiece) {
        for (MultiPiece *secondPiece = firstPiece->mNextPiece; secondPiece != 0 && secondPiece->mSlotIndex < 20;
             secondPiece = secondPiece->mNextPiece) {
            if (firstPiece->IsAdjacentWithSameKind(secondPiece) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void PlayerPieces::InitPiecesWithKindsOf(MultiPiece *sourcePieces, MultiPiece *pieces) {
    mIsEnded = 0;
    gMultiPiecesPerKind = 6;
    gMultiKindCount = 5;
    mPiecesToStartRemaining = 30;
    mPiecesRemaining = mPiecesToStartRemaining;
    for (s16 i = 0; i < 8; i++) {
        if (i < gMultiKindCount) {
            mKindCountsRemaining[i] = gMultiPiecesPerKind;
        } else {
            mKindCountsRemaining[i] = 0;
        }
    }
    for (s16 i = 0; i < 80; i++) {
        pieces[i].mPlayerPieces = this;
        pieces[i].InitWithSlotIndex(i);
    }
    mFirstTouchedPiece = 0;
    mSecondTouchedPiece = 0;
    mPairRemoveTimer = 0;
    mMovingPieceCount = 0;
    mActivePieceCountFixed = 0;
    mFirstPiece = pieces;
    mLastVisiblePiece = pieces;
    for (s16 i = 0; i < 20; i++) {
        u8 kind = sourcePieces[i].mKind;
        pieces[i].mKind = kind;
        mKindCountsRemaining[kind]--;
    }
    for (s16 i = 0; i < 19; i++) {
        pieces[i].LinkNextPiece(&pieces[i + 1]);
    }
    if (mPiecesRemaining > 20) {
        mFirstReservePiece = &pieces[20];
    } else {
        mFirstReservePiece = 0;
    }
    mFirstFlyingPiece = 0;
    for (s16 i = 20; i < mPiecesRemaining - 1; i++) {
        pieces[i].LinkNextPiece(&pieces[i + 1]);
    }
}

void PlayerPieces::InitPiecesUntilPairExists(MultiPiece *pieces) {
    mIsEnded = 0;
    gMultiPiecesPerKind = 6;
    gMultiKindCount = 5;
    mPiecesToStartRemaining = 30;
    mPiecesRemaining = mPiecesToStartRemaining;
    s16 firstReserveSlot = 20;
    do {
        for (s16 i = 0; i < 8; i++) {
            if (i < gMultiKindCount) {
                mKindCountsRemaining[i] = gMultiPiecesPerKind;
            } else {
                mKindCountsRemaining[i] = 0;
            }
        }
        for (s16 i = 0; i < 80; i++) {
            pieces[i].mPlayerPieces = this;
            pieces[i].InitWithSlotIndex(i);
        }
        mFirstTouchedPiece = 0;
        mSecondTouchedPiece = 0;
        mPairRemoveTimer = 0;
        mMovingPieceCount = 0;
        mActivePieceCountFixed = 0;
        mFirstPiece = pieces;
        mLastVisiblePiece = pieces;
        for (s16 i = 0; i < 20; i++) {
            pieces[i].mKind = ComputeWeightedKindAndLowerCount();
        }
        for (s16 i = 0; i < 19; i++) {
            pieces[i].LinkNextPiece(&pieces[i + 1]);
        }
        if (mPiecesRemaining > 20) {
            mFirstReservePiece = &pieces[20];
        } else {
            mFirstReservePiece = 0;
        }
        mFirstFlyingPiece = 0;
        for (s16 i = firstReserveSlot; i < mPiecesRemaining - 1; i++) {
            pieces[i].LinkNextPiece(&pieces[i + 1]);
        }
    } while (DoesAnyPiecePairMatch() == 0);
}

u8 PlayerPieces::ComputeWeightedKindAndLowerCount() {
    u8 kind = 0;
    s32 countTotal = 0;
    for (s32 i = 0; i < 8; i++) {
        countTotal += mKindCountsRemaining[i];
    }
    s32 randomValue = (AdvanceRandomAndSetCaller() & 0x7fffffff) >> 19;
    s32 remainingRange = countTotal * randomValue >> 12;
    for (s32 i = 0; i < 8; i++) {
        remainingRange -= mKindCountsRemaining[i];
        if (remainingRange < 0) {
            kind = i;
            mKindCountsRemaining[i]--;
            break;
        }
    }
    return kind;
}

void PlayerPieces::AddFlyingPiece(MultiPiece *piece) {
    piece->mPlayerPieces = this;
    if (mFirstFlyingPiece == 0) {
        mFirstFlyingPiece = piece;
        mLastFlyingPiece = piece;
        return;
    }
    mLastFlyingPiece->LinkNextPiece(piece);
}

void PlayerPieces::AddPieceToReserve(MultiPiece *piece) {
    mKindCountsRemaining[piece->mKind]++;
    mPiecesRemaining++;
    mPiecesToStartRemaining++;
    piece->InitWithSlotIndex(21);
    piece->mPlayerPieces = this;
    if (mFirstReservePiece == 0) {
        mFirstReservePiece = piece;
        return;
    }
    MultiPiece *lastReservePiece = mFirstReservePiece;
    while (lastReservePiece->mNextPiece != 0) {
        lastReservePiece = lastReservePiece->mNextPiece;
    }
    lastReservePiece->LinkNextPiece(piece);
}

void PlayerPieces::AddReservePiecesToBoard() {
    MultiPiece *reservePiece;
    reservePiece = mFirstReservePiece;
    if (reservePiece == 0) {
        return;
    }
    MultiPiece *lastPiece = mLastVisiblePiece;
    s32 lastSlotIndex;
    if (lastPiece == 0) {
        reservePiece = mFirstReservePiece;
        lastSlotIndex = 0;
        reservePiece->RemovePieceFromList();
        mFirstPiece = reservePiece;
        mLastVisiblePiece = mFirstPiece;
        lastPiece = mLastVisiblePiece;
        reservePiece->mKind = ComputeWeightedKindAndLowerCount();
    } else {
        lastSlotIndex = lastPiece->mSlotIndex;
    }
    s32 piecesToAdd = 20 - (lastSlotIndex + 1);
    s32 hasAddedPiece = 0;
    if (piecesToAdd != 0) {
        s32 addedValue = 1;
        MultiPiece *addedPiece;
        do {
            addedPiece = mFirstReservePiece;
            if (addedPiece == 0) {
                break;
            }
            hasAddedPiece = addedValue;
            addedPiece->RemovePieceFromList();
            addedPiece->mKind = ComputeWeightedKindAndLowerCount();
            lastPiece->LinkNextPiece(addedPiece);
            lastPiece = addedPiece;
            piecesToAdd--;
        } while (piecesToAdd != 0);
    }
    if (hasAddedPiece == 0) {
        return;
    }
    func_ov130_021232bc(262);
}

void PlayerPieces::AdvancePieces() {
    MultiPiece *piece = mFirstPiece;
    if (mFirstTouchedPiece != 0 && mSecondTouchedPiece != 0) {
        mPairRemoveTimer--;
        if (mPairRemoveTimer == 0) {
            if (mFirstTouchedPiece->mSlotIndex > mSecondTouchedPiece->mSlotIndex) {
                mActivePieceCountFixed = mSecondTouchedPiece->mSlotIndex << 12;
            } else {
                mActivePieceCountFixed = mFirstTouchedPiece->mSlotIndex << 12;
            }
            mFirstTouchedPiece->RemovePieceFromList();
            mFirstTouchedPiece->StartFlyToReserve(mOtherPlayerPieces, 24);
            mSecondTouchedPiece->RemovePieceFromList();
            mSecondTouchedPiece->StartFlyToReserve(mOtherPlayerPieces, 24);
            mSecondTouchedPiece = 0;
            mFirstTouchedPiece = mSecondTouchedPiece;
            ApproachTargetValue(&mPiecesRemaining, 0, 2);
        }
        for (s16 i = 0; i < (mActivePieceCountFixed >> 12); i++, piece = piece->mNextPiece) {
            if (piece == 0) {
                break;
            }
            if (piece->mState == 1) {
                piece->AdvanceStateAtSlot(i);
            }
        }
    } else {
        s32 pieceLimit = (s16) mPiecesRemaining;
        if (pieceLimit > 20) {
            pieceLimit = 20;
        }
        ApproachTargetValue(&mActivePieceCountFixed, pieceLimit << 12, mActivePieceCountPerCall);
        for (s16 i = 0; i < (mActivePieceCountFixed >> 12); i++, piece = piece->mNextPiece) {
            if (piece == 0) {
                break;
            }
            piece->AdvanceStateAtSlot(i);
        }
    }
    piece = mFirstFlyingPiece;
    s16 flyingSlotIndex = 21;
    for (; piece != 0; piece = piece->mNextPiece) {
        piece->AdvanceStateAtSlot(flyingSlotIndex);
    }
}

void PlayerPieces::DrawVisiblePieces() {
    MultiPiece *piece = mLastVisiblePiece;
    for (s32 i = 0; i < 20; i++, piece = piece->mPrevPiece) {
        if (piece == 0) {
            break;
        }
        if (piece->mSpeedPerCall.mUnk_08 > 0) {
            piece->DrawIfShown();
        }
    }
    piece = mLastVisiblePiece;
    for (s32 i = 0; i < 20; i++, piece = piece->mPrevPiece) {
        if (piece == 0) {
            break;
        }
        if (piece->mSpeedPerCall.mUnk_08 == 0) {
            piece->DrawIfShown();
        }
    }
}

void PlayerPieces::DrawFlyingPieces() {
    MultiPiece *piece = mLastFlyingPiece;
    while (piece != 0) {
        piece->DrawIfShown();
        piece = piece->mPrevPiece;
    }
}

BOOL PlayerPieces::RemoveLastVisiblePieceUnlessEmpty() {
    MultiPiece *lastPiece = mLastVisiblePiece;
    if (lastPiece == 0) {
        return 1;
    }
    lastPiece->RemovePieceFromList();
    ApproachTargetValue(&mPiecesRemaining, 0, 1);
    lastPiece->StartFlyToReserve(this, 16);
    func_ov130_021232bc(262);
    return 0;
}

MultiPiece::~MultiPiece() {}

inline UnkStruct_020f07e4::~UnkStruct_020f07e4() {}

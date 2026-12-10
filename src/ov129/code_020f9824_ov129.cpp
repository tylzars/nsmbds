#include "ov129/code_020f9824_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_0200e73c.h"
#include "main/code_0202509c.h"
#include "autoload_2/code_02043380.h"
#include "code_02055adc.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020fb814_ov129.h"
#include "main/code_02010094.h"
#include "main/code_0200da60.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02007f70.h"
#include "ov127/code_02099c38_ov127.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_0206320c.h"
#include "code_02067258.h"

static inline void func_ov129_020f9c68_inline(UnkStruct_020bba38 *a, PlaneVector *b, s16 c) {
    PlaneVector v1 = *b;
    a->StartFirstFreeSlotAtPos(&v1, c);
}

RisingToken::RisingToken() {}

SinkingToken::SinkingToken() {}

UnkStruct_020f9824 *func_ov129_020fc6d8(void) {
    return new UnkStruct_020f9824();
}

s32 UnkStruct_020f9824::TryInitOnCreate() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *fileBlock = LoadFileToHeapAndStoreCache(FILE_PAZZLE_PANEL_D_2D_MG_BG_PAZZLE_PANEL_NCG_BIN);
    func_02067258(fileBlock, BG3_CHAR_U8() + 0x4000);
    FreeBlockIfNotNull(fileBlock);
    fileBlock = LoadFileToHeapAndStoreCache(FILE_PAZZLE_PANEL_D_2D_MG_BG_PAZZLE_PANEL_NCL_BIN);
    GX_LoadBGPltt(fileBlock, 416, 96);
    FreeBlockIfNotNull(fileBlock);
    fileBlock = LoadFileToHeapAndStoreCache(FILE_PAZZLE_PANEL_D_2D_MG_BG_PAZZLE_PANEL_UP_NSC_BIN);
    GX_LoadBG3Scr(fileBlock, 0, 0x800);
    FreeBlockIfNotNull(fileBlock);
    data_0208b594 |= 4;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9410;
    MIi_CpuClear16(0xf361, G2_GetBG2ScrPtr(), 0x1000);
    fileBlock = LoadFileToHeapAndStoreCache(FILE_PAZZLE_PANEL_D_2D_YOSIFINX_NORMAL_NSC_BIN);
    GX_LoadBG2Scr(fileBlock, 0x800, 0x800);
    FreeBlockIfNotNull(fileBlock);
    void *objCharBlock = LoadFileToHeapAndStoreCache(FILE_PAZZLE_PANEL_US_D_2D_MG_PAZZLE_PANEL_NCG_BIN);
    void *objPlttBlock = LoadFileToHeapAndStoreCache(FILE_PAZZLE_PANEL_D_2D_MG_PAZZLE_PANEL_NCL_BIN);
    func_02067258(objCharBlock, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(objPlttBlock, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x210;
    fileBlock = LoadFileToHeapAndStoreCache(FILE_PAZZLE_PANEL_D_2D_MG_BG_PAZZLE_PANEL_NCG_BIN);
    func_02067258(fileBlock, SUB_BG3_CHAR_U8() + 0x4000);
    FreeBlockIfNotNull(fileBlock);
    fileBlock = LoadFileToHeapAndStoreCache(FILE_PAZZLE_PANEL_D_2D_MG_BG_PAZZLE_PANEL_NCL_BIN);
    GXS_LoadBGPltt(fileBlock, 416, 96);
    FreeBlockIfNotNull(fileBlock);
    fileBlock = LoadFileToHeapAndStoreCache(FILE_PAZZLE_PANEL_D_2D_MG_BG_PAZZLE_PANEL_DOWN_NSC_BIN);
    GXS_LoadBG3Scr(fileBlock, 0, 0x800);
    FreeBlockIfNotNull(fileBlock);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x8410;
    MIi_CpuClear16(0xf361, G2S_GetBG2ScrPtr(), 0x1000);
    fileBlock = LoadFileToHeapAndStoreCache(FILE_PAZZLE_PANEL_D_2D_YOSIFINX_NORMAL_NSC_BIN);
    GXS_LoadBG2Scr(fileBlock, 0, 0x800);
    FreeBlockIfNotNull(fileBlock);
    reg_G2S_DB_BG0CNT &= ~3;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x610;
    fileBlock = LoadFileToHeapAndStoreCache(FILE_PAZZLE_PANEL_D_2D_YOSIFINX_BIKKURI_NSC_BIN);
    GXS_LoadBG0Scr(fileBlock, 0, 0x800);
    FreeBlockIfNotNull(fileBlock);
    func_02067258(objCharBlock, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(objPlttBlock, 0, 256);
    FreeBlockIfNotNull(objCharBlock);
    FreeBlockIfNotNull(objPlttBlock);
    RemoveButtonsOfKind(47);
    mPenMarkers.ResetMarkers();
    mPenMarkers.SetKindForAllPlayers(2);
    ((UnkStruct_020bba38 *) &pad_394[0])->InitSlots(mRisingTokens, 48, 4);
    ((UnkStruct_020bba38 *) &pad_4a0[0])->InitSlots(mSinkingTokens, 48, 4);
    ResetRoundState();
    mEntriesAndCounters.ResetAll();
    mEntriesAndCounters.PlaceEntriesAndCountersAtFixedY();
    mEntriesAndCounters.mIsSigned = 1;
    ResetScrambleHistory();
    mHasPattern = 0;
    mUnk_f4d = 0;
    mPatternIndex = 255;
    RefreshLevelAndPattern();
    RefreshCellsAndScramble();
    EnableOffsetSteps();
    mState = 1;
    mShowCellsStep = 0;
    SetScreenGap(32);
    ResetCountdown();
    return 1;
}

s32 UnkStruct_020f9824::AdvanceOnExecute() {
    StopCountdownWhenAnySolved();
    ClearCellOwnersByReleaseByte();
    ClaimCellAtTouchAndToggleIfLocal();
    StartSinkingTokensByPenaltyByte();
    (this->*gMultiGridStateAdvanceFuncs[mState])();
    mEntriesAndCounters.AdvanceBlinkingAndOffsetMove();
    mPenMarkers.AdvanceFollowPensWrapper();
    ((UnkStruct_020bba38 *) &pad_394[0])->func_ov129_020bf920();
    ((UnkStruct_020bba38 *) &pad_4a0[0])->func_ov129_020bf920();
    AdvanceOffsetStep();
    AdvanceParticles();
    AdvanceSecondsRemaining();
    return 1;
}

s32 UnkStruct_020f9824::DrawObject() {
    DrawSecondsRemaining();
    ((UnkStruct_020bba38 *) &pad_394[0])->func_ov129_020bf8f0();
    ((UnkStruct_020bba38 *) &pad_4a0[0])->func_ov129_020bf8f0();
    mEntriesAndCounters.DrawEntriesAndCounters();
    mPenMarkers.DrawMarkers();
    DrawParticles();
    DrawCells();
    return 1;
}

void UnkStruct_020f9824::ResetForStartCode(s32 a) {
    InitByteExchangeRandomState();
    ResetRoundState();
    RefreshLevelAndPattern();
    RefreshCellsAndScramble();
    EnableOffsetSteps();
    mState = 0;
    SetSubBg0Scroll(0, 0);
    data_0208b590 &= ~1;
}

void UnkStruct_020f9824::EnterShowCellsState() {
    mState = 1;
    mShowCellsStep = 0;
}

void UnkStruct_020f9824::AdvanceShowCellsState() {
    if (mShowCellsStep == 0) {
        mStateCounter++;
        if (mStateCounter < 32) {
            return;
        }
        mStateCounter = 0;
        mShowCellsStep++;
        SetAllCellsVisible();
        func_ov130_021232a8(NCS_SE_MGS_PNLBACK);
        mTargetImageShownFrames = 0;
        mTargetImageIndex = 2;
        return;
    }
    mTargetImageShownFrames++;
    if (mTargetImageShownFrames >= 8) {
        mTargetImageShownFrames = 0;
        mTargetImageIndex--;
    }
    if (mTargetImageIndex != 0) {
        return;
    }
    mState = 2;
    StartCountdown();
}

void UnkStruct_020f9824::AdvanceTouchState() {
    if (TryEnterRoundEndAndStartToken()) {
        return;
    }
    AdvanceTouchCounter();
    mBusyCellCount = 0;
    for (s32 cell = 0; cell < mCellCount; cell++) {
        (this->*gMultiGridCellStateAdvanceFuncs[mCellStates[cell]])(cell);
    }
    AdvanceSolvedSoundTimer();
    FlagSolvedWhenBoardMatches();
    StartMismatchWhenTouchesUsed();
}

void UnkStruct_020f9824::AdvanceMismatchThenEnterUndoState() {
    mBusyCellCount = 1;
    u8 cellState;
    s32 activeCount = 0;
    for (s32 i = 0; i < mCellCount; i++) {
        cellState = mCellStates[i];
        (this->*gMultiGridCellStateAdvanceFuncs[cellState])(i);
        if (cellState != 0) {
            activeCount++;
        }
    }
    if (activeCount != 0) {
        return;
    }
    mState = 4;
    mUnk_f43 = 1;
    mSequenceTimer = 64;
    SetByte(mPenaltyByte.mUnk_04, 1);
}

void UnkStruct_020f9824::AdvanceUndoState() {
    mBusyCellCount = 1;
    SetByte(mPenaltyByte.mUnk_04, 0);
    UndoNextTouchOrEnterTouchState();
    if (mState == 2) {
        SetByte(mReleaseByte.mUnk_04, 1);
        return;
    }
    for (s32 cell = 0; cell < mCellCount; cell++) {
        (this->*gMultiGridCellStateAdvanceFuncs[mCellStates[cell]])(cell);
    }
}

void UnkStruct_020f9824::AdvanceRoundEndState() {
    s32 activeCount = 0;
    for (s32 i = 0; i < mCellCount; i++) {
        (this->*gMultiGridCellStateAdvanceFuncs[mCellStates[i]])(i);
        if (mCellStates[i] != 0) {
            activeCount++;
        }
    }
    if (activeCount != 0) {
        return;
    }
    func_0200e7c4(0);
    if (func_0200e7ac(0) == 0) {
        return;
    }
    if (mStateCounter == 0) {
        return;
    }
    mStateCounter--;
    if ((s16) mStateCounter > 0) {
        return;
    }
    mStateCounter = 64;
    func_0200e7b8(0);
    if (mIsSolvedByLocalPlayer != 0) {
        mState = 7;
        mPenMarkers.HideMarkers(-1);
    } else {
        mState = 6;
        StartHintFlipThenSlideIfTimeUp();
    }
}

void UnkStruct_020f9824::AdvanceHintState() {
    for (s32 cell = 0; cell < mCellCount; cell++) {
        (this->*gMultiGridCellStateAdvanceFuncs[mCellStates[cell]])(cell);
    }
    if (mStateCounter != 0) {
        mStateCounter--;
        return;
    }
    func_0200e7c4(0);
    mState = 8;
    mStateCounter = 0;
}

void UnkStruct_020f9824::AdvanceSolvedBlinkState() {
    mBlinkFrames++;
    if (mStateCounter != 0) {
        mStateCounter--;
        return;
    }
    func_0200e7c4(0);
    mState = 8;
    mStateCounter = 0;
}

void UnkStruct_020f9824::AdvanceSyncThenMessageOrScroll() {
    if (func_0200e7ac(0) == 0) {
        return;
    }
    if (mSecondsRemaining != 0) {
        if (mStateCounter != 0) {
            return;
        }
        mStateCounter++;
        func_ov129_020b91cc(4);
        mRoundIndex++;
        if ((u32) mRoundIndex > 0x270e) {
            mRoundIndex = 0x270e;
        }
    } else {
        mState = 9;
        mStateCounter = 0;
        func_0200e7b8(0);
        mEntriesAndCounters.StartOffsetMove(0x28000);
        if (mEntriesAndCounters.DoCounterValuesMatch()) {
            return;
        }
        if (mEntriesAndCounters.IsCounterHighest(data_020887f0)) {
            StartScroll();
        }
    }
}

void UnkStruct_020f9824::AdvanceScrollThenShowRank() {
    AdvanceAlternatingOffsetThenScroll();
    mStateCounter++;
    if (mStateCounter >= 128) {
        mStateCounter = 128;
    }
    if (mStateCounter != 48) {
        return;
    }
    u8 localPlayerIndex = data_020887f0;
    if (mEntriesAndCounters.DoCounterValuesMatch()) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(ComputeCounterRankIfLive(localPlayerIndex) + 13);
    }
}

void UnkStruct_020f9824::AdvanceCellNoneState(s32 cell) {
    mUnk_eca[cell] = 0;
}

void UnkStruct_020f9824::AdvanceCellFlip(s32 cell) {
    mBusyCellCount++;
    if (mCellTimer[cell] != 0) {
        mCellTimer[cell]--;
        if ((s16) mCellTimer[cell] < 0) {
            mCellTimer[cell] = 0;
        }
        return;
    }
    mCellFrames[cell]++;
    u32 framesPerStep = mUnk_eca[cell] != 0 ? 4 : 8;
    if (mCellFrames[cell] < framesPerStep) {
        return;
    }
    mCellFrames[cell] = 0;
    mCellSequenceIndex[cell]++;
    if (mCellSequenceIndex[cell] >= 5) {
        mCellSequenceIndex[cell] = 0;
        mCellStates[cell] = 0;
    }
}

void UnkStruct_020f9824::AdvanceCellBlink(s32 cell) {
    mCellFrames[cell]++;
    if ((mCellFrames[cell] >> 3 & 1) != 0) {
        mIsCellVisible[cell] = 1;
    } else {
        mIsCellVisible[cell] = 0;
    }
    if (mCellFrames[cell] < 64) {
        return;
    }
    mCellFrames[cell] = 0;
    mCellStates[cell] = 0;
    mIsCellVisible[cell] = 1;
}

void UnkStruct_020f9824::AdvanceCellSlide(s32 cell) {
    mCellPosY[cell] += 0x10000;
    if (mCellPosY[cell] >> 12 >= 208) {
        mCellStates[cell] = 0;
        mIsCellVisible[cell] = 0;
    }
    if (mUnk_eca[cell] != 0) {
        return;
    }
    s32 row = 0;
    s32 column = cell;
    s32 gridSide = mGridSide;
    while (column >= gridSide) {
        column -= gridSide;
        row++;
    }
    if (row == gridSide - 1) {
        mUnk_eca[cell] = 1;
        return;
    }
    s32 cellBelow = (row + 1) * gridSide + column;
    if ((mCellPosY[cellBelow] - mCellPosY[cell]) >> 12 <= 0) {
        mUnk_eca[cell] = 1;
        mCellStates[cellBelow] = 3;
    }
}

void UnkStruct_020f9824::StartHintFlipThenSlideIfTimeUp() {
    mPenMarkers.HideMarkers(-1);
    s32 rowCount = 3;
    s32 columnCount = 3;
    s32 scrambleCell = mScrambleCells[0];
    s32 gridSide = mGridSide;
    s32 blockColumn = scrambleCell % gridSide;
    s32 blockRow = scrambleCell / gridSide;
    if (blockColumn == 0 || blockColumn == gridSide - 1) {
        columnCount = 2;
    }
    if (blockRow == 0 || blockRow == gridSide - 1) {
        rowCount = 2;
    }
    blockColumn--;
    if (blockColumn < 0) {
        blockColumn = 0;
    }
    blockRow--;
    if (blockRow < 0) {
        blockRow = 0;
    }
    for (s32 i = 0; i < rowCount; i++) {
        for (s32 j = 0; j < columnCount; j++) {
            s32 blockCell = blockColumn + j + (blockRow + i) * mGridSide;
            mCellStates[blockCell] = 1;
            mCellValues[blockCell] ^= 1;
            mCellTimer[blockCell] = 8;
        }
    }
    if (mSecondsRemaining == 0) {
        for (s32 k = 0; k < mGridSide; k++) {
            mCellStates[k] = 3;
        }
    } else {
        func_ov130_021232a8(NCS_SE_MGS_PNLTURN);
    }
}

u8 data_ov129_02122374[16];
u8 data_ov129_021223b4[28];

const s32 gMultiSmallStepOffsets[5] = {1, -1, 1, -1, 1};
const s32 gMultiLargeStepOffsets[5] = {2, -2, 2, -2, 2};
u8 gMultiCellFlipEntryIndices[12] = {3, 4, 5, 1, 0, 0, 1, 2, 4, 3, 0, 0};
u16 *gMultiCellPosXTables[3] = {gMultiCellPosXGridFour, gMultiCellPosXGridFive, gMultiCellPosXGridSix};
u16 *gMultiCellPosYTables[3] = {gMultiCellPosYGridFour, gMultiCellPosYGridFive, gMultiCellPosYGridSix};
u8 data_ov129_0211ad28[16] = {1, 0, 1, 0, 0, 1, 0, 1, 1, 0, 1, 0, 0, 1, 0, 1};
s32 data_ov129_0211ad58[4] = {0x41f800f8, 0x20ba, 0x600f3, -0xdf67};
u8 data_ov129_0211ad38[16] = {0, 0, 0, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 0, 0, 0};
u8 data_ov129_0211acd8[16] = {0, 0, 0, 1, 0, 0, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1};
u8 data_ov129_0211ace8[16] = {0, 1, 1, 0, 1, 0, 0, 1, 1, 0, 0, 1, 0, 1, 1, 0};
u8 data_ov129_0211acf8[16] = {1, 0, 0, 1, 1, 1, 0, 1, 1, 0, 1, 1, 1, 0, 0, 1};
s32 data_ov129_0211ad48[4] = {0x1f000ee, 0x20b9, 0x1fc00fc, -0xdf87};
u8 data_ov129_0211adc4[28] = {0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 1, 1, 1, 0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0};
u8 data_ov129_0211ade0[28] = {1, 0, 0, 0, 1, 1, 1, 0, 0, 1, 1, 0, 1, 0, 1, 1, 0, 0, 1, 1, 1, 0, 0, 0, 1, 0, 0, 0};
u8 data_ov129_0211adfc[28] = {1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 0, 1, 0, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0};
u8 gMultiScrambleTouchCountByLevel[28] = {1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 3, 3, 3, 3,
                                          3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 0, 0, 0};
u8 data_ov129_0211ae18[28] = {0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0};
u8 data_ov129_0211ae34[28] = {1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0};
u8 data_ov129_0211ae50[28] = {0, 0, 1, 0, 0, 0, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 1, 1, 1, 0, 0, 1, 1, 1, 0, 0, 0, 0};
u8 data_ov129_0211ae6c[28] = {0, 0, 1, 0, 0, 0, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 1, 1, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0};
u8 gMultiLevelNewPatternValues[28] = {1, 1, 1, 1, 1, 2, 0, 2, 0, 2, 1, 0, 0, 1,
                                      0, 2, 0, 0, 2, 0, 1, 0, 2, 0, 0, 0, 0, 0};
u8 gMultiGridSideByLevel[28] = {4, 4, 5, 5, 4, 5, 5, 5, 5, 5, 4, 4, 4, 4, 4, 5, 5, 5, 5, 5, 4, 4, 5, 5, 5, 0, 0, 0};
u16 gMultiCellPosXGridFour[16] = {0x50, 0x70, 0x90, 0xb0, 0x50, 0x70, 0x90, 0xb0,
                                  0x50, 0x70, 0x90, 0xb0, 0x50, 0x70, 0x90, 0xb0};
u16 gMultiCellPosYGridFour[16] = {0x30, 0x30, 0x30, 0x30, 0x50, 0x50, 0x50, 0x50,
                                  0x70, 0x70, 0x70, 0x70, 0x90, 0x90, 0x90, 0x90};
u16 gMultiCellPosXGridFive[26] = {0x40, 0x60, 0x80, 0xa0, 0xc0, 0x40, 0x60, 0x80, 0xa0, 0xc0, 0x40, 0x60, 0x80,
                                  0xa0, 0xc0, 0x40, 0x60, 0x80, 0xa0, 0xc0, 0x40, 0x60, 0x80, 0xa0, 0xc0, 0};
u16 gMultiCellPosYGridFive[26] = {0x20, 0x20, 0x20, 0x20, 0x20, 0x40, 0x40, 0x40, 0x40, 0x40, 0x60, 0x60, 0x60,
                                  0x60, 0x60, 0x80, 0x80, 0x80, 0x80, 0x80, 0xa0, 0xa0, 0xa0, 0xa0, 0xa0, 0};
u8 *gMultiPatternCells[16] = {data_ov129_0211ad38, data_ov129_02122374, data_ov129_0211acd8, data_ov129_0211ace8,
                              data_ov129_0211acf8, data_ov129_0211ad08, data_ov129_0211ad18, data_ov129_0211ad28,
                              data_ov129_0211adc4, data_ov129_0211ade0, data_ov129_021223b4, data_ov129_0211adfc,
                              data_ov129_0211ae18, data_ov129_0211ae34, data_ov129_0211ae50, data_ov129_0211ae6c};
u16 gMultiCellPosXGridSix[36] = {0x30, 0x50, 0x70, 0x90, 0xb0, 0xd0, 0x30, 0x50, 0x70, 0x90, 0xb0, 0xd0,
                                 0x30, 0x50, 0x70, 0x90, 0xb0, 0xd0, 0x30, 0x50, 0x70, 0x90, 0xb0, 0xd0,
                                 0x30, 0x50, 0x70, 0x90, 0xb0, 0xd0, 0x30, 0x50, 0x70, 0x90, 0xb0, 0xd0};
u16 gMultiCellPosYGridSix[36] = {0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30,
                                 0x50, 0x50, 0x50, 0x50, 0x50, 0x50, 0x70, 0x70, 0x70, 0x70, 0x70, 0x70,
                                 0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0xb0, 0xb0, 0xb0, 0xb0, 0xb0, 0xb0};

void *gMultiCellEntries[6] = {gCellZeroEntries.mStillEntries,      gCellZeroEntries.mSecondFrameEntries,
                              gCellZeroEntries.mThirdFrameEntries, gCellOneEntries.mStillEntries,
                              gCellOneEntries.mSecondFrameEntries, gCellOneEntries.mThirdFrameEntries};

static inline Unk020f9824FnB func_ov129_020fc140_inline();
static inline Unk020f9824FnB func_ov129_020fbcd8_inline();
static inline Unk020f9824Fn func_ov129_020fba24_inline();
static inline Unk020f9824FnB func_ov129_020fbdc0_inline();
static inline Unk020f9824FnB func_ov129_020fbb98_inline();
static inline Unk020f9824Fn func_ov129_020fa6e8_inline();
static inline Unk020f9824FnB func_ov129_020fa908_inline();
static inline Unk020f9824Fn func_ov129_020fbb88_inline();
static inline Unk020f9824FnB func_ov129_020fa844_inline();
static inline Unk020f9824FnB func_ov129_020fbebc_inline();
static inline Unk020f9824FnB func_ov129_020fbc10_inline();
static inline Unk020f9824FnB func_ov129_020fbf58_inline();
static inline Unk020f9824FnB func_ov129_020fa848_inline();
static inline Unk020f9824Fn func_ov129_020fa790_inline();
static inline Unk020f9824FnB func_ov129_020fa954_inline();
static inline Unk020f9824FnB func_ov129_020fbffc_inline();
static inline Unk020f9824FnB func_ov129_020fbd28_inline();
static inline Unk020f9824Fn func_ov129_020fbab8_inline();
static inline Unk020f9824Fn func_ov129_020fb960_inline();
static inline Unk020f9824Fn func_ov129_020fa620_inline();
static inline Unk020f9824FnB func_ov129_020fc090_inline();
static inline Unk020f9824FnB func_ov129_020fa8c4_inline();

Unk020f9824FnB gMultiGridStateAdvanceFuncs[10] = {func_ov129_020fc140_inline(), func_ov129_020fc090_inline(),
                                                  func_ov129_020fbffc_inline(), func_ov129_020fbf58_inline(),
                                                  func_ov129_020fbebc_inline(), func_ov129_020fbdc0_inline(),
                                                  func_ov129_020fbd28_inline(), func_ov129_020fbcd8_inline(),
                                                  func_ov129_020fbc10_inline(), func_ov129_020fbb98_inline()};

Unk020f9824Fn gMultiGridCellStateAdvanceFuncs[4] = {func_ov129_020fbb88_inline(), func_ov129_020fbab8_inline(),
                                                    func_ov129_020fba24_inline(), func_ov129_020fb960_inline()};

Unk020f9824FnB gMultiTouchCounterStepAdvanceFuncs[5] = {func_ov129_020fa954_inline(), func_ov129_020fa908_inline(),
                                                        func_ov129_020fa8c4_inline(), func_ov129_020fa848_inline(),
                                                        func_ov129_020fa844_inline()};

Unk020f9824Fn gMultiGridOffsetStepAdvanceFuncs[3] = {func_ov129_020fa790_inline(), func_ov129_020fa6e8_inline(),
                                                     func_ov129_020fa620_inline()};

void UnkStruct_020f9824::ResetRoundState() {
    for (s32 i = 0; i < 36; i++) {
        mCellPosX[i] = 0;
        mCellPosY[i] = 0;
        mCellSequenceIndex[i] = 0;
        mCellFrames[i] = 0;
        mCellTimer[i] = 0;
        mCellValues[i] = 0;
        mCellStates[i] = 0;
        mTargetValues[i] = 0;
        mIsCellVisible[i] = 0;
        mUnk_eca[i] = 0;
    }
    mState = 0;
    mBusyCellCount = 0;
    mStateCounter = 0;
    mUnk_dfe = 0;
    mScrambleCellCount = 0;
    mTouchesMade = 0;
    for (s32 i = 0; i < 32; i++) {
        mScrambleCells[i] = 255;
    }
    for (s32 i = 0; i < 16; i++) {
        mTouchedCells[i] = 0;
    }
    mTouchedCellCount = 0;
    mUnk_f44 = 0;
    mTouchCounterPosX = 0;
    mTouchCounterPosY = 0;
    mTouchCounterVelocityX = 0;
    mUnk_5b8 = 0;
    mTouchCounterTimer = 0;
    mTouchCounterStep = 0;
    mIsTouchCounterShown = 0;
    mIsTouchCounterActive = 0;
    mIsSolvedByLocalPlayer = 0;
    mBlinkFrames = 0;
    mIsSolved = 0;
    DisableOffsetSteps();
    ClearScrollState();
    ClearParticles();
    SetByte(mSolvedByte.mUnk_04, 0);
    SetByte(mReleaseByte.mUnk_04, 0);
    SetByte(mPenaltyByte.mUnk_04, 0);
    func_0200e7b8(0);
    mIsScrollStarted = 0;
    mPenMarkers.HideMarkers(-1);
}

void UnkStruct_020f9824::ResetScrambleHistory() {
    for (s32 historyRow = 0; historyRow < 5; historyRow++) {
        for (s32 position = 0; position < 10; position++) {
            mScrambleHistory[historyRow][position] = 255;
        }
    }
}

BOOL UnkStruct_020f9824::TryAddScrambleToHistory() {
    for (s32 i = 0; i < 5; i++) {
        s32 isDifferent = 0;
        for (s32 j = 0; j < 10; j++) {
            if (mScrambleCells[j] != mScrambleHistory[i][j]) {
                isDifferent = 1;
                break;
            }
        }
        if (isDifferent == 0) {
            return 0;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 10; j++) {
            mScrambleHistory[i + 1][j] = mScrambleHistory[i][j];
        }
    }
    for (s32 i = 0; i < 10; i++) {
        mScrambleHistory[0][i] = mScrambleCells[i];
    }
    return 1;
}

void UnkStruct_020f9824::RefreshLevelAndPattern() {
    s32 level = mRoundIndex;
    if (level >= 4) {
        level = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 2 >> 15;
    }
    if (gMultiLevelNewPatternValues[level] != 0 || mHasPattern == 0) {
        s32 patternIndex = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 3 >> 15;
        if (level >= 2) {
            patternIndex += 8;
        }
        if (patternIndex == mPatternIndex) {
            patternIndex += ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 7 >> 15) + 1;
            if (level >= 2) {
                if (patternIndex >= 16) {
                    patternIndex -= 8;
                }
            } else if (patternIndex >= 8) {
                patternIndex -= 8;
            }
        }
        mPatternIndex = patternIndex;
    }
    mGridSide = gMultiGridSideByLevel[level];
    mCellCount = mGridSide * mGridSide;
    mScrambleTouchCount = gMultiScrambleTouchCountByLevel[level];
}

void UnkStruct_020f9824::RefreshCellsAndScramble() {
    s32 hasDifference;
    s32 scrambleCell;
    s32 touchCount;
    s32 k;
    s32 cellCount;
    do {
        mScrambleCellCount = 0;
        cellCount = mCellCount;
        for (s32 i = 0; i < cellCount; i++) {
            s32 gridTableIndex = mGridSide - 4;
            s32 patternIndex = mPatternIndex;
            mCellPosX[i] = gMultiCellPosXTables[gridTableIndex][i] << 12;
            mCellPosY[i] = gMultiCellPosYTables[gridTableIndex][i] << 12;
            mCellValues[i] = gMultiPatternCells[patternIndex][i];
            mTargetValues[i] = gMultiPatternCells[(u32) patternIndex][i];
            mCellOwnerNumbers[i] = 0;
            cellCount = mCellCount;
        }
        touchCount = mScrambleTouchCount;
        for (k = 0; k < touchCount; k++) {
            scrambleCell = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * cellCount >> 15;
            ToggleCellAndNeighbourValues(scrambleCell);
            mScrambleCells[mScrambleCellCount] = scrambleCell;
            mScrambleCellCount++;
        }
        hasDifference = 0;
        for (s32 i = 0; i < mCellCount; i++) {
            if (mCellValues[i] != mTargetValues[i]) {
                hasDifference++;
                break;
            }
        }
        s32 duplicateCount = 0;
        for (s32 i = 0; i < touchCount; i++) {
            for (s32 j = i + 1; j < touchCount; j++) {
                if (mScrambleCells[i] == mScrambleCells[j]) {
                    duplicateCount++;
                    break;
                }
            }
        }
        if (duplicateCount != 0) {
            hasDifference = 0;
        }
    } while (!TryAddScrambleToHistory() || hasDifference == 0);
}

void UnkStruct_020f9824::ToggleCellAndNeighbourValues(s32 cell) {
    s32 gridSide = mGridSide;
    s32 columnCount = 3;
    s32 rowCount = 3;
    s32 blockColumn = cell % gridSide;
    s32 blockRow = cell / gridSide;
    if (blockColumn == 0 || blockColumn == gridSide - 1) {
        columnCount = 2;
    }
    if (blockRow == 0 || blockRow == gridSide - 1) {
        rowCount = 2;
    }
    blockColumn--;
    if (blockColumn < 0) {
        blockColumn = 0;
    }
    blockRow--;
    if (blockRow < 0) {
        blockRow = 0;
    }
    for (s32 i = 0; i < rowCount; i++) {
        for (s32 j = 0; j < columnCount; j++) {
            mCellValues[mGridSide * (blockRow + i) + (blockColumn + j)] ^= 1;
        }
    }
}

void UnkStruct_020f9824::SetAllCellsVisible() {
    for (s32 cell = 0; cell < mCellCount; cell++) {
        mIsCellVisible[cell] = 1;
    }
}

void UnkStruct_020f9824::ClaimCellAtTouchAndToggleIfLocal() {
    if (mState < 2) {
        return;
    }
    if (mState >= 5) {
        return;
    }
    if (mSecondsRemaining == 0) {
        return;
    }
    for (s32 playerIndex = 0; playerIndex < 4; playerIndex++) {
        s32 isTouchStarted = 0;
        if (data_0208b4c8[playerIndex].mDown != 0 && data_0208b4c8[playerIndex].mDownChanged != 0) {
            isTouchStarted = 1;
        }
        if (isTouchStarted == 0) {
            continue;
        }
        for (s32 cell = 0; cell < mCellCount; cell++) {
            if (mCellOwnerNumbers[cell] != 0) {
                continue;
            }
            s32 horizontalFromCell = data_0208b4c8[playerIndex].mX - (mCellPosX[cell] >> 12);
            s32 verticalFromCell = data_0208b4c8[playerIndex].mY - (mCellPosY[cell] >> 12);
            if (horizontalFromCell < -16 || horizontalFromCell > 16 || verticalFromCell < -16 ||
                verticalFromCell > 16) {
                continue;
            }
            s32 ownedCount = 0;
            for (s32 k = 0; k < mCellCount; k++) {
                if (playerIndex + 1 == mCellOwnerNumbers[k]) {
                    ownedCount++;
                    break;
                }
            }
            if (ownedCount != 0) {
                continue;
            }
            mCellOwnerNumbers[cell] = playerIndex + 1;
            if (playerIndex != data_020887f0) {
                func_ov130_021232a8(NCS_SE_VS_PANEL_OTHER_TOUCH);
                mPenMarkers.PlaceMarker(playerIndex, mCellPosX[cell] >> 12, mCellPosY[cell] >> 12);
            }
            if (playerIndex == data_020887f0 && mBusyCellCount == 0) {
                mPenMarkers.PlaceMarker(playerIndex, mCellPosX[cell] >> 12, mCellPosY[cell] >> 12);
                s32 columnCount = 3;
                mTouchedCells[mTouchedCellCount] = cell;
                s32 rowCount = columnCount;
                mTouchedCellCount++;
                s32 gridSide = mGridSide;
                s32 blockColumn = cell % gridSide;
                s32 blockRow = cell / gridSide;
                if (blockColumn == 0 || blockColumn == gridSide - 1) {
                    columnCount = 2;
                }
                if (blockRow == 0 || blockRow == gridSide - 1) {
                    rowCount = 2;
                }
                blockColumn--;
                if (blockColumn < 0) {
                    blockColumn = 0;
                }
                blockRow--;
                if (blockRow < 0) {
                    blockRow = 0;
                }
                for (s32 m = 0; m < rowCount; m++) {
                    for (s32 n = 0; n < columnCount; n++) {
                        s32 blockCell = mGridSide * (blockRow + m) + (blockColumn + n);
                        mCellStates[blockCell] = 1;
                        mCellValues[blockCell] ^= 1;
                        mCellTimer[blockCell] = 8;
                    }
                }
                mCellTimer[cell] = 0;
                mSolvedSoundTimer = 40;
                mTouchesMade++;
                func_ov130_021232a8(NCS_SE_MGS_PNLTURN);
                DecrementTouchesRemaining();
                break;
            }
        }
    }
}

void UnkStruct_020f9824::AdvanceSolvedSoundTimer() {
    if (mBusyCellCount == 0) {
        return;
    }
    if (mSolvedSoundTimer == 0) {
        return;
    }
    mSolvedSoundTimer--;
    if (mSolvedSoundTimer != 0) {
        return;
    }
    s32 hasMismatch = 0;
    for (s32 cell = 0; cell < mCellCount; cell++) {
        if (mCellValues[cell] != mTargetValues[cell]) {
            hasMismatch++;
            break;
        }
    }
    if (hasMismatch != 0) {
        return;
    }
    StartSound(NCS_SE_SYS_CORRECT_CHIME);
}

void UnkStruct_020f9824::FlagSolvedWhenBoardMatches() {
    s32 hasMismatch = 0;
    if (mBusyCellCount != 0) {
        return;
    }
    for (s32 cell = 0; cell < mCellCount; cell++) {
        if (mCellValues[cell] != mTargetValues[cell]) {
            hasMismatch++;
            break;
        }
    }
    if (hasMismatch != 0) {
        return;
    }
    SetByte(mSolvedByte.mUnk_04, 1);
    mIsSolved = 1;
}

void UnkStruct_020f9824::StartBlinkingMismatchedCells() {
    for (s32 cell = 0; cell < mCellCount; cell++) {
        if (mCellValues[cell] != mTargetValues[cell]) {
            mCellStates[cell] = 2;
            mCellFrames[cell] = 0;
        }
    }
}

void UnkStruct_020f9824::DrawCells() {
    s32 isBoardShown = 1;
    if (mState == 7) {
        if ((mBlinkFrames >> 3) & 1) {
            isBoardShown = 0;
        }
    }
    if (isBoardShown == 0) {
        return;
    }
    s32 horizontal;
    s32 vertical;
    for (s32 cell = 0; cell < mCellCount; cell++) {
        if (mIsCellVisible[cell] == 0) {
            continue;
        }
        s32 isRoundEnd = 0;
        if (mState == 5) {
            isRoundEnd = 1;
        }
        horizontal = mCellPosX[cell] >> 12;
        vertical = mCellPosY[cell] >> 12;
        s32 entryIndex = mCellValues[cell] * 3;
        if (mCellStates[cell] == 1) {
            entryIndex = gMultiCellFlipEntryIndices[mCellValues[cell] * 5 + mCellSequenceIndex[cell]];
        }
        DrawMatrixEntryOnLower(gMultiCellEntries[entryIndex], horizontal, vertical, -1, isRoundEnd, 0);
        if (mState == 1) {
            DrawMatrixEntryOnUpperAsIs(gMultiCellEntries[mTargetValues[cell] * 3 + mTargetImageIndex], horizontal,
                                       vertical, 0);
        } else {
            DrawMatrixEntryOnUpperAsIs(gMultiCellEntries[mTargetValues[cell] * 3], horizontal, vertical, 0);
        }
    }
}

void UnkStruct_020f9824::UndoNextTouchOrEnterTouchState() {
    if (mSequenceTimer != 0) {
        mSequenceTimer--;
        if ((s16) mSequenceTimer < 0) {
            mSequenceTimer = 0;
        }
        return;
    }
    s32 hasActive = 0;
    for (s32 i = 0; i < mCellCount; i++) {
        if (mCellStates[i] != 0) {
            hasActive++;
            break;
        }
    }
    if (hasActive != 0) {
        return;
    }
    if (mTouchedCellCount == 255) {
        mTouchedCellCount = 0;
        mState = 2;
        SetTouchCounterShown();
        ResetTouchesRemaining();
        return;
    }
    mTouchedCellCount--;
    if (mTouchedCellCount == 255) {
        mTouchedCellCount = 0;
        mState = 2;
        mTouchesMade = 0;
        SetTouchCounterShown();
        ResetTouchesRemaining();
        return;
    }
    s32 touchedCell = mTouchedCells[mTouchedCellCount];
    s32 gridSide = mGridSide;
    s32 rowCount = 3;
    s32 columnCount = 3;
    s32 blockColumn = touchedCell % gridSide;
    s32 blockRow = touchedCell / gridSide;
    if (blockColumn == 0 || blockColumn == gridSide - 1) {
        columnCount = 2;
    }
    if (blockRow == 0 || blockRow == gridSide - 1) {
        rowCount = 2;
    }
    blockColumn--;
    if (blockColumn < 0) {
        blockColumn = 0;
    }
    blockRow--;
    if (blockRow < 0) {
        blockRow = 0;
    }
    for (s32 i = 0; i < rowCount; i++) {
        for (s32 j = 0; j < columnCount; j++) {
            s32 blockCell = mGridSide * (blockRow + i) + (blockColumn + j);
            mCellStates[blockCell] = 1;
            mCellValues[blockCell] ^= 1;
            mCellTimer[blockCell] = 8;
            mUnk_eca[blockCell] = 1;
        }
    }
    mCellTimer[touchedCell] = 0;
    func_ov130_021232a8(NCS_SE_MGS_PNLBACK);
}

void UnkStruct_020f9824::StartMismatchWhenTouchesUsed() {
    if (mBusyCellCount != 0) {
        return;
    }
    if (mIsSolved != 0) {
        return;
    }
    if (mState == 5) {
        return;
    }
    if (mTouchesMade < mScrambleCellCount) {
        return;
    }
    StartSound(NCS_SE_SYS_BUZZER);
    StartOffsetStepIfStopped();
    mState = 3;
    StartBlinkingMismatchedCells();
}

void UnkStruct_020f9824::AdvanceTouchCounter() {
    if (mIsTouchCounterActive == 0) {
        return;
    }
    (this->*gMultiTouchCounterStepAdvanceFuncs[mTouchCounterStep])();
}

void UnkStruct_020f9824::StartTouchCounterSlideIn() {
    mTouchCounterPosX = 1114112;
    mTouchCounterPosY = 393216;
    mTouchCounterVelocityX = -12288;
    mIsTouchCounterShown = 1;
    mTouchCounterStep = 1;
}

void UnkStruct_020f9824::AdvanceTouchCounterSlideIn() {
    mTouchCounterPosX += mTouchCounterVelocityX;
    mTouchCounterVelocityX -= 1024;
    if (mTouchCounterPosX >> 12 > 88) {
        return;
    }
    mTouchCounterPosX = 360448;
    mTouchCounterStep = 2;
    mTouchCounterTimer = 128;
}

void UnkStruct_020f9824::AdvanceTouchCounterHold() {
    if (mTouchCounterTimer != 0) {
        mTouchCounterTimer--;
        if ((s16) mTouchCounterTimer < 0) {
            mTouchCounterTimer = 0;
        }
        return;
    }
    mTouchCounterVelocityX = -12288;
    mTouchCounterStep = 3;
}

void UnkStruct_020f9824::AdvanceTouchCounterSlideOut() {
    mTouchCounterPosX += mTouchCounterVelocityX;
    mTouchCounterVelocityX -= 1024;
    if (mTouchCounterPosX >> 12 > -64) {
        return;
    }
    mShowCellsStep++;
    mIsTouchCounterActive = 0;
    mIsTouchCounterShown = 0;
    mTouchesRemaining = mScrambleCellCount;
    mTouchCounterTimer = 0;
    SetAllCellsVisible();
    func_ov130_021232a8(NCS_SE_MGS_PNLBACK);
}

void UnkStruct_020f9824::func_ov129_020fa844() {}

void UnkStruct_020f9824::SetTouchCounterShown() {
    mIsTouchCounterShown = 1;
}

void UnkStruct_020f9824::DecrementTouchesRemaining() {
    if (mTouchesRemaining != 0) {
        mTouchesRemaining--;
    }
}

void UnkStruct_020f9824::ResetTouchesRemaining() {
    mTouchesRemaining = mScrambleCellCount;
}

void UnkStruct_020f9824::DisableOffsetSteps() {
    mOffsetSteps[0].mIsActive = 0;
}

void UnkStruct_020f9824::EnableOffsetSteps() {
    mOffsetSteps[0].mIsActive = 1;
    mOffsetSteps[0].mUnk_00 = 0;
    mOffsetSteps[0].mOffsetY = 0;
    mOffsetSteps[0].mStepFrames = 0;
    mOffsetSteps[0].mStep = 0;
}

void UnkStruct_020f9824::AdvanceOffsetStep() {
    if (mOffsetSteps[0].mIsActive == 0) {
        return;
    }
    (this->*gMultiGridOffsetStepAdvanceFuncs[mOffsetSteps[0].mStep])(0);
}

void UnkStruct_020f9824::NopOffsetStepHandler(s32 a) {}

void UnkStruct_020f9824::AdvanceLargeOffsetStep(s32 offsetIndex) {
    mOffsetSteps[offsetIndex].mStepFrames++;
    if (mOffsetSteps[offsetIndex].mStepFrames >= 32) {
        mOffsetSteps[offsetIndex].mStepFrames = 0;
        mOffsetSteps[offsetIndex].mStep = 2;
        return;
    }
    mOffsetSteps[offsetIndex].mOffsetY = gMultiLargeStepOffsets[mOffsetSteps[offsetIndex].mStepFrames >> 3];
    if (mOffsetSteps[offsetIndex].mStepFrames == 1 || mOffsetSteps[offsetIndex].mStepFrames == 17) {
        func_ov130_021232a8(NCS_SE_MGS_PNLYOSI);
    }
    SetSubBg0Scroll(0, mOffsetSteps[offsetIndex].mOffsetY);
}

void UnkStruct_020f9824::AdvanceSmallOffsetStepThenFinish(s32 offsetIndex) {
    mOffsetSteps[offsetIndex].mStepFrames++;
    if (mOffsetSteps[offsetIndex].mStepFrames >= 32) {
        mOffsetSteps[offsetIndex].mStepFrames = 0;
        mOffsetSteps[offsetIndex].mStep = 0;
        SetSubBg0Scroll(0, 0);
        data_0208b590 &= ~1;
        StartSound(NCS_SE_MGM_HERU_HEART);
        return;
    }
    mOffsetSteps[offsetIndex].mOffsetY = gMultiSmallStepOffsets[mOffsetSteps[offsetIndex].mStepFrames >> 3];
    if (mOffsetSteps[offsetIndex].mStepFrames == 1 || mOffsetSteps[offsetIndex].mStepFrames == 17) {
        func_ov130_021232a8(NCS_SE_MGS_PNLYOSI);
    }
    SetSubBg0Scroll(0, mOffsetSteps[offsetIndex].mOffsetY);
}

void UnkStruct_020f9824::StartOffsetStepIfStopped() {
    if (mOffsetSteps[0].mStep != 0) {
        return;
    }
    mOffsetSteps[0].mStep = 1;
    mOffsetSteps[0].mStepFrames = 0;
    data_0208b590 |= 1;
}

void UnkStruct_020f9824::ClearScrollState() {
    mIsScrollStarted = 0;
    SetMainBg2Scroll(0, 0);
    SetSubBg2Scroll(0, 0);
}

void UnkStruct_020f9824::StartScroll() {
    mIsScrollStarted = 1;
    mScrollX = 0;
    mScrollY = 0;
    mUnk_5d8 = 0;
    mScrollVelocityY = 0;
    mScrollFrames = 0;
    mParticleTimer = 0;
    mScrollStep = 0;
    func_ov130_021232a8(NCS_SE_MGS_PNLYOSI2);
}

void UnkStruct_020f9824::AdvanceAlternatingOffsetThenScroll() {
    if (mIsScrollStarted == 0) {
        return;
    }
    if (mScrollStep == 0) {
        mScrollFrames++;
        if (mScrollFrames >> 1 & 1) {
            mScrollX = 8192;
        } else {
            mScrollX = -8192;
        }
        if (mParticleTimer != 0) {
            mParticleTimer--;
        } else {
            s32 leftHorizontal = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 7 >> 15) * 5;
            s32 leftVerticalJitter = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 4 >> 15;
            AddParticle(leftHorizontal << 12, leftVerticalJitter + 176 << 12, 0);
            s32 rightHorizontal = 256 - ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 7 >> 15) * 5;
            s32 rightVerticalJitter = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 4 >> 15;
            AddParticle(rightHorizontal << 12, rightVerticalJitter + 176 << 12, 0);
            mParticleTimer = 3;
        }
        if (mScrollFrames >= 60) {
            mScrollStep++;
            mScrollFrames = 0;
            mParticleTimer = 0;
            mScrollX = 0;
            mScrollVelocityY = 4096;
        }
    } else if (mScrollY < 2097152) {
        mScrollY += mScrollVelocityY;
        mScrollVelocityY += 512;
        if (mScrollY >= 2097152) {
            mScrollY = 2097152;
        }
        if (mParticleTimer != 0) {
            mParticleTimer--;
        } else {
            s32 particleVertical = mScrollY >> 12;
            if (particleVertical >= 0 && particleVertical <= 192) {
                particleVertical = 192 - particleVertical << 12;
            } else if (particleVertical >= 256) {
                particleVertical = -32 - (particleVertical - 256) << 12;
            }
            s32 leftSlideHorizontal = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 7 >> 15) * 5;
            AddParticle(leftSlideHorizontal << 12, particleVertical, 1);
            s32 rightSlideHorizontal = 256 - ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 7 >> 15) * 5;
            AddParticle(rightSlideHorizontal << 12, particleVertical, 1);
            mParticleTimer = 2;
        }
    }
    u32 scrollHorizontal = mScrollX >> 12;
    s32 scrollVertical = (s32) mScrollY >> 12;
    SetMainBg2Scroll(scrollHorizontal, scrollVertical);
    if (scrollVertical >= 256) {
        scrollVertical = 256;
    }
    SetSubBg2Scroll(scrollHorizontal, scrollVertical);
}

u8 data_ov129_0211ad18[16] = {0, 1, 1, 0, 1, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 1};
u8 data_ov129_0211ad08[16] = {1, 0, 0, 1, 0, 1, 1, 0, 0, 1, 1, 0, 1, 0, 0, 1};
Unk02118e0c data_ov129_0211ad68 = {func_ov129_020fc6d8, 0x1770177, 2, 5, data_ov129_0211abf4};
s32 data_ov129_0211adac[6] = {0x500f5, 0x2079, 0x41f800f8, 0x207a, 0x1f500f5, -0xdf67};
void *gMultiParticleEntries[8] = {data_ov129_0211b01c, data_ov129_0211af3c, data_ov129_0211af64, data_ov129_0211ad48,
                                  data_ov129_0211af8c, data_ov129_0211adac, data_ov129_0211ad58, data_ov129_0211ac84};
s32 data_ov129_0211af3c[10] = {0x41ed00ee, 0x20ba,     0x1f00003, 0x2079,     0x90001,
                               0x2099,     0x41f800f8, 0x207a,    0x700500ee, -0xdf46};
s32 data_ov129_0211af64[10] = {0x900ef, 0x20b9,  0x1ed00fc, 0x20b9,     0x1f400f1,
                               0x2079,  0x800ff, 0x20b9,    0x41f800f8, -0xdf46};
s32 data_ov129_0211af8c[10] = {0x41f100f2, 0x20ba,    0x41f500f3, 0x2019,  0x580f3,
                               0x201b,     0x1f54003, 0x2059,     0x50003, -0xdfa5};
s32 data_ov129_0211b01c[16] = {0x500f5, 0x2079, 0x41f400f4, 0x2019, 0x480f4,    0x201b, 0x1f44004,  0x2059,
                               0x40004, 0x205b, 0x41ed00ef, 0x207a, 0x41ee0003, 0x20ba, 0x40020001, -0xdf46};

void UnkStruct_020f9824::ClearParticles() {
    for (s32 particleIndex = 0; particleIndex < 64; particleIndex++) {
        mParticles[particleIndex].mIsActive = 0;
        mParticles[particleIndex].mIsVisible = 0;
    }
}

void UnkStruct_020f9824::AddParticle(s32 startHorizontal, s32 startVertical, s32 isFixed) {
    for (s32 particleIndex = 0; particleIndex < 64; particleIndex++) {
        if (mParticles[particleIndex].mIsActive != 0) {
            continue;
        }
        mParticles[particleIndex].mIsActive = 1;
        mParticles[particleIndex].mIsVisible = 1;
        mParticles[particleIndex].mAgeFrames = 0;
        mParticles[particleIndex].mEntryIndex = 0;
        mParticles[particleIndex].mEndFrames = 0;
        mParticles[particleIndex].mIsFixed = isFixed;
        mParticles[particleIndex].mVelocityX = 0;
        mParticles[particleIndex].mVelocityY = 0;
        mParticles[particleIndex].mPosX = startHorizontal;
        mParticles[particleIndex].mPosY = startVertical;
        if (isFixed != 0) {
            mParticles[particleIndex].mUnk_16 = 0;
        } else {
            mParticles[particleIndex].mUnk_16 = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15;
        }
        if (startHorizontal >= 0x80000) {
            mParticles[particleIndex].mVelocityX = -256;
        } else {
            mParticles[particleIndex].mVelocityX = 256;
        }
        return;
    }
}

void UnkStruct_020f9824::AdvanceParticles() {
    for (s32 particleIndex = 0; particleIndex < 64; particleIndex++) {
        if (mParticles[particleIndex].mIsActive == 0) {
            continue;
        }
        if (mParticles[particleIndex].mIsFixed == 0) {
            mParticles[particleIndex].mPosX += mParticles[particleIndex].mVelocityX;
            mParticles[particleIndex].mPosY += mParticles[particleIndex].mVelocityY;
            mParticles[particleIndex].mVelocityY -= 768;
            if (mParticles[particleIndex].mVelocityX > 0) {
                mParticles[particleIndex].mVelocityX += 3072;
            } else {
                mParticles[particleIndex].mVelocityX -= 3072;
            }
        }
        mParticles[particleIndex].mAgeFrames++;
        if (mParticles[particleIndex].mAgeFrames >= 4) {
            mParticles[particleIndex].mEndFrames++;
            if (mParticles[particleIndex].mEndFrames >= 5) {
                mParticles[particleIndex].mIsActive = 0;
                mParticles[particleIndex].mIsVisible = 0;
            }
        }
    }
}

void UnkStruct_020f9824::DrawParticles() {
    for (s32 particleIndex = 0; particleIndex < 64; particleIndex++) {
        if (mParticles[particleIndex].mIsVisible != 0) {
            DrawEntriesOnBoth(gMultiParticleEntries[mParticles[particleIndex].mEntryIndex],
                              mParticles[particleIndex].mPosX >> 12, mParticles[particleIndex].mPosY >> 12, -1, -1);
        }
    }
}

void UnkStruct_020f9824::ResetCountdown() {
    mIsCountdownShown = 1;
    mSecondsRemaining = 60;
    mSecondFrames = 0;
}

void UnkStruct_020f9824::StopCountdown() {
    mIsCountdownStarted = 0;
}

void UnkStruct_020f9824::StartCountdown() {
    mIsCountdownStarted = 1;
}

void UnkStruct_020f9824::AdvanceSecondsRemaining() {
    if (mIsCountdownStarted == 0) {
        return;
    }
    if (mState >= 5) {
        return;
    }
    if (mState < 2) {
        return;
    }
    mSecondFrames++;
    if (mSecondFrames < 60) {
        return;
    }
    mSecondFrames = 0;
    mSecondsRemaining--;
    s32 secondsRemaining = mSecondsRemaining;
    if (secondsRemaining < 11) {
        if (secondsRemaining >= 7) {
            func_ov130_021232a8(NCS_SE_VS_COUNT_B2);
        } else if (secondsRemaining >= 4) {
            func_ov130_021232a8(NCS_SE_VS_COUNT_B1);
        } else if (secondsRemaining >= 1) {
            func_ov130_021232a8(NCS_SE_VS_COUNT_B0);
        } else {
            func_ov130_021232a8(NCS_SE_VS_PANEL_TIMEUP);
        }
    }
    if ((s16) mSecondsRemaining <= 0) {
        mSecondsRemaining = 0;
        mIsCountdownStarted = 0;
    }
}

void UnkStruct_020f9824::DrawSecondsRemaining() {
    if (mIsCountdownShown == 0) {
        return;
    }
    DrawNumberByDivision(128, 24, mSecondsRemaining, 1, 0, 0, 0);
    DrawMatrixEntryOnUpperAsIs(data_ov129_0211bc44[3], 128, 8, 0);
}

BOOL UnkStruct_020f9824::TryEnterRoundEndAndStartToken() {
    if (mSecondsRemaining == 0) {
        SetLowMusicTargetBigStepFlagOn();
        mState = 5;
        mIsSolvedByLocalPlayer = 0;
        StartBlinkingMismatchedCells();
        mStateCounter = 16;
        return 1;
    }
    s32 hasSolver = 0;
    s32 solverIndex = 0;
    for (s32 orderIndex = 0; orderIndex < 4; orderIndex++) {
        s32 playerIndex = GetPlayerInOrder(orderIndex);
        if (GetParticipantByte(playerIndex, mSolvedByte.mUnk_04)) {
            solverIndex = playerIndex;
            hasSolver++;
            AddToCounterIfLive(playerIndex, 1);
            StartBlinkingIfLive(playerIndex, 3);
            break;
        }
    }
    if (hasSolver == 0) {
        return 0;
    }
    if (GetParticipantByte(data_020887f0, mSolvedByte.mUnk_04)) {
        mIsSolvedByLocalPlayer = 1;
        mStateCounter = 16;
    } else {
        mIsSolvedByLocalPlayer = 0;
        StartBlinkingMismatchedCells();
        mStateCounter = 16;
    }
    mPenMarkers.HideMarkers(-1);
    mState = 5;
    PlaneVector tokenStart(mPenMarkers.mMarkers[solverIndex].mPosX << 12,
                           mPenMarkers.mMarkers[solverIndex].mPosY << 12);
    func_ov129_020f9c68_inline(PTR_AT(UnkStruct_020bba38, this, 0x394), &tokenStart, solverIndex);
    return 1;
}

void UnkStruct_020f9824::StopCountdownWhenAnySolved() {
    if (mState < 2) {
        return;
    }
    s32 solvedCount = 0;
    for (s32 playerIndex = 0; playerIndex < 4; playerIndex++) {
        if (GetParticipantByte(playerIndex, mSolvedByte.mUnk_04)) {
            solvedCount++;
        }
    }
    if (solvedCount != 0) {
        StopCountdown();
    }
}

void UnkStruct_020f9824::ClearCellOwnersByReleaseByte() {
    for (s32 cell = 0; cell < mCellCount; cell++) {
        s32 releasedCount = 0;
        if (mCellOwnerNumbers[cell] != 0) {
            for (s32 playerIndex = 0; playerIndex < 4; playerIndex++) {
                if (GetParticipantByte(playerIndex, mReleaseByte.mUnk_04) &&
                    playerIndex + 1 == mCellOwnerNumbers[cell]) {
                    mPenMarkers.HideMarkers(playerIndex);
                    if (playerIndex == data_020887f0) {
                        SetByte(mReleaseByte.mUnk_04, 0);
                    }
                    releasedCount++;
                }
            }
            if (releasedCount != 0) {
                mCellOwnerNumbers[cell] = 0;
            }
        }
    }
}

void UnkStruct_020f9824::StartSinkingTokensByPenaltyByte() {
    for (s32 playerIndex = 0; playerIndex < 4; playerIndex++) {
        if (GetParticipantByte(playerIndex, mPenaltyByte.mUnk_04)) {
            PlaneVector tokenStart(mPenMarkers.mMarkers[playerIndex].mPosX << 12,
                                   mPenMarkers.mMarkers[playerIndex].mPosY << 12);
            func_ov129_020f9c68_inline(PTR_AT(UnkStruct_020bba38, this, 0x4a0), &tokenStart, playerIndex);
            mPenMarkers.HideMarkers(playerIndex);
            RemoveFromCounterIfLive(playerIndex, 1);
        }
    }
}

void RisingToken::StartAtPosWithIndex(PlaneVector *startPos, s16 playerIndex) {
    mPos.mX = startPos->mX;
    mPos.mY = startPos->mY;
    mTargetPos.mX = mPos.mX;
    mTargetPos.mY = mPos.mY;
    mTargetPos.mY -= 131072;
    mPlayerIndex = playerIndex;
    mIsActive = 1;
    mTimer = 64;
}

void RisingToken::UpdateLiveItem() {
    if (ApproachTargetValueHalfword(&mTimer, 0, 1)) {
        StartBlinkingIfLive(mPlayerIndex, 3);
        RemoveFromOwnerList();
        mIsActive = 0;
    } else {
        ApproachTargetPairByFractionNoMin(&mPos, &mTargetPos, 2048, 4096);
    }
}

void RisingToken::DrawLiveItem() {
    s32 screenHorizontal = mPos.mX >> 12;
    s32 screenVertical = mPos.mY >> 12;
    if (screenVertical <= 8) {
        screenVertical = 8;
    }
    if (screenHorizontal >= 248) {
        screenHorizontal = 248;
    }
    if (screenHorizontal <= 8) {
        screenHorizontal = 8;
    }
    DrawEntryByIndex(mPlayerIndex, screenHorizontal, screenVertical, -1, -1);
    DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[mPlayerIndex + 8], screenHorizontal - 8, screenVertical + 16, 0);
    s32 playerEntryOffset;
    switch (mPlayerIndex) {
        case 0:
            playerEntryOffset = 20;
            break;

        case 1:
            playerEntryOffset = 80;
            break;

        case 2:
            playerEntryOffset = 0;
            break;

        case 3:
            playerEntryOffset = 40;
            break;

        default:
            playerEntryOffset = 60;
            break;
    }
    DrawMatrixEntryOnLowerAsIs(data_ov129_021201a8[playerEntryOffset + 1], screenHorizontal + 8, screenVertical + 16,
                               0);
}

void SinkingToken::StartAtPosWithIndex(PlaneVector *startPos, s16 playerIndex) {
    mPos.mX = startPos->mX;
    mPos.mY = startPos->mY;
    mTargetPos.mX = mPos.mX;
    mTargetPos.mY = mPos.mY;
    mTargetPos.mY += 131072;
    mPlayerIndex = playerIndex;
    mIsActive = 1;
    mTimer = 64;
}

void SinkingToken::UpdateLiveItem() {
    if (ApproachTargetValueHalfword(&mTimer, 0, 1)) {
        RemoveFromOwnerList();
        mIsActive = 0;
    } else {
        ApproachTargetPairByFractionNoMin(&mPos, &mTargetPos, 2048, 4096);
    }
}

void SinkingToken::DrawLiveItem() {
    s32 screenHorizontal = mPos.mX >> 12;
    s32 screenVertical = mPos.mY >> 12;
    if (screenVertical <= 8) {
        screenVertical = 8;
    }
    if (screenHorizontal >= 248) {
        screenHorizontal = 248;
    }
    if (screenHorizontal <= 8) {
        screenHorizontal = 8;
    }
    DrawEntryByIndex(mPlayerIndex, screenHorizontal, screenVertical, -1, -1);
    DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[mPlayerIndex + 14], screenHorizontal - 8, screenVertical + 16, 0);
    s32 playerEntryOffset;
    switch (mPlayerIndex) {
        case 0:
            playerEntryOffset = 20;
            break;

        case 1:
            playerEntryOffset = 80;
            break;

        case 2:
            playerEntryOffset = 0;
            break;

        case 3:
            playerEntryOffset = 40;
            break;

        default:
            playerEntryOffset = 60;
            break;
    }
    DrawMatrixEntryOnLowerAsIs(data_ov129_021201a8[playerEntryOffset + 1], screenHorizontal + 8, screenVertical + 16,
                               0);
}

SinkingToken::~SinkingToken() {}

RisingToken::~RisingToken() {}

inline UnkStruct_020f9824::~UnkStruct_020f9824() {}

static inline Unk020f9824FnB func_ov129_020fc140_inline() {
    return &UnkStruct_020f9824::EnterShowCellsState;
}

static inline Unk020f9824FnB func_ov129_020fbcd8_inline() {
    return &UnkStruct_020f9824::AdvanceSolvedBlinkState;
}

static inline Unk020f9824Fn func_ov129_020fba24_inline() {
    return &UnkStruct_020f9824::AdvanceCellBlink;
}

static inline Unk020f9824FnB func_ov129_020fbdc0_inline() {
    return &UnkStruct_020f9824::AdvanceRoundEndState;
}

static inline Unk020f9824FnB func_ov129_020fbb98_inline() {
    return &UnkStruct_020f9824::AdvanceScrollThenShowRank;
}

static inline Unk020f9824Fn func_ov129_020fa6e8_inline() {
    return &UnkStruct_020f9824::AdvanceLargeOffsetStep;
}

static inline Unk020f9824FnB func_ov129_020fa908_inline() {
    return &UnkStruct_020f9824::AdvanceTouchCounterSlideIn;
}

static inline Unk020f9824Fn func_ov129_020fbb88_inline() {
    return &UnkStruct_020f9824::AdvanceCellNoneState;
}

static inline Unk020f9824FnB func_ov129_020fa844_inline() {
    return &UnkStruct_020f9824::func_ov129_020fa844;
}

static inline Unk020f9824FnB func_ov129_020fbebc_inline() {
    return &UnkStruct_020f9824::AdvanceUndoState;
}

static inline Unk020f9824FnB func_ov129_020fbc10_inline() {
    return &UnkStruct_020f9824::AdvanceSyncThenMessageOrScroll;
}

static inline Unk020f9824FnB func_ov129_020fbf58_inline() {
    return &UnkStruct_020f9824::AdvanceMismatchThenEnterUndoState;
}

static inline Unk020f9824FnB func_ov129_020fa848_inline() {
    return &UnkStruct_020f9824::AdvanceTouchCounterSlideOut;
}

static inline Unk020f9824Fn func_ov129_020fa790_inline() {
    return &UnkStruct_020f9824::NopOffsetStepHandler;
}

s32 data_ov129_0211abf4[2] = {0x1e, 0x2f};
static inline Unk020f9824FnB func_ov129_020fa954_inline() {
    return &UnkStruct_020f9824::StartTouchCounterSlideIn;
}

u16 data_ov129_0211ac84[4] = {252, 508, 8345, 65535};
static inline Unk020f9824FnB func_ov129_020fbffc_inline() {
    return &UnkStruct_020f9824::AdvanceTouchState;
}

static inline Unk020f9824FnB func_ov129_020fbd28_inline() {
    return &UnkStruct_020f9824::AdvanceHintState;
}

static inline Unk020f9824Fn func_ov129_020fbab8_inline() {
    return &UnkStruct_020f9824::AdvanceCellFlip;
}

static inline Unk020f9824Fn func_ov129_020fb960_inline() {
    return &UnkStruct_020f9824::AdvanceCellSlide;
}

static inline Unk020f9824Fn func_ov129_020fa620_inline() {
    return &UnkStruct_020f9824::AdvanceSmallOffsetStepThenFinish;
}

static inline Unk020f9824FnB func_ov129_020fc090_inline() {
    return &UnkStruct_020f9824::AdvanceShowCellsState;
}

static inline Unk020f9824FnB func_ov129_020fa8c4_inline() {
    return &UnkStruct_020f9824::AdvanceTouchCounterHold;
}

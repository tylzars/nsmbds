#include "ov129/code_020fb814_ov129.h"
#include "ov129/code_020f9824_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020b9e04_ov129.h"

void UnkStruct_020fc7e8::StartNonHighestPieceImages() {
    s32 isAnyNonHighestPiece = 0;
    for (s32 i = 0; i < data_02088804; i++) {
        if (mEntriesAndCounters.IsCounterHighest(i) == 0) {
            mPiecesByKind[i].func_ov130_02125a7c(&gNonHighestPieceImage, 1, 1, 1, 1);
            if (GetCounterValueIfLive(i) > 0) {
                isAnyNonHighestPiece = 1;
            }
        }
    }
    mPiecesByKind[4].func_ov130_02125a7c(&gNonHighestPieceImage, 1, 1, 1, 1);
    for (s32 j = 0; j < 11; j++) {
        for (s32 k = 0; k < 11; k++) {
            if (mCells[j][k].mKind == 4) {
                isAnyNonHighestPiece = 1;
            }
        }
    }
    if (isAnyNonHighestPiece == 1) {
        func_ov130_021232a8(148);
    }
    mEndTimer = 90;
    mHandlerFunc = gAdvanceEndTimerThenRankFunc;
}

void UnkStruct_020fc7e8::AdvanceEndTimerThenRank() {
    if (mEndTimer > 0) {
        mEndTimer--;
    } else {
        mHandlerFunc = gStartFinalRankMessageFunc;
    }
}

void UnkStruct_020fc7e8::StartFinalRankMessage() {
    mHandlerFunc = gNopHandlerFunc;
    u16 ownIndex = func_02046c28();
    SetKindLayer(1);
    if (mEntriesAndCounters.DoCounterValuesMatch() == 1) {
        gTimerKindX = 128;
        gTimerKindY = 96;
        func_ov129_020b91cc(12);
    } else {
        gFirstKindX = 128;
        gFirstKindY = 96;
        gSecondKindX = 128;
        gSecondKindY = 96;
        func_ov129_020b91cc(ComputeCounterRankIfLive(ownIndex) + 13);
    }
}

void UnkStruct_020fc7e8::NopHandler() {}

BoardCell::~BoardCell() {}

UnkStruct_020fc7e8::~UnkStruct_020fc7e8() {}

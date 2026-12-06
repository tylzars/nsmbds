#include "ov129/code_020c0c04_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "ov129/code_020bf08c_ov129.h"
#include "main/code_0200da60.h"
#include "ov129/unk_types.h"
#include "main/unk_types.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020c05a0_ov129.h"
#include "ov129/code_020c0c04_ov129.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02010094.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0201b518.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "code_01ffc918.h"
#include "code_02059220.h"
#include "code_0205a70c.h"
#include "code_01ffc968.h"

const s32 gRankRowLayoutYByCount[10] = {0, 0, 0, 0, 0x54, 0x18, 0x48, 0x18, 0x44, 0x18};

static inline Unk020c0c04Fn AdvanceRevealFirst_inline() {
    return &UnkStruct_020c0c04::AdvanceRevealFirst;
}

static inline Unk020c0c04Fn AdvanceRevealFourth_inline() {
    return &UnkStruct_020c0c04::AdvanceRevealFourth;
}

static inline Unk020c0c04Fn AdvanceBlinkLocalRow_inline() {
    return &UnkStruct_020c0c04::AdvanceBlinkLocalRow;
}

static inline Unk020c0c04Fn AdvanceRankAndPlaceRows_inline() {
    return &UnkStruct_020c0c04::AdvanceRankAndPlaceRows;
}

static inline Unk020c0c04Fn AdvanceRevealSecond_inline() {
    return &UnkStruct_020c0c04::AdvanceRevealSecond;
}

static inline Unk020c0c04Fn AdvanceRevealThird_inline() {
    return &UnkStruct_020c0c04::AdvanceRevealThird;
}

void UnkStruct_020c0c04::ResetAll() {
    ClearRowsAndHandler();
    for (s32 i = 0; i < 4; i++) {
        mRows[i].mDrawMode = 0;
        mRows[i].mGlyphBase = 0;
        mRows[i].mDrawArg = 0;
        mRows[i].mAlignment = 0;
    }
    mIsTimeMode = 0;
}

void UnkStruct_020c0c04::ClearRowsAndHandler() {
    for (s32 i = 0; i < 4; i++) {
        mRows[i].mUnk_14 = 0;
        mRows[i].mIsShown = 0;
        mRows[i].mValue = 0;
        mRows[i].mUnk_04 = 0;
        mRows[i].mUnk_08 = 0;
        mRows[i].mRank = 0;
        mRows[i].mHasSecondValue = 0;
        mRows[i].mSecondValue = 0;
    }
    mHandlerFunc = 0;
    mIsRevealDone = 0;
    mIsAllTied = 0;
    mIsRankSet = 0;
    mBlinkFrames = 0;
}

void UnkStruct_020c0c04::AdvanceHandlerFunc() {
    if (mHandlerFunc != 0) {
        (this->*mHandlerFunc)();
    }
}

void UnkStruct_020c0c04::DrawRows() {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (mRows[i].mIsShown == 0) {
            continue;
        }
        s32 column = mRows[i].mPosX;
        s32 line = mRows[i].mPosY;
        s32 drawMode = mRows[i].mDrawMode;
        s32 drawArg = mRows[i].mDrawArg;
        s8 alignment = mRows[i].mAlignment;
        s8 glyphBase = mRows[i].mGlyphBase;
        if (mIsAllTied == 1) {
            column -= 32;
        } else {
            DrawEntriesOnScreen(data_ov129_0211d408[mRows[i].mRank], column - 48, line, drawMode, drawArg);
        }
        DrawEntryByIndex(i, column, line, drawMode, -1);
        if (mIsTimeMode == 1) {
            s32 value = mRows[i].mValue;
            s32 seconds = value / 60;
            s32 hundredths = ((value % 60) * 100) / 60;
            if (mRows[i].mHasSecondValue != 0) {
                DrawSixDigitNumber(column + 64, line, mRows[i].mSecondValue, drawMode, drawArg, alignment, glyphBase);
                func_020247c8(1, column + 80, line, 536, 10, 1073741824, 0);
            } else {
                if (value == -1) {
                    DrawEntriesOnScreen(data_ov129_0211bc44[19], column + 46, line, drawMode, drawArg);
                } else {
                    DrawSixDigitNumber(column + 48, line, seconds, drawMode, drawArg, alignment, glyphBase);
                }
                DrawEntriesOnScreen(data_ov129_0211bc44[27], column + 56, line - 6, drawMode, drawArg);
                if (mRows[i].mValue == -1) {
                    DrawEntriesOnScreen(data_ov129_0211bc44[19], column + 70, line, drawMode, drawArg);
                } else {
                    if (hundredths < 10) {
                        DrawSixDigitNumber(column + 64, line, 0, drawMode, drawArg, alignment, glyphBase);
                    }
                    DrawSixDigitNumber(column + 72, line, hundredths, drawMode, drawArg, alignment, glyphBase);
                }
                DrawEntriesOnScreen(data_ov129_0211bc44[28], column + 80, line - 6, drawMode, drawArg);
            }
        } else {
            DrawNumberByDivision(column + 48, line, mRows[i].mValue, drawMode, drawArg, alignment, glyphBase);
        }
    }
}

void UnkStruct_020c0c04::EnableTimeMode() {
    mIsTimeMode = 1;
    SetRowGlyphBase(10, -1);
    SetRowAlignment(1, -1);
}

void UnkStruct_020c0c04::StartRanking() {
    mHandlerFunc = AdvanceRankAndPlaceRows_inline();
}

void UnkStruct_020c0c04::SetRowValue(s32 playerIndex, s32 value) {
    mRows[playerIndex].mValue = value;
}

void UnkStruct_020c0c04::SetRowAlignment(s32 alignment, s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mRows[i].mAlignment = alignment;
        }
    } else {
        mRows[playerIndex].mAlignment = alignment;
    }
}

void UnkStruct_020c0c04::SetRowGlyphBase(s32 glyphBase, s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mRows[i].mGlyphBase = glyphBase;
        }
    } else {
        mRows[playerIndex].mGlyphBase = glyphBase;
    }
}

void UnkStruct_020c0c04::SetRowRank(s32 rank, s32 playerIndex) {
    mRows[playerIndex].mRank = rank;
    mIsRankSet = 1;
}

void UnkStruct_020c0c04::AdvanceRankAndPlaceRows() {
    s32 values[4];
    s32 ranks[4];
    s32 timeValues[4];
    s32 hasDifferentRank;
    s32 v7;
    s32 i;
    s32 j;
    s32 lowestValue;
    s32 b;
    s32 c;
    s32 d;
    s32 nextRank;
    s32 v6 = 0;
    if (mIsTimeMode == 0) {
        s32 highestValue;
        for (i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) != 0) {
                values[i] = GetCounterValueIfLive(i);
            } else {
                values[i] = 0;
            }
            if (mRows[i].mValue != 0) {
                values[i] = mRows[i].mValue;
            } else {
                mRows[i].mValue = values[i];
            }
            ranks[i] = -1;
        }

        nextRank = 0;
        v6 = 0;
        while (1) {
            v7 = 0;
            for (c = 0; c < 4; c++) {
                if (ranks[c] == -1) {
                    v7++;
                    highestValue = values[c];
                    break;
                }
            }

            if (v7 == 0) {
                break;
            }
            for (j = 0; j < 4; j++) {
                if (values[j] > highestValue && ranks[j] == -1) {
                    highestValue = values[j];
                }
            }

            for (j = 0; j < 4; j++) {
                if (highestValue == values[j]) {
                    ranks[j] = nextRank;
                    v6++;
                }
            }

            nextRank += v6;
        }

        if (mIsRankSet == 0) {
            for (i = 0; i < 4; i++) {
                mRows[i].mRank = ranks[i];
            }
        }
    } else if (mIsTimeMode == 1) {
        s32 timeRanks[4];
        for (b = 0; b < 4; b++) {
            if ((data_02088854[b] & 2) != 0) {
                timeValues[b] = mRows[b].mValue;
                timeRanks[b] = -1;
            } else {
                timeValues[b] = 0;
                timeRanks[b] = 4;
            }
        }

        nextRank = 0;
        v6 = 0;
        while (1) {
            v7 = 0;
            for (j = 0; j < 4; j++) {
                if (timeRanks[j] == -1 && timeValues[j] > 0) {
                    lowestValue = timeValues[j];
                    v7++;
                    break;
                }
            }

            if (v7 == 0) {
                break;
            }
            for (j = 0; j < 4; j++) {
                if (timeValues[j] < lowestValue && timeValues[j] > 0 && timeRanks[j] == -1) {
                    lowestValue = timeValues[j];
                }
            }

            v7 = 0;
            for (j = 0; j < 4; j++) {
                if (lowestValue == timeValues[j]) {
                    timeRanks[j] = nextRank;
                    v7++;
                }
            }

            nextRank += v7;
        }

        for (j = 0; j < 4; j++) {
            if (timeRanks[j] == -1 && timeValues[j] == -1) {
                timeRanks[j] = nextRank;
            }
        }

        if (mIsRankSet == 0) {
            for (i = 0; i < 4; i++) {
                mRows[i].mRank = timeRanks[i];
            }
        }
    }
    hasDifferentRank = 0;
    for (d = 1; d < 4; d++) {
        if ((data_02088854[d] & 2) != 0 && mRows[0].mRank != mRows[d].mRank) {
            hasDifferentRank = 1;
            break;
        }
    }

    if (hasDifferentRank == 0) {
        mIsAllTied = 1;
    }
    v6 = 0;
    v7 = data_02088804;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (i == mRows[j].mRank && (data_02088854[j] & 2) != 0) {
                mRows[j].mPosY = v6 * gRankRowLayoutYByCount[v7 * 2 + 1] + gRankRowLayoutYByCount[v7 * 2];
                v6++;
            }
        }
    }

    for (i = 0; i < 4; i++) {
        mRows[i].mPosX = 128;
    }

    mHandlerFunc = AdvanceRevealFourth_inline();
    mTimer = 48;
    mRevealedCount = 0;
}

void UnkStruct_020c0c04::AdvanceRevealFirst() {
    if (mTimer != 0) {
        mTimer--;
        return;
    }
    mTimer = 48;
    for (s32 i = 0; i < 4; i++) {
        if (mRows[i].mRank == 0 && (data_02088854[i] & 2) != 0) {
            mRows[i].mIsShown = 1;
            mRevealedCount++;
            func_ov130_021232a8(331);
        }
    }
    mHandlerFunc = AdvanceBlinkLocalRow_inline();
}

void UnkStruct_020c0c04::AdvanceRevealSecond() {
    if (mTimer != 0) {
        mTimer--;
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mRows[i].mRank == 1 && (data_02088854[i] & 2) != 0) {
            mRows[i].mIsShown = 1;
            mRevealedCount++;
            func_ov130_021232a8(331);
            v1++;
        }
    }
    if (v1 == 0) {
        mTimer = 0;
    } else {
        mTimer = 48;
    }
    mHandlerFunc = AdvanceRevealFirst_inline();
}

void UnkStruct_020c0c04::AdvanceRevealThird() {
    if (mTimer != 0) {
        mTimer--;
        return;
    }
    mTimer = 48;
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mRows[i].mRank == 2 && (data_02088854[i] & 2) != 0) {
            mRows[i].mIsShown = 1;
            mRevealedCount++;
            func_ov130_021232a8(331);
            v1++;
        }
    }
    if (v1 == 0) {
        mTimer = 0;
    }
    mHandlerFunc = AdvanceRevealSecond_inline();
}

void UnkStruct_020c0c04::AdvanceRevealFourth() {
    if (mTimer != 0) {
        mTimer--;
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mRows[i].mRank == 3 && (data_02088854[i] & 2) != 0) {
            mRows[i].mIsShown = 1;
            mRevealedCount++;
            func_ov130_021232a8(331);
            v1++;
        }
    }
    if (v1 == 0) {
        mTimer = 0;
    } else {
        mTimer = 48;
    }
    mHandlerFunc = AdvanceRevealThird_inline();
}

void UnkStruct_020c0c04::AdvanceBlinkLocalRow() {
    if (mTimer != 0) {
        mTimer--;
        return;
    }
    mBlinkFrames++;
    if (mBlinkFrames >= 24) {
        mBlinkFrames = 0;
        mRows[data_020887f0].mIsShown ^= 1;
    }
    mIsRevealDone = 1;
}

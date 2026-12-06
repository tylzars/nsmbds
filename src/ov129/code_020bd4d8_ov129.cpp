#include "ov129/code_020bd4d8_ov129.h"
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

static inline BOOL IsTouchPressed(s32 playerIndex) {
    if (data_0208b4c8[playerIndex].mDown != 0 && data_0208b4c8[playerIndex].mUnk_01 != 0) {
        return 1;
    }
    return 0;
}

static inline void SubtractVectorInPlace(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

void (*gFallOutCallback)(MultiCharacter *a);
const s32 gCharacterPlayerIndices[4] = {0, 1, 2, 3};
s32 data_ov129_0211875c = 0x180;
s32 gStartPosXByCount[3][4] = {-0x10000, 0x10000, 0, 0, -0x20000, 0, 0x20000, 0, -0x30000, -0x10000, 0x10000, 0x30000};
u8 gIsEnding;
Unk0205a70c *gCharacterFirejmpAnm;
void (*gContactCallback)(MultiCharacter *a, MultiCharacter *b);
s32 gCharacterLaunchVelocityY = 0x4c00;
UnkStruct_021249ecD gCharacterJumpAnmFile(0xd305);
s32 gCharacterGravity = 0xe0;
Unk0205a70c *gCharacterStruggleAnm;
s32 gCharacterRequestLaunchVelocityY = 0x5000;
UnkStruct_021249ecD gCharacter2jmp1AnmFile(0xd300);
UnkStruct_021249ecD gCharacterRollJumpAnmFile(0xd308);
s32 gBottomScreenY = 0xbc;
const s32 *gCurrentCharacterPlayerIndices;
UnkStruct_021249ecD gCharacterWjmpAnmFile(0xd30f);
UnkStruct_021249ecD gCharacterSdownAnmFile(0xd30a);
Unk0205a70c *gCharacterWjmpAnm;
Unk0205a70c *gCharacterJumpAnm;
UnkStruct_021249ecD gCharacterStruggleAnmFile(0xd30b);
Unk0205a70c *gCharacterRollJumpAnm;
UnkStruct_021249ecD gCharacterFirejmpAnmFile(0xd302);
s32 gFallsRemaining;
const s32 gCharacterPlayerIndicesForTwo[4] = {0, 0, 1, 1};
u16 gAmbientColorSecondCamera = 0x56b5;
Unk020b3870 *gIndicator = data_ov127_020b3870;
Unk0205a70c *gCharacterSdownAnm;
s32 gCharacterCount;
s32 gStartPosXForSix[6] = {-0x48000, -0x2c000, -0x10000, 0x10000, 0x2c000, 0x48000};
MultiCharacter *gCharacters;
UnkStruct_02124a5cD gModelFileForFirstPlayer(0xd307);
const s32 gEntryLayoutXByCount[10] = {0, 0, 0x80, 0x80, 0x50, 0x60, 0x30, 0x50, 0x20, 0x40};
const Vec3 gCharacterDrawScale = {0x2000, 0x2000, 0x2000};
u8 gIsCharacterIndicatorShown;
Unk0205a70c **gCharacterAnmTable[3] = {(Unk0205a70c **) &gCharacterJumpAnm, (Unk0205a70c **) &gCharacter2jmp1Anm,
                                       (Unk0205a70c **) &gCharacterWjmpAnm};
s32 gCharacterMaxFallVelocityY = -0x2400;
const s32 gCounterGlyphBases[4] = {0x14, 0x50, 0, 0x28};
s32 gCharacterOffscreenCount;
s32 gCharacterLaunchVelocityXPerPixel = 0x200;
s32 gCharacterGravityPerScale = 0xe0;
u16 gAmbientColorFirstCamera = 0x5ef7;
Unk0205a70c *gCharacter2jmp1Anm;
u8 gLaunchAtBottom;
const s32 gRankRowLayoutYByCount[10] = {0, 0, 0, 0, 0x54, 0x18, 0x48, 0x18, 0x44, 0x18};
s32 gAppearPosY = 0x100000;
const s32 gSixDigitGlyphBases[4] = {0x1e, 0x5a, 0x32, 0x46};
u16 gCharacterIndicatorAngle;
UnkStruct_02124a5cD gModelFileForOtherPlayers(0xd306);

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
    mHandlerFunc = data_ov129_021188e4;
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

    mHandlerFunc = data_ov129_021188d4;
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
    mHandlerFunc = data_ov129_021188cc;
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
    mHandlerFunc = data_ov129_021188dc;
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
    mHandlerFunc = data_ov129_021188bc;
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
    mHandlerFunc = data_ov129_021188c4;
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

UnkStruct_020bfab8::UnkStruct_020bfab8() {
    gLiveCounters = this;
}

UnkStruct_020bfab8::~UnkStruct_020bfab8() {
    gLiveCounters = 0;
}

void UnkStruct_020bfab8::ResetAll() {
    ClearBlinkValuesAndOffset();
    ClearDisplayFlags();
    SetupEntriesAndCounters();
}

void UnkStruct_020bfab8::ClearBlinkValuesAndOffset() {
    for (s32 i = 0; i < 4; i++) {
        mEntries[i].mIsBlinking = 0;
        mEntries[i].mIsBlinkOn = 0;
        mEntries[i].mBlinkFrames = 0;
        mCounters[i].mValue = 0;
    }
    mOffset.mUnk_04 = 0;
    mOffset.mUnk_08 = 0;
}

void UnkStruct_020bfab8::AdvanceBlinkingAndOffsetMove() {
    AdvanceBlinking();
    AdvanceOffsetMove();
}

void UnkStruct_020bfab8::DrawEntriesAndCounters() {
    if (mIsLocalEntryShown != 0) {
        DrawEntryByIndex(data_020887f0, mLocalEntryPosX >> 12, mLocalEntryPosY >> 12, mLocalEntryDrawMode, -1);
    }
    for (s32 i = 0; i < 4; i++) {
        s8 drawMode;
        s32 counterColumn;
        if (mEntries[i].mIsShown != 0 && (mEntries[i].mIsBlinking == 0 || mEntries[i].mIsBlinkOn != 0)) {
            drawMode = mEntries[i].mDrawMode;
            DrawEntryByIndex(i, (mOffset.mUnk_04 + mEntries[i].mPosX) >> 12,
                             (mOffset.mUnk_08 + mEntries[i].mPosY) >> 12, drawMode, -1);
        }
        s32 shownValue;
        s32 value = mCounters[i].mValue;
        shownValue = value;
        if (value < 0 && mIsSigned != 0) {
            shownValue = -value;
        }
        s32 digitCount = 0;
        u32 remainingValue = shownValue;
        while (remainingValue != 0) {
            remainingValue /= 10;
            digitCount++;
        }
        if (mCounters[i].mIsShown != 0 && (mCounters[i].mIsBlinking == 0 || mCounters[i].mIsBlinkOn != 0)) {
            counterColumn = (mOffset.mUnk_04 + mCounters[i].mPosX) >> 12;
            s32 counterLine = (mOffset.mUnk_08 + mCounters[i].mPosY) >> 12;
            drawMode = mCounters[i].mDrawMode;
            s32 alignment = mCounters[i].mAlignment;
            s32 glyphBase = mCounters[i].mGlyphBase;
            if (digitCount == 0) {
                digitCount = 1;
            }
            if (mIsSigned != 0 && value < 0) {
                if (mUsesSixDigitDraw == 1) {
                    counterColumn -= digitCount * 4 + 2;
                    DrawEntryOnScreenWithNullMatrix(data_ov129_0211bc44[i + 14], counterColumn, counterLine, drawMode,
                                                    -1);
                } else {
                    counterColumn -= digitCount * 8 + 2;
                    DrawEntryOnScreenWithNullMatrix(data_ov129_0211bc44[i + 14], counterColumn, counterLine, drawMode,
                                                    -1);
                }
                counterColumn = ((mOffset.mUnk_04 + mCounters[i].mPosX) >> 12) + 4;
            }
            if (mUsesSixDigitDraw == 1) {
                DrawSixDigitNumber(counterColumn, counterLine, shownValue, drawMode, -1, alignment, glyphBase);
            } else {
                DrawNumberByDivision(counterColumn, counterLine, shownValue, drawMode, -1, alignment, glyphBase);
            }
        }
        u8 localPlayer = data_020887f0;
        if (mIsMarkerShown != 0 && localPlayer == i &&
            (mCounters[i].mIsBlinking == 0 || mCounters[i].mIsBlinkOn != 0)) {
            mMarkerFrames++;
            if (mMarkerFrames >= 50) {
                mMarkerFrames = 0;
                mMarkerFrameIndex ^= 1;
            }
            s32 markerIndex = mMarkerFrameIndex;
            s32 markerLeftColumn = (mMarkerLeftPosX + mOffset.mUnk_04) >> 12;
            s32 markerLine = (mOffset.mUnk_08 + mCounters[i].mPosY) >> 12;
            if (mUnk_ee == 0) {
                markerLine -= 16;
            }
            if (mUsesSixDigitDraw == 1) {
                DrawEntryOnScreenWithNullMatrix(data_ov129_0211d498[markerIndex], markerLeftColumn - 16, markerLine,
                                                drawMode, -1);
                s32 v14 = (mMarkerRightPosX + mOffset.mUnk_04) >> 12;
                if (mUnk_ee == 0) {
                    v14 += 8;
                } else if (mLocalAlignment == 0) {
                    v14 += digitCount * 4 + 2;
                } else if (mLocalAlignment == 1) {
                    v14 += 8;
                } else {
                    v14 += digitCount << 3;
                }
                DrawEntryOnScreenWithNullMatrix(data_ov129_0211d498[markerIndex + 2], v14, markerLine, drawMode, -1);
            } else {
                if (mUnk_ee == 0) {
                    markerLeftColumn -= 14;
                } else {
                    markerLeftColumn -= 16;
                }
                DrawEntryOnScreenWithNullMatrix(data_ov129_0211d498[markerIndex], markerLeftColumn, markerLine,
                                                drawMode, -1);
                s32 v14 = (mMarkerRightPosX + mOffset.mUnk_04) >> 12;
                if (mUnk_ee == 0) {
                    v14 += 12;
                } else if (mLocalAlignment == 0) {
                    v14 += digitCount * 8 + 2;
                } else if (mLocalAlignment == 1) {
                    v14 += 12;
                } else {
                    v14 += digitCount << 4;
                }
                DrawEntryOnScreenWithNullMatrix(data_ov129_0211d498[markerIndex + 2], v14, markerLine, drawMode, -1);
            }
        }
    }
}

s32 UnkStruct_020bfab8::ComputeCounterPosY(s32 playerIndex) {
    if (mHasOffsetMoveStarted != 0) {
        s32 v1 = GetScreenGap();
        return mOffset.mUnk_08 + mCounters[playerIndex].mPosY + 786432 + (v1 << 12);
    } else {
        return mOffset.mUnk_08 + mCounters[playerIndex].mPosY;
    }
}

void UnkStruct_020bfab8::SetEntryPosXAndDrawMode(s32 position, s32 drawMode, s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mEntries[i].mPosX = position;
            mEntries[i].mDrawMode = drawMode;
            if (i == data_020887f0) {
                mMarkerLeftPosX = position;
            }
        }
    } else {
        mEntries[playerIndex].mPosX = position;
        mEntries[playerIndex].mDrawMode = drawMode;
        if (playerIndex == data_020887f0) {
            mMarkerLeftPosX = position;
        }
    }
}

void UnkStruct_020bfab8::SetCounterPosXAndDrawMode(s32 position, s32 drawMode, s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mCounters[i].mPosX = position;
            mCounters[i].mDrawMode = drawMode;
            if (i == data_020887f0) {
                mMarkerRightPosX = position;
            }
        }
    } else {
        mCounters[playerIndex].mPosX = position;
        mCounters[playerIndex].mDrawMode = drawMode;
        if (playerIndex == data_020887f0) {
            mMarkerRightPosX = position;
        }
    }
}

void UnkStruct_020bfab8::SetEntryPosYAndDrawMode(s32 position, s32 drawMode, s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mEntries[i].mPosY = position;
            mEntries[i].mDrawMode = drawMode;
            if (i == data_020887f0) {
                mUnk_d8 = position;
            }
        }
    } else {
        mEntries[playerIndex].mPosY = position;
        mEntries[playerIndex].mDrawMode = drawMode;
        if (playerIndex == data_020887f0) {
            mUnk_d8 = position;
        }
    }
}

void UnkStruct_020bfab8::SetCounterPosYAndDrawMode(s32 position, s32 drawMode, s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mCounters[i].mPosY = position;
            mCounters[i].mDrawMode = drawMode;
            if (i == data_020887f0) {
                mUnk_e0 = position;
            }
        }
    } else {
        mCounters[playerIndex].mPosY = position;
        mCounters[playerIndex].mDrawMode = drawMode;
        if (playerIndex == data_020887f0) {
            mUnk_e0 = position;
        }
    }
}

void UnkStruct_020bfab8::SetSixDigitDrawAndGlyphBases() {
    mUsesSixDigitDraw = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mCounters[i].mGlyphBase = gSixDigitGlyphBases[i];
        }
    }
}

void AddToCounterIfLive(s32 playerIndex, s32 amount) {
    if (gLiveCounters == 0) {
        return;
    }
    if ((data_02088854[playerIndex] & 2) == 0) {
        return;
    }
    gLiveCounters->AddToCounter(playerIndex, amount);
}

void RemoveFromCounterIfLive(s32 playerIndex, s32 amount) {
    if (gLiveCounters == 0) {
        return;
    }
    if ((data_02088854[playerIndex] & 2) == 0) {
        return;
    }
    gLiveCounters->RemoveFromCounter(playerIndex, amount);
}

void HideCounterIfLive(s32 playerIndex) {
    if (gLiveCounters != 0) {
        gLiveCounters->HideCounter(playerIndex);
    }
}

s16 GetCounterValueIfLive(s32 playerIndex) {
    if (gLiveCounters == 0) {
        return 0;
    }
    return gLiveCounters->GetCounterValue(playerIndex);
}

u8 ComputeCounterRankIfLive(s32 playerIndex) {
    if (gLiveCounters == 0) {
        return 3;
    }
    return gLiveCounters->ComputeCounterRank(playerIndex);
}

void UnkStruct_020bfab8::StartEntryBlinking(s32 playerIndex) {
    mEntries[playerIndex].mIsBlinking = 1;
    mEntries[playerIndex].mIsBlinkOn = 1;
    mEntries[playerIndex].mBlinkFrames = 0;
}

void UnkStruct_020bfab8::StopEntryBlinking(s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mEntries[i].mIsBlinking = 0;
            mEntries[i].mIsBlinkOn = 0;
        }
    } else {
        mEntries[playerIndex].mIsBlinking = 0;
        mEntries[playerIndex].mIsBlinkOn = 0;
    }
}

void StartBlinkingIfLive(s32 playerIndex, u8 blinkCycles) {
    if (gLiveCounters != 0) {
        gLiveCounters->StartBlinking(playerIndex, blinkCycles);
    }
}

void UnkStruct_020bfab8::SetCounterAlignment(u8 alignment, s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mCounters[i].mAlignment = alignment;
            if (i == data_020887f0) {
                mLocalAlignment = alignment;
            }
        }
    } else {
        mCounters[playerIndex].mAlignment = alignment;
        if (playerIndex == data_020887f0) {
            mLocalAlignment = alignment;
        }
    }
}

void UnkStruct_020bfab8::SetCounterMaxKind(u8 maxKind) {
    for (s32 i = 0; i < 4; i++) {
        mCounters[i].mMaxKind = maxKind;
    }
}

void UnkStruct_020bfab8::StartOffsetMove(s32 targetY) {
    mIsOffsetMoving = 1;
    mHasOffsetMoveStarted = mIsOffsetMoving;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && mEntries[i].mDrawMode == 1) {
            s32 v1 = GetScreenGap();
            mEntries[i].mPosY = -(786432 - mEntries[i].mPosY + (v1 << 12));
            mEntries[i].mDrawMode = 255;
            mCounters[i].mPosY = -(786432 - mCounters[i].mPosY + (v1 << 12));
            mCounters[i].mDrawMode = 255;
        }
    }
    mOffsetSpeedPerCall = 4096;
    mOffsetTargetY = targetY + (GetScreenGap() << 12);
}

s16 UnkStruct_020bfab8::GetCounterValue(s32 a) {
    return mCounters[a].mValue;
}

void UnkStruct_020bfab8::PlaceEntriesAndCountersAtFixedY() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mEntries[i].mPosY = 671744;
            mCounters[i].mPosY = 737280;
        }
    }
}

void UnkStruct_020bfab8::SetupEntriesAndCounters() {
    s32 participantIndex = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            s32 layoutIndex = data_02088804 * 2;
            mEntries[i].mPosX =
                participantIndex * gEntryLayoutXByCount[layoutIndex + 1] + gEntryLayoutXByCount[layoutIndex];
            participantIndex++;
            mEntries[i].mPosX = mEntries[i].mPosX << 12;
            mEntries[i].mPosY = 0x10000;
            mEntries[i].mDrawMode = 1;
            mEntries[i].mUnk_0e = 0;
            mEntries[i].mIsShown = 1;
            mCounters[i].mPosX = mEntries[i].mPosX;
            mCounters[i].mPosY = mEntries[i].mPosY + 0x10000;
            mCounters[i].mDrawMode = mEntries[i].mDrawMode;
            mCounters[i].mUnk_0e = mEntries[i].mUnk_0e;
            mCounters[i].mIsShown = 1;
            mCounters[i].mAlignment = 0;
            mCounters[i].mMaxKind = 0;
            mCounters[i].mGlyphBase = gCounterGlyphBases[i];
        }
    }
    mIsMarkerShown = 1;
    s32 localPlayer = data_020887f0;
    mMarkerLeftPosX = mEntries[localPlayer].mPosX;
    mUnk_d8 = mEntries[localPlayer].mPosY;
    mMarkerRightPosX = mCounters[localPlayer].mPosX;
    mUnk_e0 = mCounters[localPlayer].mPosY;
    mLocalAlignment = 0;
}

void UnkStruct_020bfab8::ClearDisplayFlags() {
    for (s32 i = 0; i < 4; i++) {
        mEntries[i].mIsShown = 0;
        mCounters[i].mIsShown = 0;
    }
    mIsLocalEntryShown = 0;
    mIsOffsetMoving = 0;
    mHasOffsetMoveStarted = mIsOffsetMoving;
    mUsesSixDigitDraw = 0;
    mIsSigned = 0;
    mMarkerFrames = 0;
    mMarkerFrameIndex = 0;
    mUnk_ee = 0;
    mIsMarkerShown = 0;
}

void UnkStruct_020bfab8::AdvanceBlinking() {
    for (s32 i = 0; i < 4; i++) {
        if (mEntries[i].mIsBlinking != 0) {
            mEntries[i].mBlinkFrames++;
            if (mEntries[i].mBlinkFrames >= 16) {
                mEntries[i].mBlinkFrames = 0;
                mEntries[i].mIsBlinkOn ^= 1;
                if (mEntries[i].mIsBlinkOn == 0 && mEntries[i].mBlinkRemaining != 0) {
                    mEntries[i].mBlinkRemaining--;
                    if (mEntries[i].mBlinkRemaining == 0) {
                        mEntries[i].mBlinkRemaining = 0;
                        mEntries[i].mIsBlinking = 0;
                        mEntries[i].mIsBlinkOn = 0;
                    }
                }
            }
        }
        if (mCounters[i].mIsBlinking != 0) {
            mCounters[i].mBlinkFrames++;
            if (mCounters[i].mBlinkFrames >= 16) {
                mCounters[i].mBlinkFrames = 0;
                mCounters[i].mIsBlinkOn ^= 1;
                if (mCounters[i].mIsBlinkOn == 0 && mCounters[i].mBlinkRemaining != 0) {
                    mCounters[i].mBlinkRemaining--;
                    if (mCounters[i].mBlinkRemaining == 0) {
                        mCounters[i].mBlinkRemaining = 0;
                        mCounters[i].mIsBlinking = 0;
                        mCounters[i].mIsBlinkOn = 0;
                    }
                }
            }
        }
    }
}

void UnkStruct_020bfab8::AdvanceOffsetMove() {
    if (mIsOffsetMoving == 0) {
        return;
    }
    mOffset.mUnk_08 = mOffset.mUnk_08 + mOffsetSpeedPerCall;
    mOffsetSpeedPerCall = mOffsetSpeedPerCall + 512;
    if (mOffset.mUnk_08 >= mOffsetTargetY) {
        mOffset.mUnk_08 = mOffsetTargetY;
        mIsOffsetMoving = 0;
    }
}

void UnkStruct_020bfab8::AddToCounter(s32 playerIndex, s32 amount) {
    mCounters[playerIndex].mValue += amount;
    s32 maxValue = 9999;
    if (mCounters[playerIndex].mMaxKind == 1) {
        maxValue = 99999;
    } else if (mCounters[playerIndex].mMaxKind == 2) {
        maxValue = 99999;
    }
    if (mCounters[playerIndex].mValue >= maxValue) {
        mCounters[playerIndex].mValue = maxValue;
    }
}

void UnkStruct_020bfab8::RemoveFromCounter(s32 playerIndex, s32 amount) {
    mCounters[playerIndex].mValue = mCounters[playerIndex].mValue - amount;
    if (mIsSigned == 0) {
        if (mCounters[playerIndex].mValue < 0) {
            mCounters[playerIndex].mValue = 0;
        }
    } else if (mCounters[playerIndex].mValue < -99) {
        mCounters[playerIndex].mValue = -99;
    }
}

void UnkStruct_020bfab8::HideCounter(s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mCounters[i].mIsShown = 0;
            if (i == data_020887f0) {
                mIsMarkerShown = 0;
            }
        }
    } else {
        mCounters[playerIndex].mIsShown = 0;
        if (playerIndex == data_020887f0) {
            mIsMarkerShown = 0;
        }
    }
}

void UnkStruct_020bfab8::StartBlinking(s32 playerIndex, u8 blinkCycles) {
    mEntries[playerIndex].mIsBlinking = 1;
    mEntries[playerIndex].mIsBlinkOn = 1;
    mEntries[playerIndex].mBlinkRemaining = blinkCycles;
    mEntries[playerIndex].mBlinkFrames = 0;
    mCounters[playerIndex].mIsBlinking = 1;
    mCounters[playerIndex].mIsBlinkOn = 1;
    mCounters[playerIndex].mBlinkRemaining = blinkCycles;
    mCounters[playerIndex].mBlinkFrames = 0;
}

u8 UnkStruct_020bfab8::ComputeCounterRank(s32 playerIndex) {
    s32 values[4];
    s32 ranks[4];
    if ((data_02088854[playerIndex] & 2) == 0) {
        return 3;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            values[i] = mCounters[i].mValue;
            ranks[i] = -1;
        } else {
            ranks[i] = -2;
        }
    }
    s32 highestValue = 0;
    s32 nextRank = 0;
    while (1) {
        s32 hasUnrankedPlayer = 0;
        s32 i;
        for (i = 0; i < 4; i++) {
            if (ranks[i] == -1) {
                hasUnrankedPlayer++;
                highestValue = values[i];
                break;
            }
        }
        if (hasUnrankedPlayer == 0) {
            break;
        }
        for (i = 0; i < 4; i++) {
            if (values[i] > highestValue && ranks[i] == -1) {
                highestValue = values[i];
            }
        }
        s32 tiedCount = 0;
        for (i = 0; i < 4; i++) {
            if (highestValue == values[i] && ranks[i] != -2) {
                ranks[i] = nextRank;
                tiedCount++;
            }
        }
        nextRank += tiedCount;
    }
    return ranks[playerIndex];
}

BOOL UnkStruct_020bfab8::IsCounterHighest(s32 playerIndex) {
    s16 ownValue = mCounters[playerIndex].mValue;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && i != playerIndex) {
            if (ownValue < mCounters[i].mValue) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020bfab8::DoCounterValuesMatch() {
    s16 firstValue = mCounters[0].mValue;
    for (s32 i = 1; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (firstValue != mCounters[i].mValue) {
                return 0;
            }
        }
    }
    return 1;
}

void UnkStruct_02119958::AddToOwnerList(UnkStruct_020bba38 *owner) {
    owner->AddToActiveList(this);
}

void UnkStruct_02119958::RemoveFromOwnerList() {
    mOwner->RemoveFromActiveList(this);
}

void UnkStruct_020bba38::InitSlots(void *storage, s32 stride, s32 count) {
    u8 *slotAddress = (u8 *) storage;
    for (s32 i = 0; i < count; i++) {
        mSlots[i] = (UnkStruct_020bbea0 *) slotAddress;
        slotAddress += stride;
    }
    mSlotCount = count;
    ClearSlots();
}

void UnkStruct_020bba38::StartFirstFreeSlot(Unk020bbb7cA *startRecord) {
    for (s32 i = 0; i < mSlotCount; i++) {
        if (mSlots[i]->mIsActive == 0) {
            mSlots[i]->StartFromRecord(startRecord);
            mSlots[i]->AddToOwnerList(this);
            return;
        }
    }
}

void UnkStruct_020bba38::AddToActiveList(UnkStruct_02119958 *object) {
    object->mNext = mActiveList;
    mActiveList = object;
    object->mOwner = this;
}

void UnkStruct_020bba38::RemoveFromActiveList(UnkStruct_02119958 *object) {
    UnkStruct_02119958 *previous = mActiveList;
    if (previous == object) {
        mActiveList = object->mNext;
        return;
    }
    UnkStruct_02119958 *current = previous->mNext;
    while (current != 0) {
        if (current == object) {
            previous->mNext = object->mNext;
            return;
        }
        previous = current;
        current = current->mNext;
    }
}

void UnkStruct_020bba38::ClearSlots() {
    for (s32 i = 0; i < mSlotCount; i++) {
        mSlots[i]->mIsActive = 0;
    }
    mActiveList = 0;
}

void UnkStruct_020bba38::func_ov129_020bf920() {
    for (UnkStruct_02119958 *v1 = mActiveList; v1 != 0; v1 = v1->mNext) {
        v1->UpdateLiveItem();
    }
}

void UnkStruct_020bba38::func_ov129_020bf8f0() {
    for (UnkStruct_02119958 *v1 = mActiveList; v1 != 0; v1 = v1->mNext) {
        v1->DrawLiveItem();
    }
}

void UnkStruct_020bf8a4::StartFromRecord(Unk020bbb7cA *a) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_00.mUnk_04;
    v1.mUnk_08 = a->mUnk_00.mUnk_08;
    StartAtPosWithIndex(&v1, a->mUnk_0c);
}

void UnkStruct_020bba38::StartFirstFreeSlotAtPos(UnkStruct_020391e8 *position, s16 b) {
    Unk020bbb7cA v1;
    v1.mUnk_00.mUnk_04 = position->mUnk_04;
    v1.mUnk_00.mUnk_08 = position->mUnk_08;
    v1.mUnk_0c = b;
    StartFirstFreeSlot(&v1);
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

MultiCharacter::MultiCharacter() : mModelFile(0) {}

MultiCharacter::~MultiCharacter() {
    if (mModelFile != 0) {
        func_0204430c(mModelFile);
        mModelFile = 0;
        func_0204430c(&gCharacterJumpAnmFile);
        func_0204430c(&gCharacter2jmp1AnmFile);
        func_0204430c(&gCharacterRollJumpAnmFile);
        func_0204430c(&gCharacterWjmpAnmFile);
        func_0204430c(&gCharacterSdownAnmFile);
        func_0204430c(&gCharacterStruggleAnmFile);
        func_0204430c(&gCharacterFirejmpAnmFile);
        gCharacterJumpAnm = 0;
        gCharacter2jmp1Anm = 0;
        gCharacterWjmpAnm = 0;
        gCharacterSdownAnm = 0;
        gCharacterStruggleAnm = 0;
        gCharacterFirejmpAnm = 0;
    }
}

BOOL MultiCharacter::TryInitModelAndAnimation(s32 playerIndex) {
    mPlayerIndex = playerIndex;
    switch (mPlayerIndex) {
        case 0:
            mModelFile = &gModelFileForFirstPlayer;
            break;
        default:
            mModelFile = &gModelFileForOtherPlayers;
            break;
    }
    gCharacterJumpAnm = func_ov130_021249cc(&gCharacterJumpAnmFile);
    gCharacter2jmp1Anm = func_ov130_021249cc(&gCharacter2jmp1AnmFile);
    gCharacterRollJumpAnm = func_ov130_021249cc(&gCharacterRollJumpAnmFile);
    gCharacterWjmpAnm = func_ov130_021249cc(&gCharacterWjmpAnmFile);
    gCharacterSdownAnm = func_ov130_021249cc(&gCharacterSdownAnmFile);
    gCharacterStruggleAnm = func_ov130_021249cc(&gCharacterStruggleAnmFile);
    gCharacterFirejmpAnm = func_ov130_021249cc(&gCharacterFirejmpAnmFile);
    mModelAndAnimation.func_ov130_021252a4(func_ov130_02124a00(mModelFile), gCharacterRollJumpAnm, 0, 0, 0);
    mAnimationIndex = 0;
    if (gFirstCamera != 0) {
        gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    }
    BOOL v1 = data_0208b61c->mUnk_0c == 360;
    if (v1) {
        NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mUnk_58, 0x7fff);
        NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mUnk_58, 528);
    }
    mModelAndAnimation.func_ov130_021251b0(gCharacterJumpAnm, 0, 0x40000000, 2048, 0);
    StartHidden();
    return 1;
}

void MultiCharacter::StartHiddenTimer() {
    if (gIsEnding != 0) {
        StartHidden();
        return;
    }
    mTimer = 60;
    mIsVisible = 0;
    mPos.y = gAppearPosY;
    mVelocity.y = 0;
    mModelAndAnimation.func_ov130_021251b0(gCharacterWjmpAnm, 0, 0x40000000, 2048, 0);
    mHandlerFunc = data_ov129_02118820;
}

void MultiCharacter::AdvanceHiddenTimerThenAppear() {
    mTimer = mTimer - 1;
    if (mTimer == 0) {
        mIsVisible = 1;
        mPos.y = gAppearPosY;
        mPos.x = (func_0200e6a4() - 2048) * 192;
        mVelocity.y = 0;
        s32 launchFactor = gCharacterLaunchVelocityXPerPixel;
        s32 randomOffset = (func_0200e6a4() - 2048) << 1;
        mVelocity.x = (s32) (((s64) randomOffset * launchFactor + 0x800) >> 12);
        mModelAndAnimation.func_ov130_021251b0(gCharacterWjmpAnm, 0, 0x40000000, 2048, 0);
        if (gIsEnding != 0) {
            StartHidden();
        } else {
            StartFallingMove();
        }
    } else {
        mPos.y = gAppearPosY;
        mVelocity.y = 0;
    }
}

void MultiCharacter::StartHidden() {
    mIsVisible = 0;
    mPos.y = 0;
    mHandlerFunc = data_ov129_021187d0;
}

void MultiCharacter::AdvanceHidden() {
    mPos.y = 0;
}

void MultiCharacter::StartLaunchAfterTimer(s32 timer) {
    mTimer = timer;
    mHandlerFunc = data_ov129_021187d8;
}

void MultiCharacter::AdvanceLaunchAfterTimer() {
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        mPos.y = 0;
        return;
    }
    mIsVisible = 1;
    mPos.y = 0;
    mVelocity.x = mVelocity.x << 1;
    mVelocity.y = gCharacterLaunchVelocityY;
    mRequestCode = 0;
    StartRisingMoveWithSound();
}

void MultiCharacter::StartRisingMove() {
    mHandlerFunc = data_ov129_021187e8;
}

void MultiCharacter::AdvanceRisingMove() {
    if (mVelocity.y < 0) {
        StartFallingMove();
        AdvanceFallingMove();
        return;
    }
    if (mModelAndAnimation.mUnk_a0 == func_0205a70c(gCharacterRollJumpAnmFile.mUnk_04, 0)) {
        if (mModelAndAnimation.mUnk_90.func_0201fd1c(12) != 0 || mModelAndAnimation.mUnk_90.func_0201fd1c(24) != 0) {
            StartSoundWithPanFromX(324, mPos.x);
        }
    }
    if (mPos.x < -442368 && mVelocity.x < 0) {
        mVelocity.x = -(s32) (((s64) mVelocity.x * 3328 + 0x800) >> 12);
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.func_ov130_021251b0(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mUnk_90.mUnk_04 = 0;
        }
    } else if (mPos.x > 442368 && mVelocity.x > 0) {
        mVelocity.x = -(s32) (((s64) mVelocity.x * 3328 + 0x800) >> 12);
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.func_ov130_021251b0(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mUnk_90.mUnk_04 = 0;
        }
    } else if (mRequestCode == 1) {
        mRequestCode = 0;
        mVelocity.y = gCharacterRequestLaunchVelocityY;
        StartRisingMoveWithSound();
        return;
    } else if (mRequestCode == 2) {
        mRequestCode = 0;
        StartHurtWithPush();
        return;
    } else if (mRequestCode == 3) {
        StartRequestedLaunch();
        return;
    } else if (mRequestCode == 4) {
        StartHurtInPlace();
        return;
    }
    if (mVelocity.x > 0) {
        func_02043604(&mRotation.mUnk_06, 10240, 2, 4096);
    } else {
        func_02043604(&mRotation.mUnk_06, -10240, 2, 4096);
    }
}

void MultiCharacter::StartRisingMoveWithSound() {
    mModelAndAnimation.func_ov130_021251b0(gCharacterRollJumpAnm, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    if (mHandlerFunc == data_ov129_021187f0) {
        func_ov130_02123270(mPlayerIndex + 152, mScreenPosX << 12);
    } else {
        func_ov130_02123270(mPlayerIndex + 156, mScreenPosX << 12);
    }
    func_ov130_02123270(324, mScreenPosX << 12);
    mHandlerFunc = data_ov129_02118800;
}

void MultiCharacter::StartRiseOffscreen() {
    if (IsContactable() == 0) {
        return;
    }
    mVelocity.x = 0;
    mVelocity.y = gCharacterLaunchVelocityY;
    mModelAndAnimation.func_ov130_021251b0(gCharacterRollJumpAnm, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    func_ov130_021232a8(mPlayerIndex + 168);
    func_ov130_02123270(324, mScreenPosX << 12);
    mHandlerFunc = data_ov129_02118808;
}

void MultiCharacter::AdvanceRiseOffscreen() {
    if (mModelAndAnimation.mUnk_a0 == func_0205a70c(gCharacterRollJumpAnmFile.mUnk_04, 0)) {
        if (mModelAndAnimation.mUnk_90.func_0201fd1c(12) != 0 || mModelAndAnimation.mUnk_90.func_0201fd1c(24) != 0) {
            StartSoundWithPanFromX(324, mPos.x);
        }
    }
    if (mPos.y > 1572864) {
        mVelocity.y = 0;
        gCharacterOffscreenCount++;
        StartHidden();
    }
}

void MultiCharacter::StartLowerOffscreen() {
    if (mHandlerFunc == data_ov129_02118768) {
        mVelocity.y = 0;
        StartHidden();
        return;
    }
    if (IsContactable() == 0) {
        return;
    }
    mVelocity.x = 0;
    mVelocity.y = 8192;
    func_ov130_021232a8(mPlayerIndex + 164);
    mModelAndAnimation.func_ov130_021251b0(gCharacterStruggleAnm, 0, 0, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    mHandlerFunc = data_ov129_02118770;
}

void MultiCharacter::AdvanceLowerOffscreen() {
    if (mPos.y < -1179648) {
        mVelocity.y = 0;
        StartHidden();
    }
}

void MultiCharacter::StartFallingMove() {
    mHandlerFunc = data_ov129_02118780;
}

void MultiCharacter::AdvanceFallingMove() {
    if (mRequestCode == 1) {
        mRequestCode = 0;
        mVelocity.y = gCharacterRequestLaunchVelocityY;
        if (mAnimationIndex != 0) {
            mAnimationIndex = 0;
        } else {
            mAnimationIndex = 1;
        }
        StartRisingMoveWithSound();
        return;
    }
    if (mRequestCode == 2) {
        mRequestCode = 0;
        StartHurtWithPush();
        return;
    }
    if (mRequestCode == 3) {
        StartRequestedLaunch();
        return;
    }
    if (mRequestCode == 4) {
        StartHurtInPlace();
        return;
    }
    s32 playerIndex = mPlayerIndex;
    if (IsTouchPressed(playerIndex)) {
        s32 touchColumn = data_0208b4c8[playerIndex].mX;
        s32 v7 = mScreenPosY - 32;
        s32 screenLine = mScreenPosY;
        s32 columnDelta = mScreenPosX - touchColumn;
        s32 touchLine = data_0208b4c8[playerIndex].mY;
        s32 columnDistance = (columnDelta < 0) ? -columnDelta : columnDelta;
        if (columnDistance < 24) {
            s32 lineDistance = v7 - touchLine;
            if (lineDistance < 0) {
                lineDistance = -lineDistance;
            }
            if (lineDistance < 38 && screenLine < gBottomScreenY) {
                UnkStruct_02039208 touchWorldPos((touchColumn - 128) << 12, -touchLine << 12, 0);
                mVelocity.y = gCharacterLaunchVelocityY;
                mVelocity.x = gCharacterLaunchVelocityXPerPixel * columnDelta;
                if (mAnimationIndex != 0) {
                    mAnimationIndex = 0;
                } else {
                    mAnimationIndex = 1;
                }
                mModelAndAnimation.func_ov130_021251b0(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
                mModelAndAnimation.mUnk_90.mUnk_04 = 0;
                {
                    UnkStruct_02039208 v7(mPos.x, mPos.y, mPos.z);
                    CreateEmitterAt(0, &v7);
                }
                if (mPlayerIndex == data_020887f0) {
                    HideLocalCharacterIndicator();
                    {
                        UnkStruct_02039208 v8(touchWorldPos);
                        CreateEmitterAt(1, &v8);
                    }
                    {
                        UnkStruct_02039208 v9(touchWorldPos);
                        CreateEmitterAt(2, &v9);
                    }
                }
                StartSoundWithIdOffsetAndPanFromX(mPlayerIndex, mAnimationIndex, mPos.x);
                func_ov130_02123270(0x152, mScreenPosX << 12);
                StartRisingMove();
            }
        }
    }
    if (mScreenPosY >= gBottomScreenY) {
        if (gLaunchAtBottom == 0) {
            StartFallOutWithTimer();
        } else {
            StartFallOutLaunched();
        }
        return;
    }
    if (mPos.x < -442368 && mVelocity.x < 0) {
        mVelocity.x = -(s32) (((s64) mVelocity.x * 3328 + 0x800) >> 12);
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.func_ov130_021251b0(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mUnk_90.mUnk_04 = 0;
            StartSoundWithIdOffsetAndPanFromX(0, mAnimationIndex, mPos.x);
        }
    } else if (mPos.x > 442368 && mVelocity.x > 0) {
        mVelocity.x = -(s32) (((s64) mVelocity.x * 3328 + 0x800) >> 12);
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.func_ov130_021251b0(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mUnk_90.mUnk_04 = 0;
            StartSoundWithIdOffsetAndPanFromX(0, mAnimationIndex, mPos.x);
        }
    }
    if (mVelocity.x > 0) {
        func_02043604(&mRotation.mUnk_06, 10240, 2, 4096);
    } else {
        func_02043604(&mRotation.mUnk_06, -10240, 2, 4096);
    }
}

void MultiCharacter::StartHurtWithPush() {
    UnkStruct_02039208 direction = func_02045b90(&mPos, &mContactPos);
    if (direction.func_020458b0() != 0) {
        mVelocity.x = direction.x;
        mVelocity.y = direction.y;
        mVelocity.z = direction.z;
    } else {
        mVelocity.x = -mVelocity.x;
        mVelocity.y = -mVelocity.y;
    }
    mModelAndAnimation.func_ov130_021251b0(gCharacterSdownAnm, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    StartSoundWithPanFromX(mPlayerIndex + 160, mPos.x);
    mTimer = 32;
    mHandlerFunc = data_ov129_02118788;
}

void MultiCharacter::AdvanceHurtTimer() {
    s32 playerIndex = mPlayerIndex;
    if (IsTouchPressed(playerIndex)) {
        s32 touchColumn = data_0208b4c8[playerIndex].mX;
        s32 touchLine = data_0208b4c8[playerIndex].mY;
        s32 centerLine = mScreenPosY - 32;
        s32 columnDistance = mScreenPosX - touchColumn;
        columnDistance = (columnDistance < 0) ? -columnDistance : columnDistance;
        if (columnDistance < 24) {
            s32 lineDistance = centerLine - touchLine;
            if (lineDistance < 0) {
                lineDistance = -lineDistance;
            }
            if (lineDistance < 38) {
                func_0204354c(&mTimer, 0, 16);
            }
        }
    }
    s32 clamped = mPos.x;
    if (clamped < -442368) {
        clamped = -442368;
    } else if (clamped > 442368) {
        clamped = 442368;
    }
    mPos.x = clamped;
    if (mRequestCode == 1) {
        mRequestCode = 0;
        mVelocity.y = gCharacterRequestLaunchVelocityY;
        StartRisingMoveWithSound();
        return;
    }
    if (func_0204354c(&mTimer, 0, 1)) {
        mRequestCode = 0;
        if (mVelocity.y > 0) {
            StartRisingMove();
            AdvanceRisingMove();
        } else {
            StartFallingMove();
            AdvanceFallingMove();
        }
        return;
    }
    if (mScreenPosY < gBottomScreenY) {
        return;
    }
    if (gLaunchAtBottom == 0) {
        StartFallOutWithTimer();
    } else {
        StartFallOutLaunched();
    }
}

void MultiCharacter::StartRequestedLaunch() {
    mRequestCode = 0;
    mVelocity.y = gCharacterRequestLaunchVelocityY;
    StartRisingMoveWithSound();
}

void MultiCharacter::StartHurtInPlace() {
    mRequestCode = 0;
    mModelAndAnimation.func_ov130_021251b0(gCharacterSdownAnm, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    StartSoundWithPanFromX(mPlayerIndex + 160, mPos.x);
    mTimer = 32;
    mHandlerFunc = data_ov129_02118798;
}

void MultiCharacter::StartFallOutWithTimer() {
    func_ov130_021232a8(mPlayerIndex + 164);
    mModelAndAnimation.func_ov130_021251b0(gCharacterStruggleAnm, 0, 0, 2048, 0);
    mTimer = 40;
    mHandlerFunc = data_ov129_021187a0;
}

void MultiCharacter::AdvanceTimerThenRestart() {
    mTimer--;
    if (mTimer == 0) {
        if (gIsEnding == 0) {
            func_02043464(&gFallsRemaining, 0, 1);
            func_ov130_021232a8(245);
            if (gFallOutCallback != 0) {
                gFallOutCallback(this);
            }
        }
        StartHiddenTimer();
        return;
    }
    mVelocity.x = (s32) (((s64) mVelocity.x * 3072 + 0x800) >> 12);
    s32 v1 = mPos.x;
    if (v1 < -442368) {
        mPos.x = -442368;
    } else if (v1 > 442368) {
        mPos.x = 442368;
    }
}

void MultiCharacter::StartFallOutLaunched() {
    func_ov130_021232a8(mPlayerIndex + 164);
    mModelAndAnimation.func_ov130_021251b0(gCharacterFirejmpAnm, 0, 0, 2048, 0);
    mVelocity.x = 0;
    mVelocity.y = 12288;
    mRotation.mUnk_06 = 0;
    mHandlerFunc = data_ov129_021187b0;
}

void MultiCharacter::AdvanceFallOutThenRestart() {
    if (mScreenPosY > 224) {
        if (gIsEnding == 0) {
            func_02043464(&gFallsRemaining, 0, 1);
            func_ov130_021232a8(245);
            if (gFallOutCallback != 0) {
                gFallOutCallback(this);
            }
        }
        StartHiddenTimer();
    }
    func_02043464(&mVelocity.y, -16384, 512);
}

void MultiCharacter::AdvanceHandlerAndMove() {
    if (mHandlerFunc != data_ov129_021187b8 && mHandlerFunc != data_ov129_021187c0) {
        func_02043464(&mVelocity.y, gCharacterMaxFallVelocityY, gCharacterGravity);
    }
    mPos.func_ov000_020a0aac_inline(mVelocity);
    (this->*mHandlerFunc)();
    gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    RefreshModelMatrix();
    mModelAndAnimation.mUnk_90.func_0201feb8();
}

void MultiCharacter::DrawModelAndIndicator() {
    if (mIsVisible == 0) {
        return;
    }
    if (gCurrentCameraIndex == 1) {
        NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mUnk_58, 0x7fff);
        NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mUnk_58, gAmbientColorSecondCamera);
    } else {
        NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mUnk_58, 0x7fff);
        NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mUnk_58, gAmbientColorFirstCamera);
    }
    if (gIsCharacterIndicatorShown != 0 && mPlayerIndex == data_020887f0) {
        s16 indicatorScreenPos[2];
        gCurrentCamera->ProjectToScreen(&mPos, indicatorScreenPos);
        indicatorScreenPos[1] =
            indicatorScreenPos[1] - (((data_02080304[(gCharacterIndicatorAngle >> 4) * 2] << 2) + 0x30000) >> 12);
        if (gCurrentCameraIndex == 1) {
            indicatorScreenPos[1] = indicatorScreenPos[1] - (GetScreenGap() + 192);
        }
        s32 v2 = FX_Inv((data_02080304[(gCharacterIndicatorAngle >> 4) * 2] >> 2) + 4096);
        s32 v3 = FX_Inv((data_02080304[(gCharacterIndicatorAngle >> 4) * 2 + 1] >> 2) + 4096);
        s32 indicatorMatrix[4] = {0, 0, 0, 0};
        indicatorMatrix[3] = -v3;
        indicatorMatrix[0] = v2;
        DrawMatrixEntryOnBoth(gIndicator, indicatorScreenPos[0], indicatorScreenPos[1], -1, -1, indicatorMatrix);
    }
    mModelAndAnimation.DrawWithScale(&gCharacterDrawScale);
}

void MultiCharacter::RefreshModelMatrix() {
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_02044888(&data_0208b6e8, mRotation.mUnk_06);
    mModelAndAnimation.mUnk_60 = data_0208b6e8;
}

UnkStruct_020391e8 MultiCharacter::ComputeScreenPos() {
    return UnkStruct_020391e8(mScreenPosX << 12, mScreenPosY << 12);
}

s32 MultiCharacter::GetPlayerIndex() {
    return mPlayerIndex;
}

UnkStruct_02039208 *MultiCharacter::GetPosition() {
    return &mPos;
}

UnkStruct_02039208 *MultiCharacter::GetVelocity() {
    return &mVelocity;
}

BOOL MultiCharacter::IsContactable() {
    return mHandlerFunc != data_ov129_021187c8 && mHandlerFunc != data_ov129_021187e0 &&
           mHandlerFunc != data_ov129_021187f8 && mHandlerFunc != data_ov129_02118810 &&
           mHandlerFunc != data_ov129_02118778 && mHandlerFunc != data_ov129_02118790 &&
           mHandlerFunc != data_ov129_021187a8;
}

BOOL MultiCharacter::TryInitCharacters(s32 playerCount) {
    if (playerCount == 2) {
        gCurrentCharacterPlayerIndices = gCharacterPlayerIndicesForTwo;
        playerCount = 4;
    } else {
        gCurrentCharacterPlayerIndices = gCharacterPlayerIndices;
    }
    gCharacters = this;
    gCharacterCount = playerCount;
    gFallsRemaining = playerCount;
    for (s32 i = 0; i < gCharacterCount; i++) {
        if (!gCharacters[i].TryInitModelAndAnimation(gCurrentCharacterPlayerIndices[i])) {
            return 0;
        }
        gCharacters[i].StartHidden();
        gCharacters[i].RefreshModelMatrix();
        MultiCharacter *character = &gCharacters[i];
        s32 registeredCount = gContactTargetCount;
        if (i < 4) {
            gContactTargets[i] = character;
        }
        gContactTargetCount = registeredCount + 1;
    }
    gCharacterMaxFallVelocityY = -7680;
    gAppearPosY = 0x100000;
    gContactCallback = 0;
    gFallOutCallback = 0;
    return 1;
}

void PlaceCharactersAndStartLaunch(void) {
    s32 *startPositions;
    if (gCharacterCount == 6) {
        startPositions = gStartPosXForSix;
    } else {
        startPositions = gStartPosXByCount[gCharacterCount - 2];
    }
    for (s32 i = 0; i < gCharacterCount; i++) {
        gCharacters[i].StartLaunchAfterTimer(0);
        gCharacters[i].mPos.x = startPositions[i];
        gCharacters[i].mVelocity.x = 0;
        gCharacters[i].RefreshModelMatrix();
    }
}

void StartRiseOrLowerCharactersOffscreen(u8 *riseFlags) {
    gCharacterGravity = 256;
    gCharacterMaxFallVelocityY = -18432;
    gIsEnding = 1;
    for (s32 i = 0; i < gCharacterCount; i++) {
        if (riseFlags[gCharacters[i].GetPlayerIndex()] != 0) {
            gCharacters[i].StartRiseOffscreen();
        } else {
            gCharacters[i].StartLowerOffscreen();
        }
        gCharacters[i].RefreshModelMatrix();
    }
}

BOOL DoAllCharactersHidden(void) {
    for (s32 characterIndex = 0; characterIndex < gCharacterCount; characterIndex++) {
        if (gCharacters[characterIndex].mHandlerFunc != data_ov129_02118818) {
            return 0;
        }
    }
    return 1;
}

void ShowLocalCharacterIndicator(void) {
    gIsCharacterIndicatorShown = 1;
}

void HideLocalCharacterIndicator(void) {
    gIsCharacterIndicatorShown = 0;
}

void ResetCharacters(void) {
    RefreshLaunchAndGravity(4096);
    gCharacterGravityPerScale = 224;
    for (s32 i = 0; i < gCharacterCount; i++) {
        gCharacters[i].StartHidden();
    }
    gCharacterOffscreenCount = 0;
    gBottomScreenY = 188;
    gLaunchAtBottom = 0;
    gIndicator = data_ov127_020b3870;
    gIsEnding = 0;
}

void AdvanceCharactersAndContacts(void) {
    gCharacterIndicatorAngle += 0x800;
    for (s32 i = 0; i < gCharacterCount; i++) {
        gCharacters[i].AdvanceHandlerAndMove();
    }
    for (s32 i = 0; i < gCharacterCount - 1; i++) {
        if (gCharacters[i].IsContactable() != 0) {
            for (s32 j = i + 1; j < gCharacterCount; j++) {
                if (gCharacters[i].GetPlayerIndex() != gCharacters[j].GetPlayerIndex()) {
                    if (gCharacters[j].IsContactable() != 0) {
                        UnkStruct_02039208 separation = func_02045b90(&gCharacters[i].mPos, &gCharacters[j].mPos);
                        s32 distance = VEC_Mag((Vec3 *) ((u8 *) &separation + 4));
                        if (distance < 98304) {
                            UnkStruct_02039208 direction(separation);
                            if (direction.func_020458b0() != 0) {
                                UnkStruct_02039208 push = direction.func_02045b24(98304 - distance);
                                gCharacters[i].mPos.func_ov000_020a0aac_inline(push);
                                SubtractVectorInPlace(&gCharacters[j].mPos, push);
                                gCharacters[i].mVelocity.func_ov000_020a0aac_inline(direction);
                                SubtractVectorInPlace(&gCharacters[j].mVelocity, direction);
                                if (direction.y > 2048) {
                                    UnkStruct_02039208 *v9 = &gCharacters[j].mPos;
                                    MultiCharacter *v10 = &gCharacters[i];
                                    v10->mContactPos.x = v9->x;
                                    v10->mContactPos.y = v9->y;
                                    v10->mContactPos.z = v9->z;
                                    gCharacters[i].mRequestCode = 3;
                                    gCharacters[j].mRequestCode = 4;
                                    if (gContactCallback != 0) {
                                        gContactCallback(&gCharacters[i], &gCharacters[j]);
                                    }
                                    s32 upperVelocityY = gCharacters[i].mVelocity.y;
                                    if (upperVelocityY < 6144) {
                                        upperVelocityY = 6144;
                                    }
                                    gCharacters[i].mVelocity.y = upperVelocityY;
                                    s32 lowerVelocityY = gCharacters[i].mVelocity.y;
                                    if (lowerVelocityY > -6144) {
                                        lowerVelocityY = -6144;
                                    }
                                    gCharacters[j].mVelocity.y = lowerVelocityY;
                                } else if (direction.y < -2048) {
                                    UnkStruct_02039208 *v11 = &gCharacters[i].mPos;
                                    MultiCharacter *v12 = &gCharacters[j];
                                    v12->mContactPos.x = v11->x;
                                    v12->mContactPos.y = v11->y;
                                    v12->mContactPos.z = v11->z;
                                    gCharacters[j].mRequestCode = 3;
                                    gCharacters[i].mRequestCode = 4;
                                    if (gContactCallback != 0) {
                                        gContactCallback(&gCharacters[j], &gCharacters[i]);
                                    }
                                    s32 v7 = gCharacters[i].mVelocity.y;
                                    if (v7 < 6144) {
                                        v7 = 6144;
                                    }
                                    gCharacters[j].mVelocity.y = v7;
                                    s32 v8 = gCharacters[i].mVelocity.y;
                                    if (v8 > -6144) {
                                        v8 = -6144;
                                    }
                                    gCharacters[i].mVelocity.y = v8;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

void DrawCharacters(void) {
    s32 v1 = 0;
    if (gCharacterCount > 0) {
        do {
            gCharacters[v1].DrawModelAndIndicator();
            v1++;
        } while (v1 < gCharacterCount);
    }
}

void RefreshLaunchAndGravity(s32 speedScale) {
    if (speedScale > 16384) {
        speedScale = 16384;
    }
    s32 scaleRoot = FX_Sqrt(speedScale);
    gCharacterMaxFallVelocityY = ((s64) scaleRoot * -9216 + 0x800) >> 12;
    gCharacterGravity = ((s64) gCharacterGravityPerScale * speedScale + 0x800) >> 12;
    gCharacterLaunchVelocityY = ((s64) scaleRoot * 19456 + 0x800) >> 12;
    gCharacterLaunchVelocityXPerPixel = ((s64) scaleRoot * 512 + 0x800) >> 12;
    data_ov129_0211875c = ((s64) scaleRoot * 384 + 0x800) >> 12;
    gCharacterRequestLaunchVelocityY = ((s64) scaleRoot * 20480 + 0x800) >> 12;
}

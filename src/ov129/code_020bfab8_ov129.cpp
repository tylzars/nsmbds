#include "ov129/code_020bfab8_ov129.h"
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

UnkStruct_020bfab8 *gLiveCounters;
const s32 gEntryLayoutXByCount[10] = {0, 0, 0x80, 0x80, 0x50, 0x60, 0x30, 0x50, 0x20, 0x40};
const s32 gSixDigitGlyphBases[4] = {0x1e, 0x5a, 0x32, 0x46};
const s32 gCounterGlyphBases[4] = {0x14, 0x50, 0, 0x28};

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
    mOffset.mX = 0;
    mOffset.mY = 0;
}

void UnkStruct_020bfab8::AdvanceBlinkingAndOffsetMove() {
    AdvanceBlinking();
    AdvanceOffsetMove();
}

void UnkStruct_020bfab8::DrawEntriesAndCounters() {
    if (mIsLocalEntryShown != 0) {
        DrawEntryByIndex(gOwnParticipantIndex, mLocalEntryPosX >> 12, mLocalEntryPosY >> 12, mLocalEntryDrawMode, -1);
    }
    for (s32 i = 0; i < 4; i++) {
        s8 drawMode;
        s32 counterColumn;
        if (mEntries[i].mIsShown != 0 && (mEntries[i].mIsBlinking == 0 || mEntries[i].mIsBlinkOn != 0)) {
            drawMode = mEntries[i].mDrawMode;
            DrawEntryByIndex(i, (mOffset.mX + mEntries[i].mPosX) >> 12, (mOffset.mY + mEntries[i].mPosY) >> 12,
                             drawMode, -1);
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
            counterColumn = (mOffset.mX + mCounters[i].mPosX) >> 12;
            s32 counterLine = (mOffset.mY + mCounters[i].mPosY) >> 12;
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
                counterColumn = ((mOffset.mX + mCounters[i].mPosX) >> 12) + 4;
            }
            if (mUsesSixDigitDraw == 1) {
                DrawSixDigitNumber(counterColumn, counterLine, shownValue, drawMode, -1, alignment, glyphBase);
            } else {
                DrawNumberByDivision(counterColumn, counterLine, shownValue, drawMode, -1, alignment, glyphBase);
            }
        }
        u8 localPlayer = gOwnParticipantIndex;
        if (mIsMarkerShown != 0 && localPlayer == i &&
            (mCounters[i].mIsBlinking == 0 || mCounters[i].mIsBlinkOn != 0)) {
            mMarkerFrames++;
            if (mMarkerFrames >= 50) {
                mMarkerFrames = 0;
                mMarkerFrameIndex ^= 1;
            }
            s32 markerIndex = mMarkerFrameIndex;
            s32 markerLeftColumn = (mMarkerLeftPosX + mOffset.mX) >> 12;
            s32 markerLine = (mOffset.mY + mCounters[i].mPosY) >> 12;
            if (mIsMarkerOnCounterLine == 0) {
                markerLine -= 16;
            }
            if (mUsesSixDigitDraw == 1) {
                DrawEntryOnScreenWithNullMatrix(gLocalMarkerEntries[markerIndex], markerLeftColumn - 16, markerLine,
                                                drawMode, -1);
                s32 v14 = (mMarkerRightPosX + mOffset.mX) >> 12;
                if (mIsMarkerOnCounterLine == 0) {
                    v14 += 8;
                } else if (mLocalAlignment == 0) {
                    v14 += digitCount * 4 + 2;
                } else if (mLocalAlignment == 1) {
                    v14 += 8;
                } else {
                    v14 += digitCount << 3;
                }
                DrawEntryOnScreenWithNullMatrix(gLocalMarkerEntries[markerIndex + 2], v14, markerLine, drawMode, -1);
            } else {
                if (mIsMarkerOnCounterLine == 0) {
                    markerLeftColumn -= 14;
                } else {
                    markerLeftColumn -= 16;
                }
                DrawEntryOnScreenWithNullMatrix(gLocalMarkerEntries[markerIndex], markerLeftColumn, markerLine,
                                                drawMode, -1);
                s32 v14 = (mMarkerRightPosX + mOffset.mX) >> 12;
                if (mIsMarkerOnCounterLine == 0) {
                    v14 += 12;
                } else if (mLocalAlignment == 0) {
                    v14 += digitCount * 8 + 2;
                } else if (mLocalAlignment == 1) {
                    v14 += 12;
                } else {
                    v14 += digitCount << 4;
                }
                DrawEntryOnScreenWithNullMatrix(gLocalMarkerEntries[markerIndex + 2], v14, markerLine, drawMode, -1);
            }
        }
    }
}

s32 UnkStruct_020bfab8::ComputeCounterPosY(s32 playerIndex) {
    if (mHasOffsetMoveStarted != 0) {
        s32 v1 = GetScreenGap();
        return mOffset.mY + mCounters[playerIndex].mPosY + 786432 + (v1 << 12);
    } else {
        return mOffset.mY + mCounters[playerIndex].mPosY;
    }
}

void UnkStruct_020bfab8::SetEntryPosXAndDrawMode(s32 position, s32 drawMode, s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mEntries[i].mPosX = position;
            mEntries[i].mDrawMode = drawMode;
            if (i == gOwnParticipantIndex) {
                mMarkerLeftPosX = position;
            }
        }
    } else {
        mEntries[playerIndex].mPosX = position;
        mEntries[playerIndex].mDrawMode = drawMode;
        if (playerIndex == gOwnParticipantIndex) {
            mMarkerLeftPosX = position;
        }
    }
}

void UnkStruct_020bfab8::SetCounterPosXAndDrawMode(s32 position, s32 drawMode, s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mCounters[i].mPosX = position;
            mCounters[i].mDrawMode = drawMode;
            if (i == gOwnParticipantIndex) {
                mMarkerRightPosX = position;
            }
        }
    } else {
        mCounters[playerIndex].mPosX = position;
        mCounters[playerIndex].mDrawMode = drawMode;
        if (playerIndex == gOwnParticipantIndex) {
            mMarkerRightPosX = position;
        }
    }
}

void UnkStruct_020bfab8::SetEntryPosYAndDrawMode(s32 position, s32 drawMode, s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mEntries[i].mPosY = position;
            mEntries[i].mDrawMode = drawMode;
            if (i == gOwnParticipantIndex) {
                mUnk_d8 = position;
            }
        }
    } else {
        mEntries[playerIndex].mPosY = position;
        mEntries[playerIndex].mDrawMode = drawMode;
        if (playerIndex == gOwnParticipantIndex) {
            mUnk_d8 = position;
        }
    }
}

void UnkStruct_020bfab8::SetCounterPosYAndDrawMode(s32 position, s32 drawMode, s32 playerIndex) {
    if (playerIndex == -1) {
        for (s32 i = 0; i < 4; i++) {
            mCounters[i].mPosY = position;
            mCounters[i].mDrawMode = drawMode;
            if (i == gOwnParticipantIndex) {
                mUnk_e0 = position;
            }
        }
    } else {
        mCounters[playerIndex].mPosY = position;
        mCounters[playerIndex].mDrawMode = drawMode;
        if (playerIndex == gOwnParticipantIndex) {
            mUnk_e0 = position;
        }
    }
}

void UnkStruct_020bfab8::SetSixDigitDrawAndGlyphBases() {
    mUsesSixDigitDraw = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((gParticipantFlags[i] & 2) != 0) {
            mCounters[i].mGlyphBase = gSixDigitGlyphBases[i];
        }
    }
}

void AddToCounterIfLive(s32 playerIndex, s32 amount) {
    if (gLiveCounters == 0) {
        return;
    }
    if ((gParticipantFlags[playerIndex] & 2) == 0) {
        return;
    }
    gLiveCounters->AddToCounter(playerIndex, amount);
}

void RemoveFromCounterIfLive(s32 playerIndex, s32 amount) {
    if (gLiveCounters == 0) {
        return;
    }
    if ((gParticipantFlags[playerIndex] & 2) == 0) {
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
            if (i == gOwnParticipantIndex) {
                mLocalAlignment = alignment;
            }
        }
    } else {
        mCounters[playerIndex].mAlignment = alignment;
        if (playerIndex == gOwnParticipantIndex) {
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
        if ((gParticipantFlags[i] & 2) != 0 && mEntries[i].mDrawMode == 1) {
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
        if ((gParticipantFlags[i] & 2) != 0) {
            mEntries[i].mPosY = 671744;
            mCounters[i].mPosY = 737280;
        }
    }
}

void UnkStruct_020bfab8::SetupEntriesAndCounters() {
    s32 participantIndex = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((gParticipantFlags[i] & 2) != 0) {
            s32 layoutIndex = gPresentParticipantCount * 2;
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
    s32 localPlayer = gOwnParticipantIndex;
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
    mIsMarkerOnCounterLine = 0;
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
    mOffset.mY = mOffset.mY + mOffsetSpeedPerCall;
    mOffsetSpeedPerCall = mOffsetSpeedPerCall + 512;
    if (mOffset.mY >= mOffsetTargetY) {
        mOffset.mY = mOffsetTargetY;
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
            if (i == gOwnParticipantIndex) {
                mIsMarkerShown = 0;
            }
        }
    } else {
        mCounters[playerIndex].mIsShown = 0;
        if (playerIndex == gOwnParticipantIndex) {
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
    if ((gParticipantFlags[playerIndex] & 2) == 0) {
        return 3;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((gParticipantFlags[i] & 2) != 0) {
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
        if ((gParticipantFlags[i] & 2) != 0 && i != playerIndex) {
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
        if ((gParticipantFlags[i] & 2) != 0) {
            if (firstValue != mCounters[i].mValue) {
                return 0;
            }
        }
    }
    return 1;
}

#include "ov052/code_02158fe8.h"
#include "ov052/code_0215a4d8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_02025a44.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020bd6b4.h"
#include "ov052/code_021535a0.h"
#include "ov052/code_0215c0b8.h"
#include "ov052/unk_types.h"
#include "code_02066e98.h"
#include "autoload_2/code_0204c568.h"
#include "ov052/code_02159680.h"
#include "ov000/code_020a12dc.h"

WinMarksLayout gWinMarksLayoutByCharacter[2] = {{0x21,
                                                 data_ov052_0215c1f8,
                                                 0x22,
                                                 data_ov052_0215c198,
                                                 {{0x24, 0x24, 0x24}, {0x26, 0x27, 0x27}, {0x23, 0x24, 0x25}},
                                                 data_ov052_0215c0d8},
                                                {0x28,
                                                 data_ov052_0215c1b8,
                                                 0x29,
                                                 data_ov052_0215c158,
                                                 {{0x2b, 0x2b, 0x2b}, {0x2d, 0x2e, 0x2e}, {0x2a, 0x2b, 0x2c}},
                                                 data_ov052_0215c0d0}};
LifeIconsLayout gLifeIconLayoutByCharacter[2] = {{data_ov052_0215c110, {0x2f, 0x30, 0x31, 0x32, 0x33}},
                                                 {data_ov052_0215c108, {0x34, 0x35, 0x36, 0x37, 0x38}}};

static inline BOOL func_ov052_0215acf4_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mUnk_7a9 == SLOT_PLAYER_KIND_DEATH;
}

Process *CreateRoundScoreboard(void) {
    return new RoundScoreboard();
}

RoundScoreboard::RoundScoreboard() {}

RoundScoreboard::~RoundScoreboard() {}

s32 RoundScoreboard::TryInitOnCreate() {
    s32 i;
    gRoundScoreboard = this;
    for (i = 0; i < 2; i++) {
        mPanels[i].Init(i);
        mWasDying[i] = 0;
    }
    mWinnerSlot = -1;
    return 1;
}

BOOL RoundScoreboard::IsSecondAheadWithRandomTie(s32 firstCount, s32 secondCount) {
    BOOL isSecondAhead = FALSE;
    if (secondCount > firstCount) {
        isSecondAhead = TRUE;
    } else if (firstCount == secondCount) {
        isSecondAhead = (AdvanceRandomAndSetCaller() >> 12) & 1;
    }
    return isSecondAhead;
}

BOOL IsPlayerDying(s32 slotIndex) {
    SlotPlayer *slotPlayer = GetObjectBySlot(slotIndex);
    if (slotPlayer && func_ov052_0215acf4_inline(slotPlayer)) {
        return TRUE;
    }
    return FALSE;
}

BOOL RoundScoreboard::IsNewDeathOnLastLife(s32 slotIndex) {
    if (func_02020570(slotIndex) <= 1 && mWasDying[slotIndex] == 0 && IsPlayerDying(slotIndex) != 0) {
        return TRUE;
    }
    return FALSE;
}

void RoundScoreboard::UpdateRoundWinner() {
    s32 firstCoinCount;
    s32 secondCoinCount;
    s32 goalCount;
    s32 winnerIndex;
    s32 slotIndex;
    SlotPlayer *slotPlayer;
    if (mWinnerSlot == -1) {
        firstCoinCount = GetCollectedCoinCount(0);
        secondCoinCount = GetCollectedCoinCount(1);
        goalCount = GetGoalCount();
        winnerIndex = -1;
        if (firstCoinCount >= goalCount) {
            if (secondCoinCount < goalCount) {
                winnerIndex = 0;
            } else {
                winnerIndex = IsSecondAheadWithRandomTie(firstCoinCount, secondCoinCount);
            }
        } else if (secondCoinCount >= goalCount) {
            winnerIndex = 1;
        }
        if (winnerIndex == -1 && gLivesLevel != 2) {
            if (IsNewDeathOnLastLife(0)) {
                if (IsNewDeathOnLastLife(1) == 0) {
                    winnerIndex = 1;
                } else {
                    winnerIndex = IsSecondAheadWithRandomTie(firstCoinCount, secondCoinCount);
                }
            } else if (IsNewDeathOnLastLife(1)) {
                winnerIndex = 0;
            }
        }
        if (winnerIndex != -1) {
            slotPlayer = GetObjectBySlot(winnerIndex);
            if (slotPlayer) {
                slotPlayer->FlagSelfAndOtherSlotObject();
                gWinsBySlot[winnerIndex]++;
                gLastWinnerSlot = winnerIndex;
                gDecidedRoundCount++;
                data_ov000_020cacb4[0] = 1;
                data_ov000_020cacb4[1] = 1;
                mWinnerSlot = winnerIndex;
            }
        }
        for (slotIndex = 0; slotIndex < 2; slotIndex++) {
            mWasDying[slotIndex] = IsPlayerDying(slotIndex);
        }
    } else {
        slotPlayer = GetObjectBySlot(mWinnerSlot);
        if (slotPlayer) {
            slotPlayer->FlagSelfAndOtherSlotObject();
        }
    }
}

s32 RoundScoreboard::AdvanceOnExecute() {
    s32 i;
    if (gMenuOpen != 0) {
        return 1;
    }
    for (i = 0; i < 2; i++) {
        mPanels[i].Update(mWinnerSlot);
    }
    UpdateRoundWinner();
    return 1;
}

s32 RoundScoreboard::DrawObject() {
    s32 i;
    for (i = 0; i < 2; i++) {
        mPanels[i].Draw();
    }
    return 1;
}

s32 RoundScoreboard::Release() {
    HideAllWinMarks();
    gRoundScoreboard = NULL;
    return 1;
}

PanelSlotInfo::PanelSlotInfo() {}

PanelSlotInfo::~PanelSlotInfo() {}

void PanelSlotInfo::InitForSlot(u8 slotIndex) {
    mCoinCount = 0;
    mUnk_01 = 0;
    mSlotIndex = slotIndex;
    mCharacter = GetSlotCharacter(mSlotIndex);
}

void PanelSlotInfo::RefreshCoinCount() {
    mCoinCount = GetCollectedCoinCount(mSlotIndex);
}

void PanelSlotInfo::SaveCoinCount() {
    mUnk_01 = mCoinCount;
}

CoinIcons::CoinIcons() {}

CoinIcons::~CoinIcons() {}

void CoinIcons::ResetPulse() {
    PlaneVector *scalePtr;
    PlaneVector *scaleEndPtr;
    for (scalePtr = &mIconScales[0], scaleEndPtr = scalePtr + 6; scalePtr != scaleEndPtr; scalePtr++) {
        scalePtr->mX = 0x1000;
        scalePtr->mY = 0x1000;
    }
    MI_CpuFill8(mPulseAngles, 0, sizeof(mPulseAngles));
    mPulseBits = 0;
}

void CoinIcons::StaggerPulseAngles() {
    u16 *anglePtr = &mPulseAngles[0];
    s32 i;
    s32 angleOffset;
    for (i = 0, angleOffset = 0; i < 6; i++) {
        *anglePtr++ = -angleOffset;
        angleOffset += 0x29f9;
    }
    mPulseBits = 0;
}

void CoinIcons::Init(PlayerPanel *panel) {
    const s32 *layoutIndexPtr = gCoinIconsLayoutByCharacter[panel->mCharacter].mIconIndices;
    UnkStruct_02026014 *positionPtr = &mIconPositions[0][0];
    s32 i;
    s32 j;
    s32 k;
    Unk02003bf8D position;
    mShownIconBits = 0;
    mRowIndex = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            GetFirstLayoutEntryPos(&position, *layoutIndexPtr);
            positionPtr->x = position.x;
            positionPtr->y = position.y;
            layoutIndexPtr++;
            positionPtr++;
        }
    }
    for (k = 0; k < 5; k++) {
        mIconOffsetX[k] = 0;
    }
    mLostIconCount = 0;
    mBlinkRemaining = 0;
    mLostIconCount = 0;
    mFirstLostIconIndex = 0;
    mTimer = 0;
    mShownCoinCount = 0;
    mUnk_98 = 0;
    ResetPulse();
    EnterStateByIndex(COIN_ICONS_STATE_FOLLOW_COIN_COUNT);
}

void CoinIcons::EnterStateByIndex(s32 stateIndex) {
    if (stateIndex < 5) {
        CoinIconsStateEntry *stateEntry = &gCoinIconsStateFuncs[stateIndex];
        if (stateEntry->mEnterFunc && !(this->*stateEntry->mEnterFunc)()) {
            return;
        }
        mStateFunc = stateEntry->mStateFunc;
    } else {
        mStateFunc = 0;
    }
}

BOOL CoinIcons::EnterFollowCoinCountState() {
    mTimer = 0;
    ResetPulse();
    if (mShownCoinCount == GetGoalCount() - 1) {
        StaggerPulseAngles();
    }
    return TRUE;
}

void CoinIcons::AdvanceFollowCoinCount(PlayerPanel *panel, s32 winnerSlot) {
    s32 strongPulseIcon;
    s32 coinCount = panel->mCoinCount;
    s32 i;
    BOOL isTenGoal;
    PlaneVector *scalePtr;
    PlaneVector *scaleEndPtr;
    u16 *anglePtr;
    if (winnerSlot == -1) {
        scalePtr = &mIconScales[0];
        scaleEndPtr = scalePtr + 6;
        anglePtr = &mPulseAngles[0];
        i = 0;
        if (GetGoalCount() == 10) {
            strongPulseIcon = 4;
        } else if (GetGoalCount() == 5) {
            strongPulseIcon = 3;
        } else {
            strongPulseIcon = 1;
        }
        if (mShownCoinCount == GetGoalCount() - 1 && scalePtr != scaleEndPtr) {
            do {
                if ((mPulseBits >> i) & 1) {
                    s32 sineValue = data_02080304[((u16) (s16) *anglePtr >> 4) * 2];
                    s32 pulseStrength;
                    if (*anglePtr < 0x8000) {
                        pulseStrength = i == strongPulseIcon ? 0xc00 : 0x4cd;
                    } else {
                        pulseStrength = 0x333;
                    }
                    s32 pulseScale = ((s32) (((s64) pulseStrength * sineValue + 0x800) >> 12)) + 0x1000;
                    scalePtr->mX = pulseScale;
                    scalePtr->mY = pulseScale;
                } else if (*anglePtr < 0x8000) {
                    mPulseBits |= 1 << i;
                }
                *anglePtr += 0x5ff;
                anglePtr++;
                scalePtr++;
                i++;
            } while (scalePtr != scaleEndPtr);
        }
    } else {
        ResetPulse();
    }
    if (coinCount == mShownCoinCount) {
        return;
    }
    isTenGoal = GetGoalCount() == 10;
    s32 coinDifference = coinCount - mShownCoinCount;
    if (coinDifference > 0) {
        if (isTenGoal && coinCount >= 5 && mShownCoinCount < 5) {
            mShownCoinCount = coinCount;
            EnterStateByIndex(COIN_ICONS_STATE_SLIDE_ICONS_TOGETHER);
            return;
        }
        s32 coinCountInRow;
        s32 bitIndex;
        if (isTenGoal && coinCount >= 5) {
            coinCountInRow = coinCount - 5;
        } else {
            coinCountInRow = coinCount;
        }
        mShownIconBits = 0;
        for (bitIndex = 0; bitIndex < coinCountInRow; bitIndex++) {
            mShownIconBits |= 1 << bitIndex;
        }
        mShownCoinCount = coinCount;
        EnterFollowCoinCountState();
        return;
    }
    if (isTenGoal && coinCount < 5 && mShownCoinCount >= 5) {
        mShownCoinCount = coinCount;
        EnterStateByIndex(COIN_ICONS_STATE_SLIDE_ICONS_TOGETHER);
        return;
    }
    mLostIconCount = -coinDifference;
    u8 firstLostIcon;
    if (isTenGoal && coinCount >= 5) {
        firstLostIcon = coinCount - 5;
    } else {
        firstLostIcon = coinCount;
    }
    mFirstLostIconIndex = firstLostIcon;
    mBlinkRemaining = 5;
    mShownCoinCount = coinCount;
    EnterStateByIndex(COIN_ICONS_STATE_BLINK_HIDDEN);
}

BOOL CoinIcons::EnterBlinkHiddenState() {
    s32 i;
    mTimer = 2;
    ResetPulse();
    for (i = 0; i < mLostIconCount; i++) {
        mShownIconBits &= ~(1 << (mFirstLostIconIndex + i));
    }
    return TRUE;
}

void CoinIcons::AdvanceBlinkHidden(PlayerPanel *a, s32 b) {
    if (mBlinkRemaining == 0) {
        EnterStateByIndex(COIN_ICONS_STATE_FOLLOW_COIN_COUNT);
        return;
    }
    if (mTimer == 0) {
        EnterStateByIndex(COIN_ICONS_STATE_BLINK_SHOWN);
    }
}

BOOL CoinIcons::EnterBlinkShownState() {
    s32 i;
    mTimer = 2;
    ResetPulse();
    mBlinkRemaining--;
    for (i = 0; i < mLostIconCount; i++) {
        mShownIconBits |= 1 << (mFirstLostIconIndex + i);
    }
    return TRUE;
}

void CoinIcons::AdvanceBlinkShown(PlayerPanel *a, s32 b) {
    if (mTimer != 0) {
        return;
    }
    EnterStateByIndex(COIN_ICONS_STATE_BLINK_HIDDEN);
}

BOOL CoinIcons::EnterSlideIconsTogetherState() {
    s32 i;
    ResetPulse();
    if (mTimer == 0) {
        mTimer = 5;
    }
    for (i = 0; i < 5; i++) {
        mIconOffsetPerCallX[i] = (mIconPositions[0][0].x - mIconPositions[mRowIndex][i].x) / mTimer;
    }
    return TRUE;
}

void CoinIcons::AdvanceSlideIconsTogether(PlayerPanel *a, s32 b) {
    s32 i;
    if (mTimer == 0) {
        if (mShownCoinCount == 5) {
            for (i = 0; i < 5; i++) {
                mIconOffsetX[i] = 0;
            }
            mRowIndex = 1;
            mShownIconBits = 0;
            EnterStateByIndex(COIN_ICONS_STATE_FOLLOW_COIN_COUNT);
        } else {
            EnterStateByIndex(COIN_ICONS_STATE_SLIDE_ICONS_APART);
        }
    } else {
        for (i = 0; i < 5; i++) {
            mIconOffsetX[i] += mIconOffsetPerCallX[i];
        }
    }
}

BOOL CoinIcons::EnterSlideIconsApartState() {
    s32 bitIndex;
    s32 offsetIndex;
    s32 iconIndex;
    s32 rowCoinCount;
    ResetPulse();
    if (mTimer == 0) {
        mShownIconBits = 0;
        if (mShownCoinCount >= 5) {
            mRowIndex = 1;
            rowCoinCount = mShownCoinCount - 5;
        } else {
            mRowIndex = 0;
            rowCoinCount = mShownCoinCount;
        }
        for (bitIndex = 0; bitIndex < rowCoinCount; bitIndex++) {
            mShownIconBits |= 1 << bitIndex;
        }

        mTimer = 5;
        for (iconIndex = 0; iconIndex < 5; iconIndex++) {
            mIconOffsetX[iconIndex] = mIconPositions[0][0].x - mIconPositions[mRowIndex][iconIndex].x;
        }
    }
    for (offsetIndex = 0; offsetIndex < 5; offsetIndex++) {
        mIconOffsetPerCallX[offsetIndex] = -mIconOffsetX[offsetIndex] / mTimer;
    }

    return TRUE;
}

void CoinIcons::AdvanceSlideIconsApart(PlayerPanel *a, s32 b) {
    s32 i;
    if (mTimer == 0) {
        for (i = 0; i < 5; i++) {
            mIconOffsetX[i] = 0;
        }
        EnterStateByIndex(COIN_ICONS_STATE_FOLLOW_COIN_COUNT);
    } else {
        for (i = 0; i < 5; i++) {
            mIconOffsetX[i] += mIconOffsetPerCallX[i];
        }
    }
}

void CoinIcons::Update(PlayerPanel *panel, s32 winnerSlot) {
    if (mTimer > 0) {
        mTimer--;
    }
    if (mStateFunc) {
        (this->*mStateFunc)(panel, winnerSlot);
    }
}

void CoinIcons::DrawIcons(PlayerPanel *panel) {
    s32 goalCount = GetGoalCount();
    s32 scaleOffset = 0;
    s32 i;
    Unk02003bf8D iconPosition;
    const CoinIconsLayout *layout = &gCoinIconsLayoutByCharacter[panel->mCharacter];
    if (mRowIndex == 1) {
        Unk02003bf8D markerPosition;
        GetFirstLayoutEntryPos(&markerPosition, layout->mMarkerIndex);
        iconPosition = markerPosition;
        AddMainOamEntriesWithScale(gCoinIconsOamEntries[1], iconPosition.x, iconPosition.y, scaleOffset, 0, 0,
                                   &mIconScales[0], 0, NULL, 0);
        scaleOffset++;
    }
    for (i = 0; i < goalCount; i++) {
        if ((mShownIconBits >> i) & 1) {
            iconPosition = mIconPositions[mRowIndex][i];
            iconPosition.x += mIconOffsetX[i];
            AddMainOamEntriesWithScale(gCoinIconsOamEntries[0], iconPosition.x, iconPosition.y, 0, 0, 0,
                                       &mIconScales[scaleOffset + i], 0, NULL, 0);
        }
    }
}

LifeIcons::LifeIcons() {}

LifeIcons::~LifeIcons() {}

void LifeIcons::Init(PlayerPanel *panel) {
    s32 i;
    if (gLivesLevel == 2) {
        mLivesRemaining = 0;
        EnterStateByIndex(6);
    } else {
        mLivesRemaining = func_02020570(panel->mSlotIndex);
        EnterStateByIndex(LIFE_ICONS_STATE_UNTIL_PLAYER_DYING);
    }
    mShownIconBits = 0;
    for (i = 0; i < mLivesRemaining; i++) {
        mShownIconBits |= 1 << i;
    }
    mTimer = 0;
    mBlinkRemaining = 0;
}

void LifeIcons::EnterStateByIndex(s32 stateIndex) {
    if (stateIndex < 6) {
        LifeIconsStateEntry *stateEntry = &gLifeIconsStateFuncs[stateIndex];
        if (stateEntry->mEnterFunc && !(this->*stateEntry->mEnterFunc)()) {
            return;
        }
        mStateFunc = stateEntry->mStateFunc;
    } else {
        mStateFunc = 0;
    }
}

void LifeIcons::AdvanceUntilPlayerDying(PlayerPanel *panel) {
    if (IsPlayerDying(panel->mSlotIndex) == 0) {
        return;
    }
    mBlinkRemaining = 3;
    EnterStateByIndex(LIFE_ICONS_STATE_BLINK_HIDDEN);
}

BOOL LifeIcons::func_ov052_02159e54() {
    mTimer = 10;
    mShownIconBits &= ~(1 << (mLivesRemaining - 1));
    return TRUE;
}

void LifeIcons::AdvanceBlinkHidden(PlayerPanel *a) {
    if (mBlinkRemaining == 0) {
        EnterStateByIndex(LIFE_ICONS_STATE_WHILE_PLAYER_DYING);
        return;
    }
    if (mTimer != 0) {
        return;
    }
    EnterStateByIndex(LIFE_ICONS_STATE_BLINK_SHOWN);
}

BOOL LifeIcons::EnterBlinkShownState() {
    mTimer = 10;
    mBlinkRemaining--;
    mShownIconBits |= 1 << (mLivesRemaining - 1);
    return TRUE;
}

void LifeIcons::AdvanceBlinkShown(PlayerPanel *a) {
    if (mTimer != 0) {
        return;
    }
    EnterStateByIndex(LIFE_ICONS_STATE_BLINK_HIDDEN);
}

BOOL LifeIcons::EnterRemoveLifeState() {
    if (mLivesRemaining != 0) {
        mLivesRemaining--;
    }
    return TRUE;
}

void LifeIcons::AdvanceWhilePlayerDying(PlayerPanel *panel) {
    if (IsPlayerDying(panel->mSlotIndex) != 0) {
        return;
    }
    if (mLivesRemaining == 1) {
        EnterStateByIndex(LIFE_ICONS_STATE_LAST_LIFE_HIDDEN);
    } else {
        EnterStateByIndex(LIFE_ICONS_STATE_UNTIL_PLAYER_DYING);
    }
}

BOOL LifeIcons::EnterLastLifeHiddenState() {
    mTimer = 10;
    mShownIconBits &= ~(1 << (mLivesRemaining - 1));
    return TRUE;
}

void LifeIcons::AdvanceLastLifeHidden(PlayerPanel *panel) {
    if (IsPlayerDying(panel->mSlotIndex) != 0) {
        mBlinkRemaining = 3;
        EnterStateByIndex(LIFE_ICONS_STATE_BLINK_HIDDEN);
        return;
    }
    if (mTimer != 0) {
        return;
    }
    EnterStateByIndex(LIFE_ICONS_STATE_LAST_LIFE_SHOWN);
}

BOOL LifeIcons::EnterLastLifeShownState() {
    mTimer = 10;
    mShownIconBits |= 1 << (mLivesRemaining - 1);
    return TRUE;
}

void LifeIcons::AdvanceLastLifeShown(PlayerPanel *panel) {
    if (IsPlayerDying(panel->mSlotIndex) != 0) {
        mBlinkRemaining = 3;
        EnterStateByIndex(LIFE_ICONS_STATE_BLINK_HIDDEN);
        return;
    }
    if (mTimer != 0) {
        return;
    }
    EnterStateByIndex(LIFE_ICONS_STATE_LAST_LIFE_HIDDEN);
}

void LifeIcons::Update(PlayerPanel *panel) {
    if (mTimer > 0) {
        mTimer--;
    }
    if (mStateFunc) {
        (this->*mStateFunc)(panel);
    }
}

void LifeIcons::DrawIcons(PlayerPanel *panel) {
    LifeIconsLayout *layout = &gLifeIconLayoutByCharacter[panel->mCharacter];
    s32 *positionIndexPtr = layout->mIconIndices;
    s32 i;
    for (i = 0; i < mLivesRemaining; i++, positionIndexPtr++) {
        if ((mShownIconBits >> i) & 1) {
            volatile Unk02003bf8D drawPosition;
            Unk02003bf8D decodedPosition;
            GetFirstLayoutEntryPos(&decodedPosition, *positionIndexPtr);
            drawPosition.x = decodedPosition.x;
            drawPosition.y = decodedPosition.y;
            AddMainOamEntriesWithScale(layout->mIconOamEntry, drawPosition.x, drawPosition.y, 0, 0, 0, NULL, 0, NULL,
                                       0);
        }
    }
}

WinMarks::WinMarks() {}

WinMarks::~WinMarks() {}

void WinMarks::Init(PlayerPanel *panel) {
    mShownMarkBits = 0;
    mIsVisible = 0;
    mNewMarkIndex = 0xff;
    mTimer = 0;
    mWinCount = gWinsBySlot[panel->mSlotIndex];
    mMarkScale.mX = 0x1000;
    mMarkScale.mY = 0x1000;
    EnterStateByIndex(0, panel);
}

void WinMarks::EnterStateByIndex(s32 stateIndex, PlayerPanel *panel) {
    if (stateIndex < 6) {
        WinMarksStateEntry *stateEntry = &gWinMarksStateFuncs[stateIndex];
        if (stateEntry->mEnterFunc && !(this->*stateEntry->mEnterFunc)(panel)) {
            return;
        }
        mStateFunc = stateEntry->mStateFunc;
    } else {
        mStateFunc = 0;
    }
}

BOOL WinMarks::EnterShowWinsState(PlayerPanel *a) {
    s32 i;
    mTimer = 20;
    for (i = 0; i < mWinCount; i++) {
        mShownMarkBits |= 1 << i;
    }
    return TRUE;
}

void WinMarks::AdvanceShowWins(PlayerPanel *panel) {
    mIsVisible = 1;
    if (mTimer != 0) {
        return;
    }
    u8 winCount = gWinsBySlot[panel->mSlotIndex];
    if (winCount != mWinCount) {
        mNewMarkIndex = winCount - 1;
        EnterStateByIndex(WIN_MARKS_STATE_SHRINK_NEW_MARK, panel);
    } else {
        EnterStateByIndex(0, panel);
    }
}

BOOL WinMarks::EnterShrinkNewMarkState(PlayerPanel *a) {
    mMarkScale.mX = 0x2000;
    mMarkScale.mY = 0x2000;
    mShownMarkBits |= 1 << mNewMarkIndex;
    mTimer = 20;
    return TRUE;
}

void WinMarks::AdvanceShrinkNewMark(PlayerPanel *panel) {
    if (mTimer == 0) {
        mMarkScale.mX = 0x1000;
        mMarkScale.mY = 0x1000;
        mBlinkRemaining = 5;
        EnterStateByIndex(WIN_MARKS_STATE_NEW_MARK_SHOWN, panel);
    } else {
        mMarkScale.mX -= 0xcd;
        mMarkScale.mY = mMarkScale.mX;
    }
}

BOOL WinMarks::EnterNewMarkShownState(PlayerPanel *a) {
    mTimer = 8;
    mShownMarkBits |= 1 << mNewMarkIndex;
    return TRUE;
}

void WinMarks::AdvanceNewMarkShown(PlayerPanel *panel) {
    if (mBlinkRemaining == 0) {
        EnterStateByIndex(0, panel);
        return;
    }
    if (mTimer != 0) {
        return;
    }
    EnterStateByIndex(WIN_MARKS_STATE_NEW_MARK_HIDDEN, panel);
}

BOOL WinMarks::EnterNewMarkHiddenState(PlayerPanel *a) {
    mTimer = 5;
    mBlinkRemaining--;
    mShownMarkBits &= ~(1 << mNewMarkIndex);
    return TRUE;
}

void WinMarks::AdvanceNewMarkHidden(PlayerPanel *panel) {
    if (mTimer != 0) {
        return;
    }
    EnterStateByIndex(WIN_MARKS_STATE_NEW_MARK_SHOWN, panel);
}

BOOL WinMarks::EnterHiddenState(PlayerPanel *a) {
    mShownMarkBits = 0;
    mIsVisible = 0;
    return TRUE;
}

void WinMarks::Update(PlayerPanel *panel) {
    if (mTimer > 0) {
        mTimer--;
    }
    if (mStateFunc) {
        (this->*mStateFunc)(panel);
    }
}

void WinMarks::DrawMarks(PlayerPanel *panel) {
    WinMarksLayout *layout;
    s32 *markImageIndexPtr;
    u8 paletteIndex;
    s32 i;
    if (mIsVisible == 0) {
        return;
    }
    layout = &gWinMarksLayoutByCharacter[panel->mCharacter];
    markImageIndexPtr = layout->mMarkImageIndices[GetGoalWinCount() - 1];
    paletteIndex = 0;
    for (i = 0; i < 3; i++, markImageIndexPtr++) {
        if (mShownMarkBits >> i & 1) {
            volatile PlaneVector markScale(0x1000, 0x1000);
            if (mNewMarkIndex == i) {
                markScale.mX = mMarkScale.mX;
                markScale.mY = mMarkScale.mY;
            }
            AddMainOamEntriesAtEntryPos(*markImageIndexPtr, layout->mMarkRecord, 0, 0, 0, (s64) (&markScale), 0, NULL,
                                        0, 0, 0);
        }
    }

    if (panel->mSlotIndex == gCurrentSlot) {
        paletteIndex = 6;
    }
    AddMainOamEntriesAtEntryPos(layout->mPaletteImageIndex, layout->mPaletteImageRecord, 0, paletteIndex, 0, 0, 0, NULL,
                                0, 0, 0);
    AddMainOamEntriesAtEntryPos(layout->mPlainImageIndex, layout->mPlainImageRecord, 0, 0, 0, 0, 0, NULL, 0, 0, 0);
}

void WinMarks::StartShowingWins(PlayerPanel *panel) {
    EnterStateByIndex(WIN_MARKS_STATE_SHOW_WINS, panel);
}

void WinMarks::HideMarks(PlayerPanel *panel) {
    EnterStateByIndex(5, panel);
}

OamSourceEntry *gCoinIconsOamEntries[2] = {data_ov052_0215c120, data_ov052_0215c128};

static inline Unk02159fd4FnB GetEnterFollowCoinCountStateFunc();
static inline LifeIconsEnterFn GetEnterLastLifeShownStateFunc();
static inline LifeIconsStateFn GetLastLifeShownFunc();
static inline LifeIconsEnterFn func_ov052_02159e54_inline();
static inline LifeIconsStateFn GetUntilPlayerDyingFunc();
static inline LifeIconsStateFn GetWhilePlayerDyingFunc();
static inline LifeIconsEnterFn GetEnterRemoveLifeStateFunc();
static inline Unk02159fd4Fn GetFollowCoinCountFunc();

static inline LifeIconsStateFn GetBlinkShownFunc() {
    return &LifeIcons::AdvanceBlinkShown;
}

static inline LifeIconsStateFn GetBlinkHiddenFunc() {
    return &LifeIcons::AdvanceBlinkHidden;
}

static inline Unk02159680FnB GetNewMarkHiddenFunc() {
    return &WinMarks::AdvanceNewMarkHidden;
}

static inline Unk02159fd4FnB GetEnterBlinkHiddenStateFunc() {
    return &CoinIcons::EnterBlinkHiddenState;
}

static inline Unk02159fd4Fn GetCoinIconsBlinkHiddenFunc() {
    return &CoinIcons::AdvanceBlinkHidden;
}

static inline Unk02159fd4FnB GetEnterBlinkShownStateFunc() {
    return &CoinIcons::EnterBlinkShownState;
}

static inline Unk02159fd4Fn GetCoinIconsBlinkShownFunc() {
    return &CoinIcons::AdvanceBlinkShown;
}

static inline Unk02159fd4FnB GetEnterSlideIconsTogetherStateFunc() {
    return &CoinIcons::EnterSlideIconsTogetherState;
}

static inline Unk02159fd4Fn GetSlideIconsTogetherFunc() {
    return &CoinIcons::AdvanceSlideIconsTogether;
}

static inline Unk02159fd4FnB GetEnterSlideIconsApartStateFunc() {
    return &CoinIcons::EnterSlideIconsApartState;
}

static inline Unk02159fd4Fn GetSlideIconsApartFunc() {
    return &CoinIcons::AdvanceSlideIconsApart;
}

CoinIconsStateEntry gCoinIconsStateFuncs[5] = {
    {GetEnterFollowCoinCountStateFunc(), GetFollowCoinCountFunc()},
    {GetEnterBlinkHiddenStateFunc(), GetCoinIconsBlinkHiddenFunc()},
    {GetEnterBlinkShownStateFunc(), GetCoinIconsBlinkShownFunc()},
    {GetEnterSlideIconsTogetherStateFunc(), GetSlideIconsTogetherFunc()},
    {GetEnterSlideIconsApartStateFunc(), GetSlideIconsApartFunc()},
};

static inline LifeIconsEnterFn GetLifeIconsEnterBlinkShownFunc() {
    return &LifeIcons::EnterBlinkShownState;
}

ProcessKind data_ov052_0215c67c = {CreateRoundScoreboard, 0x130, 5};

static inline Unk02159680FnB GetShrinkNewMarkFunc() {
    return &WinMarks::AdvanceShrinkNewMark;
}

static inline LifeIconsStateFn GetLastLifeHiddenFunc() {
    return &LifeIcons::AdvanceLastLifeHidden;
}

static inline Unk02159680FnB GetNewMarkShownFunc() {
    return &WinMarks::AdvanceNewMarkShown;
}

static inline LifeIconsEnterFn GetEnterLastLifeHiddenStateFunc() {
    return &LifeIcons::EnterLastLifeHiddenState;
}

static inline Unk02159680Fn GetEnterNewMarkHiddenStateFunc() {
    return &WinMarks::EnterNewMarkHiddenState;
}

static inline Unk02159680Fn GetEnterHiddenStateFunc() {
    return &WinMarks::EnterHiddenState;
}

static inline Unk02159680FnB GetShowWinsFunc() {
    return &WinMarks::AdvanceShowWins;
}

static inline Unk02159fd4FnB GetEnterFollowCoinCountStateFunc() {
    return &CoinIcons::EnterFollowCoinCountState;
}

static inline Unk02159680Fn GetEnterShrinkNewMarkStateFunc() {
    return &WinMarks::EnterShrinkNewMarkState;
}

LifeIconsStateEntry gLifeIconsStateFuncs[6] = {
    {0, GetUntilPlayerDyingFunc()},
    {func_ov052_02159e54_inline(), GetBlinkHiddenFunc()},
    {GetLifeIconsEnterBlinkShownFunc(), GetBlinkShownFunc()},
    {GetEnterRemoveLifeStateFunc(), GetWhilePlayerDyingFunc()},
    {GetEnterLastLifeHiddenStateFunc(), GetLastLifeHiddenFunc()},
    {GetEnterLastLifeShownStateFunc(), GetLastLifeShownFunc()},
};

static inline LifeIconsEnterFn GetEnterLastLifeShownStateFunc() {
    return &LifeIcons::EnterLastLifeShownState;
}

static inline Unk02159680Fn GetEnterShowWinsStateFunc() {
    return &WinMarks::EnterShowWinsState;
}

static inline Unk02159680Fn GetEnterNewMarkShownStateFunc() {
    return &WinMarks::EnterNewMarkShownState;
}

static inline LifeIconsStateFn GetLastLifeShownFunc() {
    return &LifeIcons::AdvanceLastLifeShown;
}

static inline LifeIconsEnterFn func_ov052_02159e54_inline() {
    return &LifeIcons::func_ov052_02159e54;
}

static inline LifeIconsStateFn GetUntilPlayerDyingFunc() {
    return &LifeIcons::AdvanceUntilPlayerDying;
}

static inline LifeIconsStateFn GetWhilePlayerDyingFunc() {
    return &LifeIcons::AdvanceWhilePlayerDying;
}

static inline LifeIconsEnterFn GetEnterRemoveLifeStateFunc() {
    return &LifeIcons::EnterRemoveLifeState;
}

static inline Unk02159fd4Fn GetFollowCoinCountFunc() {
    return &CoinIcons::AdvanceFollowCoinCount;
}

WinMarksStateEntry gWinMarksStateFuncs[6] = {
    {0, 0},
    {GetEnterShowWinsStateFunc(), GetShowWinsFunc()},
    {GetEnterShrinkNewMarkStateFunc(), GetShrinkNewMarkFunc()},
    {GetEnterNewMarkShownStateFunc(), GetNewMarkShownFunc()},
    {GetEnterNewMarkHiddenStateFunc(), GetNewMarkHiddenFunc()},
    {GetEnterHiddenStateFunc(), 0},
};

extern "C" const CoinIconsLayout gCoinIconsLayoutByCharacter[2] = {
    {0x10, {0xb, 0xc, 0xd, 0xe, 0xf, 0x11, 0x12, 0x13, 0x14, 0x15}},
    {0x1b, {0x16, 0x17, 0x18, 0x19, 0x1a, 0x1c, 0x1d, 0x1e, 0x1f, 0x20}},
};

RoundScoreboard *gRoundScoreboard;

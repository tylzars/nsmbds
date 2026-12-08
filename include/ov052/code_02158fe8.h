#pragma once

#include "types.h"

struct OamSourceEntry;
class ValueExchangeScreen;
class Process;

struct WinMarksLayout {
    /* 00 */ s32 mPlainImageIndex;
    /* 04 */ void *mPlainImageRecord;
    /* 08 */ s32 mPaletteImageIndex;
    /* 0c */ void *mPaletteImageRecord;
    /* 10 */ s32 mMarkImageIndices[3][3];
    /* 34 */ void *mMarkRecord;
};

struct LifeIconsLayout {
    /* 00 */ OamSourceEntry *mIconOamEntry;
    /* 04 */ s32 mIconIndices[5];
};

struct CoinIconsLayout {
    /* 00 */ s32 mMarkerIndex;
    /* 04 */ s32 mIconIndices[10];
};

extern WinMarksLayout gWinMarksLayoutByCharacter[];
extern LifeIconsLayout gLifeIconLayoutByCharacter[];
extern const CoinIconsLayout gCoinIconsLayoutByCharacter[2];
extern OamSourceEntry *gCoinIconsOamEntries[2];

BOOL IsPlayerDying(s32 slotIndex);
void ReceiveSlotValueCallback(s32 slotIndex, ValueExchangeScreen *screen);
Process *CreateOpponentSearchScreen(void);
void HideAllWinMarks(void);
void StartShowingAllWins(void);

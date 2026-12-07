#pragma once

#include "types.h"

struct OamSourceEntry;
class UnkStruct_020031f0;
class Process;

struct Unk0215c7b4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 mUnk_10[3][3];
    /* 34 */ void *mUnk_34;
};

struct Unk0215c734 {
    /* 00 */ OamSourceEntry *mUnk_00;
    /* 04 */ s32 mUnk_04[5];
};

struct CoinIconsLayout {
    /* 00 */ s32 mMarkerIndex;
    /* 04 */ s32 mIconIndices[10];
};

extern Unk0215c7b4 gWinMarksLayoutByCharacter[];
extern Unk0215c734 gLifeIconLayoutByCharacter[];
extern const CoinIconsLayout gCoinIconsLayoutByCharacter[2];
extern OamSourceEntry *gCoinIconsOamEntries[2];

BOOL IsPlayerDying(s32 slotIndex);
void ReceiveSlotValueCallback(s32 slotIndex, UnkStruct_020031f0 *screen);
Process *CreateOpponentSearchScreen(void);
void HideAllWinMarks(void);
void StartShowingAllWins(void);

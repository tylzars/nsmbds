#pragma once

#include "types.h"

struct ProcessKind;

void InitMainScreenThreadEntry(u32 unusedZero);

extern ProcessKind gKindRecord6;

class ValueExchangeScreen;

class Process;

void ReceiveSlotValueCallback(s32 slotIndex, ValueExchangeScreen *screen);

Process *CreateOpponentSearchScreen(void);

void HideAllWinMarks(void);

void StartShowingAllWins(void);

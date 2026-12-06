#pragma once

#include "types.h"

void AdvanceMoveSlotsToRow(void);
void AddSlotOnTouch(void);
void StartAddSlotsPaced(s32 addCount);
void StartAddSlotsLimitedByAmount(s32 count);
void DrawSlotsAndSignedNumber(void);
void DrawSignedNumber(s32 value);
void AdvanceSlotsAndHandlerFunc(void);
void ResetSlots(void);

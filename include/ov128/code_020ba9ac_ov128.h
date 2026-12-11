#pragma once

#include "types.h"

void DrawEntryAndNumber(s32 value);
void DrawNumberAndEntry(s32 value, s32 digitCount);
void RemoveFromTargetAmountIfLive(s32 amount);
void AddToTargetAmountIfLive(s32 amount);
s32 ComputeSoundPanFromCenterX2(s32 fixedX);
void StartSoundSeqWithPanFromX(s32 offsetTableIndex, s32 seqIndex, s32 fixedX);

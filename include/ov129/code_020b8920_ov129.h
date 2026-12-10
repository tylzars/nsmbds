#pragma once

#include "types.h"

void DrawSixDigitNumber(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase);
void DrawFourDigitNumberWithMatrix(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 scale, u16 angle,
                                   s32 glyphBase);
void DrawNumberByDivision(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase);
void DrawNumberPlusOneAndEntry(s32 valueMinusOne, s32 drawX, s32 drawY, s32 drawMode, s32 drawArg);
void DrawEntryByIndex(s32 entryIndex, s32 drawX, s32 drawY, s32 drawMode, s32 drawArg);
void DrawCenteredTimerAndEntry(s32 value);
void func_ov129_020b9194(s32 drawX, s32 drawY, s32 drawMode, s32 drawArg);
void StartLiveSceneState(s32 state);
s32 GetPlayerInOrder(s32 slot);
s32 ComputeSoundPanFromCenterX(s32 centerOffset);
void StartSoundWithPitchAndPanFromX(s32 soundId, s32 centerOffset, s32 pitch);
void StartSoundWithIdOffsetAndPanFromX(s32 offsetIndex, s32 soundId, s32 centerOffset);
void StartSoundWithPanFromX(s32 soundId, s32 centerOffset);

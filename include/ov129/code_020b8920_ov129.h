#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "registers.h"
#include "main/code_02023f80.h"
#include "main/code_02022a50.h"
#include "main/code_0200e73c.h"
#include "main/code_0200f3d8.h"
#include "main/code_0202509c.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02005eb0.h"
#include "main/code_0201b518.h"
#include "main/code_02008a6c.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "code_02060d78.h"
#include "code_02060d30.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_0206320c.h"
#include "code_0205803c.h"
#include "code_020580c4.h"
#include "code_020625d8.h"

void DrawSixDigitNumber(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase);
void DrawFourDigitNumberWithMatrix(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 scale, u16 angle,
                                   s32 glyphBase);
void DrawNumberByDivision(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase);
void DrawNumberPlusOneAndEntry(s32 valueMinusOne, s32 drawX, s32 drawY, s32 drawMode, s32 drawArg);
void DrawEntryByIndex(s32 entryIndex, s32 drawX, s32 drawY, s32 drawMode, s32 drawArg);
void DrawCenteredTimerAndEntry(s32 value);
void func_ov129_020b9194(s32 drawX, s32 drawY, s32 drawMode, s32 drawArg);
void func_ov129_020b91cc(s32 a);
s32 GetPlayerInOrder(s32 slot);
s32 ComputeSoundPanFromCenterX(s32 centerOffset);
void StartSoundWithPitchAndPanFromX(s32 soundId, s32 centerOffset, s32 pitch);
void StartSoundWithIdOffsetAndPanFromX(s32 offsetIndex, s32 soundId, s32 centerOffset);
void StartSoundWithPanFromX(s32 soundId, s32 centerOffset);

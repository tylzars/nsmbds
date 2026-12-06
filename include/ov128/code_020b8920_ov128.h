#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "registers.h"
#include "main/code_0200a234.h"
#include "main/code_02023f80.h"
#include "main/code_02021108.h"
#include "main/code_0202509c.h"
#include "main/code_02012638.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02006b64.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02043fe0.h"
#include "code_02060f04.h"
#include "code_02063894.h"
#include "code_02066e98.h"
#include "code_02066e64.h"

void DrawNumber(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase);
void DrawNumberWithMatrix(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 scale, u16 angle);
void DrawNumberUncapped(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase);
void DrawCenteredNumberAndEntry(s32 value);
void func_ov128_020b907c(s32 a, s32 b, s32 c, s32 d);
void SetTableFirstTwoIfLive(s32 firstValue, s32 secondValue);
s32 GetTableSecondIfLive(void);
s32 GetTableFirstOrDefaultIfLive(void);
void AddToTableIfLive(void);
void ClearTopValueBeatenIfLive(void);
void SetBestValueAndBeatTopIfLive(u32 value);
s32 GetBestValueIfLive(void);
void SetLatestValueAndBeatBestIfLive(u32 value);
s32 GetLatestValueIfLive(void);
u8 IsTopValueBeatenIfLive(void);
void SetTopValueIfLive(s32 value);
u32 GetTopValueIfLive(void);
s32 GetKindIfLive(void);

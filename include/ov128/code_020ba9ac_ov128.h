#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "main/code_0200e73c.h"
#include "main/code_02023f80.h"
#include "main/code_02008a6c.h"
#include "code_0205803c.h"
#include "code_020580c4.h"

void DrawEntryAndNumber(s32 value);
void DrawNumberAndEntry(s32 value, s32 digitCount);
void RemoveFromTargetAmountIfLive(s32 amount);
void AddToTargetAmountIfLive(s32 amount);
s32 func_ov128_020bb5f8(s32 a);
void func_ov128_020bb608(s32 a, s32 b, s32 c);

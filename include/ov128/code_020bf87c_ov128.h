#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "ov128/code_020be344_ov128.h"
#include "main/code_0200a234.h"
#include "main/code_02021108.h"
#include "main/code_020018ec.h"
#include "autoload_2/code_02043380.h"

void AdvanceMoveSlotsToRow(void);
void AddSlotOnTouch(void);
void StartAddSlotsPaced(s32 addCount);
void StartAddSlotsLimitedByAmount(s32 count);
void DrawSlotsAndSignedNumber(void);
void DrawSignedNumber(s32 value);
void AdvanceSlotsAndHandlerFunc(void);
void ResetSlots(void);

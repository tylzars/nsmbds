#pragma once

#include "types.h"
#include "ov009/unk_types.h"

class Kinoji;

struct ProcessKindRecord;

extern ProcessKindRecord gKinojiRecord;

class Process;

extern KinojiEntryFn gKinojiEntryStateHandlers[];

extern const KinojiEntryTableRow gKinojiEntryTable[];

BOOL LoadKinojiFiles(void);

void ResetTitleKinoji(Kinoji *kinoji);

Process *CreateKinoji(void);

void AddCosineScaledToValue(s32 *value, s32 factor, s16 angle);

void AddSineScaledToValue(s32 *value, s32 factor, s16 angle);

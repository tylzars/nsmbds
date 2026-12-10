#pragma once

#include "types.h"
#include "ov009/unk_types.h"

extern Unk020d76e0Fn gPeachStateHandlerTable[];
extern KinojiEntryFn gKinojiEntryStateHandlers[];
extern const KinojiEntryTableRow gKinojiEntryTable[];

Process *CreateTitleCharacter(void);
BOOL LoadPeachFiles(void);
Process *CreatePeach(void);
void func_ov009_020d75ac(TitleCharacter *titleCharacter);
void ResetTitlePeach(Peach *peach);
BOOL LoadKinojiFiles(void);
void ResetTitleKinoji(Kinoji *kinoji);
Process *CreateKinoji(void);
void AddCosineScaledToValue(s32 *value, s32 factor, s16 angle);
void AddSineScaledToValue(s32 *value, s32 factor, s16 angle);

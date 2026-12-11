#pragma once

#include "types.h"
#include "ov128/code_020db970_ov128.h"
#include "ov128/code_020e1108_ov128.h"

extern const s32 *gCatcherSpeedLimitsX[];
extern const s32 *gCatcherDescentRowsY[];
extern const u8 gCatcherCountByLayout[];
extern OamSourceEntry *gThrownShotOamEntry;
extern OamSourceEntry *gThrownShotOamEntriesByImage[];
extern CatcherSceneFn gCatcherStateAdvanceFuncs[];
extern CatcherSceneFn gThrownShotStateAdvanceFuncs[];
extern CatcherSceneFn gRunnerStateAdvanceFuncs[];

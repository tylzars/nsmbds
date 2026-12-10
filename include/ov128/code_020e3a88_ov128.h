#pragma once

#include "types.h"
#include "ov128/code_020db970_ov128.h"

extern const s32 *gCatcherSpeedLimitsX[];
extern const s32 *gCatcherDescentRowsY[];
extern const u8 gCatcherCountByLayout[];
extern OamSourceEntry *gThrownShotOamEntry;
extern OamSourceEntry *gThrownShotOamEntriesByImage[];
extern ShotSceneFn gCatcherStateAdvanceFuncs[];
extern ShotSceneFn gThrownShotStateAdvanceFuncs[];

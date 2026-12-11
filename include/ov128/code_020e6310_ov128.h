#pragma once

#include "types.h"
#include "ov127/data_ov127.h"
#include "ov128/code_020e4e88_ov128.h"

struct OamSourceEntry;

extern const s32 gSmallStepOffsets[];
extern const s32 gLargeStepOffsets[];
extern OamSourceEntry *gMarkerEntry;
extern OamSourceEntry *gAttemptsRemainingEntryTable[];
extern u8 *gPatternCells[];
extern u8 gCellFlipEntryIndices[];
extern void *gCellEntries[];
extern GridSceneIndexFn gGridOffsetStepAdvanceFuncs[];
extern GridSceneVoidNoArgFn gGridMarkerStepAdvanceFuncs[];
extern GridSceneVoidNoArgFn gGridSolutionStepAdvanceFuncs[];
extern GridSceneVoidNoArgFn gGridTouchCounterStepAdvanceFuncs[];

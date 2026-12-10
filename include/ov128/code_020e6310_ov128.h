#pragma once

#include "types.h"
#include "ov127/data_ov127.h"

struct OamSourceEntry;
class GridScene;

typedef void (GridScene::*Unk020e6094FnA)(s32);
typedef void (GridScene::*GridSceneVoidNoArgFn)();

extern const s32 gSmallStepOffsets[];
extern const s32 gLargeStepOffsets[];
extern OamSourceEntry *data_ov128_02102e9c;
extern OamSourceEntry *data_ov128_02102e2c[];
extern u8 *gPatternCells[];
extern u8 gCellFlipEntryIndices[];
extern void *gCellEntries[];
extern Unk020e6094FnA gGridOffsetStepAdvanceFuncs[];
extern GridSceneVoidNoArgFn gGridMarkerStepAdvanceFuncs[];
extern GridSceneVoidNoArgFn gGridSolutionStepAdvanceFuncs[];
extern GridSceneVoidNoArgFn gGridTouchCounterStepAdvanceFuncs[];

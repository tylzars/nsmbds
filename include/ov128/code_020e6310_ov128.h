#pragma once

#include "types.h"

struct OamSourceEntry;
class UnkStruct_020e6094;

typedef void (UnkStruct_020e6094::*Unk020e6094FnA)(s32);
typedef void (UnkStruct_020e6094::*Unk020e6094FnB)();

extern const s32 gSmallStepOffsets[];
extern const s32 gLargeStepOffsets[];
extern OamSourceEntry *data_ov128_02102e9c;
extern OamSourceEntry *data_ov128_02102e2c[];
extern u8 *gPatternCells[];
extern u8 gCellFlipEntryIndices[];
extern void *data_ov127_020b396c[];
extern void *data_ov127_020b3dec[];
extern void *gCellEntries[];
extern Unk020e6094FnA gGridOffsetStepAdvanceFuncs[];
extern Unk020e6094FnB gGridMarkerStepAdvanceFuncs[];
extern Unk020e6094FnB gGridSolutionStepAdvanceFuncs[];
extern Unk020e6094FnB gGridTouchCounterStepAdvanceFuncs[];

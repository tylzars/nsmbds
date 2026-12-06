#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020e4e88_ov128.h"
#include "main/code_02021108.h"
#include "main/code_02023f04.h"
#include "main/code_02023f80.h"
#include "main/code_0202509c.h"
#include "main/code_02010094.h"
#include "autoload_2/code_02043fe0.h"

typedef void (UnkStruct_020e6094::*Unk020e6094FnA)(s32);
typedef void (UnkStruct_020e6094::*Unk020e6094FnB)();

extern const s32 gSmallStepOffsets[];
extern const s32 gLargeStepOffsets[];
extern Unk0200bed4A *data_ov128_02102e9c;
extern Unk0200bed4A *data_ov128_02102e2c[];
extern u8 *gPatternCells[];
extern u8 gCellFlipEntryIndices[];
extern void *data_ov127_020b396c[];
extern void *data_ov127_020b3dec[];
extern void *gCellEntries[];
extern Unk020e6094FnA gGridOffsetStepAdvanceFuncs[];
extern Unk020e6094FnB gGridMarkerStepAdvanceFuncs[];
extern Unk020e6094FnB gGridSolutionStepAdvanceFuncs[];
extern Unk020e6094FnB gGridTouchCounterStepAdvanceFuncs[];

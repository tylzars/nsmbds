#pragma once

#include "ov111/unk_types.h"
#include "types.h"

struct ProcessKindRecord;

extern const s32 gHeightLimits[4];
extern GrowingBlockFn gGrowingBlockUntilBumpFuncEntry;
extern GrowingBlockFn gGrowingBlockHoldFuncEntry;
extern GrowingBlockFn gGrowingBlockHandler;

Process *CreateGrowingBlock(void);

extern ProcessKindRecord gGrowingBlockRecord;

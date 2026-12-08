#pragma once

#include "ov111/unk_types.h"
#include "types.h"

extern const s32 gHeightLimits[4];
extern Unk0218a52cFn gGrowingBlockUntilBumpFuncEntry;
extern Unk0218a52cFn gGrowingBlockHoldFuncEntry;
extern Unk0218a52cFn gDefaultFuncEntryOv111;

Process *CreateGrowingBlock(void);

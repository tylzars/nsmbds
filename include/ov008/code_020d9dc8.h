#pragma once

#include "types.h"

struct Unk020ee424A;

extern const u8 gBridgeBlockedNodes[8];

u8 ComputeRandomChoice(void);
BOOL IsEntryEligibleForRandomChoice(s32 a, s32 b, s32 entryIndex);
BOOL func_ov008_020da9a4(s32 a, Unk020ee424A *b);
BOOL func_ov008_020daa18(s32 a, Unk020ee424A *b);

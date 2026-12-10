#pragma once

#include "types.h"

struct WorldMapNodeExit;

extern const u8 gBridgeBlockedNodes[8];

u8 ComputeRandomChoice(void);
BOOL IsEntryEligibleForRandomChoice(s32 a, s32 b, s32 entryIndex);
BOOL IsExitEligibleForRandomChoice(s32 a, WorldMapNodeExit *b);
BOOL IsExitDestinationEligible(s32 a, WorldMapNodeExit *b);

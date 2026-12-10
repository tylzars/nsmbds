#pragma once

#include "types.h"

struct WorldMapNodeExit;

extern const u8 gBridgeBlockedNodes[8];

u8 ComputeRandomChoice(void);
BOOL IsEntryEligibleForRandomChoice(s32 currentWorldIndex, s32 worldIndex, s32 entryIndex);
BOOL IsExitEligibleForRandomChoice(s32 worldIndex, WorldMapNodeExit *worldMapNodeExit);
BOOL IsExitDestinationEligible(s32 worldIndex, WorldMapNodeExit *worldMapNodeExit);

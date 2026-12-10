#pragma once

#include "types.h"

s32 ComputeFixedScaleByIndex(s32 value, s32 index);
BOOL IsTileKindAtFixedPos(s32 posX, s32 posY, u32 expectedKind);

extern const s32 gFixedScaleFactors[5];

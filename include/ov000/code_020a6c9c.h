#pragma once

#include "types.h"

s32 ComputeFixedScaleByIndex(s32 a, s32 b);
BOOL IsTileKindAtFixedPos(s32 a, s32 b, u32 c);

extern const s32 gFixedScaleFactors[5];

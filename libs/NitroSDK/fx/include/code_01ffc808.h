#pragma once

#include "registers.h"
#include "types.h"

void FX_InvAsync(s32 denom);
s32 FX_GetDivResult(void);
s64 FX_GetDivResultFx64c(void);

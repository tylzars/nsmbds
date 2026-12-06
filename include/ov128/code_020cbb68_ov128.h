#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "main/code_02003bf8.h"
#include "autoload_2/code_02043380.h"

extern u16 gDieImageIndices[];
extern void *gDieImages[];
u8 ComputeWeightedPickAndLowerWeight(void);

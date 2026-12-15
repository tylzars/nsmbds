#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gRoundBannerRecord;

extern u8 gRoundBannerDrawArgumentsByVariant1[12];

extern u8 gRoundBannerDrawArgumentsByVariant0[12];

class Process;

extern s32 gOvershootScales[];

extern s32 gPulseScales[];

u32 ComputeCreateArgument(u32 state, u32 variantFlag, u32 highFlag);

Process *CreateRoundBanner(void);

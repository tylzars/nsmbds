#pragma once

#include "types.h"
#include "ov042/unk_types.h"

struct Unk02151a74 {
    s16 mUnk_00[2];
};

extern const TileBoundsRecord data_ov042_02151aec;
extern const Unk02151a74 gStartYawByFacing;
extern const u16 gRecoveryPitchOffsets[2];
extern const s16 gLandedVelocityXByFacing[2];
extern const s32 gMinReflectSpeedByParamBit[2];
extern const s32 gReflectFactorByParamBit[2];

Process *func_ov042_02151744(void);
Process *func_ov042_02151798(void);

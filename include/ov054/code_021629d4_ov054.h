#pragma once

#include "types.h"

struct ProcessKindRecord;
struct TileBoundsRecord;

extern const s32 gSlotVelocityY[3];
extern const TileBoundsRecord data_ov054_0216c23c;
extern const TileBoundsRecord data_ov054_0216c254;

extern const u8 gSlotVelocityIndices[3][10];
extern const u8 gSlotKinds[100] __attribute__((aligned(4)));
extern const u16 gSlotOffsetX[60];

extern const s16 gSlotVelocityX[10];

extern ProcessKindRecord data_ov054_02170130;

#pragma once

#include "types.h"

struct ProcessKindRecord;

struct WaveSegmentSigns {
    /* 0 */ s8 mSpeedSign;
    /* 1 */ s8 mOffsetSign;
};

extern const WaveSegmentSigns gWaveSegmentSigns[6];

extern ProcessKindRecord gQuadSurfaceRecord;
extern ProcessKindRecord gPoisonSurfaceRecord;
extern ProcessKindRecord gWaterSurfaceRecord;
extern ProcessKindRecord gLavaSurfaceRecord;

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

class Process;

class Surface;

BOOL LoadPoisonSurfaceFiles(void);

BOOL LoadQuadSurfaceFiles(void);

BOOL LoadLavaSurfaceFiles(void);

BOOL LoadWaterSurfaceFiles(void);

Process *CreatePoisonSurface(void);

Process *CreateQuadSurface(void);

Process *CreateLavaSurface(void);

Process *CreateSurface(void);

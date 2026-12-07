#pragma once

#include "types.h"

class Process;

class Surface;

BOOL LoadPoisonSurfaceFiles(void);
BOOL LoadQuadSurfaceFiles(void);
BOOL LoadLavaSurfaceFiles(void);
BOOL LoadWaterSurfaceFiles(void);
Process *func_ov054_02165ebc(void);
Process *func_ov054_02165ee8(void);
Process *func_ov054_02165f14(void);
Process *CreateSurface(void);

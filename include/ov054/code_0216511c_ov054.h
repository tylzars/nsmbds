#pragma once

#include "types.h"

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

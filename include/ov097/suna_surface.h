#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadSunaSurfaceFiles(void);
Process *CreateSunaSurface(void);

extern ProcessKindRecord gSunaSurfaceRecord;

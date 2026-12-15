#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gSurfaceRebounderRecord;

class Process;

BOOL LoadFileTableToObjVramOnceWrapper(void);

Process *CreateSurfaceRebounder(void);

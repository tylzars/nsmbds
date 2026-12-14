#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

Process *CreateHeightBumpSurface(void);

extern ProcessKindRecord gHeightBumpSurfaceRecord;

void LoadWBouNsbtx(void);

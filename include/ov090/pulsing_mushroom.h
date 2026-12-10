#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadPulsingMushroomFiles(void);
Process *CreatePulsingMushroom(void);

extern ProcessKindRecord gPulsingMushroomRecord;

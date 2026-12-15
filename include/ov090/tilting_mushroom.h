#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadTiltingMushroomFiles(void);

Process *CreateTiltingMushroom(void);

extern ProcessKindRecord gTiltingMushroomRecord;

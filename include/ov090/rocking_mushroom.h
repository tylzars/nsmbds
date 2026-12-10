#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadRockingMushroomFiles(void);
Process *CreateRockingMushroom(void);

extern ProcessKindRecord gRockingMushroomRecord;

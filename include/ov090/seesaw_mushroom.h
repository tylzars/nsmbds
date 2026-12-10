#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadSeesawMushroomFiles(void);
Process *CreateSeesawMushroom(void);

extern ProcessKindRecord gSeesawMushroomRecord;

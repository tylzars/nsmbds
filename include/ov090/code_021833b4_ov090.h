#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadSpringMushroomFiles(void);
Process *CreateSpringMushroom(void);

extern ProcessKindRecord gSpringMushroomRecord;

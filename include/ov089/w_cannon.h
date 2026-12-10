#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadWCannonFiles(void);
Process *CreateWCannon(void);

extern ProcessKindRecord gWCannonRecord;

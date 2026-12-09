#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadWRiftFiles(void);
Process *CreateWRift(void);

extern ProcessKindRecord gWRiftRecord;

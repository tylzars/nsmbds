#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadCrasherFiles(void);
Process *CreateCrasher(void);

extern ProcessKindRecord gCrasherRecord;

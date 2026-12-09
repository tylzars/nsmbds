#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadWaterlandUzuFiles(void);
Process *CreateWaterlandUzu(void);

extern ProcessKindRecord gWaterlandUzuRecord;

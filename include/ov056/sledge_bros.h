#pragma once

#include "types.h"

class Process;

#pragma once

struct ProcessKindRecord;

BOOL LoadSledgeBrosFiles(void);
Process *CreateSledgeBros(void);

extern ProcessKindRecord gSledgeBrosRecord;

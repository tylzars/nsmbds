#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

Process *CreateChildBlockParent(void);
BOOL LoadKinojiFilesAndObjVramFiles(void);

extern ProcessKindRecord gKindRecord134;

#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadHangingStripBlockFiles(void);
Process *CreateHangingStripBlock(void);

extern ProcessKindRecord gStripRecord;

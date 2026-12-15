#pragma once

#include "types.h"
#include "ov009/unk_types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gTitleFlasherRecord;

class Process;

extern TitleFlasherFn gTitleFlasherStateHandlers[];

BOOL NopLoadTitleFlasherFiles(void);

Process *CreateTitleFlasher(void);

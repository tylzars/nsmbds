#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadCrowFiles(void);
Process *CreateCrow(void);
BOOL LoadCrowFilesWrapper(void);
Process *CreateCrowCreator(void);

extern ProcessKindRecord gCrowRecord;

#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadPukupukuFilesWrapper(void);
Process *CreatePukupukuCreator(void);

extern ProcessKindRecord gPukupukuCreatorRecord;

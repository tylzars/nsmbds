#pragma once

#include "types.h"

struct ProcessKindRecord;

BOOL LoadDossyFiles(void);

extern ProcessKindRecord gDossyRecord;

class Process;

Process *CreateDossy(void);

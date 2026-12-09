#pragma once

#include "types.h"

class Process;

#pragma once

struct ProcessKindRecord;

BOOL LoadJugemAndTogezoFilesWrapper(void);
Process *CreateJugemCreator(void);
BOOL LoadJugemAndTogezoFiles(void);

Process *CreateJugem(void);

extern ProcessKindRecord gJugemCreatorRecord;

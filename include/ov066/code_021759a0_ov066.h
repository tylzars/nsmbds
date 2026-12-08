#pragma once

#include "types.h"

class Process;

#pragma once

BOOL LoadJugemAndTogezoFilesWrapper(void);
Process *CreateJugemCreator(void);
BOOL LoadJugemAndTogezoFiles(void);

Process *CreateJugem(void);

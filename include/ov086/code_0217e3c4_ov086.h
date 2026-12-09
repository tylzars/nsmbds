#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadSandTornadoFiles(void);
Process *CreateSandTornado(void);

extern ProcessKindRecord gSandTornadoRecord;

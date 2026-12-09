#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadWTutaFile(void);
Process *CreateWTuta(void);

extern ProcessKindRecord gWTutaRecord;

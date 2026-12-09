#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadGabonFilesAndIYukidamaNsbmd(void);
Process *CreateGabon(void);

extern ProcessKindRecord gGabonRecord;

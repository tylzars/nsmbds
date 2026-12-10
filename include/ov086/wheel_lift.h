#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadKuruma3FilesAndKurumaLiftNsbtx(void);
Process *CreateWheelLift(void);

extern ProcessKindRecord gWheelLiftRecord;

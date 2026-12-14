#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gPathWigglerRecord;

class Process;

BOOL LoadPathWigglerFiles(void);
Process *CreatePathWiggler(void);

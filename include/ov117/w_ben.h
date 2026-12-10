#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadWBenFiles(void);
Process *CreateWBen(void);

extern ProcessKindRecord gWBenRecord;

#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadWAwaNsbmd(void);
Process *CreateWAwa(void);

extern ProcessKindRecord gWAwaRecord;

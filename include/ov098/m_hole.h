#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadMHoleNsbmd(void);
Process *CreateMHole(void);

extern ProcessKindRecord gMHoleRecord;

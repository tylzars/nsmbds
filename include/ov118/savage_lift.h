#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadSavageLiftNsbmd(void);
Process *CreateSavageLift(void);

extern ProcessKindRecord gSavageLiftRecord;

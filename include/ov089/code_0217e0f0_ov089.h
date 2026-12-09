#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadSeesawNsbmd(void);
Process *CreateSeesaw(void);

extern ProcessKindRecord gSeesawRecord;

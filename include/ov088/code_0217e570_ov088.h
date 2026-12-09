#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadSwingNsbmd(void);
Process *CreateSwing(void);

extern ProcessKindRecord gSwingRecord;

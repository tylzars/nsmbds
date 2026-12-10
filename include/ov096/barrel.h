#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadBarrelNsbmd(void);
Process *CreateBarrel(void);

extern ProcessKindRecord gBarrelRecord;

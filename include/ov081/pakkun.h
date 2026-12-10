#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadPakkunFiles(void);
Process *CreateLargePakkun(void);
Process *CreateSmallPakkun(void);

extern ProcessKindRecord gSmallPakkunRecord;
extern ProcessKindRecord gLargePakkunRecord;

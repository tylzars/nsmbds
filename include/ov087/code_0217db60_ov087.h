#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadWMarutaNsbmd(void);
Process *CreateWMaruta(void);
BOOL LoadWaterCurrentFiles(void);
Process *CreateWaterCurrent(void);
Process *func_ov087_0217ea6c(void);
Process *func_ov087_0217ead4(void);
Process *func_ov087_0217eb3c(void);

extern ProcessKindRecord gWMarutaRecord;

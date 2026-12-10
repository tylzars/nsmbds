#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadWMarutaNsbmd(void);
Process *CreateWMaruta(void);
BOOL LoadWaterCurrentFiles(void);
Process *CreateWaterCurrent(void);
Process *CreateThirdWaterCurrent(void);
Process *CreateSecondWaterCurrent(void);
Process *CreateFirstWaterCurrent(void);

extern ProcessKindRecord gWMarutaRecord;

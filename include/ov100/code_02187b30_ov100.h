#pragma once

#include "types.h"

class Process;

#pragma once

struct ProcessKindRecord;

BOOL LoadKaitenWakuFiles(void);
Process *CreateKaitenAmi(void);
Process *CreateKaitenWaku(void);

extern ProcessKindRecord gKaitenWakuRecord;
extern ProcessKindRecord gKaitenAmiRecord;

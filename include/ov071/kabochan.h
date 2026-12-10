#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadKabochanFilesAndTexPlttBase(void);
Process *CreateKabochan(void);

extern ProcessKindRecord gKabochanRecord;

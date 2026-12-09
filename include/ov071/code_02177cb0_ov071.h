#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadFingerTargetObjVramFiles(void);
Process *CreateFingerTarget(void);

extern ProcessKindRecord gFingerTargetRecord;

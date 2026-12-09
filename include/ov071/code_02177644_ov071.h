#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadFingerFiles(void);
Process *CreateFinger(void);

extern ProcessKindRecord gFingerRecord;

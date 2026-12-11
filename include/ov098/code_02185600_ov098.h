#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadBulgeCurveBlockFiles(void);
Process *CreateBulgeCurveBlock(void);

extern ProcessKindRecord gCurveRecord;

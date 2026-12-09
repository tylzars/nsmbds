#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadBilikyuAndElecFiles(void);
Process *CreateBilikyu(void);

extern ProcessKindRecord gBilikyuRecord;

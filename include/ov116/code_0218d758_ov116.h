#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadMominokiFiles(void);
Process *CreateMominoki(void);

extern ProcessKindRecord gMominokiRecord;

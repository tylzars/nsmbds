#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gMorayRecord;

extern ProcessKindRecord gMorayBigRecord;

class Process;

BOOL LoadMorayFiles();

Process *CreateMorayBig();

Process *CreateMoray();

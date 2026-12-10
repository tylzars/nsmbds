#pragma once

#include "types.h"

class Process;

#pragma once

struct ProcessKindRecord;

BOOL LoadMetBodyMetShellNsbmdAndMetNsbca(void);

Process *CreateMet(void);

extern ProcessKindRecord gMetRecord;

#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadHojiroFiles();
Process *CreateHojiro();

extern ProcessKindRecord gHojiroRecord;

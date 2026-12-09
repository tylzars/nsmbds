#pragma once

#include "types.h"

class Process;

#pragma once

struct ProcessKindRecord;

BOOL LoadGamaguchiFiles();
Process *CreateGamaguchi();

extern ProcessKindRecord gGamaguchiRecord;

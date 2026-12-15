#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gSFlagRecord;

class Process;

extern s32 gIsGoalPoleRunDone;

BOOL TryCreateSFlag(void);

BOOL LoadSFlagFiles(void);

Process *CreateSFlag(void);

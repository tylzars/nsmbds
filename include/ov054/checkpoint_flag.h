#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gCheckpointFlagOffsetYRecord;

extern ProcessKindRecord gCheckpointFlagOffsetXRecord;

class Process;

class CheckpointFlag;

class EfWater;

BOOL LoadSFlagNsbmdAndNsbca(void);

Process *CreateCheckpointFlagOffsetY(void);

Process *CreateCheckpointFlag(void);

#pragma once

#include "types.h"

class Process;

class CheckpointFlag;
class EfWater;

BOOL LoadSFlagNsbmdAndNsbca(void);
Process *CreateCheckpointFlagOffsetY(void);
Process *CreateCheckpointFlag(void);
BOOL LoadEfWaterFiles(void);
Process *CreateEfWater(void);
BOOL LoadWYouganNsbmdAndObjVramFiles(void);

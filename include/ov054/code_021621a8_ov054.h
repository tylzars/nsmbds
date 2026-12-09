#pragma once

#include "types.h"

class Process;

class CheckpointFlag;
class EfWater;

BOOL LoadSFlagNsbmdAndNsbca(void);
Process *func_ov054_02162684(void);
Process *CreateCheckpointFlag(void);
BOOL LoadEfWaterFiles(void);
Process *CreateEfWater(void);
BOOL LoadWYouganNsbmdAndObjVramFiles(void);

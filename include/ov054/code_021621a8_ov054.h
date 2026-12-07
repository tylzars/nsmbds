#pragma once

#include "types.h"

class Process;

class CheckpointFlag;
class EfWater;

BOOL LoadSFlagNsbmdAndNsbca(void);
Process *func_ov054_02162684(void);
Process *CreateCheckpointFlag(void);
BOOL LoadEfWaterFiles(void);
Process *func_ov054_021629ac(void);
BOOL LoadWYouganNsbmdAndObjVramFiles(void);

#pragma once

#include "ov054/unk_types.h"

class Process;

extern RotatingBlockFn gRotatingBlockBumpUpFuncEntry;
extern RotatingBlockFn gRotatingBlockBumpDownFuncEntry;

Process *func_ov054_021592cc(void);
Process *func_ov054_02159338(void);
Process *CreateRotatingBlock(void);

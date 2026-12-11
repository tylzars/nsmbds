#pragma once

#include "ov054/unk_types.h"

class Process;

extern RotatingBlockFn gRotatingBlockBumpUpFuncEntry;
extern RotatingBlockFn gRotatingBlockBumpDownFuncEntry;

Process *CreateRotatingBlockKind253(void);
Process *CreateRotatingBlockKind252(void);
Process *CreateRotatingBlock(void);

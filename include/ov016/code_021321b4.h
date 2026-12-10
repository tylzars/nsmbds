#pragma once

#include "ov016/code_0212f900.h"
#include "types.h"

class Process;

extern SandWormFn gSandWormSquashFuncEntry;
extern SandWormFn gSandWormStopThenSubmergeFuncEntry;
extern SandWormFn gSandWormFallToHiddenFuncEntry;
extern SandWormFn gSandWormCarryPlayerDownFuncEntry;

BOOL LoadSandWormFiles();
Process *CreateSandWorm();

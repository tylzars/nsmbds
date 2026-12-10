#pragma once

#include "ov016/code_0212f900.h"
#include "types.h"

class Process;

extern SandWormFn data_ov016_02133bc0;
extern SandWormFn data_ov016_02133bd8;
extern SandWormFn data_ov016_02133c08;
extern SandWormFn data_ov016_02133c10;

BOOL LoadSandWormFiles();
Process *CreateSandWorm();

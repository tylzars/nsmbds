#pragma once

#include "types.h"

class Process;

BOOL LoadRectLiftNsbmd(void);
Process *func_ov100_02186d5c(void);
BOOL LoadTriLiftNsbmd(void);
Process *func_ov100_02187084(void);
BOOL LoadSquareLiftNsbmd(void);
Process *func_ov100_021873a0(void);
BOOL LoadRLiftFilesAndResetNextZIndex(void);
Process *CreateRLift(void);

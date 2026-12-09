#pragma once

#include "types.h"

class Process;

BOOL LoadRectLiftNsbmd(void);
Process *CreateRectLift(void);
BOOL LoadTriLiftNsbmd(void);
Process *CreateTriLift(void);
BOOL LoadSquareLiftNsbmd(void);
Process *CreateSquareLift(void);
BOOL LoadRLiftFilesAndResetNextZIndex(void);
Process *CreateRLift(void);

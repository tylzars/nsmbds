#pragma once

#include "types.h"

class Process;

void LoadBLiftNsbtx(void);
BOOL LoadShiftingLiftFiles(void);
Process *CreateShiftingLift(void);

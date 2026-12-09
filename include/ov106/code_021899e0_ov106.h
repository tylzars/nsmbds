#pragma once

#include "types.h"

class Process;

void LoadNLiftLineNsbtx(void);
BOOL LoadSPulleyFilesAndResetNextZIndex(void);
Process *CreateSPulley(void);

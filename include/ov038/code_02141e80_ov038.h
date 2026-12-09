#pragma once

#include "types.h"

class Process;

BOOL LoadCrowFiles(void);
Process *CreateCrow(void);
BOOL LoadCrowFilesWrapper(void);
Process *CreateCrowCreator(void);

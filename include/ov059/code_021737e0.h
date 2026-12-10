#pragma once

#include "types.h"

struct ProcessKindRecord;

struct NNSG3dRS;
class Process;

void WriteObjBellowsJointScales(NNSG3dRS *renderState);
BOOL LoadObjBellowsNsbmd(void);
Process *CreateObjBellows(void);

extern ProcessKindRecord gObjBellowsRecord;

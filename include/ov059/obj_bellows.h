#pragma once

#include "types.h"
// NNSG3dRS.mC[1] values for which WriteObjBellowsJointScales writes mJointScale and mInverseJointScale.
#define OBJ_BELLOWS_SCALED_NODE 2
#define OBJ_BELLOWS_INVERSE_SCALED_NODE 3

struct ProcessKindRecord;

struct NNSG3dRS;
class Process;

void WriteObjBellowsJointScales(NNSG3dRS *renderState);
BOOL LoadObjBellowsNsbmd(void);
Process *CreateObjBellows(void);

extern ProcessKindRecord gObjBellowsRecord;

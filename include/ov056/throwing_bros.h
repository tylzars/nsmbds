#pragma once

// NNSG3dRS.mC[1] value for which AllKindsWriteNodeRotationY writes the overridden node angle.
#define THROWING_BROS_ANGLE_OVERRIDE_NODE 2
#include "types.h"

struct ProcessKindRecord;

struct NNSG3dRS;
class Process;

void AllKindsWriteNodeRotationY(NNSG3dRS *renderState);
BOOL AllKindsLoadFilesAndTexPlttBase(void);
Process *CreateBoomerangBros(void);
Process *CreateFireBros(void);
Process *CreateThrowingBros(void);

extern ProcessKindRecord gThrowingBrosRecord;
extern ProcessKindRecord gFireBrosRecord;
extern ProcessKindRecord gBoomerangBrosRecord;

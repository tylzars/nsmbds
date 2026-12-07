#pragma once

#include "types.h"

struct NNSG3dRS;
class Process;

void AllKindsWriteNodeRotationY(NNSG3dRS *renderState);
BOOL AllKindsLoadFilesAndTexPlttBase(void);
Process *CreateBoomerangBros(void);
Process *CreateFireBros(void);
Process *CreateThrowingBros(void);

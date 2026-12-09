#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadBalloonTeresaObjVramFiles(void);
BOOL LoadBalloonTeresaFiles(void);
Process *CreateModelBalloonTeresa(void);
Process *CreateBalloonTeresa(void);

extern ProcessKindRecord gBalloonTeresaRecord;
extern ProcessKindRecord gModelBalloonTeresaRecord;

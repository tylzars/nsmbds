#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadObjCorkNsbmd(void);
Process *CreateObjCork(void);

extern ProcessKindRecord gObjCorkRecord;

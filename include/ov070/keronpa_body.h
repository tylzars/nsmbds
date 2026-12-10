#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadKeronpaBodyFiles(void);
Process *CreateKeronpaBody(void);

extern ProcessKindRecord gKeronpaBodyRecord;

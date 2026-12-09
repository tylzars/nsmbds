#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadMirroredLinePairFiles(void);
Process *CreateMirroredLinePair(void);

extern ProcessKindRecord gMirroredLinePairRecord;

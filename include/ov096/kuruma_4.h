#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadKuruma4FilesAndResetNextZIndex(void);
Process *CreateKuruma4(void);

extern ProcessKindRecord gKuruma4Record;

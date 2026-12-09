#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadAJikuFilesAndResetNextZIndex(void);
Process *CreateAJiku(void);

extern ProcessKindRecord gAJikuRecord;

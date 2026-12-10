#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadTogepukuFilesWrapper(void);
Process *CreateTogepukuCreator(void);

extern ProcessKindRecord gTogepukuCreatorRecord;

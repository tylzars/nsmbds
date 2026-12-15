#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gHojiroCreatorRecord;

class Process;

BOOL LoadHojiroFilesWrapper();

Process *CreateHojiroCreator();

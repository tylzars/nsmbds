#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gKindRecord49;

class Process;

Process *CreateCrossWatcher(void);

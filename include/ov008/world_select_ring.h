#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gWorldSelectRingRecord;

class Process;

Process *CreateWorldSelectRing(void);

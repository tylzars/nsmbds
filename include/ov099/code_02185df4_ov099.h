#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL NopLoadFlagRampFiles();
Process *CreateFlagRamp();

extern ProcessKindRecord gFlagRampRecord;

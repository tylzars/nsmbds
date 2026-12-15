#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gChildBlockRecord;

class Process;

Process *CreateChildBlock(void);

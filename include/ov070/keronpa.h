#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

Process *CreateKeronpa(void);

extern ProcessKindRecord gKeronpaRecord;

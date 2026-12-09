#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadIYukidamaNsbmd(void);
Process *CreateIYukidama(void);

extern ProcessKindRecord gIYukidamaRecord;

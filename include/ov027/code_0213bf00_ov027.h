#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadBasabasaFiles(void);
Process *CreateBasabasa(void);

extern ProcessKindRecord gBasabasaRecord;

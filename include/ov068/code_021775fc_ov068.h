#pragma once

#include "types.h"

class Process;

#pragma once

struct ProcessKindRecord;

BOOL LoadTogeMetBodyNsbmdAndMetNsbca(void);

Process *CreateTogeMetBody(void);

extern ProcessKindRecord gTogeMetBodyRecord;

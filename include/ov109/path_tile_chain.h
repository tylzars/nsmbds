#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gPathTileChainRecord;

class Process;

Process *CreatePathTileChain(void);

BOOL NopLoadPathTileChainFiles();

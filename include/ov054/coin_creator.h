#pragma once

#include "types.h"
#include "ov054/unk_types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gCoinCreatorRecord;

class Process;

extern CoinCreatorFn gCoinCreatorFuncEntry;

Process *CreateCoinCreator(void);

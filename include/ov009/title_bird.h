#pragma once

#include "types.h"

class TtlBird;

class Process;

void ResetTitleTtlBird(TtlBird *ttlBird);

BOOL LoadTtlBirdFiles(void);

Process *CreateTtlBird(void);

struct ProcessKindRecord;

extern ProcessKindRecord gTtlBirdRecord;

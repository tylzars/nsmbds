#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadPuyoLiftFiles();
Process *CreatePuyoLift();

extern ProcessKindRecord gPuyoLiftRecord;

#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadPendulumChainRopeNsbtx();
Process *CreatePendulumChain();

extern ProcessKindRecord gPendulumChainRecord;

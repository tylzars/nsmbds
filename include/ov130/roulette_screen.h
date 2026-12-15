#pragma once

#include "types.h"

struct ProcessKind;

extern ProcessKind gKindRecord332;

u8 GetRouletteNumber(void);

class Process;

class RouletteScreen;

Process *CreateRouletteScreen(void);

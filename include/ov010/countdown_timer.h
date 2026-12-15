#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gCountdownTimerRecord;

class Process;

Process *CreateCountdownTimer(void);

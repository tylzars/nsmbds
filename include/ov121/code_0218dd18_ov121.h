#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

Process *CreateIronBallStarter(void);

extern ProcessKindRecord gIronBallStarterRecord;

#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadIronBallNsbmd(void);
Process *CreateIronBall(void);
BOOL LoadBigIronBallNsbmd(void);
Process *CreateBigIronBall(void);

extern ProcessKindRecord gIronBallRecord;

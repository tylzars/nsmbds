#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadBalanceANsbmd(void);
Process *CreateBalanceA(void);

extern ProcessKindRecord gBalanceARecord;

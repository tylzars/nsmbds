#include "autoload_3/data_02085998.h"
#include "code_02064dd8.h"

u8 gSuspendedUntilIrqCount;
s32 gIrqCount;
u8 gUnreadSetWithIrqFunction;
void (*gIrqCountCallback)(void);
OSThreadQueue gIrqCountThreadQueue;
OSThreadQueue gNextIrqThreadQueue;
SubBgScrollRequests gSubBgScrollRequests;

#include "autoload_3/irq_wait_and_sub_bg_scroll_state.h"
#include "code_02064dd8.h"

u8 gSuspendedUntilIrqCount;
s32 gIrqCount;
u8 gUnreadSetWithIrqFunction;
void (*gIrqCountCallback)(void);
OSThreadQueue gIrqCountThreadQueue;
OSThreadQueue gNextIrqThreadQueue;
SubBgScrollRequests gSubBgScrollRequests;

#include "autoload_3/halt_thread_state.h"
#include "code_02044cc8.h"

u8 gThreadCreated;
u8 gHaltLatch;
Heap *gThreadStackHeap;
void *gThreadStackBlock;
OSThread gThread;

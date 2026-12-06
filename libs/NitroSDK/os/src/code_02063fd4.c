#include "code_02063fd4.h"
#include "code_02064dd8.h"

extern OSThreadQueue OSi_IrqThreadQueue;

// Empties the queue of threads waiting for an interrupt.
void OS_InitIrqTable(void) {
    OSThreadQueue *queue;

    queue = &OSi_IrqThreadQueue;
    queue->mTail = 0;
    queue->mHead = 0;
}

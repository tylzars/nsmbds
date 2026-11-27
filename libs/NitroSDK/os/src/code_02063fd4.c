#include "code_02063fd4.h"

extern OSThreadQueue data_027e0834;

// Empties the queue of threads waiting for an interrupt.
void OS_InitIrqTable(void) {
    OSThreadQueue *queue;

    queue = &data_027e0834;
    queue->mTail = 0;
    queue->mHead = 0;
}

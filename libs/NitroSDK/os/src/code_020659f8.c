#include "code_020659f8.h"

// Clears both thread queues, sets the message array and its length, and empties the queue.
void OS_InitMessageQueue(OSMessageQueue *queue, OSMessage *messages, s32 count) {
    queue->mFullWaiters.mTail = 0;
    queue->mFullWaiters.mHead = queue->mFullWaiters.mTail;
    queue->mEmptyWaiters.mTail = 0;
    queue->mEmptyWaiters.mHead = queue->mEmptyWaiters.mTail;
    queue->mBuffer = messages;
    queue->mCapacity = count;
    queue->mHeadIndex = 0;
    queue->mCount = 0;
}

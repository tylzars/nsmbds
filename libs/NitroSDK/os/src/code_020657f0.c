#include "code_020657f0.h"
#include "code_02064dd8.h"
#include "code_01ff8548.h"

OSIntrMode OS_RestoreInterrupts(OSIntrMode state);
OSIntrMode OS_DisableInterrupts(void);

// Appends message at the end of the queue and wakes the receivers. When it is full, waits for room if bit 0 of flags is
// set, else returns 0.
BOOL OS_SendMessage(OSMessageQueue *queue, OSMessage message, s32 flags) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    if (queue->mCapacity <= queue->mCount) {
        do {
            if ((flags & 1) == 0) {
                OS_RestoreInterrupts(enabled);
                return 0;
            }
            OS_SleepThread((Unk02065528 *)&queue->mFullWaiters);
        } while (queue->mCapacity <= queue->mCount);
    }
    queue->mBuffer[(queue->mHeadIndex + queue->mCount) % queue->mCapacity] = message;
    queue->mCount = queue->mCount + 1;
    OS_WakeupThread((Unk01ff85c8 *)&queue->mEmptyWaiters);
    OS_RestoreInterrupts(enabled);
    return 1;
}

// Removes the first message, stores it to *message when message is not 0 and wakes the senders. When the queue is
// empty, waits for a message if bit 0 of flags is set, else returns 0.
BOOL OS_ReceiveMessage(OSMessageQueue *queue, OSMessage *message, s32 flags) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    if (queue->mCount == 0) {
        do {
            if ((flags & 1) == 0) {
                OS_RestoreInterrupts(enabled);
                return 0;
            }
            OS_SleepThread((Unk02065528 *)&queue->mEmptyWaiters);
        } while (queue->mCount == 0);
    }
    if (message != 0) {
        *message = queue->mBuffer[queue->mHeadIndex];
    }
    queue->mHeadIndex = (queue->mHeadIndex + 1) % queue->mCapacity;
    queue->mCount = queue->mCount - 1;
    OS_WakeupThread((Unk01ff85c8 *)&queue->mFullWaiters);
    OS_RestoreInterrupts(enabled);
    return 1;
}

// Puts message at the front of the queue and wakes the receivers. When it is full, waits for room if bit 0 of flags is
// set, else returns 0.
BOOL OS_JamMessage(OSMessageQueue *queue, OSMessage message, s32 flags) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    if (queue->mCapacity <= queue->mCount) {
        do {
            if ((flags & 1) == 0) {
                OS_RestoreInterrupts(enabled);
                return 0;
            }
            OS_SleepThread((Unk02065528 *)&queue->mFullWaiters);
        } while (queue->mCapacity <= queue->mCount);
    }
    queue->mHeadIndex = (queue->mHeadIndex + queue->mCapacity - 1) % queue->mCapacity;
    queue->mBuffer[queue->mHeadIndex] = message;
    queue->mCount = queue->mCount + 1;
    OS_WakeupThread((Unk01ff85c8 *)&queue->mEmptyWaiters);
    OS_RestoreInterrupts(enabled);
    return 1;
}

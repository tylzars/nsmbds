#include "code_02065c28.h"
#include "code_02064dd8.h"

// Clears OSMutex.mQueue, OSMutex.mHolder and OSMutex.mLockCount.
void OS_InitMutex(OSMutex *mutex) {
    mutex->mQueue.mTail = 0;
    mutex->mQueue.mHead = mutex->mQueue.mTail;
    mutex->mHolder = 0;
    mutex->mLockCount = 0;
}

#pragma once

#include "types.h"
#include "code_02064dd8.h"

#ifdef __cplusplus
extern "C" {
#endif

void OSi_DequeueItem(OSThread *thread, OSMutex *mutex);
void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex);
s32 OS_TryLockMutex(OSMutex *mutex);
void OSi_UnlockAllMutex(OSThread *thread);
void OS_UnlockMutex(OSMutex *mutex);
void OS_LockMutex(OSMutex *mutex);

#ifdef __cplusplus
}
#endif

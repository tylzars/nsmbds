#pragma once

#include "types.h"
#include "code_02064dd8.h"
#include "autoload_3/data_02094264.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_WakeupThread(OSThreadQueue *queue);
OSThread *OSi_RemoveLinkFromQueue(OSThreadQueue *queue);
void OSi_RescheduleThread(void);
OSThread *OS_SelectThread(void);
void func_01ff8714(OSThreadQueue *a);

#ifdef __cplusplus
}
#endif

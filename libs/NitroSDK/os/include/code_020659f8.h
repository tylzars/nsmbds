#pragma once

#include "types.h"
#include "code_020657f0.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_InitMessageQueue(OSMessageQueue *queue, OSMessage *messages, s32 count);

#ifdef __cplusplus
}
#endif

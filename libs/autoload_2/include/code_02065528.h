#pragma once

#include "types.h"
#include "code_02064dd8.h"

#ifdef __cplusplus
extern "C" {
#endif

OSThread *OSi_RemoveSpecifiedLinkFromQueue(OSThreadQueue *a, OSThread *b);
void OSi_InsertLinkToQueue(OSThreadQueue *queue, OSThread *thread);
u32 OSi_GetUnusedThreadId(void);
void ThreadInitContext(OSThread *a, void (*b)(u32), u8 *c);

#ifdef __cplusplus
}
#endif

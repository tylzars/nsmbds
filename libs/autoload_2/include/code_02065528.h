#pragma once

#include "types.h"
#include "code_02064dd8.h"

#ifdef __cplusplus
extern "C" {
#endif

Unk02064dd8 *func_02065528(Unk02065528 *a, Unk02064dd8 *b);
void OSi_InsertLinkToQueue(Unk02065528 *a, Unk02064dd8 *b);
u32 OSi_GetUnusedThreadId(void);
void ThreadInitContext(Unk02064dd8 *a, void (*b)(u32), u8 *c);

#ifdef __cplusplus
}
#endif

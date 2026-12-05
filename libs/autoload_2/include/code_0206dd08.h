#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 RTC_GetTime(void *time);
s32 RTC_GetTimeAsync(void *time, void (*callback)(s32 time), s32 arg);
void RTC_Init(void);

#ifdef __cplusplus
}
#endif

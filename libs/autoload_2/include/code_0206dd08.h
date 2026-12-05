#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 RTC_GetTime(void *a);
s32 RTC_GetTimeAsync(void *a, void (*b)(s32 a), s32 c);
void RTC_Init(void);

#ifdef __cplusplus
}
#endif

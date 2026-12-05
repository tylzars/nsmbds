#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 func_0206dd08(void *a);
s32 RTC_GetTimeAsync(void *a, void (*b)(s32 a), s32 c);
void RTC_Init(void);

#ifdef __cplusplus
}
#endif

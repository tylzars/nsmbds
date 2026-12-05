#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_StartParent(void (*a)(void *));
s32 WMi_StartParentEx(void (*a)(void *), u32 b);

#ifdef __cplusplus
}
#endif

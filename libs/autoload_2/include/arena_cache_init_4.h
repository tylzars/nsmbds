#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OS_GetInitArenaLo(u32 id);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void *OS_GetInitArenaHi(s32 id);

#ifdef __cplusplus
}
#endif

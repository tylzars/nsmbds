#pragma once

#include "types.h"
#include "code_0206f53c.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_Init(void);
void *OS_AllocFromArenaLo(OSArenaId id, u32 size, u32 align);

#ifdef __cplusplus
}
#endif

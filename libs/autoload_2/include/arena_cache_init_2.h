#pragma once

#include "types.h"
#include "wireless_system_commands.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_Init(void);
void *OS_AllocFromArenaLo(OSArenaId id, u32 size, u32 align);

#ifdef __cplusplus
}
#endif

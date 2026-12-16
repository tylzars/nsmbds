#pragma once

#include "types.h"
#include "wireless_system_commands.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OS_GetArenaLo(OSArenaId id);
void *OS_GetArenaHi(OSArenaId id);

#ifdef __cplusplus
}
#endif

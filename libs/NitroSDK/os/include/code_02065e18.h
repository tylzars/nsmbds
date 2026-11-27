#pragma once

#include "types.h"
#include "code_0206f53c.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_SetArenaLo(OSArenaId id, void *newLo);
void OS_SetArenaHi(OSArenaId id, void *newHi);

#ifdef __cplusplus
}
#endif

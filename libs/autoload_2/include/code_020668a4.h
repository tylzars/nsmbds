#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void OSi_UnlockVram(u16 a, u16 b);
void OSi_InitVramExclusive(void);

#ifdef __cplusplus
}
#endif

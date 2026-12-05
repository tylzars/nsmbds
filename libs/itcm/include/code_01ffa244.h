#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void MI_SendGXCommandAsync(u32 a, const void *b, u32 c, void (*d)(u32), u32 e);

#ifdef __cplusplus
}
#endif

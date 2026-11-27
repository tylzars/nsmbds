#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*MIDmaCallback)(void *arg);

void GXS_LoadBGExtPltt(const void *src, u32 offset, u32 size);

#ifdef __cplusplus
}
#endif

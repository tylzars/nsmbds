#pragma once

#include "types.h"

typedef struct FSOverlayInfo FSOverlayInfo;

#ifdef __cplusplus
extern "C" {
#endif

u32 FS_LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index);

#ifdef __cplusplus
}
#endif

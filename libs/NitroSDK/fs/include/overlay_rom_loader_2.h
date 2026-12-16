#pragma once

#include "types.h"

typedef struct FSOverlayInfo FSOverlayInfo;

#ifdef __cplusplus
extern "C" {
#endif

u32 FS_UnloadOverlay(u32 selector, u32 index);
u32 FS_LoadOverlay(u32 selector, u32 index);
u32 FS_UnloadOverlayImage(FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif

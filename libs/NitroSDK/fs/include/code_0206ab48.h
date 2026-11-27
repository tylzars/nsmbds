#pragma once

#include "types.h"
#include "code_0206b1a8.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 FS_UnloadOverlay(u32 selector, u32 index);
u32 FS_LoadOverlay(u32 selector, u32 index);
u32 FS_UnloadOverlayImage(FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif

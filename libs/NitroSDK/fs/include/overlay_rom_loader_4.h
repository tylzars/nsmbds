#pragma once

#include "types.h"

typedef struct FSOverlayInfo FSOverlayInfo;

#ifdef __cplusplus
extern "C" {
#endif

u32 FS_LoadOverlayImage(FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif

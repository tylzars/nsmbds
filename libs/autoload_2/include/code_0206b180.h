#pragma once

#include "types.h"

typedef struct FSFileID FSFileID;
typedef struct FSOverlayInfo FSOverlayInfo;

#ifdef __cplusplus
extern "C" {
#endif

void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif

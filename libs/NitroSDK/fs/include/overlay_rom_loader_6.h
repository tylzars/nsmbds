#pragma once

#include "types.h"

typedef struct FSArchive FSArchive;
typedef struct FSOverlayInfo FSOverlayInfo;

#ifdef __cplusplus
extern "C" {
#endif

u32 FSi_LoadOverlayInfoCore(FSOverlayInfo *info, u32 selector, u32 index, FSArchive *archive, u8 *base0, u32 size0,
                            u8 *base1, u32 size1);

#ifdef __cplusplus
}
#endif

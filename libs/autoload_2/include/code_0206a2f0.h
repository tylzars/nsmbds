#pragma once

#include "types.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 FS_ReadFile(FSFile *file, void *dst, s32 len);

#ifdef __cplusplus
}
#endif

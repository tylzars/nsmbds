#pragma once

#include "types.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

// Values of the origin of FS_SeekFile.
enum {
    FILE_SEEK_START = 0,
    FILE_SEEK_CURRENT = 1,
    FILE_SEEK_END = 2,
};

u32 FS_SeekFile(FSFile *file, s32 offset, u32 origin);

#ifdef __cplusplus
}
#endif

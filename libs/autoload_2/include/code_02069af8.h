#pragma once

#include "types.h"
#include "code_01ff8378.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

void FS_ReleaseArchiveName(FSArchive *a);
u32 FS_RegisterArchiveName(FSArchive *a, const u8 *b, s32 c);
FSArchive *FS_FindArchive(const u8 *a, s32 b);

#ifdef __cplusplus
}
#endif

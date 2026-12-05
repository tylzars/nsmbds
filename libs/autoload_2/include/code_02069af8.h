#pragma once

#include "types.h"
#include "code_01ff8378.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

void FS_ReleaseArchiveName(FSArchive *archive);
u32 FS_RegisterArchiveName(FSArchive *archive, const u8 *name, s32 nameLen);
FSArchive *FS_FindArchive(const u8 *name, s32 nameLen);

#ifdef __cplusplus
}
#endif

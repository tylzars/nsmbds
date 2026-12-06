#include "code_0206a2f0.h"
#include "code_02060510.h"

extern s32 FSi_ReadFileCore(FSFile *file, void *dst, s32 len, u32 async);

s32 FS_ReadFile(FSFile *file, void *dst, s32 len) {
    return FSi_ReadFileCore(file, dst, len, 0);
}

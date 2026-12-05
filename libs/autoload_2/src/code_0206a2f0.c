#include "code_0206a2f0.h"

extern s32 FSi_ReadFileCore(FSFile *file, void *dst, s32 len, u32 async);

s32 FS_ReadFile(FSFile *a, void *b, s32 c) {
    return FSi_ReadFileCore(a, b, c, 0);
}

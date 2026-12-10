#include "code_0206a2f0.h"
#include "code_02060510.h"
#include "code_0206a300.h"

s32 FS_ReadFile(FSFile *file, void *dst, s32 len) {
    return FSi_ReadFileCore(file, dst, len, 0);
}

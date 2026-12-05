#pragma once

#include "types.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

struct FSDirEntry {
    /* 00 */ FileCommandData mUnk_00;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x80];
};

s32 FSi_FindPathCommand(FSFile *dir);
s32 FSi_ReadDirCommand(FSFile *dir);

#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"

typedef struct FSFile FSFile;

#ifdef __cplusplus
extern "C" {
#endif

#define DIR_ID_LOW12_MASK 0xfff

// Eight bytes read by FSi_SeekDirCommand.
typedef struct FSArchiveFNT {
    /* 00 */ u32 mStart;
    /* 04 */ u16 mIndex;
    /* 06 */ u16 mParent;
} FSArchiveFNT;

s32 FSi_SeekDirCommand(FSFile *dir);

#ifdef __cplusplus
}
#endif

typedef struct FSFile FSFile;

#ifdef __cplusplus
extern "C" {
#endif

s32 FSi_WriteFileCommand(FSFile *file);
s32 FSi_ReadFileCommand(FSFile *file);

#ifdef __cplusplus
}
#endif

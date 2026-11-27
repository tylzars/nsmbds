#pragma once

#include "types.h"
#include "code_020696d0.h"
#include "code_02069ca0.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

// One file table entry: the top and bottom of a file. FSi_OpenFileFastCommand reads it from FSArchive.mFat and copies
// it into FSFile.mArg.
typedef struct FSArchiveFAT {
    /* 00 */ u32 mTop;
    /* 04 */ u32 mBottom;
} FSArchiveFAT;

s32 FSi_OpenFileDirectCommand(FSFile *file);
s32 FSi_OpenFileFastCommand(FSFile *file);

#ifdef __cplusplus
}
#endif

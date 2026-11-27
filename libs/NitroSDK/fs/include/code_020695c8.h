#pragma once

#include "types.h"
#include "code_020696d0.h"
#include "code_02069ca0.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

#define FILE_DIR_ID_MASK 0xfff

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

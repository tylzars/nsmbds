#pragma once

#include "types.h"
#include "code_01ff8378.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

// Bits of FSFile.mStat.
enum {
    FILE_STAT_BUSY = 0x1,
    FILE_STAT_CANCEL = 0x2,
    FILE_STAT_SYNC = 0x4,
    FILE_STAT_ASYNC = 0x8,
    FILE_STAT_IS_FILE = 0x10,
    FILE_STAT_IS_DIRECTORY = 0x20,
    FILE_STAT_STARTED = 0x40,
    FILE_STAT_COMMAND_MASK = FILE_STAT_BUSY | FILE_STAT_CANCEL | FILE_STAT_SYNC | FILE_STAT_ASYNC | FILE_STAT_STARTED,
};

void FSi_ReleaseCommand(FSFile *file, s32 result);

#ifdef __cplusplus
}
#endif

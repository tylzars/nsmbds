#pragma once

#include "types.h"
#include "code_02068dcc.h"
#include "code_01ff8378.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

// Command indexes: FSFile.mCommand and the second argument of FSi_TranslateCommand, which picks the archive handler.
typedef enum ArchiveCommand {
    ARCHIVE_COMMAND_MOVE_DIR_CURSOR = 2,
    ARCHIVE_COMMAND_LIST_DIR_ENTRY = 3,
    ARCHIVE_COMMAND_OPEN_BY_RANGE = 7,
    ARCHIVE_COMMAND_START_RUN = 9,
    ARCHIVE_COMMAND_STOP_RUN = 10,
    ARCHIVE_COMMAND_UNSET = 14
} ArchiveCommand;

// Bits of FSArchive.mProcFlag: the commands the archive handles itself (bit n is command n).
enum {
    ARCHIVE_PROC_START_RUN = 1 << ARCHIVE_COMMAND_START_RUN,
    ARCHIVE_PROC_STOP_RUN = 1 << ARCHIVE_COMMAND_STOP_RUN,
};

// when the archive is unloading).
#define ARCHIVE_SYNC_COMMANDS_MASK 0x1fc

enum {
    ARCHIVE_RESULT_SUCCESS = 0,
    ARCHIVE_RESULT_FAILED = 1,
    ARCHIVE_RESULT_PENDING = 2,
    ARCHIVE_RESULT_CANCELED = 3,
    ARCHIVE_RESULT_UNSUPPORTED = 4,
    ARCHIVE_RESULT_RUNNING_IN_BACKGROUND = 6,
    ARCHIVE_RESULT_USE_DEFAULT = 7,
    ARCHIVE_RESULT_NOT_HANDLED = 8,
};

// Bits of FSArchive.mFlag.
enum {
    ARCHIVE_FLAG_LOADED = 0x2,
    ARCHIVE_FLAG_TABLES_IN_MEMORY = 0x4,
    ARCHIVE_FLAG_SUSPENDED = 0x8,
    ARCHIVE_FLAG_RUNNING = 0x10,
    ARCHIVE_FLAG_CANCEL_PENDING = 0x20,
    ARCHIVE_FLAG_SUSPEND_REQUESTED = 0x40,
    ARCHIVE_FLAG_UNLOADING = 0x80,
    ARCHIVE_FLAG_ASYNC_COMMAND = 0x100,
    ARCHIVE_FLAG_SYNC_COMMAND = 0x200,
};

void FS_InitArchive(FSArchive *archive);
u32 FSi_SendCommand(FSFile *file, u32 command);
u32 FSi_ExecuteSyncCommand(FSFile *file);
void FSi_ExecuteAsyncCommand(FSFile *file);
FSFile *FSi_NextCommand(FSArchive *archive);
s32 FSi_WriteMemCallback(FSArchive *archive, const void *src, u32 pos, u32 size);
s32 FSi_ReadMemCallback(FSArchive *archive, void *dst, u32 pos, u32 size);
u32 FSi_GetPackedName(const u8 *name, s32 nameLen);

#ifdef __cplusplus
}
#endif

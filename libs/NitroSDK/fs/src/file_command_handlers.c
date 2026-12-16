#include "file_command_handlers.h"
#include "thread_scheduler.h"
#include "dma_copy_fill_wait_5.h"
#include "sound_archive_stream.h"


// Unlinks a finished command from its archive list, stores the result and wakes the waiting threads.
void FSi_ReleaseCommand(FSFile *file, s32 result) {
    u32 enabled;
    FSFile *prev;
    FSFile *next;

    enabled = OS_DisableInterrupts();
    prev = file->mLink.mPrev;
    next = file->mLink.mNext;
    if (prev != 0) {
        prev->mLink.mNext = next;
    }
    if (next != 0) {
        next->mLink.mPrev = prev;
    }
    file->mLink.mPrev = 0;
    file->mLink.mNext = file->mLink.mPrev;
    file->mStat &= ~FILE_STATUS_BIT_COMMAND_MASK;
    file->mError = result;
    OS_WakeupThread(&file->mQueue);
    OS_RestoreInterrupts(enabled);
}

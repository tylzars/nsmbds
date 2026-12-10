#include "code_0206a778.h"
#include "code_02069ca0.h"
#include "code_02060510.h"

// Clears a file record so it is idle and not linked to an archive.
void FS_InitFile(FSFile *file) {
    file->mLink.mPrev = 0;
    file->mLink.mNext = file->mLink.mPrev;
    file->mQueue.mTail = 0;
    file->mQueue.mHead = file->mQueue.mTail;
    file->mArc = 0;
    file->mCommand = ARCHIVE_COMMAND_INDEX_UNSET;
    file->mStat = 0;
}

#include "code_020695c8.h"
#include "code_020696d0.h"
#include "code_02069ca0.h"

void FSi_ReadTable(FSiSyncReadParam *param, void *dst, u32 len);

// Directory seek command: copies FSFile.mArg to mProp, taking mProp's index and position from the directory table entry
// only when both are 0, and sets mParentId from it.
s32 FSi_SeekDirCommand(FSFile *dir) {
    FSArchive *archive;
    FileCommandData *arg;
    FSArchiveFNT tableEntry;
    FSiSyncReadParam readParam;

    archive = dir->mArc;
    arg = &dir->mArg;
    readParam.mArc = archive;
    readParam.mPos = archive->mFnt + arg->h.mOwnId * 8;
    FSi_ReadTable(&readParam, &tableEntry, 8);
    dir->mProp = *arg;
    if (arg->h.mIndex == 0 && arg->h.mPos == 0) {
        dir->mProp.h.mIndex = tableEntry.mIndex;
        dir->mProp.h.mPos = archive->mFnt + tableEntry.mStart;
    }
    dir->mParentId = tableEntry.mParent & FILE_DIR_ID_MASK;
    return ARCHIVE_RESULT_SUCCESS;
}

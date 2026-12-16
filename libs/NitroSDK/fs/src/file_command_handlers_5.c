#include "file_command_handlers_5.h"
#include "sound_archive_stream.h"
#include "code_020696d0.h"
#include "file_archive_access_3.h"

s32 FSi_ReadFileCommand(FSFile *file) {
    FSArchive *archive;
    void *dst;
    u32 pos;
    u32 len;

    pos = file->mPosition;
    len = file->mArg.p.mUnk_08;
    archive = file->mArc;
    dst = file->mArg.p.mUnk_00;
    file->mPosition = pos + len;
    return archive->mRead(archive, dst, pos, len);
}

// File write command: advances FSFile position and calls FSArchive.mWrite.
s32 FSi_WriteFileCommand(FSFile *file) {
    FSArchive *archive;
    void *src;
    u32 pos;
    u32 len;

    pos = file->mPosition;
    len = file->mArg.p.mUnk_08;
    archive = file->mArc;
    src = file->mArg.p.mUnk_00;
    file->mPosition = pos + len;
    return archive->mWrite(archive, src, pos, len);
}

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
    dir->mParentId = tableEntry.mParent & DIR_ID_LOW12_MASK;
    return ARCHIVE_COMMAND_RESULT_SUCCESS;
}

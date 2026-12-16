#include "file_command_handlers_3.h"
#include "code_020696d0.h"
#include "file_archive_access_3.h"
#include "code_02068ad8.h"

// Open command by file number: reads the file range from the file table and opens it.
s32 FSi_OpenFileFastCommand(FSFile *file) {
    FSArchive *archive;
    u32 index;
    u32 offset;
    FSArchiveFAT range;
    FSiSyncReadParam readParam;

    archive = file->mArc;
    index = file->mArg.w.mUnk_04;
    offset = index << 3;
    if (offset >= archive->mFatSize) {
        return ARCHIVE_COMMAND_RESULT_FAILED;
    }
    readParam.mArc = archive;
    readParam.mPos = archive->mFat + offset;
    FSi_ReadTable(&readParam, &range, 8);
    file->mArg.w.mUnk_00 = range.mTop;
    file->mArg.w.mUnk_04 = range.mBottom;
    file->mArg.w.mUnk_08 = index;
    return FSi_TranslateCommand(file, ARCHIVE_COMMAND_INDEX_OPEN_BY_RANGE);
}

// Open command by byte range: sets the file range and position.
s32 FSi_OpenFileDirectCommand(FSFile *file) {
    file->mProp.w.mUnk_04 = file->mArg.w.mUnk_00;
    file->mPosition = file->mArg.w.mUnk_00;
    file->mProp.w.mUnk_08 = file->mArg.w.mUnk_04;
    file->mProp.w.mUnk_00 = file->mArg.w.mUnk_08;
    return ARCHIVE_COMMAND_RESULT_SUCCESS;
}

#include "code_02068e38.h"
#include "code_020696d0.h"
#include "code_02069ca0.h"

void FSi_ReadTable(FSiSyncReadParam *param, void *dst, u32 len);
s32 FSi_TranslateCommand(FSFile *file, u32 command);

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
        return ARCHIVE_RESULT_FAILED;
    }
    readParam.mArc = archive;
    readParam.mPos = archive->mFat + offset;
    FSi_ReadTable(&readParam, &range, 8);
    file->mArg.w.mUnk_00 = range.mTop;
    file->mArg.w.mUnk_04 = range.mBottom;
    file->mArg.w.mUnk_08 = index;
    return FSi_TranslateCommand(file, ARCHIVE_COMMAND_OPEN_BY_RANGE);
}

// Open command by byte range: sets the file range and position.
s32 FSi_OpenFileDirectCommand(FSFile *file) {
    file->mProp.w.mUnk_04 = file->mArg.w.mUnk_00;
    file->mPosition = file->mArg.w.mUnk_00;
    file->mProp.w.mUnk_08 = file->mArg.w.mUnk_04;
    file->mProp.w.mUnk_00 = file->mArg.w.mUnk_08;
    return ARCHIVE_RESULT_SUCCESS;
}

#include "code_02069af8.h"
#include "code_01ffa438.h"

extern u32 FSi_GetPackedName(const u8 *name, s32 nameLen);

#include "autoload_3/data_020960e0.h"
#include "autoload_3/data_020960e4.h"

FSArchive *FS_FindArchive(const u8 *name, s32 nameLen) {
    OSIntrMode e;
    u32 g;
    FSArchive *f;

    g = FSi_GetPackedName(name, nameLen);
    e = OS_DisableInterrupts();
    f = data_020960e8;
    while (f != 0 && f->mName != g) {
        f = f->mNext;
    }
    OS_RestoreInterrupts(e);
    return f;
}

u32 FS_RegisterArchiveName(FSArchive *archive, const u8 *name, s32 nameLen) {
    OSIntrMode e;
    FSArchive *f;
    u32 g;

    g = 0;
    e = OS_DisableInterrupts();
    if (FS_FindArchive(name, nameLen) == 0) {
        if (data_020960e8 == 0) {
            data_020960e8 = archive;
            data_020960ec.h.mArc = archive;
            data_020960ec.h.mPos = 0;
            data_020960ec.h.mIndex = 0;
            data_020960ec.h.mOwnId = 0;
        } else {
            f = data_020960e8;
            while (f->mNext != 0) {
                f = f->mNext;
            }
            f->mNext = archive;
            archive->mPrev = f;
        }
        archive->mName = FSi_GetPackedName(name, nameLen);
        archive->mFlag |= 1;
        g = 1;
    }
    OS_RestoreInterrupts(e);
    return g;
}

void FS_ReleaseArchiveName(FSArchive *archive) {
    OSIntrMode e;

    if (archive->mName == 0) {
        return;
    }
    e = OS_DisableInterrupts();
    if (archive->mNext != 0) {
        archive->mNext->mPrev = archive->mPrev;
    }
    if (archive->mPrev != 0) {
        archive->mPrev->mNext = archive->mNext;
    }
    archive->mName = 0;
    archive->mPrev = 0;
    archive->mNext = archive->mPrev;
    archive->mFlag &= ~1;
    if (data_020960ec.h.mArc == archive) {
        data_020960ec.h.mPos = 0;
        data_020960ec.h.mIndex = 0;
        data_020960ec.h.mArc = data_020960e8;
        data_020960ec.h.mOwnId = 0;
    }
    OS_RestoreInterrupts(e);
}

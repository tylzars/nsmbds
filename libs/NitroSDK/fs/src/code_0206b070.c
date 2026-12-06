#include "code_0206b070.h"
#include "code_0206a300.h"
#include "code_0206a778.h"
#include "code_0206a2f0.h"
#include "code_0206b1a8.h"

void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info);

// Reads an overlay entry from the overlay table in ROM, then looks up where its file lies.
u32 FSi_LoadOverlayInfoCore(FSOverlayInfo *info, u32 selector, u32 index, FSArchive *archive, u8 *base0, u32 size0,
                            u8 *base1, u32 size1) {
    FSFile file;
    FSFileID fileID;
    u32 offset;
    u8 *base;
    u32 size;

    if (selector == 0) {
        size = size0;
        base = base0;
    } else {
        size = size1;
        base = base1;
    }
    offset = index << 5;
    if (offset >= size) {
        return 0;
    }
    FS_InitFile(&file);
    if (FS_OpenFileDirect(&file, archive, (u32) (base + offset), (u32) (base + size), -1) == 0) {
        return 0;
    }
    if (FS_ReadFile(&file, info, 0x20) != 0x20) {
        FS_CloseFile(&file);
        return 0;
    }
    FS_CloseFile(&file);
    info->mTarget = selector;
    FS_GetOverlayFileID(&fileID, info);
    if (FS_OpenFileFast(&file, fileID) == 0) {
        return 0;
    }
    info->mFileOffset = file.mProp.p.mUnk_04;
    info->mFileLength = file.mProp.p.mUnk_08 - file.mProp.p.mUnk_04;
    FS_CloseFile(&file);
    return 1;
}

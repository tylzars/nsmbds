#include "code_0206aebc.h"

s32 func_0206a2f0(FSFile *file, void *dst, s32 len);
u32 FS_OpenFileFast(FSFile *file, FSFileID fileID);
u32 FS_CloseFile(FSFile *file);
void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info);
void FS_InitFile(FSFile *file);
s32 FSi_GetOverlayBinarySize(FSOverlayInfo *info);
void FS_ClearOverlayImage(FSOverlayInfo *info);

// Reads an overlay image into memory and waits for it.
u32 FS_LoadOverlayImage(FSOverlayInfo *info) {
    FSFileID fileID;
    FSFile file;
    s32 size;

    FS_InitFile(&file);
    FS_GetOverlayFileID(&fileID, info);
    if (FS_OpenFileFast(&file, fileID) == 0) {
        return 0;
    }
    size = FSi_GetOverlayBinarySize(info);
    FS_ClearOverlayImage(info);
    if (size != func_0206a2f0(&file, info->mRamAddress, size)) {
        FS_CloseFile(&file);
        return 0;
    }
    FS_CloseFile(&file);
    return 1;
}

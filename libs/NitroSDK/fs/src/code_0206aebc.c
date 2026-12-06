#include "code_0206aebc.h"
#include "code_0206a300.h"
#include "code_0206a778.h"
#include "code_0206a2f0.h"
#include "code_0206b1a8.h"

void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info);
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
    if (size != FS_ReadFile(&file, info->mRamAddress, size)) {
        FS_CloseFile(&file);
        return 0;
    }
    FS_CloseFile(&file);
    return 1;
}

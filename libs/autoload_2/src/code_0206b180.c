#include "code_0206b180.h"

#include "autoload_3/file_system_rom_state.h"
#include "code_0206b1a8.h"
#include "code_02060510.h"

void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info) {
    FSFileID c;

    c.mArc = &fsi_arc_rom;
    c.mFileId = info->mFileId;
    *fileID = c;
}

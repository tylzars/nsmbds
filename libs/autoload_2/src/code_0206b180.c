#include "code_0206b180.h"

#include "autoload_3/file_system_rom_state.h"
#include "code_0206b1a8.h"
#include "code_02060510.h"

// Gives the archive and file number of an overlay.
void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info) {
    FSFileID id;

    id.mArc = &fsi_arc_rom;
    id.mFileId = info->mFileId;
    *fileID = id;
}

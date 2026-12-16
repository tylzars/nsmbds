#include "overlay_rom_loader_7.h"

#include "autoload_3/file_system_rom_state.h"
#include "overlay_rom_loader_8.h"
#include "sound_archive_stream.h"

// Gives the archive and file number of an overlay.
void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info) {
    FSFileID id;

    id.mArc = &fsi_arc_rom;
    id.mFileId = info->mFileId;
    *fileID = id;
}

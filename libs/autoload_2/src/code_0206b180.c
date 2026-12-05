#include "code_0206b180.h"

#include "autoload_3/data_020960f8.h"

void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info) {
    FSFileID c;

    c.mArc = &data_02096114;
    c.mFileId = info->mFileId;
    *fileID = c;
}

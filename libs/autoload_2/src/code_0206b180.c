#include "code_0206b180.h"

extern FSArchive data_02096114;

void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info) {
    FSFileID c;

    c.mArc = &data_02096114;
    c.mFileId = info->mFileId;
    *fileID = c;
}

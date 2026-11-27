#include "code_0206b180.h"

extern FSArchive data_02096114;

void FS_GetOverlayFileID(FSFileID *a, FSOverlayInfo *b) {
    FSFileID c;

    c.mArc = &data_02096114;
    c.mFileId = b->mFileId;
    *a = c;
}

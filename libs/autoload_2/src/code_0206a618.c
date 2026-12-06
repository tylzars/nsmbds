#include "code_0206a618.h"
#include "code_02069af8.h"
#include "code_02060510.h"

extern u32 FSi_SendCommand(FSFile *file, u32 command);
#include "autoload_3/data_020960e0.h"
#include "autoload_3/data_020960e4.h"

u32 FSi_FindPath(FSFile *dir, const u8 *path, FileCommandData *fileID, FileCommandData *dirPos) {
    FileCommandData e;
    FSArchive *f;
    s32 g;
    u32 h;

    if (*path == '/' || *path == '\\') {
        e.h.mArc = current_dir_pos.h.mArc;
        e.h.mOwnId = 0;
        e.h.mPos = 0;
        e.h.mIndex = 0;
        path++;
    } else {
        e = current_dir_pos;
        for (g = 0; g <= 3; g++) {
            h = path[g];
            if (h == 0 || h == '/' || h == '\\') {
                break;
            }
            if (h == ':') {
                f = FS_FindArchive(path, g);
                if (f == 0) {
                    return 0;
                }
                if (((f->mFlag & 2) ? 1 : 0) == 0) {
                    return 0;
                }
                e.h.mArc = f;
                e.h.mPos = 0;
                e.h.mIndex = 0;
                e.h.mOwnId = 0;
                path += g + 1;
                h = *path;
                if (h == '/' || h == '\\') {
                    path++;
                }
                break;
            }
        }
    }
    dir->mArc = e.h.mArc;
    dir->mPath = path;
    dir->mArg = e;
    if (dirPos != 0) {
        dir->mFindDirectory = 1;
        dir->mResult = dirPos;
    } else {
        dir->mFindDirectory = 0;
        dir->mResult = fileID;
    }
    return FSi_SendCommand(dir, 4);
}

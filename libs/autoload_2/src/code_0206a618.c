#include "code_0206a618.h"

extern u32 FSi_SendCommand(FSFile *file, u32 command);
extern FSArchive *func_02069c50(const u8 *a, s32 b);
extern FileCommandData data_020960ec;

u32 FSi_FindPath(FSFile *a, const u8 *b, FileCommandData *c, FileCommandData *d) {
    FileCommandData e;
    FSArchive *f;
    s32 g;
    u32 h;

    if (*b == '/' || *b == '\\') {
        e.h.mArc = data_020960ec.h.mArc;
        e.h.mOwnId = 0;
        e.h.mPos = 0;
        e.h.mIndex = 0;
        b++;
    } else {
        e = data_020960ec;
        for (g = 0; g <= 3; g++) {
            h = b[g];
            if (h == 0 || h == '/' || h == '\\') {
                break;
            }
            if (h == ':') {
                f = func_02069c50(b, g);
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
                b += g + 1;
                h = *b;
                if (h == '/' || h == '\\') {
                    b++;
                }
                break;
            }
        }
    }
    a->mArc = e.h.mArc;
    a->mPath = b;
    a->mArg = e;
    if (d != 0) {
        a->mFindDirectory = 1;
        a->mResult = d;
    } else {
        a->mFindDirectory = 0;
        a->mResult = c;
    }
    return FSi_SendCommand(a, 4);
}

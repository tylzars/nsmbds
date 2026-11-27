#include "code_0206af5c.h"
#include "code_0206a7a8.h"
#include "code_0206a300.h"
#include "code_0206b070.h"
#include "code_0206f53c.h"

extern void MI_CpuCopy8(const void *srcp, void *dstp, u32 size);
extern void FS_InitFile(FSFile *file);
extern void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info);
extern FSArchive data_02096114;
extern Unk0206a7a8 data_02096104;
extern Unk0206a7a8 data_0209610c;

u32 FS_LoadOverlayInfo(FSOverlayInfo *a, u32 b, u32 c) {
    FSFile d;
    FSFileID e;
    Unk0206a7a8 *f;
    u32 g;
    CARDRomRegion *h;
    CARDRomRegion *i;

    if (b == 0) {
        f = &data_02096104;
    } else {
        f = &data_0209610c;
    }
    g = f->mUnk_00;
    if (g != 0) {
        if (c << 5 >= f->mUnk_04) {
            return 0;
        }
        MI_CpuCopy8((u8 *) (g + (c << 5)), a, 0x20);
        a->mTarget = b;
        FS_InitFile(&d);
        FS_GetOverlayFileID(&e, a);
        if (FS_OpenFileFast(&d, e) == 0) {
            return 0;
        }
        a->mFileOffset = d.mProp.p.mUnk_04;
        a->mFileLength = d.mProp.p.mUnk_08 - d.mProp.p.mUnk_04;
        FS_CloseFile(&d);
        return 1;
    }
    h = &((OSSystemWork *) 0x027ffc00)->mRomHeader.mHead.mOverlayTable0;
    i = &((OSSystemWork *) 0x027ffc00)->mRomHeader.mHead.mOverlayTable1;
    return FSi_LoadOverlayInfoCore(a, b, c, &data_02096114, h->mOffset, h->mLength, i->mOffset, i->mLength);
}

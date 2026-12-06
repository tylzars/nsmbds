#include "code_0206af5c.h"
#include "code_0206a7a8.h"
#include "code_0206a300.h"
#include "code_0206b070.h"
#include "code_0206f53c.h"
#include "code_0206a778.h"
#include "code_02066e98.h"
#include "code_0206b1a8.h"

extern void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info);
#include "autoload_3/data_020960f8.h"

u32 FS_LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index) {
    FSFile d;
    FSFileID e;
    Unk0206a7a8 *f;
    u32 g;
    CARDRomRegion *h;
    CARDRomRegion *i;

    if (selector == 0) {
        f = &fsi_ovt9;
    } else {
        f = &fsi_ovt7;
    }
    g = f->mUnk_00;
    if (g != 0) {
        if (index << 5 >= f->mUnk_04) {
            return 0;
        }
        MI_CpuCopy8((u8 *) (g + (index << 5)), info, 0x20);
        info->mTarget = selector;
        FS_InitFile(&d);
        FS_GetOverlayFileID(&e, info);
        if (FS_OpenFileFast(&d, e) == 0) {
            return 0;
        }
        info->mFileOffset = d.mProp.p.mUnk_04;
        info->mFileLength = d.mProp.p.mUnk_08 - d.mProp.p.mUnk_04;
        FS_CloseFile(&d);
        return 1;
    }
    h = &((OSSystemWork *) 0x027ffc00)->mRomHeader.mHead.mOverlayTable0;
    i = &((OSSystemWork *) 0x027ffc00)->mRomHeader.mHead.mOverlayTable1;
    return FSi_LoadOverlayInfoCore(info, selector, index, &fsi_arc_rom, h->mOffset, h->mLength, i->mOffset,
                                   i->mLength);
}

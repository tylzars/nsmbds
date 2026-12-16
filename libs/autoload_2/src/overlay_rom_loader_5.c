#include "overlay_rom_loader_5.h"
#include "overlay_rom_loader.h"
#include "file_archive_access_7.h"
#include "overlay_rom_loader_6.h"
#include "wireless_system_commands.h"
#include "file_handle_setup.h"
#include "code_02066e98.h"
#include "overlay_rom_loader_8.h"

#include "autoload_3/file_system_rom_state.h"
#include "overlay_rom_loader_7.h"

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

#include "overlay_rom_loader.h"
#include "digest_hmac_overlay_hash_4.h"
#include "file_archive_access_2.h"
#include "wireless_system_commands.h"
#include "dma_copy_fill_wait.h"
#include "card_enable_and_lock_2.h"
#include "file_archive_access_3.h"
#include "code_020696d0.h"
#include "file_archive_access_7.h"
#include "overlay_rom_loader_3.h"
#include "card_enable_and_lock.h"
#include "dma_copy_fill_wait_5.h"
#include "code_02063ff8.h"

extern void CARDi_ReadRom(u32 dma, u32 src, u32 dst, u32 len, void (*callback)(void *dma), void *callbackArg,
                          s32 isAsync);

#include "autoload_3/file_system_rom_state.h"
#include "code_0206e074.h"
#include "main/file_loading.h"
extern u8 SDK_OVERLAYTABLE_DIGEST[];

u8 gRomArchiveLabel[4] = {'r', 'o', 'm', 0};

void FS_AttachOverlayTable(u32 selector, u32 data, u32 size) {
    OSIntrMode d;
    u32 e;
    Unk0206a7a8 *f;

    if (data != 0 && selector == 0) {
        e = DGT_SetOverlayTableMode(1);
        if (FSi_CompareDigest((const Unk0206ae18 *)SDK_OVERLAYTABLE_DIGEST, (const u8 *)data, size) == 0) {
            HaltWithRegisters();
        }
        DGT_SetOverlayTableMode(e);
    }
    if (selector == 0) {
        f = &fsi_ovt9;
    } else {
        f = &fsi_ovt7;
    }
    d = OS_DisableInterrupts();
    f->mUnk_00 = data;
    f->mUnk_04 = size;
    OS_RestoreInterrupts(d);
}

void FSi_OnRomReadDone(FSArchive *a) {
    FS_NotifyArchiveAsyncEnd(a, 0);
}

s32 FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len) {
    CARDi_ReadRom(fsi_default_dma_no, src, (u32) dst, len, (void (*)(void *)) FSi_OnRomReadDone, archive, 1);
    return 6;
}

s32 FSi_WriteDummyCallback(FSArchive *archive, const void *src, u32 dst, u32 len) {
    return 1;
}

s32 FSi_RomArchiveProc(FSFile *file, u32 command) {
    switch (command) {
        case 9:
            CARD_LockRom(fsi_card_lock_id);
            return 0;
        case 10:
            CARD_UnlockRom(fsi_card_lock_id);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}

s32 FSi_ReadDummyCallback(FSArchive *archive, void *dst, u32 src, u32 len) {
    return 1;
}

s32 FSi_EmptyArchiveProc(FSFile *file, u32 command) {
    return 4;
}

static inline const CARDRomRegion *func_0206a820_inline1(void) {
    return (const CARDRomRegion *) 0x027ffe40;
}

static inline const CARDRomRegion *func_0206a820_inline2(void) {
    return (const CARDRomRegion *) 0x027ffe48;
}

void FSi_InitRom(u32 dmaNo) {
    fsi_default_dma_no = dmaNo;
    fsi_card_lock_id = OS_GetLockID();
    fsi_ovt9.mUnk_00 = 0;
    fsi_ovt9.mUnk_04 = 0;
    fsi_ovt7.mUnk_00 = 0;
    fsi_ovt7.mUnk_04 = 0;
    CARD_Init();
    FS_InitArchive(&fsi_arc_rom);
    FS_RegisterArchiveName(&fsi_arc_rom, gRomArchiveLabel, 3);
    if (((OSSystemWork *) 0x027ffc00)->mWmBootBuf.mBootType == 2) {
        fsi_ovt9.mUnk_00 = -1;
        fsi_ovt9.mUnk_04 = 0;
        fsi_ovt7.mUnk_00 = -1;
        fsi_ovt7.mUnk_04 = 0;
        FS_SetArchiveProc(&fsi_arc_rom, FSi_EmptyArchiveProc, -1);
        FS_LoadArchive(&fsi_arc_rom, 0, 0, 0, 0, 0, FSi_ReadDummyCallback, FSi_WriteDummyCallback);
    } else {
        const CARDRomRegion *const v1 = func_0206a820_inline1();
        const CARDRomRegion *const v2 = func_0206a820_inline2();
        FS_SetArchiveProc(&fsi_arc_rom, FSi_RomArchiveProc, 0x602);
        if (v1->mOffset == (void *) -1 || v1->mOffset == 0 || v2->mOffset == (void *) -1 || v2->mOffset == 0) {
            return;
        }
        FS_LoadArchive(&fsi_arc_rom, 0, (u32) v2->mOffset, v2->mLength, (u32) v1->mOffset, v1->mLength,
                       FSi_ReadRomCallback, FSi_WriteDummyCallback);
    }
}

u32 FS_CreateFileFromRom(FSFile *p_file, u32 offset, u32 size) {
    return FS_OpenFileDirect(p_file, &fsi_arc_rom, offset, offset + size, 0xffff);
}

void FS_Init(u32 dmaNo) {
    if (is_init != 0) {
        return;
    }
    is_init = 1;
    FSi_InitRom(dmaNo);
}

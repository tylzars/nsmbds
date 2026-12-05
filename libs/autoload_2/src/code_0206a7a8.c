#include "code_0206a7a8.h"
#include "code_0206b7b8.h"
#include "code_02069af8.h"
#include "code_0206f53c.h"
#include "code_01ff8378.h"
#include "code_0206dfbc.h"
#include "code_02069ca0.h"
#include "code_020696d0.h"
#include "code_0206a300.h"
#include "code_0206ac14.h"
#include "code_0206dea4.h"
#include "code_01ffa438.h"
#include "code_02063ff8.h"

extern void CARD_Init(void);
extern void CARDi_ReadRom(u32 dma, u32 src, u32 dst, u32 len, void (*callback)(void *dma), void *callbackArg,
                          s32 isAsync);
extern void func_020045ec(void);

extern u32 data_020960f8;
extern u32 data_020960fc;
extern u32 data_02096100;
extern Unk0206a7a8 data_02096104;
extern Unk0206a7a8 data_0209610c;
extern FSArchive data_02096114;
extern u8 data_02042928[];

u8 data_02085720[4] = {'r', 'o', 'm', 0};

void FS_AttachOverlayTable(u32 selector, u32 data, u32 size) {
    OSIntrMode d;
    u32 e;
    Unk0206a7a8 *f;

    if (data != 0 && selector == 0) {
        e = DGT_SetOverlayTableMode(1);
        if (FSi_CompareDigest((const Unk0206ae18 *)data_02042928, (const u8 *)data, size) == 0) {
            func_020045ec();
        }
        DGT_SetOverlayTableMode(e);
    }
    if (selector == 0) {
        f = &data_02096104;
    } else {
        f = &data_0209610c;
    }
    d = OS_DisableInterrupts();
    f->mUnk_00 = data;
    f->mUnk_04 = size;
    OS_RestoreInterrupts(d);
}

void func_0206aab4(FSArchive *a) {
    FS_NotifyArchiveAsyncEnd(a, 0);
}

s32 FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len) {
    CARDi_ReadRom(data_02096100, src, (u32) dst, len, (void (*)(void *)) func_0206aab4, archive, 1);
    return 6;
}

s32 FSi_WriteDummyCallback(FSArchive *archive, const void *src, u32 dst, u32 len) {
    return 1;
}

s32 FSi_RomArchiveProc(FSFile *file, u32 command) {
    switch (command) {
        case 9:
            CARD_LockRom((u16) data_020960fc);
            return 0;
        case 10:
            CARD_UnlockRom((u16) data_020960fc);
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

extern CARDRomRegion data_027ffe40 : 0x027ffe40;
extern CARDRomRegion data_027ffe48 : 0x027ffe48;

void FSi_InitRom(u32 dmaNo) {
    data_02096100 = dmaNo;
    data_020960fc = OS_GetLockID();
    data_02096104.mUnk_00 = 0;
    data_02096104.mUnk_04 = 0;
    data_0209610c.mUnk_00 = 0;
    data_0209610c.mUnk_04 = 0;
    CARD_Init();
    FS_InitArchive(&data_02096114);
    FS_RegisterArchiveName(&data_02096114, data_02085720, 3);
    if (((OSSystemWork *) 0x027ffc00)->mWmBootBuf.mBootType == 2) {
        data_02096104.mUnk_00 = -1;
        data_02096104.mUnk_04 = 0;
        data_0209610c.mUnk_00 = -1;
        data_0209610c.mUnk_04 = 0;
        FS_SetArchiveProc(&data_02096114, FSi_EmptyArchiveProc, -1);
        FS_LoadArchive(&data_02096114, 0, 0, 0, 0, 0, FSi_ReadDummyCallback, FSi_WriteDummyCallback);
    } else {
        CARDRomRegion *v1 = (CARDRomRegion *) (u32) &data_027ffe40;
        CARDRomRegion *v2 = (CARDRomRegion *) (u32) &data_027ffe48;
        FS_SetArchiveProc(&data_02096114, FSi_RomArchiveProc, 0x602);
        if (v1->mOffset == (void *) -1 || v1->mOffset == 0 || v2->mOffset == (void *) -1 || v2->mOffset == 0) {
            return;
        }
        FS_LoadArchive(&data_02096114, 0, (u32) v2->mOffset, v2->mLength, (u32) v1->mOffset, v1->mLength,
                       FSi_ReadRomCallback, FSi_WriteDummyCallback);
    }
}

u32 FS_CreateFileFromRom(FSFile *p_file, u32 offset, u32 size) {
    return FS_OpenFileDirect(p_file, &data_02096114, offset, offset + size, 0xffff);
}

void FS_Init(u32 dmaNo) {
    if (data_020960f8 != 0) {
        return;
    }
    data_020960f8 = 1;
    FSi_InitRom(dmaNo);
}

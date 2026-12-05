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
extern void CARDi_ReadRom(u32 a, u32 b, u32 c, u32 d, void (*e)(void *a), void *f, s32 g);
extern void func_020045ec(void);

extern u32 data_020960f8;
extern u32 data_020960fc;
extern u32 data_02096100;
extern Unk0206a7a8 data_02096104;
extern Unk0206a7a8 data_0209610c;
extern FSArchive data_02096114;
extern u8 data_02042928[];

u8 data_02085720[4] = {'r', 'o', 'm', 0};

void FS_AttachOverlayTable(u32 a, u32 b, u32 c) {
    OSIntrMode d;
    u32 e;
    Unk0206a7a8 *f;

    if (b != 0 && a == 0) {
        e = DGT_SetOverlayTableMode(1);
        if (FSi_CompareDigest((const Unk0206ae18 *)data_02042928, (const u8 *)b, c) == 0) {
            func_020045ec();
        }
        DGT_SetOverlayTableMode(e);
    }
    if (a == 0) {
        f = &data_02096104;
    } else {
        f = &data_0209610c;
    }
    d = OS_DisableInterrupts();
    f->mUnk_00 = b;
    f->mUnk_04 = c;
    OS_RestoreInterrupts(d);
}

void func_0206aab4(FSArchive *a) {
    FS_NotifyArchiveAsyncEnd(a, 0);
}

s32 FSi_ReadRomCallback(FSArchive *a, void *b, u32 c, u32 d) {
    CARDi_ReadRom(data_02096100, c, (u32) b, d, (void (*)(void *)) func_0206aab4, a, 1);
    return 6;
}

s32 func_0206aa60(FSArchive *a, const void *b, u32 c, u32 d) {
    return 1;
}

s32 FSi_RomArchiveProc(FSFile *a, u32 b) {
    switch (b) {
        case 9:
            CARD_LockRom((u16) data_020960fc);
            return 0;
        case 10:
            func_0206df9c((u16) data_020960fc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}

s32 func_0206a9c8(FSArchive *a, void *b, u32 c, u32 d) {
    return 1;
}

s32 func_0206a9c0(FSFile *a, u32 b) {
    return 4;
}

extern CARDRomRegion data_027ffe40 : 0x027ffe40;
extern CARDRomRegion data_027ffe48 : 0x027ffe48;

void FSi_InitRom(u32 a) {
    data_02096100 = a;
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
        FS_SetArchiveProc(&data_02096114, func_0206a9c0, -1);
        FS_LoadArchive(&data_02096114, 0, 0, 0, 0, 0, func_0206a9c8, func_0206aa60);
    } else {
        CARDRomRegion *v1 = (CARDRomRegion *) (u32) &data_027ffe40;
        CARDRomRegion *v2 = (CARDRomRegion *) (u32) &data_027ffe48;
        FS_SetArchiveProc(&data_02096114, FSi_RomArchiveProc, 0x602);
        if (v1->mOffset == (void *) -1 || v1->mOffset == 0 || v2->mOffset == (void *) -1 || v2->mOffset == 0) {
            return;
        }
        FS_LoadArchive(&data_02096114, 0, (u32) v2->mOffset, v2->mLength, (u32) v1->mOffset, v1->mLength,
                       FSi_ReadRomCallback, func_0206aa60);
    }
}

u32 func_0206a7e4(FSFile *a, u32 b, u32 c) {
    return FS_OpenFileDirect(a, &data_02096114, b, b + c, 0xffff);
}

void FS_Init(u32 a) {
    if (data_020960f8 != 0) {
        return;
    }
    data_020960f8 = 1;
    FSi_InitRom(a);
}

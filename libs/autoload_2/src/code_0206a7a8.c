#include "code_0206a7a8.h"
#include "code_0206b7b8.h"
#include "code_02069af8.h"
#include "code_0206f53c.h"
#include "code_01ff8378.h"
#include "code_0206dfbc.h"
#include "code_02069ca0.h"
#include "code_020696d0.h"

extern u32 FS_OpenFileDirect(FSFile *file, FSArchive *archive, u32 imageTop, u32 imageBottom, u32 fileIndex);
extern u32 OS_GetLockID(void);
extern OSIntrMode OS_DisableInterrupts(void);
extern OSIntrMode OS_RestoreInterrupts(OSIntrMode state);
extern void func_0206e920(void);
extern void func_0206df9c(u16 a);
extern void func_0206e9a4(u32 a, u32 b, void *c, u32 d, void (*e)(FSArchive *), FSArchive *f, u32 g);
extern u32 func_0206ae18(void *a, u32 b, u32 c);
extern void func_020045ec(void);

extern u32 data_020960f8;
extern u32 data_020960fc;
extern u32 data_02096100;
extern Unk0206a7a8 data_02096104;
extern Unk0206a7a8 data_0209610c;
extern FSArchive data_02096114;
extern u8 data_02085720[];
extern u8 data_02042928[];

void func_0206aac4(u32 a, u32 b, u32 c) {
    OSIntrMode d;
    u32 e;
    Unk0206a7a8 *f;

    if (b != 0 && a == 0) {
        e = func_0206b7b8(1);
        if (func_0206ae18(data_02042928, b, c) == 0) {
            func_020045ec();
        }
        func_0206b7b8(e);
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

s32 func_0206aa68(FSArchive *a, void *b, u32 c, u32 d) {
    func_0206e9a4(data_02096100, c, b, d, func_0206aab4, a, 1);
    return 6;
}

s32 func_0206aa60(FSArchive *a, const void *b, u32 c, u32 d) {
    return 1;
}

s32 func_0206a9d0(FSFile *a, u32 b) {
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

// non-matching: ldr r4, [pc, #256] and mov ip, #0 with str r2, [r4] and str ip, [r4, #4], not ldr ip, [pc, #256] and mov lr, #0 with str r2, [ip] and str lr, [ip, #4];
// ldr r3, [pc, #188] then ldr r5, [r3] and ldr r1, [pc, #140] then ldr r2, [r1], not ldr r5, [pc, #188], ldr r4, [pc, #184], ldr r1, [r5] and ldr r2, [r4]; 22 words differ
void func_0206a820(u32 a) {
    CARDRomRegion *b;
    CARDRomRegion *c;
    u8 *d;
    CARDRomRegion *f;
    u8 *e;
    CARDRomRegion *g;
    data_02096100 = a;
    data_020960fc = OS_GetLockID();
    data_02096104.mUnk_00 = 0;
    data_02096104.mUnk_04 = 0;
    data_0209610c.mUnk_00 = 0;
    data_0209610c.mUnk_04 = 0;
    func_0206e920();
    FS_InitArchive(&data_02096114);
    func_02069b90(&data_02096114, data_02085720, 3);
    if (((OSSystemWork *) 0x027ffc00)->mWmBootBuf.mBootType == 2) {
        data_02096104.mUnk_00 = -1;
        data_02096104.mUnk_04 = 0;
        data_0209610c.mUnk_00 = -1;
        data_0209610c.mUnk_04 = 0;
        FS_SetArchiveProc(&data_02096114, func_0206a9c0, -1);
        FS_LoadArchive(&data_02096114, 0, 0, 0, 0, 0, func_0206a9c8, func_0206aa60);
    } else {
        f = &((OSSystemWork *) 0x027ffc00)->mRomHeader.mHead.mFntTable;
        d = f->mOffset;
        c = &((OSSystemWork *) 0x027ffc00)->mRomHeader.mHead.mFatTable;
        FS_SetArchiveProc(&data_02096114, func_0206a9d0, 0x602);
        if (d == (u8 *) (-1)) {
            return;
        }
        if (d == 0) {
            return;
        }
        if (c->mOffset == (u8 *) (-1)) {
            return;
        }
        e = c->mOffset;
        if (e != 0) {
            FS_LoadArchive(&data_02096114, 0, (u32) e, g->mLength, (u32) d, b->mLength, func_0206aa68, func_0206aa60);
        }
    }
}

u32 func_0206a7e4(FSFile *a, u32 b, u32 c) {
    return FS_OpenFileDirect(a, &data_02096114, b, b + c, 0xffff);
}

void func_0206a7a8(u32 a) {
    if (data_020960f8 != 0) {
        return;
    }
    data_020960f8 = 1;
    func_0206a820(a);
}

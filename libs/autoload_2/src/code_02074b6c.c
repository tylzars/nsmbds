#include "code_02074b6c.h"
#include "code_0206a300.h"
#include "code_0206a778.h"
#include "code_02066e98.h"
#include "code_02069af8.h"
#include "code_0206a2f0.h"
#include "code_02070158.h"
#include "code_02075178.h"
#include "code_0207a674.h"

typedef struct MBiCacheList MBiCacheList;
extern u32 MBi_ReadFromCache(MBiCacheList *table, s32 offset, void *destination, u32 byteCount);
extern Unk0209804c *data_0209804c;
extern u32 data_02097ec8;

extern void func_020045ec(void);
extern void func_0207495c(u32 a);
extern s32 func_02075fc0(Unk02074b6cO *a, Unk02074b6cA *b, u32 c, Unk02074b6cE *d);
struct Unk0207a414;
extern u32 func_0207a5a4(struct Unk0207a414 *a);
extern void func_0207a414(struct Unk0207a414 *a, void *b, void (*c)(void), u32 d);
extern s32 func_02076c50(s32 a, u16 b, void *c);

u8 data_02085748 = 0xff;

void func_020750c0(void *a) {
    u16 i;
    u16 *p;
    for (i = 0; i < 16; i++) {
        if (data_0209804c->mUnk_1788[i].mUnk_5ca != 0) {
            data_0209804c->mUnk_1788[i].mUnk_5c2 = 0;
        }
    }
    data_02097ec8 = 0;
    for (i = 1; i <= 15; i++) {
        p = (u16 *) WM_ReadMPData((Unk02070158 *) a, i);
        if (p != 0 && *p != 0xffff && *p != 0) {
            MBi_CommParentRecvDataPerChild((u8 *) p, i);
        }
    }
}

s32 func_0207507c(u32 a, u16 b) {
    Unk02074b6cM m;
    m.mUnk_00 = a;
    func_0207c660((Unk0207c234 *)&m, (u8 *)data_0209804c);
    return func_02076c50(6, b, data_0209804c);
}

s32 MBi_CommParentSendDLFileInfo(void) {
    u8 cnt[16];
    Unk02074b6cM m;
    u16 i;
    u8 j;
    u8 idx;
    s8 sel;
    u16 mask;
    void *p;

    mask = 0;
    sel = -1;
    MI_CpuFill8(cnt, 0, 16);
    for (i = 1; i <= 15; i++) {
        if (data_0209804c->mUnk_14e8[i - 1] == 5) {
            cnt[data_0209804c->mUnk_1526[i - 1]]++;
        }
    }
    idx = data_02085748;
    for (j = 0; j < 16; j++) {
        idx = (idx + 1) % 16;
        if (data_0209804c->mUnk_1788[idx].mUnk_5ca != 0) {
            if (cnt[idx] != 0) {
                sel = idx;
                break;
            }
        }
    }
    if (sel == -1) {
        return 21;
    }
    data_02085748 = sel;
    for (i = 1; i <= 15; i++) {
        if (data_0209804c->mUnk_14e8[i - 1] == 5) {
            if (sel == data_0209804c->mUnk_1526[i - 1]) {
                mask = mask | (1 << i);
            }
        }
    }
    m.mUnk_00 = 3;
    m.mUnk_02 = sel;
    p = (void *)func_0207c660((Unk0207c234 *)&m, (u8 *)data_0209804c);
    if (p != 0) {
        MI_CpuCopy8(&data_0209804c->mUnk_1788[sel], p, 228);
    }
    return func_02076c50(234, mask, data_0209804c);
}

void func_02074e30(Unk02074b6cT *a) {
    FSFile file;
    Unk02074b6cS *slot;
    Unk02074b6cP *q;
    u32 start;
    s32 n;

    q = a->mUnk_14;
    slot = a->mUnk_10;
    FS_InitFile(&file);
    start = slot->mUnk_00;
    if (FS_OpenFileDirect(&file, (FSArchive *) ((void *) FS_FindArchive((const u8 *) &q->mUnk_10, q->mUnk_14)), start,
                          start + slot->mUnk_04, -1) != 0) {
        n = FS_ReadFile(&file, (void *) slot->mUnk_08, slot->mUnk_04);
        if (slot->mUnk_04 == n) {
            slot->mUnk_0c = 2;
        }
        FS_CloseFile(&file);
    }
    if (slot->mUnk_0c != 2) {
        func_020045ec();
    }
}

s32 func_02074b6c(void) {
    Unk02074b6cM m;
    Unk02074b6cO o;
    void *p;
    u32 addr;
    Unk02074b6cP *q;
    Unk02074b6cT *t;
    Unk02074b6cS *best;
    Unk02074b6cS *v1;
    s32 k;
    u8 i;

    if (data_0209804c->mUnk_1524 == 0) {
        return 21;
    }
    i = 0;
    do {
        data_0209804c->mUnk_1525 = (data_0209804c->mUnk_1525 + 1) % 16;
        if (data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5ca != 0 &&
            data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5c4 != 0) {
            break;
        }
        i++;
    } while (i < 16);
    if (i == 16) {
        return 21;
    }
    func_0207495c(data_0209804c->mUnk_1525);
    if (func_02075fc0(&o, &data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5a4,
                      data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5c0,
                      &data_0209804c->mUnk_1788[data_0209804c->mUnk_1525]) == 0) {
        return 21;
    }
    m.mUnk_00 = 4;
    m.mUnk_02 = data_0209804c->mUnk_1525;
    m.mUnk_04 = data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5c0;
    p = (void *)func_0207c660((Unk0207c234 *)&m, (u8 *)data_0209804c);
    addr = (o.mUnk_08 - UNK_0209804C_E(data_0209804c->mUnk_1525).mUnk_5a4.mUnk_00[o.mUnk_0c]) +
           UNK_0209804C_E(data_0209804c->mUnk_1525).mUnk_5d0[o.mUnk_0c];
    q = UNK_0209804C_E(data_0209804c->mUnk_1525).mUnk_5cc;
    if (MBi_ReadFromCache((MBiCacheList *) q, addr, p, o.mUnk_04) == 0) {
        t = &data_0209804c->mUnk_7ce0;
        if (func_0207a5a4((struct Unk0207a414 *) t) == 0) {
            if (q->mUnk_00 != 0) {
                q->mUnk_00 = q->mUnk_00 - 1;
            } else {
                v1 = q->mUnk_30;
                best = 0;
                for (k = 0; k < 4; k++) {
                    if (v1[k].mUnk_0c == 2) {
                        if (best == 0 || best->mUnk_00 > v1[k].mUnk_00) {
                            best = &v1[k];
                        }
                    }
                }
                if (best == 0) {
                    func_020045ec();
                }
                q->mUnk_00 = 2;
                best->mUnk_0c = 1;
                best->mUnk_00 = addr & ~31;
                t->mUnk_10 = best;
                t->mUnk_14 = q;
                func_0207a414((struct Unk0207a414 *) t, (void *) func_02074e30, 0, 4);
            }
        }
        return 21;
    }
    return func_02076c50(o.mUnk_04 + 6, data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5c4, data_0209804c);
}

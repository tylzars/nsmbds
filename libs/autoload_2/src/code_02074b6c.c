#include "code_02074b6c.h"

extern Unk0209804c *data_0209804c;
extern u8 data_02085748;
extern u32 data_02097ec8;

extern void MI_CpuFill8(void *a, s32 b, s32 c);
extern void MI_CpuCopy8(void *a, void *b, s32 c);
extern void FS_InitFile(void *a);
extern s32 FS_OpenFileDirect(void *a, void *b, u32 c, u32 d, s32 e);
extern void FS_CloseFile(void *a);
extern s32 func_0206a2f0(void *a, void *b, s32 c);
extern void *func_02069c50(void *a, u32 b);
extern void func_020045ec(void);
extern void func_0207495c(void);
extern s32 func_02075fc0(Unk02074b6cO *a, Unk02074b6cA *b, u32 c, Unk02074b6cE *d);
extern void *func_0207c660(Unk02074b6cM *a, Unk0209804c *b);
extern s32 func_0207a294(Unk02074b6cP *a, u32 b, void *c);
extern s32 func_0207a5a4(Unk02074b6cT *a);
extern void func_0207a414(Unk02074b6cT *a, void (*b)(Unk02074b6cT *a), s32 c, s32 d);
extern s32 func_02076c50(s32 a, s32 b, void *c);
extern u16 *func_02070158(void *a, u16 b);
extern void func_02075178(u16 *a, u16 b);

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
        p = func_02070158(a, i);
        if (p != 0 && *p != 0xffff && *p != 0) {
            func_02075178(p, i);
        }
    }
}

s32 func_0207507c(u8 a, s32 b) {
    Unk02074b6cM m;
    m.mUnk_00 = a;
    func_0207c660(&m, data_0209804c);
    return func_02076c50(6, b, data_0209804c);
}

s32 func_02074ecc(void) {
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
    p = func_0207c660(&m, data_0209804c);
    if (p != 0) {
        MI_CpuCopy8(&data_0209804c->mUnk_1788[sel], p, 228);
    }
    return func_02076c50(234, mask, data_0209804c);
}

void func_02074e30(Unk02074b6cT *a) {
    u8 file[72];
    Unk02074b6cS *slot;
    Unk02074b6cP *q;
    u32 start;
    s32 n;

    q = a->mUnk_14;
    slot = a->mUnk_10;
    FS_InitFile(file);
    start = slot->mUnk_00;
    if (FS_OpenFileDirect(file, func_02069c50(&q->mUnk_10, q->mUnk_14), start, start + slot->mUnk_04, -1) != 0) {
        n = func_0206a2f0(file, (void *) slot->mUnk_08, slot->mUnk_04);
        if (slot->mUnk_04 == n) {
            slot->mUnk_0c = 2;
        }
        FS_CloseFile(file);
    }
    if (slot->mUnk_0c != 2) {
        func_020045ec();
    }
}

// non-matching: counter in r0 (mov r0, #0; cmp r0, #16) with ldr r1, [r5] and mla r2, r1, r4, r2, not counter in r1 with ldr r0, [r5] and mla r3, r0, r4, r2;
// ldr r7, [sp, #16], ldrb r4, [r2, #1317] and mla r0, r4, r3, r5, not ldr r6, [sp, #16], ldr r3, [sp, #12] and mla r5, r2, r4, r5;
// the last loop uses add r2, r6, ip, lsl #4 and ldr r0, [r2, #60], not add lr, r6, #48 with add r0, lr, ip, lsl #4 and ldr r0, [r0, #12]; size 0x2b8 vs 0x2c4
s32 func_02074b6c(void) {
    Unk02074b6cM m;
    Unk02074b6cO o;
    void *p;
    u32 addr;
    Unk02074b6cP *q;
    Unk02074b6cT *t;
    Unk02074b6cS *best;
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
    func_0207495c();
    if (func_02075fc0(&o, &data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5a4,
                      data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5c0,
                      &data_0209804c->mUnk_1788[data_0209804c->mUnk_1525]) == 0) {
        return 21;
    }
    m.mUnk_00 = 4;
    m.mUnk_02 = data_0209804c->mUnk_1525;
    m.mUnk_04 = data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5c0;
    p = func_0207c660(&m, data_0209804c);
    addr = (o.mUnk_08 - data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5a4.mUnk_00[o.mUnk_0c]) +
           data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5d0[o.mUnk_0c];
    q = data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5cc;
    if (func_0207a294(q, addr, p) == 0) {
        t = &data_0209804c->mUnk_7ce0;
        if (func_0207a5a4(t) == 0) {
            if (q->mUnk_00 != 0) {
                q->mUnk_00 = q->mUnk_00 - 1;
            } else {
                best = 0;
                for (k = 0; k < 4; k++) {
                    if (q->mUnk_30[k].mUnk_0c == 2) {
                        if (best == 0 || best->mUnk_00 > q->mUnk_30[k].mUnk_00) {
                            best = &q->mUnk_30[k];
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
                func_0207a414(t, func_02074e30, 0, 4);
            }
        }
        return 21;
    }
    return func_02076c50(o.mUnk_04 + 6, data_0209804c->mUnk_1788[data_0209804c->mUnk_1525].mUnk_5c4, data_0209804c);
}

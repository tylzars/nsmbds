#include "code_02047f30.h"

extern Unk0208b7c4 *data_0208b7c4;
extern s32 data_0208b7ec;
extern s32 data_0208b80c;
extern u8 data_0208025c[];

extern u32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(u32 a);
extern void FS_NotifyArchiveAsyncEnd(void *a, u32 b);
extern void FS_InitFile(void *a);
extern void DC_FlushRange(const void *a, s32 b);
extern void MI_CpuFill8(void *a, u8 b, u32 c);
extern u32 func_0207e344(u32 a, u32 b);
extern void func_020045ec(void);
extern void func_0206a7a8(s32 a);
extern void func_02047cac(void);
extern void func_02047cf0(void);
extern void func_02048890(void);
extern void func_02048c50(void);
extern void func_02048dfc(void);
extern void func_02048ed4(Unk02048ed4 *a);
extern void func_02065d0c(void);
extern s32 func_02070424(u32 a, void *b, s32 c);
extern void func_020703bc(void *a);
extern void func_02073d18(void);
extern void func_02073ddc(void *a);
extern void func_02073ea4(s32 a, s32 b, void *c);
extern void func_02074450(s32 a, s32 b, void *c, void *d);
extern void func_020743f8(s32 a, s32 b, void *c, s32 d, void *e, void *f);
extern void func_02074498(s32 a, void *b);
extern void func_02074588(void *a, s32 b, void *c, void *d, s32 e, s32 f);
extern void func_02074764(u16 a);
extern u32 func_0207472c(u16 a);
extern s32 func_020494f8(s32 a, s32 b, s32 c, s32 d);
extern s32 func_020495e0(void *a);
extern void func_020496c0(s32 a, s32 b);

static inline void func_02047f30_inline(void *a) {
    if (a) {
        u32 s = OS_DisableInterrupts();
        data_0208b7c4->mUnk_14(data_0208b7c4->mUnk_18, 0, a);
        OS_RestoreInterrupts(s);
    }
}

void func_020487c0(Unk02048120 *a, s32 b) {
    u32 c;
    s32 d;
    u32 e;
    void *f;

    if (b < 0) {
        b = a->mUnk_b08;
        a->mUnk_b08 = 0;
    }
    if (a->mUnk_b08 >= b) {
        return;
    }
    a->mUnk_b08 = b;
    func_02047f30_inline(a->mUnk_b00);
    d = data_0208b7c4->mUnk_28 - 14;
    c = func_0207e344(a->mUnk_b08 + d - 1, d);
    c = ((c + 31) >> 2) << 4;
    e = OS_DisableInterrupts();
    f = data_0208b7c4->mUnk_14(data_0208b7c4->mUnk_18, c, 0);
    OS_RestoreInterrupts(e);
    a->mUnk_b00 = f;
    a->mUnk_080[0] = a->mUnk_b00;
}

void func_020484b0(Unk020484b0 *a) {
    u32 b;
    Unk0208b7c4 *c;
    Unk02048120 *d;
    u32 e;
    void *f;
    Unk02048ed4 *g;
    u32 h;
    Unk0204873c *i;

    b = func_0207472c(a->mUnk_0a);
    c = data_0208b7c4;
    d = (Unk02048120 *) c->mUnk_440;
    switch (a->mUnk_00) {
    case 2:
        if (a->mUnk_08 != 0) {
            return;
        }
        c->mUnk_28 = a->mUnk_14.mUnk_b.mUnk_16 + 14;
        data_0208b7c4->mUnk_2c = a->mUnk_14.mUnk_b.mUnk_18 + 14;
        if (data_0208b7c4->mUnk_20 == 0) {
            func_02074450(1, 0, d, func_020484b0);
            return;
        }
        if (data_0208b7c4->mUnk_1c == 0) {
            return;
        }
        func_020487c0(d, -1);
        func_02048ed4(data_0208b7c4->mUnk_1c);
        return;
    case 6:
        c->mUnk_24 = d->mUnk_000[b]->mUnk_04;
        h = data_0208b7c4->mUnk_24;
        e = OS_DisableInterrupts();
        f = data_0208b7c4->mUnk_14(data_0208b7c4->mUnk_18, h, 0);
        OS_RestoreInterrupts(e);
        data_0208b7c4->mUnk_20 = f;
        func_020487c0(d, data_0208b7c4->mUnk_24);
        d->mUnk_040[b] = data_0208b7c4->mUnk_20;
        func_020743f8(1, 0x20000, d->mUnk_040, data_0208b7c4->mUnk_24, d->mUnk_080, func_020484b0);
        return;
    case 4:
        if (a->mUnk_08 != 0) {
            return;
        }
        if (c->mUnk_0c != 2) {
            DC_FlushRange(c->mUnk_20, c->mUnk_24);
            d->mUnk_b04 = func_020495e0(data_0208b7c4->mUnk_20);
            data_0208b7c4->mUnk_0c = 2;
            if (data_0208b7c4->mUnk_10 == 0) {
                return;
            }
            data_0208b7c4->mUnk_10(0);
            return;
        }
        if (func_020494f8(2, 1, d->mUnk_b0c, 1) == 0) {
            func_020045ec();
        }
        return;
    case 12:
        if (a->mUnk_04 != 10) {
            return;
        }
        i = &a->mUnk_14.mUnk_a;
        switch (i->mUnk_0) {
        case 1:
            if (i->mUnk_0c == 0) {
                func_02074498(1, func_020484b0);
                return;
            }
            d->mUnk_b0c = i->mUnk_4;
            d->mUnk_040[b] = data_0208b7c4->mUnk_1c->mUnk_30;
            func_020743f8(1, d->mUnk_b0c, d->mUnk_040, data_0208b7c4->mUnk_1c->mUnk_38, d->mUnk_080, func_020484b0);
            return;
        case 3:
            g = c->mUnk_1c;
            f = g->mUnk_08;
            c->mUnk_1c = 0;
            g->mUnk_2c = g->mUnk_2c + g->mUnk_38;
            FS_NotifyArchiveAsyncEnd(f, 0);
            return;
        }
        return;
    }
}

void func_02048404(u32 a, void (*b)(s32 a), void *(*c)(void *, s32, void *), void *d) {
    Unk0208b7c4 *e;
    u16 f;

    e = c(d, 0x39c0, 0);
    if (e == 0) {
        func_020045ec();
    }
    data_0208b7c4 = e;
    func_0206a7a8(-1);
    f = a;
    e->mUnk_30 = f;
    e->mUnk_04 = 0;
    e->mUnk_08 = 0;
    e->mUnk_0c = 0;
    e->mUnk_10 = b;
    e->mUnk_14 = c;
    e->mUnk_18 = d;
    e->mUnk_1c = 0;
    e->mUnk_24 = 0;
    e->mUnk_20 = 0;
    e->mUnk_28 = 0;
    e->mUnk_2c = 14;
    data_0208b80c = 0;
    if (func_02070424(f, func_02048c50, 0) != 0) {
        func_020045ec();
    }
}

// non-matching: ldr r6, [r0], mov r3, sl before str r3, [r6] and add sl, r6, #1088, not ldr sl, [r0], mov r3, #1 and add r9, sl, #1088; mov r5, #0 and
// mov r8, r9 (str r5, [r8, #132]), not mov r7, #0 and mov r6, r8 (str r7, [r8, #132]);
// ldr r0, [sp, #48] before str r5, [r2, #1348], not after it; 38 words differ
void func_02048204(u16 a, void (*b)(s32 a), void *(*c)(void *, s32, void *), void *d, s32 e, s32 f, s32 g) {
    u32 h;
    Unk0208b7c4 *i;
    Unk02048204 *j;
    Unk020487c0 *k;
    Unk020487c0 *l;
    Unk020487c0 *m;

    h = OS_DisableInterrupts();
    if (data_0208b7ec == 0) {
        data_0208b7ec = 1;
        func_02048404(a, b, c, d);
        OS_RestoreInterrupts(h);
        i = data_0208b7c4;
        j = (Unk02048204 *) i->mUnk_440;
        i->mUnk_00 = 1;
        MI_CpuFill8(j, 0, 0x3570);
        DC_FlushRange(j, 0x3570);
        func_02065d0c();
        k = j->mUnk_00c0;
        j->mUnk_3540 = k;
        l = k;
        for (;;) {
            l->mUnk_000 = l + 1;
            FS_InitFile(l->mUnk_038);
            l->mUnk_084 = 0;
            l->mUnk_080 = 0;
            l->mUnk_08c = (l + 0x10001) - k;
            m = l->mUnk_000;
            if ((u32) m >= (u32) &j->mUnk_3540) {
                l->mUnk_000 = 0;
                break;
            }
            l = m;
        }
        j->mUnk_3550 = 0;
        j->mUnk_354c = 0;
        j->mUnk_3554 = 0;
        j->mUnk_3544 = 0;
        i->mUnk_28 = e;
        j->mUnk_3548 = 0;
        j->mUnk_3558 = 1;
        j->mUnk_355c = 0;
        j->mUnk_3560 = 0;
        j->mUnk_3568 = 0;
        j->mUnk_3564 = 0;
        j->mUnk_356c = i->mUnk_28;
        DC_FlushRange(j, 0x3570);
        func_02065d0c();
        func_02073ea4(i->mUnk_28, i->mUnk_2c, func_02048890);
        func_020496c0(f, g);
        l = j->mUnk_3540;
        j->mUnk_3540 = l->mUnk_000;
        l->mUnk_000 = j->mUnk_3544;
        j->mUnk_3544 = l;
        l->mUnk_084 = 1;
        MI_CpuFill8(l, 0, 0x8c0);
        func_02074588(l->mUnk_004, 0x20000, data_0208025c, i->mUnk_20, data_0208b7c4->mUnk_24, 0);
        i->mUnk_0c = 1;
        func_02047cf0();
        return;
    }
    OS_RestoreInterrupts(h);
}

void func_02048120(u16 a, void (*b)(s32 a), void *(*c)(void *, s32, void *), void *d) {
    u32 e;
    Unk0208b7c4 *f;
    Unk02048120 *g;
    s32 h;
    Unk02048404 *j;

    e = OS_DisableInterrupts();
    if (data_0208b7ec == 0) {
        data_0208b7ec = 1;
        func_02048404(a, b, c, d);
        OS_RestoreInterrupts(e);
        f = data_0208b7c4;
        g = (Unk02048120 *) f->mUnk_440;
        f->mUnk_00 = 0;
        DC_FlushRange(g, 0xb10);
        func_02065d0c();
        j = g->mUnk_0c0;
        h = 0;
        do {
            g->mUnk_000[h] = j;
            g->mUnk_040[h] = 0;
            g->mUnk_080[h] = 0;
            h++;
            j++;
        } while (h < 16);
        g->mUnk_b00 = 0;
        g->mUnk_b08 = 0;
        g->mUnk_b0c = 0;
        DC_FlushRange(g, 0xb10);
        func_02065d0c();
        func_02073ddc(func_020484b0);
        f->mUnk_0c = 1;
        return;
    }
    OS_RestoreInterrupts(e);
}

void func_020480a4(void) {
    Unk0208b7c4 *a;
    Unk02048120 *b;

    data_0208b7c4->mUnk_04 = 1;
    a = data_0208b7c4;
    if (a->mUnk_00 == 0) {
        b = (Unk02048120 *) a->mUnk_440;
        func_020703bc(b->mUnk_340);
        func_02074764(b->mUnk_4c8);
        func_02074498(1, func_020484b0);
    } else {
        a->mUnk_0c = 2;
        if (data_0208b7c4->mUnk_10 != 0) {
            data_0208b7c4->mUnk_10(0);
        }
    }
    func_02048dfc();
}

void func_02047f30(void) {
    Unk0208b7c4 *a;
    u32 b;
    void *c;
    Unk0208b7c4 *d;
    Unk02048120 *e;
    Unk02048ed4 *f;
    void *g;

    a = data_0208b7c4;
    b = OS_DisableInterrupts();
    if (data_0208b7ec != 0) {
        c = a->mUnk_20;
        if (c != 0) {
            func_02047f30_inline(c);
            a->mUnk_20 = 0;
            a->mUnk_24 = 0;
        }
        a->mUnk_0c = 0;
        if (data_0208b7c4->mUnk_00 == 0) {
            e = (Unk02048120 *) a->mUnk_440;
            f = a->mUnk_1c;
            if (f != 0) {
                g = f->mUnk_08;
                a->mUnk_1c = 0;
                FS_NotifyArchiveAsyncEnd(g, 5);
            }
            func_02047f30_inline(e->mUnk_b00);
        } else {
            func_02047cac();
        }
        func_02073d18();
        func_02070424(data_0208b7c4->mUnk_30, 0, 0);
        d = data_0208b7c4;
        func_02047f30_inline(d);
        data_0208b7c4 = 0;
        data_0208b7ec = 0;
    }
    OS_RestoreInterrupts(b);
}

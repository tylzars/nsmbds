#include "code_02048890.h"
#include "code_0206a284.h"
#include "code_0206a300.h"
#include "code_02047f30.h"
#include "code_020494f8.h"
#include "code_02070ccc.h"
#include "code_01ffa438.h"

extern void func_020045ec(void);

extern s32 func_0207472c(s32 a);
extern struct Unk02072fc4N *func_020744c4(u32 a);
extern void func_02047e94(void);
extern u32 func_02073ce0(u8 *a, s32 b);
extern u32 func_02073c48(u8 *a, s32 b);
extern s32 func_020742d4(u16 a);
extern void func_02073c80(u8 *a, s32 b, s32 c);
extern void func_02073bf8(u8 *a, s32 b);
extern s32 func_02074588(struct Unk02072fc4N *a, u32 b, void *c, void *d, u32 e, u16 f);
extern s32 func_02074680(s32 a, s32 b);

extern Unk0208b7c4 *data_0208b7c4;
extern u8 data_0208025c;

void func_020492a0(void) {
    s32 c;
    Unk02048890E *f;
    s32 d;
    s32 b;
    s32 m;
    Unk02048890E *e;
    Unk0208b7c4 *g = data_0208b7c4;
    Unk02048890 *h = (Unk02048890 *) g->mUnk_440;
    s32 a;

    if (g == 0) {
        return;
    }
    if (g->mUnk_00 == 0) {
        return;
    }
    if (h->mUnk_3554 != 0) {
        return;
    }
    h->mUnk_354c = h->mUnk_354c & h->mUnk_3558;
    h->mUnk_3550 = h->mUnk_3550 & h->mUnk_3558;
    h->mUnk_355c = h->mUnk_355c & h->mUnk_3558;
    h->mUnk_3568 = h->mUnk_3568 & h->mUnk_3558;
    if (h->mUnk_3560 != 0 && h->mUnk_3564 == 0) {
        a = h->mUnk_356c;
        s32 k = g->mUnk_2c;
        s32 z = 0;
        h->mUnk_3560 = z;
        g->mUnk_28 = a;
        func_02074680(a, k);
        if (h->mUnk_3568 == 0) {
            return;
        }
        if (func_020494f8(1, h->mUnk_3568, z, z) == 0) {
            return;
        }
        h->mUnk_3554 = 1;
        h->mUnk_3568 = z;
        return;
    }
    a = h->mUnk_354c;
    if (a == 0) {
        return;
    }
    b = h->mUnk_3550;
    f = 0;
    if (b != 0 && b == (b & a)) {
        c = 1;
    } else {
        c = 0;
    }
    if (c != 0) {
        a = b;
    } else {
        a = a & ~b;
    }
    e = h->mUnk_0000;
    d = 0;
    for (;;) {
        m = 1 << d;
        if (m > a) {
            break;
        }
        if ((m & a) != 0) {
            if (f == 0) {
                f = e;
            } else if (f->mUnk_00.f.mUnk_0a != e->mUnk_00.f.mUnk_0a || f->mUnk_04 != e->mUnk_04) {
                a = a & ~m;
            }
        }
        e++;
        d++;
    }
    if (c != 0) {
        if (a != b) {
            h->mUnk_3550 = 0;
        }
    }
    if (f == 0) {
        return;
    }
    switch (f->mUnk_00.f.mUnk_0a) {
    case 0:
        f->mUnk_00.f.mUnk_0a = 1;
        break;
    case 2:
        f->mUnk_00.f.mUnk_0a = 3;
        h->mUnk_355c = h->mUnk_355c & ~a;
        break;
    }
    if (func_020494f8(f->mUnk_00.f.mUnk_0a, a, f->mUnk_04, 1) == 0) {
        return;
    }
    h->mUnk_3554 = 1;
    h->mUnk_354c = h->mUnk_354c & ~a;
}

void func_020491b4(Unk02048890 *h, Unk02048890N *n, u32 k) {
    u32 s;
    s32 m;
    s32 i;
    s32 *p;
    Unk02048890E *e;
    u32 a;
    u32 c;
    s = OS_DisableInterrupts();
    if (data_0208b7c4 != 0 && data_0208b7c4->mUnk_0c != 0) {
        m = n->mUnk_88;
        n->mUnk_88 = 0;
        h->mUnk_354c = h->mUnk_354c | m;
        if (n->mUnk_84 <= 0) {
            u32 len = n->mUnk_38.mProp.p.mUnk_08 - n->mUnk_38.mProp.p.mUnk_04;
            u8 *buf = 0;
            c = n->mUnk_8c;
            if (len <= 0x400) {
                buf = n->mUnk_c0[0];
            }
            a = c;
            func_02074588((Unk02072fc4N *) &n->mUnk_04, a, &data_0208025c, buf, len, 0);
            func_02048fbc(h, n);
        }
        p = &n->mUnk_84;
        e = h->mUnk_0000;
        i = 0;
        for (;;) {
            s32 b = 1 << i;
            if (b > m) {
                break;
            }
            if ((b & m) != 0) {
                p = &n->mUnk_84;
                *p = *p + 1;
                e->mUnk_04 = n->mUnk_8c;
            }
            i++;
            e++;
        }
    }
    OS_RestoreInterrupts(s);
}

Unk02048890N *func_0204916c(Unk02048890 *h, s32 a, s32 b) {
    Unk02048890N *n;

    for (n = h->mUnk_3544; n != 0; n = n->mUnk_00) {
        if (n->mUnk_80 == 2 && a == n->mUnk_38.mProp.p.mUnk_04 && b == n->mUnk_38.mProp.p.mUnk_08 - n->mUnk_38.mProp.p.mUnk_04) {
            return n;
        }
    }
    return n;
}

Unk02048890N *func_020490f4(Unk02048890 *h, s32 a, s32 b) {
    Unk02048890N *n;

    for (n = h->mUnk_3548; n != 0; n = n->mUnk_00) {
        if (n->mUnk_80 == 1 && n->mUnk_90 == a && n->mUnk_94 == b) {
            break;
        }
    }
    if (n == 0) {
        n = func_02048ff4(h);
        n->mUnk_84 = 0;
        n->mUnk_90 = a;
        n->mUnk_94 = b;
        func_02047e94();
    }
    return n;
}

Unk02048890N *func_020490bc(Unk02048890 *h, s32 a) {
    Unk02048890N *n;

    for (n = h->mUnk_3544; n != 0; n = n->mUnk_00) {
        if (n->mUnk_80 == 2 && n->mUnk_04 == a) {
            return n;
        }
    }
    return n;
}

void func_02049044(Unk02048890N **a, Unk02048890N **b, Unk02048890N *c) {
    u32 s;
    Unk02048890N *t;

    s = OS_DisableInterrupts();
    if (*a != 0) {
        do {
            t = *a;
            if (t == c) {
                *a = c->mUnk_00;
                while (*b != 0) {
                    b = &(*b)->mUnk_00;
                }
                *b = c;
                c->mUnk_00 = 0;
                break;
            }
            a = &t->mUnk_00;
        } while (*a != 0);
    }
    OS_RestoreInterrupts(s);
}

Unk02048890N *func_02048ff4(Unk02048890 *h) {
    Unk02048890N *n;

    n = h->mUnk_3540;
    func_02049044(&h->mUnk_3540, &h->mUnk_3548, n);
    n->mUnk_80 = 1;
    h->mUnk_3564 = h->mUnk_3564 + 1;
    return n;
}

void func_02048fbc(Unk02048890 *h, Unk02048890N *n) {
    func_02049044(&h->mUnk_3548, &h->mUnk_3544, n);
    n->mUnk_80 = 2;
}

void func_02048f84(Unk02048890 *h, Unk02048890N *n) {
    func_02049044(&h->mUnk_3544, &h->mUnk_3548, n);
    n->mUnk_80 = 3;
}

void func_02048f3c(Unk02048890 *h, Unk02048890N *n) {
    func_02049044(&h->mUnk_3548, &h->mUnk_3540, n);
    n->mUnk_80 = 0;
    h->mUnk_3564 = h->mUnk_3564 - 1;
}

void func_02048ed4(Unk02048ed4 *a) {
    Unk02048890 *h = (Unk02048890 *) data_0208b7c4->mUnk_440;

    func_020487c0((Unk02048120 *)h, a->mUnk_38);
    data_0208b7c4->mUnk_1c = a;
    if (func_020494f8(0, 1, h->mUnk_0b04 + a->mUnk_2c, a->mUnk_38) == 0) {
        func_020045ec();
    }
}

void func_02048dfc(void) {
    Unk0208b7c4 *g = data_0208b7c4;
    s32 f = g->mUnk_00;
    u16 x;
    u16 y;
    u8 *b;

    if (f != 0) {
        x = g->mUnk_28;
    } else {
        x = g->mUnk_2c;
    }
    if (g->mUnk_04 == 0) {
        return;
    }
    b = g->mUnk_40;
    if (f != 0) {
        y = func_02073ce0(b, x);
    } else {
        y = func_02073c48(b, x);
    }
    g->mUnk_08 = func_02070ccc((void (*)(void *))func_02048db4, (void *)0, b, y, 0xffff, g->mUnk_30, 3) == 2;
    g->mUnk_04 = data_0208b7c4->mUnk_08 == 0;
}

void func_02048db4(void) {
    Unk0208b7c4 *g = data_0208b7c4;

    if (g == 0) {
        return;
    }
    if (g->mUnk_0c == 0) {
        return;
    }
    g->mUnk_04 = 1;
    func_020492a0();
    func_02048dfc();
}

void func_02048c50(Unk02048c50 *a) {
    Unk0208b7c4 *g = data_0208b7c4;
    Unk02048890 *h = (Unk02048890 *) g->mUnk_440;
    s32 bit;
    u32 x;
    u16 y;

    if (g == 0) {
        return;
    }
    if (g->mUnk_0c == 0) {
        return;
    }
    switch (a->mUnk_04) {
    case 7:
        if (g->mUnk_00 == 0) {
            return;
        }
        if (g->mUnk_08 != 0) {
            return;
        }
        func_02048dfc();
        break;
    case 9:
        if (g->mUnk_00 == 0) {
            return;
        }
        bit = 1 << a->mUnk_12;
        h->mUnk_3558 = h->mUnk_3558 & ~bit;
        func_020742d4(bit);
        break;
    case 21:
        x = a->mUnk_0c;
        y = a->mUnk_10;
        if (g->mUnk_00 != 0) {
            u16 k = a->mUnk_12;
            h->mUnk_3558 = h->mUnk_3558 | (1 << k);
            func_02073c80((u8 *) x, y, k);
        } else {
            func_02073bf8((u8*) (x), y);
        }
        break;
    case 25:
    case 26:
        break;
    }
}

// non-matching: p in r5, add r7, r5, #20 and the ldrh value in r6, not r4, add r8, r4, #20 and r9; push {r4, r5, r6, r7, lr}, not push {r4-r9, lr};
// ldr r2, [r5, #20] and ldr r2, [r7] reload the word, not ldr r4, [r4, #20] kept in r4 for lsl r1, r4, #28, lsl r3, r4, #24 and lsr r5, r4, #8;
// size 0x3b8 vs 0x3c0
static inline BOOL func_02048890_inline1(FSFile *f) {
    return (f->mStat & 1) ? TRUE : FALSE;
}
void func_02048890(Unk02048890M *p) {
    s32 i;
    Unk02048890D *d;
    Unk02048890 *h;
    Unk02048890 *v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    Unk02048890N *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 k;
    s32 j;
    s32 v14;
    Unk02048890N *v15;
    Unk02048890N *v16;
    Unk02048890D *v17;
    Unk02048890E *e;

    i = func_0207472c(p->mUnk_0a);
    if (p->mUnk_00 != 12) {
        return;
    }
    switch (p->mUnk_04) {
    case 2:
    case 8:
        break;
    case 10:
        d = &p->mUnk_14;
        h = (Unk02048890 *) data_0208b7c4->mUnk_440;
        v2 = i * 12;
        e = (Unk02048890E *) ((u32) h + v2);
        e->mUnk_00 = d->mUnk_00;
        e->mUnk_04 = d->mUnk_04;
        e->mUnk_08 = d->mUnk_08.b[0];
        *(Unk02048890B2 *) &e->mUnk_09 = *(Unk02048890B2 *) &d->mUnk_08.b[1];
        e->mUnk_0b = d->mUnk_08.b[3];
        switch (d->mUnk_00.f.mUnk_0a) {
        case 0:
            v3 = d->mUnk_00.f.mUnk_0c;
            v4 = d->mUnk_04;
            v5 = (d->mUnk_00.f.mUnk_0b << 8) | d->mUnk_08.b[0];
            h = (Unk02048890 *) data_0208b7c4->mUnk_440;
            if (h->mUnk_3560 != 0 || v5 != data_0208b7c4->mUnk_28) {
                h->mUnk_3560 = 1;
                h->mUnk_3568 = h->mUnk_3568 | (1 << i);
                h->mUnk_355c = h->mUnk_355c | (1 << i);
                return;
            }
            v15 = func_0204916c(h, v4, v3);
            if (v15 != 0) {
                h->mUnk_354c = h->mUnk_354c | (1 << i);
                ((Unk02048890E *) ((u32) h + v2))->mUnk_04 = v15->mUnk_8c;
                v15->mUnk_84 = v15->mUnk_84 + 1;
                v6 = 1 << i;
            } else {
                v15 = func_020490f4(h, v4, v3);
                v15->mUnk_88 = v15->mUnk_88 | (1 << i);
                v6 = 1 << i;
            }
            h->mUnk_355c = h->mUnk_355c | v6;
            break;
        case 2:
            v1 = (Unk02048890 *) data_0208b7c4->mUnk_440;
            v7 = OS_DisableInterrupts();
            v1->mUnk_354c = v1->mUnk_354c | (1 << i);
            v8 = func_020490bc(v1, d->mUnk_04);
            if (v8 != 0) {
                v8->mUnk_84 = v8->mUnk_84 - 1;
                if (v8->mUnk_84 <= 0) {
                    v8->mUnk_88 = 0;
                    func_020744c4(d->mUnk_04);
                    func_02048f84(v1, v8);
                    func_02047e94();
                }
            }
            OS_RestoreInterrupts(v7);
            break;
        }
        break;
    case 13:
        v17 = &p->mUnk_14;
        {
            u32 v18 = v17->mUnk_00.w;
            h = (Unk02048890 *) data_0208b7c4->mUnk_440;
            v17->mUnk_08.w = 0;
            v16 = func_020490bc(h, v18);
        }
        if (v16 == 0) {
            return;
        }
        v9 = v17->mUnk_0c;
        v12 = v16->mUnk_98;
        v13 = v17->mUnk_04;
        if (v16->mUnk_9c != 2) {
            if (!func_02048890_inline1(&v16->mUnk_38)) {
                v16->mUnk_9c = 2;
            }
        }
        v10 = v9 * v12;
        v16->mUnk_98 = v13;
        for (k = 0; k < 2; k++) {
            if (k == v16->mUnk_9c) {
                continue;
            }
            v11 = v10 - v16->mUnk_a4[k];
            if (v11 < 0) {
                continue;
            }
            if (v11 + v9 > 0x400) {
                continue;
            }
            v17->mUnk_04 = v12;
            v17->mUnk_08.p = &v16->mUnk_c0[k][v11];
            break;
        }
        if (v16->mUnk_9c != 2) {
            return;
        }
        v14 = v9 * v13;
        j = 0;
        do {
            v11 = v14 - v16->mUnk_a4[j];
            if (v11 >= 0 && v11 + v9 <= 0x400) {
                break;
            }
            j++;
        } while (j < 2);
        if (j < 2) {
            return;
        }
        j = v16->mUnk_a0;
        do {
            j++;
            if (j >= 2) {
                j = 0;
            }
        } while (j == k);
        v16->mUnk_a0 = j;
        v16->mUnk_9c = j;
        v14 &= -512;
        v16->mUnk_a4[j] = v14;
        FS_SeekFile(&v16->mUnk_38, v14, 0);
        FS_ReadFileAsync(&v16->mUnk_38, v16->mUnk_c0[j], 0x400);
        break;
    }
}

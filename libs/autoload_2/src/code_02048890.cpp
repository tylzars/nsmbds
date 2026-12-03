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

static inline BOOL func_02048890_inline1(FSFile *f) {
    return (f->mStat & 1) ? TRUE : FALSE;
}
void func_02048890(Unk02048890M *p) {
    s32 v1;
    Unk02048890D *v2;
    Unk02048890 *v3;
    Unk02048890 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v10;
    Unk02048890N *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    Unk02048890N *v20;
    Unk02048890N *v21;
    Unk02048890D *v22;
    Unk02048890E *v23;

    v1 = func_0207472c(p->mUnk_0a);
    if (p->mUnk_00 != 12) {
        return;
    }
    switch (p->mUnk_04) {
    case 2:
    case 8:
        break;
    case 10:
        v2 = &p->mUnk_14;
        v3 = (Unk02048890 *) data_0208b7c4->mUnk_440;
        v5 = v1 * sizeof(Unk02048890E);
        v23 = (Unk02048890E *) ((u32) v3 + v5);
        v23->mUnk_00 = v2->mUnk_00;
        v23->mUnk_04 = v2->mUnk_04;
        v23->mUnk_08 = v2->mUnk_08.b[0];
        *(Unk02048890Q *) &v23->mUnk_09 = *(Unk02048890Q *) &v2->mUnk_08.b[1];
        v23->mUnk_0b = v2->mUnk_08.b[3];
        switch (v2->mUnk_00.f.mUnk_0a) {
        case 0:
            v6 = v2->mUnk_00.f.mUnk_0c;
            v7 = v2->mUnk_04;
            v8 = (v2->mUnk_00.f.mUnk_0b << 8) | v2->mUnk_08.b[0];
            v3 = (Unk02048890 *) data_0208b7c4->mUnk_440;
            if (v3->mUnk_3560 != 0 || v8 != data_0208b7c4->mUnk_28) {
                v3->mUnk_3560 = 1;
                v3->mUnk_3568 = v3->mUnk_3568 | (1 << v1);
                v3->mUnk_355c = v3->mUnk_355c | (1 << v1);
                return;
            }
            v20 = func_0204916c(v3, v7, v6);
            if (v20 != 0) {
                v3->mUnk_354c = v3->mUnk_354c | (1 << v1);
                ((Unk02048890E *) ((u8 *) v3->mUnk_0000 + v5))->mUnk_04 = v20->mUnk_8c;
                v20->mUnk_84 = v20->mUnk_84 + 1;
                v9 = 1 << v1;
            } else {
                v20 = func_020490f4(v3, v7, v6);
                v20->mUnk_88 = v20->mUnk_88 | (1 << v1);
                v9 = 1 << v1;
            }
            v3->mUnk_355c = v3->mUnk_355c | v9;
            break;
        case 2:
            v4 = (Unk02048890 *) data_0208b7c4->mUnk_440;
            v10 = OS_DisableInterrupts();
            v4->mUnk_354c = v4->mUnk_354c | (1 << v1);
            v11 = func_020490bc(v4, v2->mUnk_04);
            if (v11 != 0) {
                v11->mUnk_84 = v11->mUnk_84 - 1;
                if (v11->mUnk_84 <= 0) {
                    v11->mUnk_88 = 0;
                    func_020744c4(v2->mUnk_04);
                    func_02048f84(v4, v11);
                    func_02047e94();
                }
            }
            OS_RestoreInterrupts(v10);
            break;
        }
        break;
    case 13:
        v22 = &p->mUnk_14;
        {
        u32 w = v22->mUnk_00.w;
        v3 = (Unk02048890 *) data_0208b7c4->mUnk_440;
        v22->mUnk_08.w = 0;
        v21 = func_020490bc(v3, w);
        }
        if (v21 == 0) {
            return;
        }
        v12 = v22->mUnk_0c;
        v15 = v21->mUnk_98;
        v16 = v22->mUnk_04;
        if (v21->mUnk_9c != 2) {
            if (!func_02048890_inline1(&v21->mUnk_38)) {
                v21->mUnk_9c = 2;
            }
        }
        v13 = v12 * v15;
        v21->mUnk_98 = v16;
        for (v17 = 0; v17 < 2; v17++) {
            if (v17 == v21->mUnk_9c) {
                continue;
            }
            v14 = v13 - v21->mUnk_a4[v17];
            if (v14 < 0) {
                continue;
            }
            if (v14 + v12 > 0x400) {
                continue;
            }
            v22->mUnk_04 = v15;
            v22->mUnk_08.p = &v21->mUnk_c0[v17][v14];
            break;
        }
        if (v21->mUnk_9c != 2) {
            return;
        }
        v19 = v12 * v16;
        v18 = 0;
        do {
            v14 = v19 - v21->mUnk_a4[v18];
            if (v14 >= 0 && v14 + v12 <= 0x400) {
                break;
            }
            v18++;
        } while (v18 < 2);
        if (v18 < 2) {
            return;
        }
        v18 = v21->mUnk_a0;
        do {
            v18++;
            if (v18 >= 2) {
                v18 = 0;
            }
        } while (v18 == v17);
        v21->mUnk_a0 = v18;
        v21->mUnk_9c = v18;
        v19 &= -512;
        v21->mUnk_a4[v18] = v19;
        FS_SeekFile(&v21->mUnk_38, v19, 0);
        FS_ReadFileAsync(&v21->mUnk_38, v21->mUnk_c0[v18], 0x400);
        break;
    }
}

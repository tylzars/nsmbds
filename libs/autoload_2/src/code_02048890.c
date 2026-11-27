#include "code_02048890.h"
#include "code_0206a284.h"
#include "code_0206a300.h"

extern void func_020045ec(void);
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 state);

extern s32 func_0207472c(u16 a);
extern void func_020744c4(s32 a);
extern void func_02047e94(void);
extern void func_020487c0(Unk02048890 *h, s32 a);
extern BOOL func_020494f8(u8 a, u16 b, u32 c, s32 d);
extern u32 func_02073ce0(void *a, u16 b);
extern u32 func_02073c48(void *a, u16 b);
extern s32 func_02070ccc(void (*a)(void), s32 b, void *c, u32 d, u32 e, u32 f, u32 g);
extern void func_020742d4(u16 a);
extern void func_02073c80(u32 a, u16 b);
extern void func_02073bf8(u32 a, u16 b);
extern void func_02074588(void *a, u32 b, void *c, void *d, s32 e, s32 f);
extern void func_02074680(u32 a, u32 b);

extern Unk0208b7c4 *data_0208b7c4;
extern u8 data_0208025c;

// non-matching: g in r1 with add r4, r1, #1088, not g in r2 with add r5, r2, #1088; mov r3, #0, mov r2, #0 and mov r1, #0, not one mov r4, #0 used by
// str r4, [r3, #1376], mov r2, r4 and mov r1, r4; ldr r5, [r0, #1356] and ldr r6, [r0, #1360], not r4 and r3; biceq/orreq/streq predicated, not beq around
// separate bic/orr/str blocks; size 0x250 vs 0x258
void func_020492a0(void) {
    Unk0208b7c4 *g = data_0208b7c4;
    Unk02048890 *h = (Unk02048890 *) g->mUnk_440;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    Unk02048890E *e;
    Unk02048890E *f;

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
        s32 z = 0;
        a = h->mUnk_356c;
        h->mUnk_3560 = z;
        g->mUnk_28 = a;
        func_02074680(a, g->mUnk_2c);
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
        s32 m = 1 << d;
        if (m > a) {
            break;
        }
        if ((m & a) != 0) {
            if (f == 0) {
                f = e;
            } else if (f->mUnk_00.f.mUnk_a != e->mUnk_00.f.mUnk_a || f->mUnk_04 != e->mUnk_04) {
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
    if (f->mUnk_00.f.mUnk_a == 0) {
        f->mUnk_00.f.mUnk_a = 1;
    } else if (f->mUnk_00.f.mUnk_a == 2) {
        f->mUnk_00.f.mUnk_a = 3;
        h->mUnk_355c = h->mUnk_355c & ~a;
    }
    if (func_020494f8(f->mUnk_00.f.mUnk_a, a, f->mUnk_04, 1) == 0) {
        return;
    }
    h->mUnk_3554 = 1;
    h->mUnk_354c = h->mUnk_354c & ~a;
}

// non-matching: mov r0, #0 stored by str r0, [sp, #4], not mov ip, #0 and str ip, [sp, #4]; mov r0, r6, not add r0, r6, #4; add r2, r6, #132 and mov r1, #1,
// not add r1, r6, #132 and mov r2, #1; ldr r1, [r6, #96], not ldr r2, [r6, #96]; ldr r1, [r6, #140] after the sub, not before it; 14 words differ
void func_020491b4(Unk02048890 *h, Unk02048890N *n) {
    u32 s;
    s32 m;
    s32 i;
    s32 *p;
    Unk02048890E *e;

    s = OS_DisableInterrupts();
    if (data_0208b7c4 != 0 && data_0208b7c4->mUnk_0c != 0) {
        m = n->mUnk_88;
        n->mUnk_88 = 0;
        h->mUnk_354c = h->mUnk_354c | m;
        if (n->mUnk_84 <= 0) {
            u32 len = n->mUnk_38.mProp.p.mUnk_08 - n->mUnk_38.mProp.p.mUnk_04;
            u8 *buf = 0;
            if (len <= 0x400) {
                buf = n->mUnk_c0[0];
            }
            func_02074588(&n->mUnk_00, n->mUnk_8c, &data_0208025c, buf, len, 0);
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

    func_020487c0(h, a->mUnk_38);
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
    g->mUnk_08 = func_02070ccc(func_02048db4, 0, b, y, 0xffff, g->mUnk_30, 3) == 2;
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

// non-matching: add r2, r3, #12288 with a->mUnk_12 in r0 and constant 1 in r3 (orr r3, ip, r3, lsl r0),
// not add r3, r3, #12288 with a->mUnk_12 in r2 and constant 1 in r0 (orr ip, ip, r0, lsl r2); 6 words differ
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
            h->mUnk_3558 = h->mUnk_3558 | (1 << a->mUnk_12);
            func_02073c80(x, y);
        } else {
            func_02073bf8(x, y);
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
void func_02048890(Unk02048890M *p) {
    s32 i;
    Unk02048890D *d;
    Unk02048890 *h;
    Unk02048890E *e;
    Unk02048890N *n;
    s32 x;
    s32 y;
    s32 k;
    s32 z;
    s32 np;
    s32 j;
    u32 s;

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
        e = &h->mUnk_0000[i];
        e->mUnk_00 = d->mUnk_00;
        e->mUnk_04 = d->mUnk_04;
        e->mUnk_08 = d->mUnk_08.b[0];
        e->mUnk_09 = d->mUnk_08.b[1];
        e->mUnk_0a = d->mUnk_08.b[2];
        e->mUnk_0b = d->mUnk_08.b[3];
        if (d->mUnk_00.f.mUnk_a == 0) {
            h = (Unk02048890 *) data_0208b7c4->mUnk_440;
            x = d->mUnk_08.b[0] | (d->mUnk_00.f.mUnk_b << 8);
            if (h->mUnk_3560 != 0 || x != data_0208b7c4->mUnk_28) {
                h->mUnk_3560 = 1;
                h->mUnk_3568 = h->mUnk_3568 | (1 << i);
                h->mUnk_355c = h->mUnk_355c | (1 << i);
                return;
            }
            n = func_0204916c(h, d->mUnk_04, d->mUnk_00.f.mUnk_c);
            if (n != 0) {
                h->mUnk_354c = h->mUnk_354c | (1 << i);
                h->mUnk_0000[i].mUnk_04 = n->mUnk_8c;
                n->mUnk_84 = n->mUnk_84 + 1;
                y = 1 << i;
            } else {
                n = func_020490f4(h, d->mUnk_04, d->mUnk_00.f.mUnk_c);
                n->mUnk_88 = n->mUnk_88 | (1 << i);
                y = 1 << i;
            }
            h->mUnk_355c = h->mUnk_355c | y;
        } else if (d->mUnk_00.f.mUnk_a == 2) {
            h = (Unk02048890 *) data_0208b7c4->mUnk_440;
            s = OS_DisableInterrupts();
            h->mUnk_354c = h->mUnk_354c | (1 << i);
            n = func_020490bc(h, d->mUnk_04);
            if (n != 0) {
                n->mUnk_84 = n->mUnk_84 - 1;
                if (n->mUnk_84 <= 0) {
                    n->mUnk_88 = 0;
                    func_020744c4(d->mUnk_04);
                    func_02048f84(h, n);
                    func_02047e94();
                }
            }
            OS_RestoreInterrupts(s);
        }
        break;
    case 13:
        d = &p->mUnk_14;
        d->mUnk_08.w = 0;
        n = func_020490bc((Unk02048890 *) data_0208b7c4->mUnk_440, d->mUnk_00.w);
        if (n == 0) {
            return;
        }
        x = n->mUnk_98;
        np = d->mUnk_04;
        if (n->mUnk_9c != 2) {
            if ((n->mUnk_38.mStat & 1) == 0) {
                n->mUnk_9c = 2;
            }
        }
        y = d->mUnk_0c * x;
        n->mUnk_98 = np;
        for (k = 0; k < 2; k++) {
            if (k == n->mUnk_9c) {
                continue;
            }
            z = y - n->mUnk_a4[k];
            if (z < 0) {
                continue;
            }
            if (z + d->mUnk_0c > 0x400) {
                continue;
            }
            d->mUnk_04 = x;
            d->mUnk_08.p = &n->mUnk_c0[k][z];
            break;
        }
        if (n->mUnk_9c != 2) {
            return;
        }
        y = d->mUnk_0c * np;
        j = 0;
        do {
            z = y - n->mUnk_a4[j];
            if (z >= 0 && z + d->mUnk_0c <= 0x400) {
                break;
            }
            j++;
        } while (j < 2);
        if (j < 2) {
            return;
        }
        j = n->mUnk_a0;
        do {
            j++;
            if (j >= 2) {
                j = 0;
            }
        } while (j == k);
        n->mUnk_a0 = j;
        n->mUnk_9c = j;
        n->mUnk_a4[j] = y & -512;
        FS_SeekFile(&n->mUnk_38, n->mUnk_a4[j], 0);
        FS_ReadFileAsync(&n->mUnk_38, n->mUnk_c0[j], 0x400);
        break;
    }
}

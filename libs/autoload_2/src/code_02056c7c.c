#include "code_02056c7c.h"
#include "code_02057678.h"

extern void func_020045ec(void);

extern Unk02057030A data_0208fea0;
extern u16 data_0208fe9c;
extern u32 (*data_02085338)(u32, u32);
extern s32 (*data_0208533c)(void);
extern u32 (*data_02085340)(u32, u32, u32);
extern s32 (*data_02085344)(void);

// non-matching: each test branches directly (beq, bne, bcs after the cmp), not through moveq r0, #1, movne r0, #1, moveq r0, #0 and cmp r0, #0
// before the branch; size 0xd8 vs 0x158

extern Unk02056c7cA data_02085364[5];
u32 (*data_02085338)(u32, u32) = (u32(*)(u32, u32)) func_02056c84;
s32 (*data_0208533c)(void) = func_02056c7c;
s32 (*data_02085344)(void) = func_02056c8c;
u32 (*data_02085340)(u32, u32, u32) = (u32(*)(u32, u32, u32)) func_02056c94;
Unk02056c7cA *data_02085348[2] = {&data_02085364[0], &data_02085364[3]};
Unk02056c7cA *data_02085350[5] = {&data_02085364[4], &data_02085364[3], &data_02085364[0], &data_02085364[2],
                                  &data_02085364[1]};
Unk02056c7cA data_02085364[5] = {{-1, -1, 0, 0, 0, -1, 0},
                                 {-1, -1, 0, 1, 1, -1, 0x20000},
                                 {-1, -1, 0, 1, 2, -1, 0x30000},
                                 {-1, -1, 0, 0, 3, -1, 0x40000},
                                 {-1, -1, 0, 0, 4, -1, 0x60000}};
static inline BOOL func_02057520_inline1(NNSiFndArchiveHeader *a, u32 s) {
    if (a != 0 && a->mSignature == s) {
        return 1;
    }
    return 0;
}
static inline BOOL func_02057520_inline2(NNSiFndArchiveHeader *a, u32 s) {
    if (a != 0 && a->mVersion >= s) {
        return 1;
    }
    return 0;
}
static inline BOOL func_02057520_inline3(NNSiFndArchiveHeader *a, u32 s, u32 v) {
    BOOL r;
    if (a != 0) {
        r = func_02057520_inline1(a, s) ? 1 : 0;
        if (r) {
            r = func_02057520_inline2(a, v) ? 1 : 0;
        }
    } else {
        r = 0;
    }
    return r;
}
u32 func_02057520(NNSiFndArchiveHeader *a, Unk02057268 *b) {
    u32 c;
    Unk02057268B *d;

    if (func_02057520_inline3(a, 0x4e465452, 0x100)) {
        c = 0;
    } else if (func_02057520_inline3(a, 0x4e465452, 1)) {
        c = 1;
    } else {
        func_020045ec();
    }
    func_02057430(a);
    d = func_02057210(a, 0x46494e46);
    if (d == 0) {
        b->mUnk_00 = 0;
        return 0;
    }
    b->mUnk_00 = (Unk02057268B *) ((u8 *) d + 8);
    if (c != 0) {
        b->mUnk_00->mUnk_07 = b->mUnk_00->mUnk_06;
        b->mUnk_00->mUnk_06 = 0;
    }
    return c + 1;
}

void func_02057430(NNSiFndArchiveHeader *a) {
    Unk02057210A *b;
    Unk02057430A *c;
    s32 d;
    s32 e;

    b = (Unk02057210A *) ((u8 *) a + a->mHeaderSize);
    e = a->mDataBlocks;
    d = 0;
    if (e <= 0) {
        return;
    }
    do {
        switch (b->mUnk_00) {
        case 0x46494e46:
            c = (Unk02057430A *) ((u8 *) b + 8);
            c->mUnk_08 += (u32) a;
            if (c->mUnk_0c != 0) {
                c->mUnk_0c += (u32) a;
            }
            if (c->mUnk_10 != 0) {
                c->mUnk_10 += (u32) a;
            }
            break;
        case 0x43574448:
            c = (Unk02057430A *) ((u8 *) b + 8);
            if (c->mUnk_04 != 0) {
                c->mUnk_04 += (u32) a;
            }
            break;
        case 0x434d4150:
            c = (Unk02057430A *) ((u8 *) b + 8);
            if (c->mUnk_08 != 0) {
                c->mUnk_08 += (u32) a;
            }
            break;
        case 0x43474c50:
            break;
        }
        b = (Unk02057210A *) ((u8 *) b + b->mUnk_04);
        d++;
    } while (d < a->mDataBlocks);
}

u16 func_0205735c(Unk02057268D *a, u32 b) {
    u16 c;

    c = 0xffff;
    switch (a->mUnk_04) {
    case 0:
        c = (u16) (a->mUnk_0c + (b - a->mUnk_00));
        break;
    case 1:
        c = *(u16 *) ((u8 *) a + (b - a->mUnk_00) * 2 + 12);
        break;
    case 2: {
        Unk0205735cB *q;
        Unk0205735cA *d;
        Unk0205735cA *e;
        Unk0205735cA *f;
        q = (Unk0205735cB *) ((u8 *) a + 12);
        d = q->mUnk_02;
        e = &q->mUnk_02[q->mUnk_00 - 1];
        while (d <= e) {
            f = d + (e - d) / 2;
            if (f->mUnk_00 < b) {
                d = f + 1;
            } else if (b < f->mUnk_00) {
                e = f - 1;
            } else {
                c = f->mUnk_02;
                break;
            }
        }
        break;
    }
    }
    return c;
}

void func_0205731c(Unk02057268 *a, void *b) {
    a->mUnk_08 = func_02057520(b, a) - 1;
    a->mUnk_0a = a->mUnk_08 != 0 ? 2 : 3;
    a->mUnk_04 = NNSi_G2dSplitCharUTF16;
}

u16 func_020572c4(Unk02057268 *a, u32 b) {
    Unk02057268D *c;

    c = a->mUnk_00->mUnk_10;
    while (c != 0) {
        if (c->mUnk_00 <= b && b <= c->mUnk_02) {
            return func_0205735c(c, b);
        }
        c = c->mUnk_08;
    }
    return 0xffff;
}

void *func_02057268(Unk02057268 *a, u32 b) {
    Unk02057268C *d;
    Unk02057268B *c;

    c = a->mUnk_00;
    d = c->mUnk_0c;
    while (d != 0) {
        if (d->mUnk_00 <= b && b <= d->mUnk_02) {
            return (u8 *) d + 8 + a->mUnk_0a * (b - d->mUnk_00);
        }
        d = d->mUnk_04;
    }
    return (u8 *) c + 4;
}

void *func_02057210(NNSiFndArchiveHeader *a, u32 b) {
    Unk02057210A *c;
    u16 e;
    u16 d;

    c = (Unk02057210A *) ((u8 *) a + a->mHeaderSize);
    d = a->mDataBlocks;
    e = 0;
    while (e < d) {
        if (c->mUnk_00 == b) {
            return c;
        }
        e++;
        c = (Unk02057210A *) ((u8 *) c + c->mUnk_04);
    }
    return 0;
}

void func_020571c4(u32 a, u32 b) {
    data_0208fea0.mUnk_08 = a;
    func_02057030();
    if (b != 0) {
        data_02085340 = func_0205708c;
        data_02085344 = func_02057084;
    }
}

static inline BOOL func_0205708c_inline(u32 a, u32 b, u32 *d) {
    u32 j;
    s32 f;
    s32 g;
    u32 e;
    e = data_0208fea0.mUnk_00;
    if (b != 0) {
        g = (8 - (e & 7)) & 7;
    } else {
        g = (16 - (e & 15)) & 15;
    }
    f = a + g;
    if (data_0208fea0.mUnk_04 - e >= f) {
        j = e + f;
        if (b != 0 && j > 0x10000) {
            return 0;
        }
        data_0208fea0.mUnk_00 += f;
        *d = e + g;
        return 1;
    }
    return 0;
}

static inline BOOL func_0205708c_inline2(u32 a, u32 b, u32 *d) {
    u32 i;
    s32 g;
    s32 f;
    u32 e;
    e = data_0208fea0.mUnk_04;
    if (e >= a) {
        i = e - a;
        if (b != 0) {
            g = i & 7;
        } else {
            g = i & 15;
        }
        f = a + g;
        if (e - data_0208fea0.mUnk_00 >= f) {
            if (b != 0 && e > 0x10000) {
                return 0;
            }
            data_0208fea0.mUnk_04 -= f;
            *d = data_0208fea0.mUnk_04;
            return 1;
        }
    }
    return 0;
}

u32 func_0205708c(u32 a, u32 b, u32 c) {
    BOOL h;
    u32 d = 0;
    if (a == 0) {
        a = 8;
    } else {
        a = (a + 7) & ~7;
    }
    if (a >= 0x7fff8) {
        return 0;
    }
    if (c == 1) {
        h = func_0205708c_inline(a, b, &d);
    } else {
        h = func_0205708c_inline2(a, b, &d);
    }
    if (h) {
        return ((a >> 3) << 16) | ((d >> 3) & 0xffff);
    }
    return 0;
}

s32 func_02057084(void) {
    return 0;
}

void func_02057068(u32 *a) {
    a[0] = data_0208fea0.mUnk_00;
    a[1] = data_0208fea0.mUnk_04;
}

void func_0205704c(u32 *a) {
    data_0208fea0.mUnk_00 = a[0];
    data_0208fea0.mUnk_04 = a[1];
}

void func_02057030(void) {
    data_0208fea0.mUnk_00 = 0;
    data_0208fea0.mUnk_04 = data_0208fea0.mUnk_08;
}

void func_02056fe0(u32 a, u32 b, u32 c, u32 d, u32 e) {
    data_02085350[0] = &data_02085364[a];
    data_02085350[1] = &data_02085364[b];
    data_02085350[2] = &data_02085364[c];
    data_02085350[3] = &data_02085364[d];
    data_02085350[4] = &data_02085364[e];
}

void func_02056f40(u32 a, u32 b) {
    if (a <= 2) {
        func_02056fe0(4, 3, 2, 0, 1);
    } else {
        func_02056fe0(4, 3, 0, 2, 1);
    }
    data_0208fe9c = a;
    func_02056ec4();
    if (b != 0) {
        data_02085338 = func_02056d3c;
        data_0208533c = func_02056d34;
    }
}

void func_02056ec4(void) {
    u32 a;
    s32 b;

    a = data_0208fe9c;
    if (a > 1) {
        a++;
    }
    for (b = 0; b < 5; b++) {
        if (b < (s32) a) {
            data_02085364[b].mUnk_08 = 1;
        } else {
            data_02085364[b].mUnk_08 = 0;
        }
        if (data_02085364[b].mUnk_0c != 0) {
            data_02085364[b].mUnk_00 = 0;
            data_02085364[b].mUnk_04 = 0x10000;
        } else {
            data_02085364[b].mUnk_00 = 0;
            data_02085364[b].mUnk_04 = 0x20000;
        }
    }
}

// non-matching: lsr r8, r7, #1, not lsr lr, r7, #1; ldr r4, [r5, #4] before ldr lr, [r5], not ldr r9, [r5, #4] before ldr r4, [r5]; and r4, r4, #255 @ 0xff after them
// (also and r0, lr, #255 and and r0, r0, #255), not present; add r3, r2, r0 with and r0, r0, r3, lsr #3, not add r8, r3, r2 with and r0, r0, r8, lsr #3;
// no cmp r0, #0 with moveq r0, #0 and popeq before the final ldr r0, [pc, #36]; size 0x184 vs 0x188
static inline BOOL func_02056d3c_inline(u32 *i, u32 c, u32 d) {
    s32 e;
    u32 a;
    volatile Unk02056c7cA *f;
    volatile Unk02056c7cA *g;

    for (e = 0; e < 2; e++) {
        f = data_02085348[e];
        if (f->mUnk_08 == 0) {
            continue;
        }
        if (f->mUnk_04 - f->mUnk_00 < c) {
            continue;
        }
        switch (f->mUnk_10) {
            case 0:
                g = &data_02085364[1];
                break;

            case 3:
                g = &data_02085364[2];
                break;

            default:
                g = 0;
                break;
        }

        if (g->mUnk_08 == 0) {
            continue;
        }
        if (g->mUnk_04 - g->mUnk_00 < d) {
            continue;
        }
        a = f->mUnk_00;
        f->mUnk_00 = a + c;
        g->mUnk_00 += d;
        *i = a + f->mUnk_14;
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_02056d3c_inline2(u32 *i, u32 c) {
    s32 e;
    volatile Unk02056c7cA *f;

    for (e = 0; e < 5; e++) {
        f = data_02085350[e];
        if (f->mUnk_08 == 0) {
            continue;
        }
        if (f->mUnk_04 - f->mUnk_00 < c) {
            continue;
        }
        f->mUnk_04 -= c;
        *i = f->mUnk_04 + f->mUnk_14;
        return TRUE;
    }
    return FALSE;
}

u32 func_02056d3c(u32 a, u32 b) {
    u32 i;
    u32 c;

    if (a == 0) {
        c = 16;
    } else {
        u32 j = 15;
        j += a;
        c = j & ~15;
    }
    if (c >= 524272) {
        return 0;
    }
    if (b != 0) {
        a = func_02056d3c_inline(&i, c, c >> 1);
    } else {
        a = func_02056d3c_inline2(&i, c);
    }
    if (a) {
        return i >> 3 & 0xffff | c >> 4 << 16 | b << 31;
    }
    return 0;
}

s32 func_02056d34(void) {
    return 0;
}

void func_02056ce8(u32 *a) {
    s32 b;

    for (b = 0; b < 5; b++) {
        a[b * 2] = data_02085364[b].mUnk_00;
        a[b * 2 + 1] = data_02085364[b].mUnk_04;
    }
}

void func_02056c9c(u32 *a) {
    s32 b;

    for (b = 0; b < 5; b++) {
        data_02085364[b].mUnk_00 = a[b * 2];
        data_02085364[b].mUnk_04 = a[b * 2 + 1];
    }
}

s32 func_02056c94(void) {
    return 0;
}

s32 func_02056c8c(void) {
    return -1;
}

s32 func_02056c84(void) {
    return 0;
}

s32 func_02056c7c(void) {
    return -1;
}

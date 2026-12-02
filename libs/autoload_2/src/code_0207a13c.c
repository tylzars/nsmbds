#include "code_0207a13c.h"
#include "code_01ffa438.h"
#include "code_02070944.h"
#include "code_02072008.h"
#include "code_0207012c.h"
#include "code_02066e98.h"

extern Unk02098048 *data_02098048;
extern Unk02098080 *data_02098080;
extern u16 data_02085754;
extern u16 data_02085758;
extern u16 data_0208575c;
extern u16 data_02085760;

extern s32 func_02070504(s32 a);
extern void func_020798c4(WirelessMessage *a);
struct Unk0207a674;
extern void func_0207a674(struct Unk0207a674 *a);
struct Unk02064dd8;
extern u32 func_02064e94(struct Unk02064dd8 *a);
extern void func_02064fcc(struct Unk02064dd8 *a);
extern void func_020651e4(struct Unk02064dd8 *a, void (*b)(u32), u32 c, u8 *d, u32 e, u32 f);
extern void func_020045ec(void);

void func_0207a5ec(Unk02098080 *a, u32 b) {
    u32 c;
    u32 d;

    c = OS_DisableInterrupts();
    if (data_02098080 == 0) {
        data_02098080 = a;
        func_0207a5bc(&a->mUnk_c4);
        a->mUnk_c0 = 0;
        d = (b - 0xe4) & ~3;
        func_020651e4((struct Unk02064dd8 *) a, (void (*)(u32)) func_0207a674, (u32) a, (u8 *) (a->mUnk_e4 + d), d, 0);
        func_02064fcc((struct Unk02064dd8 *) a);
    }
    OS_RestoreInterrupts(c);
}

s32 func_0207a5d0(void) {
    return data_02098080 != 0;
}

void func_0207a5bc(void *a) {
    MI_CpuFill8(a, 0, 0x20);
}

u32 func_0207a5a4(Unk0207a414 *a) {
    return a->mUnk_04a != 0;
}

void func_0207a414(Unk0207a414 *a, void *b, void (*c)(void), u32 d) {
    Unk02098080 *e;
    Unk0207a414 *g;
    u32 h;
    u32 i;
    Unk0207a414 *j;
    Unk0207a414 *k;
    e = data_02098080;
    if (func_0207a5d0() == 0) {
        func_020045ec();
    }
    if (a->mUnk_04a != 0) {
        func_020045ec();
    }
    if (d > 31) {
        i = func_02064e94((struct Unk02064dd8 *) e);
        if (d == 32) {
            if (i != 0) {
                d = i - 1;
            } else {
                d = 0;
            }
        } else if (d == 33) {
            if (i < 31) {
                d = i + 1;
            } else {
                d = 31;
            }
        } else if (d == 34) {
            d = i;
        } else {
            d = 31;
        }
    }
    h = OS_DisableInterrupts();
    a->mUnk_04a = 1;
    a->mUnk_04b = d;
    a->mUnk_08 = b;
    a->mUnk_0c = c;
    if (e->mUnk_c0 == 0) {
        if (a == &e->mUnk_c4) {
            data_02098080 = 0;
        }
        e->mUnk_c0 = a;
        func_02064fcc((struct Unk02064dd8 *) e);
    } else {
        k = *((Unk0207a414 *volatile *) (&e->mUnk_c0));
        j = k;
        if (a == &e->mUnk_c4) {
            j = j;
            g = j->mUnk_00;
            while (g != 0) {
                j = g;
                g = g->mUnk_00;
            }

            j->mUnk_00 = a;
            data_02098080 = 0;
        } else if (j->mUnk_04b > d) {
            j = j;
            e->mUnk_c0 = a;
            a->mUnk_00 = j;
        } else {
            j = j;
            while ((g = j->mUnk_00) != 0 && g->mUnk_04b <= d) {
                j = g;
                g = g->mUnk_00;
            }

            a->mUnk_00 = g;
            j->mUnk_00 = a;
        }
    }
    OS_RestoreInterrupts(h);
}

void func_0207a3c0(void (*a)(void)) {
    u32 b;

    b = OS_DisableInterrupts();
    if (func_0207a5d0() != 0) {
        func_0207a414(&data_02098080->mUnk_c4, 0, a, 0);
    }
    OS_RestoreInterrupts(b);
}

void func_0207a3ac(void *a) {
    MI_CpuFill8(a, 0, 0x70);
}

void func_0207a338(Unk0207a294 *a, u32 b, u32 c, u8 *d, u32 e) {
    u32 f;
    Unk0207a294E *g;
    Unk0207a294E *h;

    f = OS_DisableInterrupts();
    g = a->mUnk_30;
    h = a->mUnk_30 + 4;
    for (;; g++) {
        if (g >= h) {
            func_020045ec();
        }
        if (g->mUnk_0c == 0) {
            g->mUnk_00 = b;
            g->mUnk_04 = c;
            g->mUnk_08 = d;
            g->mUnk_0c = e;
            break;
        }
    }
    OS_RestoreInterrupts(f);
}

u32 func_0207a294(Unk0207a294 *a, s32 b, void *c, u32 d) {
    u32 f;
    u32 e;
    s32 g;
    Unk0207a294E *h;
    Unk0207a294E *i;

    f = 0;
    e = OS_DisableInterrupts();
    h = a->mUnk_30;
    i = a->mUnk_30 + 4;
    for (; h < i; h++) {
        if (h->mUnk_0c >= 2 && (g = b - h->mUnk_00) >= 0 && g + d <= h->mUnk_04) {
            MI_CpuCopy8(h->mUnk_08 + g, c, d);
            a->mUnk_00 = 0;
            f = 1;
            break;
        }
    }
    OS_RestoreInterrupts(e);
    return f;
}

u32 func_0207a218(Unk0207a218 *a) {
    u16 b;
    u16 e;
    u16 d;
    u16 c;

    b = WM_GetAllowedChannel();
    if (b == 0) {
        return 0;
    }
    c = a->mUnk_04;
    e = c;
    d = 0;
    do {
        if (b & (1 << (e - 1))) {
            if (c != e) {
                a->mUnk_04 = e;
                break;
            }
        }
        d++;
        e = e == 16 ? 1 : e + 1;
    } while (d < 16);
    return 1;
}

u32 func_0207a1b0(void) {
    Unk02098048 *a;
    s32 b;
    s32 c;
    s32 d;

    b = 0;
    c = b;
    d = b;
    a = data_02098048;
    if (a->mUnk_528 == 1) {
        if (a->mUnk_50c == 0) {
            d = 1;
        }
    }
    if (d != 0) {
        if (a->mUnk_526 == 0) {
            c = 1;
        }
    }
    if (c != 0) {
        if (a->mUnk_52a != 0) {
            b = 1;
        }
    }
    return b;
}

void func_0207a13c(void) {
    s32 a;

    a = func_02070504((s32) (func_020798c4));
    func_02078384(0x80, a);
    a = WM_SetLifeTime(func_020798c4, data_02085760, data_02085758, data_02085754, data_0208575c);
    func_02078384(0x1d, a);
}

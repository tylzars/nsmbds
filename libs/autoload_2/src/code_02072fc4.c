#include "code_02072fc4.h"

extern void MI_CpuCopy8(const void *a, void *b, u32 c);
extern void MI_CpuFill8(void *a, u8 b, u32 c);
extern void MIi_CpuCopy32(const void *a, void *b, u32 c);
extern void MIi_CpuClear16(u16 a, void *b, s32 c);
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);
extern s32 func_02072230(Unk02072498 *a, u8 *b, s32 c);
extern s32 func_020729fc(Unk02072498 *a, s32 b, u8 *c, s32 d);
extern s32 func_02075b50(u32 a, u32 b, void *c);
extern s32 func_0207507c(u32 a, u32 b);
extern s32 func_02074ecc(u16 a);
extern s32 func_02074b6c(void);

extern Unk02072498E data_02097710;
extern Unk02072498 data_02097674;
extern Unk02072fc4N *data_02097670;
extern u32 data_02097660;
extern u8 data_02097664;
extern s16 data_02097668;
extern s16 data_0209766c;
extern u32 data_02085744;
extern s32 data_02085740;
extern s32 data_02085734;
extern u32 data_02085738;
extern s32 data_0208573c;
extern u32 data_02097ec8;
extern Unk0207495c *data_0209804c;

s32 func_020749e0(void) {
    u16 f[5];
    u16 i;
    Unk0207495c *p;
    s32 r;

    MIi_CpuClear16(0, f, 10);
    p = data_0209804c;
    for (i = 1; i <= 15; i++) {
        switch (p->mUnk_14e8[i - 1]) {
        case 2:
            f[0] |= 1 << i;
            break;
        case 5:
            f[1] |= 1 << i;
            break;
        case 4:
            f[2] |= 1 << i;
            break;
        case 8:
            f[3] |= 1 << i;
            break;
        case 11:
            f[4] |= 1 << i;
            break;
        }
    }
    if (f[3] != 0) {
        r = func_0207507c(5, f[3]);
    } else if (f[0] != 0) {
        r = func_0207507c(1, f[0]);
    } else if (f[4] != 0) {
        r = func_0207507c(6, f[4]);
    } else if (f[2] != 0) {
        r = func_0207507c(2, f[2]);
    } else if (f[1] != 0) {
        r = func_02074ecc(f[1]);
    } else {
        r = func_02074b6c();
    }
    if (r != 21) {
        return r;
    }
    return func_0207507c(0, 0xffff);
}

void func_0207495c(u32 a) {
    u16 t;
    u16 s;
    Unk0207495cE *e;

    if (!(data_02097ec8 & (1 << a))) {
        return;
    }
    e = (Unk0207495cE *) ((u8 *) data_0209804c + a * 0x5d4);
    if (e->mUnk_1d52 == 0) {
        return;
    }
    if (e->mUnk_1d4c == 0) {
        return;
    }
    s = e->mUnk_1d48;
    t = e->mUnk_1d4a;
    if (t <= s) {
        if (s <= t + 2) {
            e->mUnk_1d48 = s + 1;
            return;
        }
    }
    e->mUnk_1d48 = t;
}

u32 func_0207494c(u32 a, u32 b) {
    if (b <= a) {
        b = a;
    }
    return b;
}

u32 func_02074930(u32 a) {
    if (a >= 1 && a <= 15) {
        return 1;
    }
    return 0;
}

s32 func_0207490c(u32 a, u16 b) {
    u16 t;

    t = b;
    return func_02075b50(a, 13, &t);
}

u8 func_020748fc(void) {
    return data_02097664;
}

void func_020748d4(void) {
    data_02097664++;
    if (data_02097664 == 0) {
        data_02097664++;
    }
}

void func_020748c0(void) {
    data_02097664 = 0;
}

s16 func_020748b0(void) {
    return data_02097668;
}

s16 func_020748a0(void) {
    return data_0209766c;
}

void func_02074890(s32 a) {
    data_02097668 = a;
}

void func_02074880(s32 a) {
    data_0209766c = a;
}

Unk02072498 *func_02074874(void) {
    return &data_02097674;
}

Unk02072498E *func_02074868(void) {
    return &data_02097710;
}

s32 func_020747d0(Unk02072498E *a) {
    u32 s;
    Unk02072498E *p;

    s = OS_DisableInterrupts();
    if (data_02097660 != 1) {
        OS_RestoreInterrupts(s);
        return 0;
    }
    p = func_02074868();
    if (p == 0 || p->mUnk_00 != 0) {
        OS_RestoreInterrupts(s);
        return 0;
    }
    MIi_CpuCopy32(a, &data_02097710, 156);
    OS_RestoreInterrupts(s);
    return 1;
}

Unk02072fc4N *func_020747c0(void) {
    return data_02097670;
}

void func_020747b0(Unk02072fc4N *a) {
    data_02097670 = a;
}

Unk02072fc4N *func_02074774(u32 a) {
    Unk02072fc4N *n;

    n = func_020747c0();
    while (n != 0) {
        if (n->mUnk_00 == a) {
            return n;
        }
        n = n->mUnk_28;
    }
    return 0;
}

void func_02074764(u32 a) {
    data_02085744 = a;
}

u32 func_02074754(void) {
    return data_02085744;
}

s32 func_0207472c(s32 a) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if ((a >> i) & 1) {
            return i;
        }
    }
    return -1;
}

s32 func_020746d8(s32 a) {
    s32 s;
    s32 t;
    s32 u;
    s32 q;

    s = func_020748b0();
    u = (a % s != 0) ? 1 : 0;
    q = a / s;
    t = q + u;
    return (((t & 31) != 0 ? 1 : 0) + (t >> 5)) * 4;
}

s32 func_02074680(s32 a, s32 b) {
    Unk02072498 *c;

    c = func_02074874();
    if (c->mUnk_00.mUnk_00 == 4 || c->mUnk_00.mUnk_00 == 6) {
        return 0;
    }
    func_02074880(a - 14);
    func_02074890(b - 14);
    return 1;
}

s32 func_02074650(void) {
    Unk02072fc4N *n;
    s32 i;

    i = 0;
    n = func_020747c0();
    while (n != 0) {
        n = n->mUnk_28;
        i++;
    }
    return i;
}

s32 func_02074588(Unk02072fc4N *a, u32 b, void *c, void *d, u32 e, u16 f) {
    u32 s;
    Unk02072fc4N *t;

    s = OS_DisableInterrupts();
    if (func_020747c0() == 0) {
        func_020747b0(a);
    } else {
        t = func_020747c0();
        while (t->mUnk_28 != 0) {
            t = t->mUnk_28;
        }
        t->mUnk_28 = a;
    }
    if (d == 0) {
        a->mUnk_32 = 1;
    } else {
        a->mUnk_2c = d;
        a->mUnk_32 = 0;
    }
    a->mUnk_28 = 0;
    a->mUnk_00 = b;
    a->mUnk_04 = e;
    a->mUnk_30 = f;
    if (c != 0) {
        MI_CpuCopy8(c, a->mUnk_08, 32);
    } else {
        MI_CpuFill8(a->mUnk_08, 0, 32);
    }
    OS_RestoreInterrupts(s);
    return 1;
}

Unk02072fc4N *func_020744c4(u32 a) {
    Unk02072fc4N *p;
    Unk02072fc4N *n;
    u32 s;

    s = OS_DisableInterrupts();
    n = func_020747c0();
    if (n == 0) {
        OS_RestoreInterrupts(s);
        return 0;
    }
    if (n->mUnk_00 == a) {
        func_020747b0(n->mUnk_28);
        OS_RestoreInterrupts(s);
        return n;
    }
    p = n->mUnk_28;
    while (p != 0) {
        if (p->mUnk_00 == a) {
            n->mUnk_28 = p->mUnk_28;
            OS_RestoreInterrupts(s);
            return p;
        }
        n = p;
        p = p->mUnk_28;
    }
    OS_RestoreInterrupts(s);
    return 0;
}

s32 func_02074498(u16 a, u32 b) {
    Unk02072498E ev;

    ev.mUnk_08 = a;
    ev.mUnk_00 = 2;
    ev.mUnk_10.mUnk_w = b;
    return func_020747d0(&ev);
}

s32 func_02074450(u16 a, u32 b, void *c, u32 d) {
    Unk02072498E ev;

    ev.mUnk_14.d.mUnk_14 = b;
    ev.mUnk_08 = a;
    ev.mUnk_00 = 6;
    ev.mUnk_10.mUnk_w = d;
    ev.mUnk_14.d.mUnk_18 = 40;
    MIi_CpuCopy32(c, ev.mUnk_14.d.mUnk_1c, 64);
    return func_020747d0(&ev);
}

s32 func_020743f8(u16 a, u32 b, void *c, u32 d, void *e, u32 f) {
    Unk02072498E ev;

    ev.mUnk_14.d.mUnk_14 = b;
    ev.mUnk_08 = a;
    ev.mUnk_00 = 4;
    ev.mUnk_10.mUnk_w = f;
    ev.mUnk_14.d.mUnk_18 = d;
    MIi_CpuCopy32(c, ev.mUnk_14.d.mUnk_1c, 64);
    MIi_CpuCopy32(e, ev.mUnk_14.d.mUnk_5c, 64);
    return func_020747d0(&ev);
}

s32 func_0207439c(u16 a, u8 *b, s32 c, u32 d) {
    Unk02072498E ev;

    if (c < 0 || c > 9) {
        return 0;
    }
    ev.mUnk_08 = a;
    ev.mUnk_00 = 10;
    ev.mUnk_10.mUnk_w = d;
    MI_CpuCopy8(b, ev.mUnk_14.c.mUnk_14, c);
    ev.mUnk_14.c.mUnk_1d = c;
    return func_020747d0(&ev);
}

s32 func_020742d4(u32 a) {
    u32 s;
    s32 i;
    s32 r;
    Unk02072498 *c;
    u16 m;

    r = 0;
    s = OS_DisableInterrupts();
    if (data_02097660 == 1) {
        c = func_02074874();
        if (c->mUnk_00.mUnk_00 != 0) {
            for (i = 0; i < 16; i++) {
                m = 1 << i;
                if (a & (c->mUnk_00.mUnk_08 & m)) {
                    c->mUnk_00.mUnk_08 &= ~m;
                    r = 1;
                    c->mUnk_00.mUnk_04 = 16;
                    c->mUnk_00.mUnk_0a = m;
                    if (c->mUnk_00.mUnk_10.mUnk_cb != 0) {
                        c->mUnk_00.mUnk_10.mUnk_cb(&c->mUnk_00);
                    }
                }
            }
            c->mUnk_00.mUnk_00 = 0;
        }
    }
    OS_RestoreInterrupts(s);
    return r;
}

s32 func_02074100(u8 *a, s32 b) {
    Unk02072498 *c;
    s32 i;
    s32 r;

    c = func_02074874();
    i = data_02085740;
    do {
        i++;
        if (i > 15) {
            i = 1;
        }
        r = func_02072890(c, i, a, b);
        if (r != 0) {
            data_02085740 = i;
            return r;
        }
        r = func_0207295c(c, i, a, b);
        if (r != 0) {
            data_02085740 = i;
            return r;
        }
        r = func_0207269c(c, i, a, b);
        if (r != 0) {
            data_02085740 = i;
            return r;
        }
        r = func_020728f4(c, i, a, b);
        if (r != 0) {
            data_02085740 = i;
            return r;
        }
    } while (i != data_02085740);
    r = func_02072498(c, a, b);
    if (r != 0) {
        return r;
    }
    r = func_02072230(c, a, b);
    if (r != 0) {
        return r;
    }
    i = data_02085740;
    do {
        i++;
        if (i > 15) {
            i = 1;
        }
        r = func_02072740(c, i, a, b);
        if (r != 0) {
            data_02085740 = i;
            return r;
        }
    } while (i != data_02085740);
    i = 1;
    do {
        r = func_020725fc(c, i, a, b);
        if (r != 0) {
            return r;
        }
        i++;
    } while (i < 16);
    return func_02073b90(a, 0xfffe, 0);
}

void func_020740c8(s32 a, u8 *b, s32 c) {
    if (c <= 0) {
        return;
    }
    func_020729fc(func_02074874(), a, b, c);
}

void func_02074098(u8 *a, s32 b) {
    func_020729fc(func_02074874(), 0, a, b);
}

s32 func_02073f74(u8 *a, s32 b) {
    Unk02072498 *c;
    s32 r;

    c = func_02074874();
    r = func_02072890(c, 0, a, b);
    if (r != 0) {
        return r;
    }
    r = func_0207295c(c, 0, a, b);
    if (r != 0) {
        return r;
    }
    r = func_0207269c(c, 0, a, b);
    if (r != 0) {
        return r;
    }
    r = func_020728f4(c, 0, a, b);
    if (r != 0) {
        return r;
    }
    r = func_02072740(c, 0, a, b);
    if (r != 0) {
        return r;
    }
    r = func_020725fc(c, 0, a, b);
    if (r != 0) {
        return r;
    }
    r = func_02072498(c, a, b);
    if (r != 0) {
        return r;
    }
    r = func_02072230(c, a, b);
    if (r != 0) {
        return r;
    }
    return func_02073b90(a, 0xffff, 0);
}

// non-matching: and r1, r2, #255 in the loop, not mov r1, r2; 2 words differ
void func_02073ea4(s32 a, s32 b, u32 c) {
    Unk02072498E ev;
    u32 s;
    Unk02072498 *p;
    s32 i;
    u8 j;

    s = OS_DisableInterrupts();
    if (data_02097660 == 1) {
        OS_RestoreInterrupts(s);
        return;
    }
    data_02097660 = 1;
    func_02074764(0);
    func_020747b0(0);
    p = func_02074874();
    p->mUnk_00.mUnk_00 = 0;
    p->mUnk_00.mUnk_08 = 0;
    p->mUnk_00.mUnk_0a = 0;
    p->mUnk_00.mUnk_10.mUnk_w = 0;
    p->mUnk_138.mUnk_00 = 0;
    p->mUnk_138.mUnk_08 = 0;
    p->mUnk_138.mUnk_0a = 0;
    p->mUnk_138.mUnk_10.mUnk_w = c;
    for (i = 0; i < 16; i++) {
        j = i;
        p->mUnk_1d4[i].mUnk_03 = j;
    }
    ev.mUnk_00 = j;
    func_020747d0(&ev);
    func_020748c0();
    func_02074880(a - 14);
    func_02074890(b - 14);
    OS_RestoreInterrupts(s);
}

// non-matching: and r1, r2, #255 in the loop, not mov r1, r2; 2 words differ
void func_02073ddc(u32 a) {
    Unk02072498E ev;
    u32 s;
    Unk02072498 *p;
    s32 i;
    u8 j;

    s = OS_DisableInterrupts();
    if (data_02097660 == 1) {
        OS_RestoreInterrupts(s);
        return;
    }
    data_02097660 = 1;
    func_02074764(-1);
    func_020747b0(0);
    p = func_02074874();
    p->mUnk_00.mUnk_00 = 0;
    p->mUnk_00.mUnk_08 = 0;
    p->mUnk_00.mUnk_0a = 0;
    p->mUnk_00.mUnk_10.mUnk_w = 0;
    p->mUnk_138.mUnk_00 = 0;
    p->mUnk_138.mUnk_08 = 0;
    p->mUnk_138.mUnk_0a = 0;
    p->mUnk_138.mUnk_10.mUnk_w = a;
    for (i = 0; i < 16; i++) {
        j = i;
        p->mUnk_1d4[i].mUnk_03 = j;
    }
    ev.mUnk_00 = j;
    func_020747d0(&ev);
    func_020748c0();
    func_02074880(0);
    func_02074890(0);
    OS_RestoreInterrupts(s);
}

// non-matching: and r1, r2, #255 in the loop, not mov r1, r2; 2 words differ
void func_02073d18(void) {
    Unk02072498E ev;
    u32 s;
    Unk02072498 *p;
    s32 i;
    u8 j;

    s = OS_DisableInterrupts();
    if (data_02097660 == 0) {
        OS_RestoreInterrupts(s);
        return;
    }
    data_02097660 = 0;
    func_02074764(-1);
    func_020747b0(0);
    p = func_02074874();
    p->mUnk_00.mUnk_00 = 0;
    p->mUnk_00.mUnk_08 = 0;
    p->mUnk_00.mUnk_0a = 0;
    p->mUnk_00.mUnk_10.mUnk_w = 0;
    p->mUnk_138.mUnk_00 = 0;
    p->mUnk_138.mUnk_08 = 0;
    p->mUnk_138.mUnk_0a = 0;
    p->mUnk_138.mUnk_10.mUnk_w = 0;
    for (i = 0; i < 16; i++) {
        j = i;
        p->mUnk_1d4[i].mUnk_03 = j;
    }
    ev.mUnk_00 = j;
    func_020747d0(&ev);
    func_020748c0();
    func_02074880(-1);
    func_02074890(-1);
    OS_RestoreInterrupts(s);
}

u16 func_02073ce0(u8 *a, s32 b) {
    u16 r;

    r = 0;
    if (b > 0 && a != 0) {
        r = func_02074100(a, b);
    }
    return r;
}

void func_02073c80(u8 *a, s32 b, s32 c) {
    if (a == 0) {
        return;
    }
    if (b == 0) {
        return;
    }
    if (b == 0xffff) {
        return;
    }
    func_020740c8(c, a, b);
}

void func_02073c48(u8 *a, s32 b) {
    if (b <= 0) {
        return;
    }
    if (a == 0) {
        return;
    }
    func_02073f74(a, b);
}

void func_02073bf8(u8 *a, s32 b) {
    if (a == 0) {
        return;
    }
    if (b == 0) {
        return;
    }
    if (b == 0xffff) {
        return;
    }
    func_02074098(a, b);
}

static inline u8 *func_02073b90_inline(const void *a, u8 *b, u32 c) {
    MI_CpuCopy8(a, b, c);
    return b + c;
}

s32 func_02073b90(u8 *a, s32 b, u8 c) {
    u8 t;
    u16 h;
    u8 *p;

    h = b;
    t = 1;
    p = func_02073b90_inline(&t, a, 1);
    p = func_02073b90_inline(&h, p, 2);
    p = func_02073b90_inline(&c, p, 1);
    return p - a;
}

s32 func_02073afc(u8 *a, s32 b, u8 c, s16 d, s16 e) {
    u8 t;
    u16 h;
    u8 *p;

    h = b;
    t = 2;
    p = func_02073b90_inline(&t, a, 1);
    p = func_02073b90_inline(&h, p, 2);
    p = func_02073b90_inline(&c, p, 1);
    p = func_02073b90_inline(&d, p, 2);
    p = func_02073b90_inline(&e, p, 2);
    return p - a;
}

s32 func_02073a54(u8 *a, s32 b, u8 c, s16 d, s16 e, s16 f) {
    u8 t;
    u16 h;
    u8 *p;

    h = b;
    t = 3;
    p = func_02073b90_inline(&t, a, 1);
    p = func_02073b90_inline(&h, p, 2);
    p = func_02073b90_inline(&c, p, 1);
    p = func_02073b90_inline(&d, p, 2);
    p = func_02073b90_inline(&e, p, 2);
    p = func_02073b90_inline(&f, p, 2);
    return p - a;
}

s32 func_020739c0(u8 *a, s32 b, u8 c, u32 d, u32 e) {
    u8 t;
    u16 h;
    u8 *p;

    h = b;
    t = 4;
    p = func_02073b90_inline(&t, a, 1);
    p = func_02073b90_inline(&h, p, 2);
    p = func_02073b90_inline(&c, p, 1);
    p = func_02073b90_inline(&d, p, 4);
    p = func_02073b90_inline(&e, p, 4);
    return p - a;
}

s32 func_020738f8(u8 *a, s32 b, u8 c, u32 d, u32 e, const void *f, u32 g) {
    u8 t;
    u16 h;
    u8 *p;

    h = b;
    t = 5;
    p = func_02073b90_inline(&t, a, 1);
    p = func_02073b90_inline(&h, p, 2);
    p = func_02073b90_inline(&c, p, 1);
    p = func_02073b90_inline(&d, p, 4);
    p = func_02073b90_inline(&e, p, 4);
    if (f == 0) {
        MI_CpuFill8(p, 0, g);
    } else {
        MI_CpuCopy8(f, p, g);
    }
    return p + g - a;
}

s32 func_02073864(u8 *a, s32 b, u8 c, u32 d, u32 e) {
    u8 t;
    u16 h;
    u8 *p;

    h = b;
    t = 6;
    p = func_02073b90_inline(&t, a, 1);
    p = func_02073b90_inline(&h, p, 2);
    p = func_02073b90_inline(&c, p, 1);
    p = func_02073b90_inline(&d, p, 4);
    p = func_02073b90_inline(&e, p, 4);
    return p - a;
}

s32 func_0207379c(u8 *a, s32 b, u8 c, u32 d, u32 e, const void *f, u32 g) {
    u8 t;
    u16 h;
    u8 *p;

    h = b;
    t = 7;
    p = func_02073b90_inline(&t, a, 1);
    p = func_02073b90_inline(&h, p, 2);
    p = func_02073b90_inline(&c, p, 1);
    p = func_02073b90_inline(&d, p, 4);
    p = func_02073b90_inline(&e, p, 4);
    if (f == 0) {
        MI_CpuFill8(p, 0, g);
    } else {
        MI_CpuCopy8(f, p, g);
    }
    return p + g - a;
}

s32 func_0207371c(u8 *a, s32 b, u8 c, u32 d) {
    u8 t;
    u16 h;
    u8 *p;

    h = b;
    t = 8;
    p = func_02073b90_inline(&t, a, 1);
    p = func_02073b90_inline(&h, p, 2);
    p = func_02073b90_inline(&c, p, 1);
    p = func_02073b90_inline(&d, p, 4);
    return p - a;
}

s32 func_0207369c(u8 *a, s32 b, u8 c, u32 d) {
    u8 t;
    u16 h;
    u8 *p;

    h = b;
    t = 9;
    p = func_02073b90_inline(&t, a, 1);
    p = func_02073b90_inline(&h, p, 2);
    p = func_02073b90_inline(&c, p, 1);
    p = func_02073b90_inline(&d, p, 4);
    return p - a;
}

s32 func_02073604(u8 *a, s32 b, u8 c, const void *d, u8 e) {
    u8 t;
    u16 h;
    u8 *p;

    h = b;
    t = 10;
    p = func_02073b90_inline(&t, a, 1);
    p = func_02073b90_inline(&h, p, 2);
    p = func_02073b90_inline(&c, p, 1);
    p = func_02073b90_inline(&e, p, 1);
    p = func_02073b90_inline(d, p, 9);
    return p - a;
}

s32 func_02073598(u8 *a, s32 b, u8 c) {
    u8 t;
    u16 h;
    u8 *p;

    h = b;
    t = 11;
    p = func_02073b90_inline(&t, a, 1);
    p = func_02073b90_inline(&h, p, 2);
    p = func_02073b90_inline(&c, p, 1);
    return p - a;
}

s32 func_0207348c(u32 a, s32 b) {
    s32 j;
    Unk02072fc4N *n;
    s32 s;

    n = func_020747c0();
    if (a < 1000) {
        return b;
    }
    while (n != 0) {
        if (n->mUnk_00 == a) {
            if (a == data_02085738) {
                j = 0;
                while (b == data_02085734 || b == data_0208573c) {
                    b++;
                    s = func_020748a0();
                    if (b > (n->mUnk_04 + s - 1) / func_020748a0() - 1) {
                        b = 0;
                    }
                    j++;
                    if (j > 2) {
                        break;
                    }
                }
            }
            data_02085738 = a;
            data_0208573c = data_02085734;
            data_02085734 = b;
            return b;
        }
        n = n->mUnk_28;
    }
    return -1;
}

// non-matching: cmp r4, #0 before mov r0, #0, ldr r4, [r4, #40] before add r0, r0, #1 and cmp r4, #0 with bne 0x28 at the end of the first loop, not mov r0, #0 before cmp r4, #0, add r0, r0, #1 before ldr r4, [r4, #40] and b 0x20 back to the top; size 0x9c vs 0x98
u8 *func_020733f4(u32 a, s32 b) {
    Unk02072fc4N *n;
    u32 i;
    u8 *q;

    n = func_020747c0();
    if (a < 1000) {
        for (i = 0; n != 0; i++, n = n->mUnk_28) {
            if (i == a) {
                return (u8 *) n + b * func_020748a0();
            }
        }
        return 0;
    }
    while (n != 0) {
        if (n->mUnk_00 == a) {
            q = n->mUnk_2c;
            return q + b * func_020748a0();
        }
        n = n->mUnk_28;
    }
    return 0;
}

void func_02073368(Unk02072498B *a, s32 b, u32 *c, u8 *d) {
    s32 s;
    s32 t;
    s32 q;

    s = func_020748b0();
    a->mUnk_00 = b;
    a->mUnk_08 = 0;
    a->mUnk_0c = 0;
    a->mUnk_10 = 0;
    t = (b % s != 0) ? 1 : 0;
    q = b / s;
    a->mUnk_04 = q + t;
    a->mUnk_14 = c;
    a->mUnk_18 = d;
    MI_CpuFill8(c, 0, func_020746d8(b));
}

s32 func_02073344(Unk02072498B *a, s32 b) {
    u32 *p;
    u32 w;

    p = a->mUnk_14;
    w = p[b >> 5];
    if (w & (1 << (b & 31))) {
        return 1;
    }
    return 0;
}

void func_02073314(Unk02072498B *a, s32 b) {
    a->mUnk_10 += 1;
    a->mUnk_0c = b;
    a->mUnk_14[b >> 5] |= 1 << (b & 31);
}

// non-matching: str r8, [r0, #8], mov r0, r8 and the pop {r4, r5, r6, r7, r8, lr} before cmp r8, r7 and bne 0x34, with beq 0x74 and b 0x84, not after them with cmp r8, r7 and bne 0x34 then b 0x8c and beq 0x7c; 9 words differ
s32 func_0207327c(Unk02072498B *a) {
    s32 i;
    s32 j;
    s32 k;
    u32 *p;
    s32 n;
    u32 *base;

    i = a->mUnk_0c + 1;
    n = a->mUnk_04;
    if (i >= n) {
        i = 0;
    }
    base = a->mUnk_14;
    p = base + (i >> 5);
    j = i;
    k = i & 31;
    do {
        if (*p & (1 << k)) {
            i++;
            if (i < n) {
                k++;
                if (k > 31) {
                    k = 0;
                    p++;
                }
            } else {
                i = 0;
                k = 0;
                p = base;
            }
        } else {
            a->mUnk_08 = i;
            return i;
        }
    } while (i != j);
    return -1;
}

// non-matching: ldr r5, [r8, #24] before mov r4, r0, movge r0, #0 with popge {r4, r5, r6, r7, r8, lr} and bxge lr, and the first two mla r1, r7, r4, r5 paths ending b 0x84, not mov r4, r0 before ldr r5, [r8, #24], bge 0x80 to a mov r0, #0 block and the paths ending b 0x8c; size 0x90 vs 0x98
s32 func_020731e4(Unk02072498B *a, s32 b, void *c) {
    s32 s;
    u8 *d;
    s32 r;

    s = func_020748b0();
    d = a->mUnk_18;
    if (b >= a->mUnk_04) {
        return 0;
    } else if (b == a->mUnk_04 - 1) {
        r = a->mUnk_00 % s;
        if (r != 0) {
            MI_CpuCopy8(c, d + b * s, r);
        } else {
            MI_CpuCopy8(c, d + b * s, s);
        }
    } else {
        MI_CpuCopy8(c, d + b * s, s);
    }
    return 1;
}

void func_020730a8(Unk02072498 *a, s32 b, s32 c, u16 d) {
    Unk02072498E *e;
    Unk02072498S *s;

    s = &a->mUnk_1d4[c];
    e = &a->mUnk_138;
    if (b != 13) {
        if (s->mUnk_02 == s->mUnk_03) {
            return;
        }
    }
    if (b == 8) {
        if (s->mUnk_10 < 1000) {
            return;
        }
    }
    e->mUnk_00 = 12;
    e->mUnk_0a = 1 << c;
    s->mUnk_03 = s->mUnk_02;
    e->mUnk_0d = s->mUnk_02;
    e->mUnk_0e = d;
    switch (b) {
    case 8:
        e->mUnk_14.a.mUnk_14 = s->mUnk_10;
        break;
    case 2:
        e->mUnk_14.b.mUnk_14 = s->mUnk_0a;
        e->mUnk_14.b.mUnk_16 = s->mUnk_06;
        e->mUnk_14.b.mUnk_18 = s->mUnk_04;
        break;
    case 10:
        if (s->mUnk_0d > 9) {
            e->mUnk_14.c.mUnk_1d = 0;
        } else {
            e->mUnk_14.c.mUnk_1d = s->mUnk_0d;
            MI_CpuCopy8(s->mUnk_20, e->mUnk_14.c.mUnk_14, e->mUnk_14.c.mUnk_1d);
        }
        break;
    case 12:
    case 14:
        break;
    }
    e->mUnk_04 = b;
    if (e->mUnk_10.mUnk_cb != 0) {
        e->mUnk_10.mUnk_cb(e);
    }
}

void func_02072fc4(Unk02072498 *a, s32 b, s32 c) {
    Unk02072498S *s;
    u16 m;

    s = &a->mUnk_1d4[c];
    m = 1 << c;
    a->mUnk_00.mUnk_0a = m;
    if (a->mUnk_00.mUnk_0c != s->mUnk_02) {
        return;
    }
    a->mUnk_00.mUnk_0d = s->mUnk_02;
    if (a->mUnk_00.mUnk_08 & m) {
        a->mUnk_00.mUnk_08 &= ~m;
        switch (b) {
        case 0:
        case 1:
        case 2:
            break;
        case 3:
            a->mUnk_00.mUnk_14.b.mUnk_14 = s->mUnk_0a;
            a->mUnk_00.mUnk_14.b.mUnk_16 = s->mUnk_06;
            a->mUnk_00.mUnk_14.b.mUnk_18 = s->mUnk_04;
            break;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            break;
        }
        a->mUnk_00.mUnk_04 = b;
        a->mUnk_00.mUnk_0e = 0;
        if (a->mUnk_00.mUnk_10.mUnk_cb != 0) {
            a->mUnk_00.mUnk_10.mUnk_cb(&a->mUnk_00);
        }
    }
    if (a->mUnk_00.mUnk_08 == 0) {
        a->mUnk_00.mUnk_00 = 0;
    }
}

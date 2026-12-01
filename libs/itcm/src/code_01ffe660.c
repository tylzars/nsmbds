#include "code_01ffe660.h"

extern s32 data_ov000_020cab18;
extern Unk020cabfc data_ov000_020cabfc;

static inline u32 func_01ffe778_inline(u8 *a, const Unk020cabfc *p, u32 x, u32 y) {
    u8 *t;
    u32 (*f)(void *, u32, u32, u32);

    t = a + (p->mUnk_4 >> 1);
    if (p->mUnk_4 & 1) {
        f = *(u32 (**)(void *, u32, u32, u32)) (*(u8 **) t + p->mUnk_0);
    } else {
        f = (u32 (*)(void *, u32, u32, u32)) p->mUnk_0;
    }
    return f(t, x, y, 0);
}

// non-matching: ldr r1, [pc, #124] with mov r3, #0 before ldr r2, [r1, #4], ldrne r1, [r1] and ldreq ip, [r1], not ldr r3, [pc, #124] with ldr r1, [r3, #4], ldrne r1, [r3] and ldreq ip, [r3];
// mov r3, #0 before mov r2, r6, not after it; 11 words differ
u32 func_01ffe778(Unk01ffe778 *a, u32 *b, u32 c) {
    u32 e;
    u32 d;
    s32 f;
    u32 g;
    s32 h;
    s32 i;
    a->mUnk_b0 &= ~0xc;
    a->mUnk_a8 &= ~2;
    e = 0;
    a->mUnk_3c = 0;
    if (b != 0) {
        h = *b;
    } else {
        h = a->mUnk_1c->mUnk_4;
    }
    if (h < 0) {
        f = 1;
    } else {
        f = 0;
    }
    if (a->mUnk_10 != 0) {
        d = a->mUnk_10->mUnk_0 | c;
        if (data_ov000_020cab18 != 0) {
            d &= ~0x1800;
        }
        *(a->mUnk_a4 + f + 2) = a->mUnk_a4[f];
        a->mUnk_a4[f] = 0x10;
        a->mUnk_a0[f] = 0;
        switch (d & 1) {
            case 0:
                e = func_01ffe730(a, a->mUnk_10, f, d);
                break;

            case 1:
                e = func_01ffe660(a, a->mUnk_10, f, d);
                break;
        }

        if ((d & 0x200) == 0) {
            g = func_01ffe778_inline((u8 *) a, &data_ov000_020cabfc, d, f);
            if (g != 0) {
                i = e & ~(0x15 << f);
                e = i | g;
            }
        }
    }
    if (a->mUnk_b0 & 0x80) {
        a->mUnk_b0 &= ~0x8c;
    }
    a->mUnk_7c &= ~(0x15 << f);
    a->mUnk_7c |= e & ~0x80000000;
    return e & ~0x80000000;
}

u32 func_01ffe730(Unk01ffe778 *a, Unk01ffe660B *b, u32 c, u32 d) {
    u32 e;
    s32 f;

    f = b->mUnk_4;
    if (c == 1) {
        f = -0x1000 - f;
    }
    e = func_01ffe0e4((Unk01ffe0e4 *) a, f, b->mUnk_8, d, c, c);
    if (e & 0xc) {
        e |= 0x10 << c;
    }
    return e;
}

u32 func_01ffe660(Unk01ffe778 *a, Unk01ffe660B *b, u32 c, u32 d) {
    s32 e;
    u32 h;
    s32 g;
    s32 f;
    s32 j;
    u32 i;
    u32 k;
    f = b->mUnk_8;
    e = b->mUnk_4;
    if (e < f) {
        g = e;
    } else {
        g = f;
        f = e;
    }
    h = 0;
    e = b->mUnk_c;
    i = (j = h);
    if (c == 1) {
        e = -0x1000 - e;
    }
    if (g < f) {
        do {
            k = func_01ffe0e4((Unk01ffe0e4 *) a, e, g, d, c, c);
            h |= k;
            if (k & 0xc) {
                i++;
            }
            g += 0x10000;
            j++;
        } while (g < f);
    }
    k = func_01ffe0e4((Unk01ffe0e4 *) a, e, f, d, c, c);
    h |= k;
    if (k & 0xc) {
        i++;
    }
    if (j + 1 == i) {
        h |= 0x10 << c;
    }
    return h;
}

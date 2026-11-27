#include "code_01ffe660.h"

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

// non-matching: flags kept in r4 and result in r5, jump-table global loaded before the byte copy; register allocation and instruction order differ (42 words differ on 1.2/sp3, size 0x16c vs 0x168 on base)
void func_01ffe778(Unk01ffe778 *a, u32 *b, u32 c) {
    u32 e;
    u32 d;
    s32 f;
    u32 g;
    s32 h;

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
        a->mUnk_a4[f + 2] = a->mUnk_a4[f];
        a->mUnk_a4[f] = 0x10;
        if (data_020cab18 != 0) {
            d &= ~0x1800;
        }
        a->mUnk_a0[f] = 0;
        if ((d & 1) == 0) {
            e = func_01ffe730(a, a->mUnk_10, f, d);
        } else if ((d & 1) == 1) {
            e = func_01ffe660(a, a->mUnk_10, f, d);
        }
        if ((d & 0x200) == 0) {
            g = func_01ffe778_inline((u8 *) a, &data_020cabfc, d, f);
            if (g != 0) {
                e = (e & ~(0x15 << f)) | g;
            }
        }
    }
    if (a->mUnk_b0 & 0x80) {
        a->mUnk_b0 &= ~0x8c;
    }
    a->mUnk_7c &= ~(0x15 << f);
    a->mUnk_7c |= e & ~0x80000000;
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

// non-matching: mov r6, #0 after movge r7, r4, then mov r9, #0 and mov r5, r6, not mov r9, #0 before movlt r8, r4 with mov r6, r9 and mov r5, r9; 6 words differ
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
    h = 0;
    if (e < f) {
        g = e;
    } else {
        g = f;
        f = e;
    }
    e = b->mUnk_c;
    if (c == 1) {
        e = -0x1000 - e;
    }
    i = j = h;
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

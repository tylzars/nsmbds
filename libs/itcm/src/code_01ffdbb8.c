#include "code_01ffdbb8.h"
#include "registers.h"

void func_01ffe0a8(Unk01ffdbb8 *a, u32 b, u32 c) {
    u32 d;
    u8 e;

    d = b & 0xf0ff;
    e = data_020c2598[d >> 12];
    if (a->mUnk_a4[c] > e) {
        a->mUnk_a4[c] = e;
        a->mUnk_a0[c] = d;
    }
}

// non-matching: ands r0, r0, #3 at both bne tests, not and r0, r0, #3 followed by ands r0, r0, #255; ldrb r5, [sl, #37], lsr r8, r0, #16 and lsr r7, r1, #16,
// not ldrb r8, lsr r7 and lsr r5; ldrh r0, [r9, #38] after the ands r0, fp, r6 test, not ldrh r1, [r9, #38] before lsl r0, r4, r0; size 0x1cc vs 0x1d8
void func_01ffded0(void) {
    Unk01ffdbb8 *a;
    Unk01ffdbb8 *b;
    u16 c;
    u16 d;
    u16 e;
    u16 f;
    u16 g;
    u8 h;
    u8 i;
    u8 j;
    u8 k;

    a = data_020caac8;
    if (a == 0) {
        return;
    }
    do {
        i = a->mUnk_14.mUnk_10;
        h = ((u8 *) a)[0x25];
        b = a->mUnk_c;
        c = 1 << i;
        d = 1 << h;
        e = *(u16 *) ((u8 *) a + 0x28);
        f = *(u16 *) ((u8 *) a + 0x26);
        if (b != 0) {
            do {
                if ((a->mUnk_a4[2] & 3) == 0 && (b->mUnk_a4[2] & 3) == 0) {
                    j = b->mUnk_14.mUnk_10;
                    g = 1 << j;
                    if ((f & g) != 0 && (*(u16 *) ((u8 *) b + 0x26) & c) != 0) {
                        k = a->mUnk_a4[0];
                        if (k == 0xff || b->mUnk_a4[0] == 0xff || k == b->mUnk_a4[0]) {
                            if (data_020caacc[(u8) (a->mUnk_a4[6] + (b->mUnk_a4[6] << 2))](a, b) != 0) {
                                a->mUnk_a0[0] |= g;
                                b->mUnk_a0[0] |= c;
                                if (h != 0) {
                                    if ((*(u16 *) ((u8 *) b + 0x28) & d) != 0) {
                                        b->mUnk_a0[1] |= d;
                                    } else {
                                        a->mUnk_a4[1] |= 1;
                                        b->mUnk_a4[1] |= 2;
                                    }
                                }
                                if (((u8 *) b)[0x25] != 0) {
                                    k = 1 << ((u8 *) b)[0x25];
                                    if ((e & (u16) k) != 0) {
                                        a->mUnk_a0[1] |= (u16) k;
                                    } else {
                                        b->mUnk_a4[1] |= 1;
                                        a->mUnk_a4[1] |= 2;
                                    }
                                }
                                if (a->mUnk_2c != 0) {
                                    a->mUnk_2c(a, b);
                                }
                                if (b->mUnk_2c != 0) {
                                    b->mUnk_2c(b, a);
                                }
                            }
                        }
                    }
                }
                b = b->mUnk_c;
            } while (b != 0);
        }
        a = a->mUnk_c;
    } while (a != 0);
}

// non-matching: push {r4-sl, lr} with no sub sp, sp, #4, ldr r9, [r0, #20], ldr r8, [r2, #96] and ldr r7, [r1, #20], not push {r4-fp, lr} with sub sp, sp, #4,
// add r9, r0, #20, add r8, r1, #20 and str r2, [sp]; popeq {r4-sl, pc}, not addeq sp, sp, #4 and popeq {r4-fp, pc}; size 0x128 vs 0x148
BOOL func_01ffdd88(Unk01ffdbb8 *a, Unk01ffdbb8 *b) {
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    s32 m;

    if (a->mUnk_4 == b->mUnk_4) {
        return 0;
    }
    c = a->mUnk_14.mUnk_0 + a->mUnk_4->mUnk_60;
    d = b->mUnk_14.mUnk_0 + b->mUnk_4->mUnk_60;
    e = a->mUnk_14.mUnk_4 + a->mUnk_4->mUnk_64;
    f = b->mUnk_14.mUnk_4 + b->mUnk_4->mUnk_64;
    g = 0;
    h = c - d;
    if (h < 0) {
        h = -h;
        g = 1;
    }
    i = 0;
    j = e - f;
    if (j < 0) {
        j = -j;
        i = 1;
    }
    k = a->mUnk_14.mUnk_8 + b->mUnk_14.mUnk_8;
    if (h - k >= 0) {
        return 0;
    }
    l = a->mUnk_14.mUnk_c + b->mUnk_14.mUnk_c;
    if (j - l >= 0) {
        return 0;
    }
    if ((a->mUnk_14.mUnk_16 & 1) == 0 && (b->mUnk_14.mUnk_16 & 1) == 0) {
        m = (k - h) / 2;
        if (g != 0) {
            m = -m;
        }
        a->mUnk_3c[b->mUnk_14.mUnk_10] = m;
        b->mUnk_3c[a->mUnk_14.mUnk_10] = -m;
        m = (l - j) / 2;
        if (i != 0) {
            m = -m;
        }
        a->mUnk_64[b->mUnk_14.mUnk_10] = m;
        b->mUnk_64[a->mUnk_14.mUnk_10] = -m;
        a->mUnk_34 = c;
        a->mUnk_38 = e;
        b->mUnk_34 = d;
        b->mUnk_38 = f;
    }
    return 1;
}

// non-matching: ldr lr, [r6, #4] before ldr r3, [r7, #4], not ldr r4, [r7, #4] before ldr r3, [r6, #4];
// and r4, lr, r2 and and r5, lr, r5, not and r4, r2, lr and and r5, r5, lr; 8 words differ
BOOL func_01ffdcd8(Unk01ffdbb8 *a, Unk01ffdbb8 *b) {
    s32 c;
    s32 d;
    u32 e;

    if (a->mUnk_4 == b->mUnk_4) {
        return 0;
    }
    e = data_02085aa4;
    c = (a->mUnk_14.mUnk_0 + a->mUnk_4->mUnk_60) & e;
    d = (b->mUnk_14.mUnk_0 + b->mUnk_4->mUnk_60) & e;
    if (func_01ffdbb8(a, b, c, d) != 0) {
        return 1;
    }
    if (c < d) {
        c += data_02085aa4 + 1;
    } else {
        d += data_02085aa4 + 1;
    }
    return func_01ffdbb8(a, b, c, d);
}

// non-matching: ldr r5, [r0, #4], add sl, r0, #20 and add r9, r1, #20, not ldr r6, [r0, #4], add r9, r0, #20 and add r8, r1, #20; mov r6, #0 and str r6, [sp],
// not mov lr, #0, mov fp, lr and str sl, [sp]; addpl sp, sp, #4 and poppl at the first return, not bpl 0x114; size 0x124 vs 0x120
BOOL func_01ffdbb8(Unk01ffdbb8 *a, Unk01ffdbb8 *b, s32 c, s32 d) {
    Unk01ffdbb8R *p;
    Unk01ffdbb8R *q;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    s32 m;

    p = &a->mUnk_14;
    q = &b->mUnk_14;
    e = p->mUnk_4 + a->mUnk_4->mUnk_64;
    f = q->mUnk_4 + b->mUnk_4->mUnk_64;
    g = 0;
    h = c - d;
    i = 0;
    j = p->mUnk_8 + q->mUnk_8;
    if (h < 0) {
        h = -h;
        g = 1;
    }
    k = e - f;
    if (k < 0) {
        k = -k;
        i = 1;
    }
    if (h - j >= 0) {
        return 0;
    }
    l = p->mUnk_c + q->mUnk_c;
    if (k - l >= 0) {
        return 0;
    }
    if ((p->mUnk_16 & 1) == 0 && (q->mUnk_16 & 1) == 0) {
        m = (j - h) / 2;
        if (g != 0) {
            m = -m;
        }
        a->mUnk_3c[q->mUnk_10] = m;
        b->mUnk_3c[p->mUnk_10] = -m;
        m = (l - k) / 2;
        if (i != 0) {
            m = -m;
        }
        a->mUnk_64[q->mUnk_10] = m;
        b->mUnk_64[p->mUnk_10] = -m;
        a->mUnk_34 = c;
        a->mUnk_38 = e;
        b->mUnk_34 = d;
        b->mUnk_38 = f;
    }
    return 1;
}

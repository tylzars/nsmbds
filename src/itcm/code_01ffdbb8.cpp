#include "itcm/code_01ffdbb8.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a9c8c.h"
#include "main/code_020a0edc.h"
#include "main/code_02019c88.h"
#include "main/code_02025a44.h"

void UnkStruct_020a6c28::func_01ffe0a8(u32 b, u32 c) {
    u32 d;
    u8 e;

    d = b & 0xf0ff;
    e = data_ov000_020c2598[d >> 12];
    if (mUnk_a4[c] > e) {
        mUnk_a4[c] = e;
        mUnk_a0[c] = d;
    }
}

void func_01ffded0(void) {
    UnkStruct_020a4820 *a;
    UnkStruct_020a4820 *b;
    u8 h;
    u16 c;
    u16 d;
    u16 e;
    u16 f;
    u16 g;
    u8 i;
    u8 j;
    u32 k;
    s32 l;
    a = data_ov000_020caac8;
    if (a == 0) {
        return;
    }
    do {
        i = a->mUnk_14.mUnk_10;
        h = a->mUnk_14.mUnk_11;
        b = a->mUnk_0c;
        c = 1 << i;
        d = 1 << h;
        f = a->mUnk_14.mUnk_12;
        e = a->mUnk_14.mUnk_14;
        if (b != 0) {
            do {
                if ((u8) (a->mUnk_a6 & 3) == 0 && (u8) (b->mUnk_a6 & 3) == 0) {
                    j = b->mUnk_14.mUnk_10;
                    g = 1 << j;
                    l = b->mUnk_14.mUnk_12;
                    if ((f & g) != 0 && (l & c) != 0) {
                        k = a->mUnk_a4;
                        if (k == 0xff || b->mUnk_a4 == 0xff || k == b->mUnk_a4) {
                            if (data_ov000_020caacc[(u8) (a->mUnk_aa + (b->mUnk_aa << 2))](a, b) != 0) {
                                a->mUnk_a0 |= g;
                                b->mUnk_a0 |= c;
                                if (h != 0) {
                                    if ((b->mUnk_14.mUnk_14 & d) != 0) {
                                        b->mUnk_a2 = (u16) (b->mUnk_a2 | d);
                                    } else {
                                        a->mUnk_a5 |= 1;
                                        b->mUnk_a5 |= 2;
                                    }
                                }
                                if (b->mUnk_14.mUnk_11 != 0) {
                                    k = 1 << b->mUnk_14.mUnk_11;
                                    if ((e & (u16) k) != 0) {
                                        a->mUnk_a2 |= (u16) k;
                                    } else {
                                        b->mUnk_a5 |= 1;
                                        a->mUnk_a5 |= 2;
                                    }
                                }
                                if (a->mUnk_14.mUnk_18 != 0) {
                                    a->mUnk_14.mUnk_18(a, b);
                                }
                                if (b->mUnk_14.mUnk_18 != 0) {
                                    b->mUnk_14.mUnk_18(b, a);
                                }
                            }
                        }
                    }
                }
                b = b->mUnk_0c;
            } while (b != 0);
        }
        a = a->mUnk_0c;
    } while (a != 0);
}

BOOL func_01ffdd88(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    Unk020a47a0 *p;
    Unk020a47a0 *q;
    UnkStruct_020a0edc *w;
    UnkStruct_020a0edc *u;
    s32 c;
    s32 e;
    s32 d;
    s32 f;
    s32 h;
    s32 k;
    s32 g;
    s32 i;
    s32 j;
    s32 l;
    s32 m;
    s32 n;

    u = a->mUnk_04;
    w = b->mUnk_04;
    if (u == w) {
        return 0;
    }
    p = &a->mUnk_14;
    q = &b->mUnk_14;
    c = p->mUnk_00 + u->mUnk_5c.x;
    e = p->mUnk_04 + u->mUnk_5c.y;
    d = q->mUnk_00 + w->mUnk_5c.x;
    f = q->mUnk_04 + w->mUnk_5c.y;
    g = 0;
    i = 0;
    h = c - d;
    if (h < 0) {
        h = -h;
        g = 1;
    }
    k = e - f;
    if (k < 0) {
        k = -k;
        i = 1;
    }
    j = p->mUnk_08 + q->mUnk_08;
    if (h - j < 0) {
        l = p->mUnk_0c + q->mUnk_0c;
        if (k - l < 0) {
            if ((p->mUnk_16 & 1) == 0 && (q->mUnk_16 & 1) == 0) {
                m = (j - h) / 2;
                n = (l - k) / 2;
                if (g != 0) {
                    m = -m;
                }
                if (i != 0) {
                    n = -n;
                }
                a->mUnk_3c[q->mUnk_10] = m;
                b->mUnk_3c[p->mUnk_10] = -m;
                a->mUnk_64[q->mUnk_10] = n;
                b->mUnk_64[p->mUnk_10] = -n;
                a->mUnk_30.mUnk_04 = c;
                a->mUnk_30.mUnk_08 = e;
                b->mUnk_30.mUnk_04 = d;
                b->mUnk_30.mUnk_08 = f;
            }
            return 1;
        }
    }
    return 0;
}

BOOL func_01ffdcd8(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    s32 c;
    s32 d;
    u32 e;
    u32 f;
    UnkStruct_020a0edc *g;
    g = a->mUnk_04;
    if (g == b->mUnk_04) {
        return 0;
    }
    c = a->mUnk_14.mUnk_00 + g->mUnk_5c.x & (e = data_02085aa4);
    f = b->mUnk_14.mUnk_00 + b->mUnk_04->mUnk_5c.x;
    d = f & e;
    if (a->func_01ffdbb8(b, c, d) != 0) {
        return 1;
    }
    if (c < d) {
        c += data_02085aa4 + 1;
    } else {
        d += data_02085aa4 + 1;
    }
    return a->func_01ffdbb8(b, c, d);
}

BOOL UnkStruct_020a4820::func_01ffdbb8(UnkStruct_020a4820 *b, s32 c, s32 d) {
    Unk020a47a0 *p;
    Unk020a47a0 *q;
    s32 e;
    s32 f;
    s32 h;
    s32 k;
    s32 g;
    s32 i;
    s32 j;
    s32 l;
    s32 m;
    s32 n;

    p = &mUnk_14;
    q = &b->mUnk_14;
    e = p->mUnk_04 + mUnk_04->mUnk_5c.y;
    f = q->mUnk_04 + b->mUnk_04->mUnk_5c.y;
    g = 0;
    i = 0;
    h = c - d;
    if (h < 0) {
        h = -h;
        g = 1;
    }
    k = e - f;
    if (k < 0) {
        k = -k;
        i = 1;
    }
    j = p->mUnk_08 + q->mUnk_08;
    if (h - j < 0) {
        l = p->mUnk_0c + q->mUnk_0c;
        if (k - l < 0) {
            if ((p->mUnk_16 & 1) == 0 && (q->mUnk_16 & 1) == 0) {
                m = (j - h) / 2;
                n = (l - k) / 2;
                if (g != 0) {
                    m = -m;
                }
                if (i != 0) {
                    n = -n;
                }
                mUnk_3c[q->mUnk_10] = m;
                b->mUnk_3c[p->mUnk_10] = -m;
                mUnk_64[q->mUnk_10] = n;
                b->mUnk_64[p->mUnk_10] = -n;
                mUnk_30.mUnk_04 = c;
                mUnk_30.mUnk_08 = e;
                b->mUnk_30.mUnk_04 = d;
                b->mUnk_30.mUnk_08 = f;
            }
            return 1;
        }
    }
    return 0;
}

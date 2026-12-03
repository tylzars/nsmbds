#include "ov000/code_020a94c8.h"

static inline BOOL func_ov000_020a94c8_inline1(s8 a) {
    return a == 3;
}

static inline BOOL func_ov000_020a94c8_inline2(s8 a) {
    return a == 4;
}

u32 UnkStruct_020a6c28::func_ov000_020a94c8(Unk020a94c8D *a) {
    s32 y;
    u32 z;
    u32 g;
    Unk020abcfcB *d;
    u32 e;
    u32 f;
    s32 h;
    s32 i;
    u32 j;
    s32 k;
    s32 l;
    s32 m;
    s32 n;
    s32 o;
    u32 p;
    s32 u2;
    s32 u;
    s32 r;
    s32 t;
    s32 v;
    s32 s;
    u32 q;
    u32 x;
    u32 w;
    u32 c;

    z = 0;
    d = mUnk_10;
    mUnk_a4[2] = mUnk_a4[0];
    mUnk_a4[3] = mUnk_a4[1];
    mUnk_a4[0] = 16;
    mUnk_a4[1] = 16;
    mUnk_a0[0] = z;
    mUnk_a0[1] = z;
    e = 0;
    f = 0;
    x = 0;
    q = d->mUnk_00;
    if (data_ov000_020cab18 != 0) {
        q &= ~0x1800;
    }
    t = d->mUnk_08;
    if (d->mUnk_04 < t) {
        r = d->mUnk_04;
    } else {
        r = t;
        t = d->mUnk_04;
    }
    y = mUnk_18->x + d->mUnk_0c - 0x1000;
    s32 yy = mUnk_18->y;
    u = yy + r;
    v = yy + t;
    w = 0;
    h = 0;
    for (; u < v; u += 0x10000) {
        if (func_ov000_020a75cc(y, u)) {
            x |= 1;
            w++;
        }
        h++;
    }
    if (func_ov000_020a75cc(y, v)) {
        w++;
        x |= 1;
    }
    if (h + 1 == w) {
        x |= 0x10;
    }
    w = 0;
    u = mUnk_18->y + r;
    o = mUnk_18->x - d->mUnk_0c;
    l = 0;
    for (; u < v; u += 0x10000) {
        if (func_ov000_020a75cc(o, u)) {
            x |= 2;
            w++;
        }
        l++;
    }
    if (func_ov000_020a75cc(o, v)) {
        w++;
        x |= 2;
    }
    if (l + 1 == w) {
        x |= 0x20;
    }
    if (func_ov000_020a94c8_inline2(a->mUnk_7ac)) {
        x = (x & 0x30) >> 4;
    }
    j = x & 3;
    if (j == 3 || (mUnk_7c & 0x2000000)) {
        if (!func_ov000_020a94c8_inline1(a->mUnk_7ac)) {
            if (!(a->mUnk_784 & 0x40)) {
                q |= 0x80000000;
                a->mUnk_60 += 0x1000;
            }
        }
    }
    n = d->mUnk_0c;
    s = r;
    u2 = 0;
    g = 0;
    i = 8;
    w = 0;
    k = 0;
    if (mUnk_70.mUnk_04 < 0) {
        n = -0x1000 - n;
        u2 = 1;
        g = 1;
        i = 4;
    } else if (mUnk_70.mUnk_04 == 0) {
        u2 = 2;
    }
    if (r < t) {
        do {
            c = func_01ffe0e4(n, s, q, g, u2);
            e |= c;
            s += 0x10000;
            k++;
            if (c & 12) {
                w++;
            }
        } while (s < t);
    }
    c = func_01ffe0e4(n, t, q, g, u2);
    if (c & 12) {
        w++;
    }
    e |= c;
    if (k + 1 == w) {
        e |= 16 << g;
    }
    if (e & 0x10000000) {
        e = (e & ~0x10000000) | 0x20000000;
    }
    c = (this->*data_ov000_020cabfc)(q, g, 0);
    if (c != 0) {
        e = c;
    }
    if (mUnk_b0 & 0x80) {
        mUnk_b0 &= ~(i | 0x80);
    }
    if (mUnk_b0 & i) {
        e = 0;
    }
    m = -0x1000 - n;
    p = u2 ^ 1;
    if (e != 0) {
        q |= 0x80000000;
    }
    s = 0;
    w = 0;
    for (; r < t; r += 0x10000) {
        c = func_01ffe0e4(m, r, q, p, u2);
        f |= c;
        if (c & 12) {
            s++;
        }
        w++;
    }
    c = func_01ffe0e4(m, t, q, p, u2);
    f |= c;
    if (c & 12) {
        s++;
    }
    if (w + 1 == s) {
        f |= 16 << p;
    }
    c = (this->*data_ov000_020cabfc)(q, p, 0);
    if (c != 0) {
        f = c;
    }
    if (mUnk_b0 & 0x80) {
        mUnk_b0 &= ~(((i ^ 12) & 0xff) | 0x80);
    }
    if (mUnk_b0 & ((i ^ 12) & 0xff)) {
        f = 0;
    }
    if (j == 3 && !func_ov000_020a94c8_inline1(a->mUnk_7ac) && !(a->mUnk_784 & 0x40)) {
        mUnk_7c |= 0x2000000;
    } else if (x == 0) {
        mUnk_7c &= ~0x2000000;
    }
    e |= f;
    mUnk_7c = mUnk_7c & 0xdfdfffc0;
    z |= e & ~0x80000000;
    mUnk_7c |= z;
    return z;
}

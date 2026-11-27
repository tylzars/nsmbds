#include "ov000/code_020a94c8.h"

// non-matching: `mov r0, #0` is stored by `str r0, [sp, #16]` and the counter is reloaded with `ldr fp, [sp, #36]` at +0xbc,
// not kept in fp (`mov fp, #0`, `str fp, [sp, #36]`);
// `ldrb r4, [sl, #165]` and `mov r3, #16`, not `ldrb r3, [sl, #165]` and `mov r0, #16`; size 0x570 vs 0x590
u32 UnkStruct_020a94c8::func_ov000_020a94c8(Unk020a94c8D *a) {
    s32 y;
    u32 z;
    u32 g;
    Unk020a94c8B *d;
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
    u32 x;
    u32 q;
    s32 r;
    s32 s;
    s32 t;
    s32 u;
    s32 v;
    u32 w;
    u32 c;

    mUnk_a6 = mUnk_a4;
    d = mUnk_10;
    mUnk_a7 = mUnk_a5;
    z = 0;
    mUnk_a4 = 16;
    mUnk_a5 = 16;
    mUnk_a0 = z;
    mUnk_a2 = z;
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
    h = 0;
    u = mUnk_18->mUnk_08 + r;
    v = mUnk_18->mUnk_08 + t;
    y = mUnk_18->mUnk_04 + d->mUnk_0c - 0x1000;
    w = 0;
    for (; u < v; u += 0x10000) {
        c = func_ov000_020a75cc(y, u);
        h++;
        if (c) {
            x |= 1;
            w++;
        }
    }
    if (func_ov000_020a75cc(y, v)) {
        w++;
        x |= 1;
    }
    if (h + 1 == w) {
        x |= 0x10;
    }
    w = 0;
    u = mUnk_18->mUnk_08 + r;
    o = mUnk_18->mUnk_04 - d->mUnk_0c;
    l = 0;
    for (; u < v; u += 0x10000) {
        c = func_ov000_020a75cc(o, u);
        l++;
        if (c) {
            x |= 2;
            w++;
        }
    }
    if (func_ov000_020a75cc(o, v)) {
        w++;
        x |= 2;
    }
    if (l + 1 == w) {
        x |= 0x20;
    }
    if (a->mUnk_7ac == 4) {
        x = (x & 0x30) >> 4;
    }
    j = x & 3;
    if (j == 3 || (mUnk_7c & 0x2000000)) {
        if (!(a->mUnk_7ac == 3)) {
            if (!(a->mUnk_784 & 0x40)) {
                q |= 0x80000000;
                a->mUnk_60 += 0x1000;
            }
        }
    }
    n = d->mUnk_0c;
    u = 0;
    s = r;
    i = 8;
    g = 0;
    w = 0;
    k = 0;
    if (mUnk_74 < 0) {
        n = -0x1000 - n;
        u = 1;
        g = 1;
        i = 4;
    } else if (mUnk_74 == 0) {
        u = 2;
    }
    if (r < t) {
        do {
            c = func_01ffe0e4((Unk01ffe0e4 *) this, n, s, q, g, u);
            e |= c;
            s += 0x10000;
            k++;
            if (c & 12) {
                w++;
            }
        } while (s < t);
    }
    c = func_01ffe0e4((Unk01ffe0e4 *) this, n, t, q, g, u);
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
    s = 0;
    w = 0;
    if (mUnk_b0 & 0x80) {
        mUnk_b0 &= ~(i | 0x80);
    }
    if (mUnk_b0 & i) {
        e = 0;
    }
    m = -0x1000 - n;
    if (e != 0) {
        q |= 0x80000000;
    }
    p = u ^ 1;
    for (; r < t; r += 0x10000) {
        c = func_01ffe0e4((Unk01ffe0e4 *) this, m, r, q, p, u);
        f |= c;
        if (c & 12) {
            s++;
        }
        w++;
    }
    c = func_01ffe0e4((Unk01ffe0e4 *) this, m, t, q, p, u);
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
    if (j == 3 && !(a->mUnk_7ac == 3) && !(a->mUnk_784 & 0x40)) {
        mUnk_7c |= 0x2000000;
    } else if (x == 0) {
        mUnk_7c &= ~0x2000000;
    }
    mUnk_7c = mUnk_7c & 0xdfdfffc0;
    z |= (e | f) & ~0x80000000;
    mUnk_7c |= z;
    return z;
}

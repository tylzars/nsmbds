#include "code_01ffe8e0.h"

// non-matching: ldr r2, [r0, #24] after str r0, [sp], not ldr r5, [r0, #24] before it;
// zero stored to [sp, #12], [sp, #20] and [sp, #24], not [sp, #20], [sp, #28] and [sp, #32];
// lsr r5, r0, #16, lsr r6, r2, #16 and mov r9, #1, not lsr r7, lsr r6 and mov r5, #1; size 0x678 vs 0x670
u32 func_01ffe8e0(Unk01ffe8e0 *a, u32 b, s32 c) {
    Unk01ffe8e0B *d;
    s32 e;
    s32 f;
    u32 g;
    u32 h;
    u32 i;
    s32 j;
    u32 k;
    s32 l;
    s32 m;
    s32 n;
    s32 o;
    s32 p;
    u32 q;
    s32 r;
    u32 s;
    s32 t;
    s32 u;
    s32 v;
    s32 w;
    u32 x;
    s32 y;
    u32 z;
    s32 f1;
    s32 g1;
    u32 h1;
    s32 i1;
    Unk01ffe8e0L j1;
    u32 k1;
    u32 k2;
    u32 k3;
    s32 k4;
    s32 k5;

    d = a->mUnk_18;
    k = 0;
    m = 0;
    n = 0;
    l = 1;
    if (a->mUnk_1c->mUnk_4 < 0) {
        n = 1;
    }
    f = -d->mUnk_8;
    e = d->mUnk_4;
    o = _ZN18UnkStruct_020a6c2819func_ov000_020a7fd4Ev(a);
    p = a->mUnk_a9;
    j = 1;
    g = (u32)((e & 0xffff0000) << 4) >> 16;
    h = (u32)((f & 0xffff0000) << 4) >> 16;
    q = h;
    i = _Z19func_ov000_020a9cf4jt(g, h);
    if (i == 0x80000000 || i == 0x10000) {
        goto fin;
    }
    if (g != a->mUnk_94 || q != a->mUnk_96) {
        a->mUnk_b5 = a->mUnk_b4;
        a->mUnk_b4 = 0;
        if (q > a->mUnk_96) {
            if (data_ov000_020c25c0[p] != data_ov000_020c25c0[i & 0xff]) {
                j = 0;
            }
        }
    }
    if ((i & 0xf000) == 0xd000) {
        a->mUnk_b4 = 1;
    }
    if (j != 0 && a->mUnk_1c->mUnk_8 <= 0 && a->mUnk_b6 != 0) {
        f = (f & 0xffff0000) + 0xffff;
        l = 2;
        m = 1;
    }
    r = f;
    s = q;
    t = e & 0xffff;
    k1 = g + 16;
    k2 = g - 16;
    k3 = q - 16;
    k4 = 0;
    k5 = 1;
    j = e & 0xf000;
again:
    for (u = 0; u < l; u++) {
        if (a->mUnk_b5 != 0) {
            if (_Z19func_ov000_020a9cf4jt(g, h - 16) & 0x200000) {
                i = 0x20000a;
            }
        }
        if (i & 0x200000) {
            if ((i & 0x002000ff) == 0x0020000a) {
                v = (f & 0xffff0000) - 1;
                x = (u32)((v & 0xffff0000) << 4) >> 16;
                z = _Z19func_ov000_020a9cf4jt(g, x);
                if (z & 0x200000) {
                    i = z;
                    f = v;
                    h = x;
                    s = x;
                }
            }
            y = i & 0xff;
            w = data_ov000_020c29d8[y].mUnk_0 + (s32)(((s64)t * data_ov000_020c29d8[y].mUnk_4 + 0x800) >> 12);
            if ((f & 0xffff) >= w - 1) {
                f1 = _ZN18UnkStruct_020abcfc19func_ov000_020aabfcEjj(a, i, b);
                if (f1 != 0) {
                    k = f1 & 0x8000000;
                    goto done;
                }
                k = 0x200;
                if (i & 0x80000000) {
                    k |= 0x40000000;
                } else {
                    b &= ~0x60000000;
                }
                if (b & 0x20000000) {
                    if (a->mUnk_4 != 0 && a->mUnk_1c->mUnk_8 > 0) {
                        func_0200b2ac(&j1,
                                      a->mUnk_4->mUnk_70 - (data_ov000_020c285c[y].mUnk_0 + (g << 12)),
                                      a->mUnk_4->mUnk_74 - (data_ov000_020c285c[y].mUnk_4 + (-h << 12)),
                                      -data_ov000_020c2614[y].mUnk_0);
                        if (j1.mUnk_8 > -0x1000) {
                            a->mUnk_1c->mUnk_8 = -128;
                            b &= ~0x20000000;
                            k |= 0x80;
                        }
                        j1.mUnk_0 = data_020391e8;
                    }
                }
                if (!(b & 0xe0000000)) {
                    g1 = (f & 0xffff0000) + w;
                    if (g1 + a->mUnk_18->mUnk_8 > 0xc000) {
                        goto done;
                    }
                    a->mUnk_18->mUnk_8 = -g1;
                    a->mUnk_a9 = y;
                    if (y == 10) {
                        a->mUnk_b2 = 2;
                    } else {
                        a->mUnk_b2 = _ZN18UnkStruct_020a6c2819func_ov000_020a7fb4Ej(a, n);
                    }
                } else {
                    a->mUnk_a9 = 10;
                    a->mUnk_b2 = 2;
                }
                _ZN18UnkStruct_020abcfc19func_ov000_020aaba8Ej(a, i);
                if (p != 10) {
                    if (_ZN18UnkStruct_020a6c2819func_ov000_020a7fd4Ev(a) != o) {
                        a->mUnk_ac |= 1;
                    }
                }
                if (a->mUnk_9a == 6) {
                    a->mUnk_1c->mUnk_8 = 0;
                }
                a->mUnk_b6 = 1;
                goto fin;
            }
        }
        if (i & 0x88990000) {
            break;
        }
        if (m != 0) {
            m = 0;
            f += 0x4000;
            h = (u32)((f & 0xffff0000) << 4) >> 16;
            i = _Z19func_ov000_020a9cf4jt(g, h);
            s = h;
        }
    }
    if (c != 0) {
        c = 0;
        h1 = k1;
        i1 = 0;
        if (j < 0x8000) {
            h1 = k2;
            i1 = 1;
        }
        h = q;
        f = r;
        z = _Z19func_ov000_020a9cf4jt(h1, q);
        for (x = 0; x < 4; x++) {
            i = func_01ffef50(z, j, x, i1);
            if (i != 0) {
                goto again;
            }
        }
        i = _Z19func_ov000_020a9cf4jt(h1, k3);
        for (; x < 8; x++) {
            z = func_01ffef50(i, j, x, i1);
            if (z != 0) {
                i = z;
                goto again;
            }
        }
    }
done:
    a->mUnk_b6 = 0;
fin:
    a->mUnk_94 = g;
    a->mUnk_96 = s;
    if (k & 0x200) {
        if (a->mUnk_84 == 0) {
            a->mUnk_84 = i;
        }
    }
    return k;
}

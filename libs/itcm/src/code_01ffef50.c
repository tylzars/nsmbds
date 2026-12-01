#include "code_01ffef50.h"

u32 func_01fff86c(Unk01ffeff4 *a, Unk01ffeff4B *b, u32 c) {
    u32 d;
    Unk01ffeff4D e;

    d = func_01fff290(a, b->mUnk_4, b->mUnk_8, c) & ~0x80000000;
    data_ov000_020cab10 = 0xffff;
    data_ov000_020cab0c = 0xffff;
    e.mUnk_8 = 0;
    d |= func_01ffeff4(a, b->mUnk_4, b->mUnk_8, c, &e);
    if (e.mUnk_8 != 0 && (e.mUnk_8 & 0x40000)) {
        func_0209e7d0(e.mUnk_0, e.mUnk_4, e.mUnk_8 & 0xc3f, 0, 3, 0, a->mUnk_8e, _ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(a));
    }
    return d;
}

u32 func_01fff700(Unk01ffeff4 *a, Unk01ffeff4B *b, u32 c) {
    u32 h;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    Unk01ffeff4D i;
    e = b->mUnk_8;
    f = b->mUnk_4;
    h = 0;
    if (f < e) {
        d = f;
    } else {
        d = e;
        e = f;
    }
    g = d;
    f = b->mUnk_c;
    if (d < e) {
        do {
            h |= func_01fff290(a, g, f, c);
            g += 0x10000;
        } while (g < e);
    }
    h |= func_01fff290(a, e, f, c);
    data_ov000_020cab10 = 0xffff;
    data_ov000_020cab0c = 0xffff;
    f = b->mUnk_c;
    if (h & 0x80000000) {
        d -= 0x1000;
        e += 0x1000;
        h &= ~0x80000000;
    }
    i.mUnk_8 = 0;
    if (d < e) {
        do {
            h |= func_01ffeff4(a, d, f, c, &i);
            d += 0x10000;
        } while (d < e);
    }
    h |= func_01ffeff4(a, e, f, c, &i);
    if (i.mUnk_8 != 0 && i.mUnk_8 & 0x40000) {
        func_0209e7d0(i.mUnk_0, i.mUnk_4, i.mUnk_8 & 0xc3f, 0, 3, 0, a->mUnk_8e, _ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(a));
    }
    return h;
}

// non-matching: lsl r0, r8, #16 / lsr r0, r0, #16 and lsl r1, r7, #16 / lsr r1, r1, #16 before the first call, not mov r0, r8 and mov r1, r7;
// the two values stored by strne r1, [sp, #28] and strne r0, [sp, #32], not by strne r1, [sp, #20] and strne r0, [sp, #24];
// ldr r1, [sp, #24] and ldr r0, [sp, #20] before the later call, not ldr r0, [sp, #28]; size 0x458 vs 0x470
u32 func_01fff290(Unk01ffeff4 *a, s32 b, s32 c, u32 d) {
    Unk01ffeff4B *e;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    u32 j;
    u32 k;
    s32 l;
    s32 m;
    s32 n;
    u32 o;
    s32 p;
    s32 q;
    s32 r;
    s32 s;
    s32 t;
    Unk02012038 u;
    s32 v;
    s32 w;
    u32 x;
    u32 y;

    e = a->mUnk_18;
    f = e->mUnk_8;
    g = -(f + c);
    y = (e->mUnk_4 + b) << 4;
    h = y >> 16;
    x = g << 4;
    i = x >> 16;
    j = _Z19func_ov000_020a9cf4jt(h, i);
    if (j == 0x100007) {
        return 0;
    }
    k = 0;
    if (a->mUnk_84 == 0) {
        a->mUnk_84 = j;
    }
    l = (i & 0xfff0) << 12;
    m = (h & 0xfff0) << 12;
    n = -l;
    o = 0x88990000;
    if (d & 0x4000) {
        o |= 0x400;
    }
    if (d & 0x400) {
        o |= 0x400000;
    }
    u.mUnk_0 = &data_02039208;
    u.mUnk_4 = m + 0x8000;
    u.mUnk_8 = n - 0x8000;
    u.mUnk_c = 0;
    v = 0;
    w = 0;
    if (j >= 0x28 && j < 0x2b) {
        if (d & 0x200000) {
            _Z19func_ov000_020ae638ijii(data_ov000_020cad40, j, h, i);
        }
    } else if (j & 0x20000) {
        if (d & 0x100000) {
            _ZN18UnkStruct_020abcfc19func_ov000_020aad48EiiiP18UnkStruct_02039208(a, h, i, j, &u);
        }
    } else if ((d & 0x02002000) == 0x02002000 && (j & 0x1c0000) && !(j & 0x20000000)) {
        if (j & 0x40000) {
            p = 0;
        } else {
            p = 1;
        }
        if (j & 0x80000) {
            p = 2;
        }
        _Z19func_ov000_0209e660jijihah(m, n, j & 0xff, p, 3, a->mUnk_8e, _ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(a));
        if (_ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(a) == 1) {
            func_020200d4(a->mUnk_8e, 10);
        }
        if (d & 0x4000000) {
            func_02012398(0x178, &u);
        }
        k |= 0x10000000;
        if (!(d & 0x10000000)) {
            k |= 0x100;
        }
    } else if ((d & 0x02002000) == 0x02002000 && (d & 0x1800) && _Z19func_ov000_020a48b8j(j, h, i) != 0 &&
               _Z19func_ov000_020a5b28jiiha(j, h, i, 2, a->mUnk_8e) != -1) {
    } else {
        if ((j & 0x10000000) && ((j & 4) || (j & 3) == 2)) {
            a->mUnk_b0 |= 1;
            if (a->mUnk_b1 < (s8) (j & 0xff)) {
                a->mUnk_b1 = j & 0xff;
            }
        } else if (j & o) {
            a->mUnk_b0 |= 0x80;
        }
        if ((j & (o & 0x7ffffbff)) != 0 || ((j & o) != 0 && (j & 0x200000) == 0)) {
            if (j & 0x140000) {
                k |= 0x80000000;
            }
            if ((j & 0x100000) && (d & 0x2000000) && (!(j & 0x100) || (d & 0x8000000)) && (d & 0x10000000)) {
                return 0;
            }
            if (j & 0x8000000) {
                if ((j & 0xf) & (1 << (((h & 8) >> 3) + ((i & 8) >> 2)))) {
                    v = 1;
                    w = 0x7000;
                }
            } else {
                w = 0xf000;
                v = 1;
            }
            q = j & 0x80000400;
            if (q != 0 && (j & 0xf000) != 0x3000) {
                r = a->mUnk_6c;
                if (r != 0) {
                    if (-r > l) {
                        v = 0;
                    }
                } else if (a->mUnk_4 != 0) {
                    if (-a->mUnk_4->mUnk_74 > l) {
                        v = 0;
                    }
                }
            }
            if (v != 0) {
                if (q != 0) {
                    k |= 0x40000000;
                } else {
                    d &= ~0x40000000;
                }
                if (_ZN18UnkStruct_020abcfc19func_ov000_020aabe4Ej(a, j) != 0 && (d & 0xc0000000) == 0) {
                    s = -(g & w);
                    t = -f & -0x1000;
                    if (a->mUnk_78 != 0) {
                        r = a->mUnk_78 - 0x1000;
                        if (r > -0x2000) {
                            r = -0x2000;
                        }
                        if (s < r) {
                            s = r;
                        }
                        if (s > 0) {
                            s = 0;
                        }
                    }
                    a->mUnk_18->mUnk_8 = -(t + s);
                }
                k |= 0x100;
            }
        }
    }
    return k;
}

// non-matching: ldr r0, [sl, #24], ldr r3, [r0, #8] and ldr r0, [r0, #4], not ldr r4, [sl, #24], ldr r0, [r4, #8] and ldr r3, [r4, #4];
// lsl r0, r0, #16 / lsr r0, r0, #16 and lsl r1, r7, #16 / lsr r1, r1, #16 before the first call, not ldr r1, [sp, #16] and mov r0, r7; size 0x284 vs 0x29c
u32 func_01ffeff4(Unk01ffeff4 *a, s32 b, s32 c, u32 d, Unk01ffeff4D *e) {
    Unk01ffeff4B *f;
    s32 g;
    s32 h;
    s32 i;
    u32 j;
    u32 k;
    s32 l;
    s32 m;
    s32 n;
    u32 p;
    u32 q;
    Unk02012038 o;

    f = a->mUnk_18;
    g = -(f->mUnk_8 + c);
    p = g << 4;
    h = p >> 16;
    q = (f->mUnk_4 + b) << 4;
    i = q >> 16;
    j = _Z19func_ov000_020a9cf4jt(i, h);
    l = ((p >> 16) & 0xfff0) << 12;
    m = ((q >> 16) & 0xfff0) << 12;
    n = -l;
    k = 0;
    if (_ZN18UnkStruct_020abcfc19func_ov000_020a9d3cEii(a, i, h) != 0) {
        o.mUnk_0 = &data_02039208;
        o.mUnk_4 = i << 12;
        o.mUnk_8 = -(h << 12);
        o.mUnk_c = 0;
        if ((j & 0x200) && !(d & 0x40000000)) {
            if (d & 0x800000) {
                _Z19func_ov000_0209e2c8jii(m, n, j & 0xff);
            }
        } else if ((j & 0x40000) && !(j & 0x20000000)) {
            if (d & 0x400000) {
                func_0209e7d0(m, n, j & 0x3f, 0, 3, 0, a->mUnk_8e, _ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(a));
                k |= 0x80000000;
            }
        } else if (j & 0x100000) {
            if ((d & 0x2000000) && (!(j & 0x100) || (d & 0x8000000))) {
                if (func_0209e7d0(m, n, j & 0xff, 1, 3, 0, a->mUnk_8e, _ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(a)) != 0) {
                    k |= 0x80000000;
                } else if (d & 0x4000000) {
                    func_02012398(0x178, &o);
                }
                if (j == 0x100003) {
                    k |= 0x1000000;
                }
                k |= 0x10000000;
            } else if (d & 0x1000000) {
                func_0209e7d0(m, n, j & 0xff, 1, 3, 1, a->mUnk_8e, _ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(a));
                k |= 0x80000000;
            }
        }
        o.mUnk_0 = &data_02039208;
    }
    if (e != 0 && e->mUnk_8 != 0) {
        if (e->mUnk_8 & 0x40000) {
            func_0209e7d0(e->mUnk_0, e->mUnk_4, e->mUnk_8 & 0xc3f, 0, 3, 0, a->mUnk_8e, _ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(a));
        }
        e->mUnk_8 = 0;
    }
    return k;
}

u32 func_01ffef50(u32 a, s32 b, u32 c, u32 d) {
    u32 e;

    e = 0;
    if (d != 0) {
        if (b < data_ov000_020c26ac[c][d].mUnk_0) {
            e = 1;
        }
    } else {
        if (b >= data_ov000_020c26ac[c][d].mUnk_0) {
            e = 1;
        }
    }
    if (e != 0 && (a & 0x200000)) {
        if ((a & 0xff) == data_ov000_020c26ac[c][d].mUnk_4) {
            return (a & ~0xff) | data_ov000_020c26ac[c][d].mUnk_5;
        }
    }
    return 0;
}

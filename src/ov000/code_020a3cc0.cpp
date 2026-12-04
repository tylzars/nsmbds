#include "ov000/code_020a3e04.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020a3cc0.h"
#include "ov010/code_02108bec.h"

BOOL(*data_ov000_020c6efc[3])
(UnkStruct_020a4820 *, UnkStruct_020a4820 *) = {func_01ffdd88, func_01ffdcd8, func_01ffdcd8};

UnkStruct_020a4820::UnkStruct_020a4820() {
    func_ov000_020a4808();
    func_ov000_020a4714();
}

UnkStruct_020a4820::~UnkStruct_020a4820() {}

void UnkStruct_020a4820::func_ov000_020a4808() {
    mUnk_0c = NULL;
    mUnk_10 = NULL;
    mUnk_a9 = 0;
    mUnk_a8 = 0;
}

void UnkStruct_020a4820::func_ov000_020a47a0(UnkStruct_020a0edc *b, const Unk020a47a0 *c, u8 d) {
    mUnk_04 = b;
    mUnk_14.mUnk_00 = c->mUnk_00;
    mUnk_14.mUnk_04 = c->mUnk_04;
    mUnk_14.mUnk_08 = c->mUnk_08;
    mUnk_14.mUnk_0c = c->mUnk_0c;
    mUnk_14.mUnk_10 = c->mUnk_10;
    mUnk_14.mUnk_11 = c->mUnk_11;
    mUnk_14.mUnk_12 = c->mUnk_12;
    mUnk_14.mUnk_14 = c->mUnk_14;
    mUnk_14.mUnk_16 = c->mUnk_16;
    mUnk_14.mUnk_18 = c->mUnk_18;
    mUnk_a4 = d;
    mUnk_a5 = 0;
    mUnk_a6 = 0;
}

void UnkStruct_020a4820::func_ov000_020a4758(s16 b, s32 c, s32 d) {
    UnkStruct_020391e8 e = func_0200b2ac(c, d, b);
    mUnk_14.mUnk_00 = e.mUnk_04;
    mUnk_14.mUnk_04 = e.mUnk_08;
}

void UnkStruct_020a4820::func_ov000_020a4714() {
    s32 i;
    mUnk_ac = mUnk_a0;
    mUnk_a0 = 0;
    mUnk_a2 = 0;
    mUnk_a5 = 0;
    mUnk_a6 &= ~2;
    for (i = 0; i < 10; i++) {
        mUnk_3c[i] = 0;
        mUnk_64[i] = 0;
    }
}

void UnkStruct_020a4820::func_ov000_020a46bc() {
    if (mUnk_a8 != 0) {
        return;
    }
    mUnk_0c = data_ov000_020caac8;
    data_ov000_020caac8 = this;
    if (mUnk_0c == NULL) {
        mUnk_10 = data_ov000_020caac4;
        data_ov000_020caac4 = this;
    } else {
        mUnk_10 = mUnk_0c->mUnk_10;
        mUnk_0c->mUnk_10 = this;
    }
    mUnk_a8 = 1;
}

void UnkStruct_020a4820::func_ov000_020a4658() {
    if (mUnk_a8 == 0) {
        return;
    }
    if (mUnk_0c != NULL) {
        mUnk_0c->mUnk_10 = mUnk_10;
    } else {
        data_ov000_020caac4 = mUnk_10;
    }
    if (mUnk_10 != NULL) {
        mUnk_10->mUnk_0c = mUnk_0c;
    } else {
        data_ov000_020caac8 = mUnk_0c;
    }
    func_ov000_020a4808();
}

u16 UnkStruct_020a4820::func_ov000_020a44b0(s32 b) {
    UnkStruct_020a4820 *c = data_ov000_020caac8;
    u8 d;
    u8 e;
    u16 g;
    u16 h;
    u16 j;
    u16 n;
    Unk020a47a0 *a;
    mUnk_ac = mUnk_a0;
    if ((u8) (mUnk_a6 & 3) == 0) {
        u16 f;
        d = mUnk_14.mUnk_10;
        f = 1 << d;
        e = mUnk_14.mUnk_11;
        g = mUnk_14.mUnk_12;
        h = 1 << e;
        if (c != 0) {
            u16 i;
            do {
                u16 m;
                if (c != this) {
                    if ((u8) (mUnk_a6 & 3) == 0) {
                        if ((u8) (c->mUnk_a6 & 3) == 0) {
                            Unk020a47a0 *k = &c->mUnk_14;
                            d = k->mUnk_10;
                            i = 1 << d;
                            n = k->mUnk_12;
                            m = *(volatile u16 *) &k->mUnk_14;
                            m = (u16) m;
                            j = m;
                            if ((g & i) != 0) {
                                if ((n & f) != 0) {
                                    a = &c->mUnk_14;
                                    u8 l = mUnk_a4;
                                    if (l == 0xff || c->mUnk_a4 == 0xff || l == c->mUnk_a4) {
                                        if (data_ov000_020caacc[(u8) (mUnk_aa + (c->mUnk_aa << 2))](this, c) != 0) {
                                            mUnk_a0 |= i;
                                            c->mUnk_a0 |= f;
                                            if (e != 0) {
                                                if ((j & h) != 0) {
                                                    c->mUnk_a2 = c->mUnk_a2 | h;
                                                } else {
                                                    mUnk_a5 |= 1;
                                                    c->mUnk_a5 |= 2;
                                                }
                                            }
                                            if (mUnk_14.mUnk_18 != 0) {
                                                mUnk_14.mUnk_18(this, c);
                                            }
                                            if (a->mUnk_18 != 0) {
                                                a->mUnk_18(c, this);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                c = c->mUnk_0c;
            } while (c != 0);
        }
    }
    return mUnk_a0;
}

u16 UnkStruct_020a4820::func_ov000_020a445c(UnkStruct_02039208 *b, Unk020a47a0 *c, u8 d, s32 e) {
    func_ov000_020a47a0(data_ov000_020ca8b8, c, d);
    UnkStruct_020a0edc *f = data_ov000_020ca8b8;
    f->mUnk_5c.x = b->x;
    f->mUnk_5c.y = b->y;
    f->mUnk_5c.z = b->z;
    return func_ov000_020a44b0(e);
}

void func_ov000_020a4434(void) {
    data_ov000_020caac8 = NULL;
    data_ov000_020caac4 = NULL;
    func_ov000_020a3d78(0);
}

BOOL func_ov000_020a4344(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020a0edc *f = a->mUnk_04;
    UnkStruct_020a0edc *g = b->mUnk_04;
    if (f == g) {
        return FALSE;
    }
    UnkStruct_020391e8 c;
    UnkStruct_020391e8 d;
    UnkStruct_020391e8 e;
    Unk020a47a0 *h = &a->mUnk_14;
    Unk020a47a0 *i = &b->mUnk_14;
    c.mUnk_04 = h->mUnk_00 + f->mUnk_5c.x;
    c.mUnk_08 = h->mUnk_04 + f->mUnk_5c.y;
    d.mUnk_04 = i->mUnk_00 + g->mUnk_5c.x;
    d.mUnk_08 = i->mUnk_04 + g->mUnk_5c.y;
    e.mUnk_04 = d.mUnk_04 - c.mUnk_04;
    e.mUnk_08 = d.mUnk_08 - c.mUnk_08;
    if (((UnkStruct_020391e8 *) &e)->func_02045e10() <= (h->mUnk_08 + h->mUnk_0c + i->mUnk_08 + i->mUnk_0c) / 2) {
        return TRUE;
    }
    return FALSE;
}

BOOL func_ov000_020a4328(s32 a, s32 b, s32 c, s32 d) {
    if (a < c) {
        return FALSE;
    }
    return b <= d;
}

s32 func_ov000_020a427c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (a > e) {
        return 0;
    }
    if (c < e) {
        return 0;
    }
    UnkStruct_020391e8 g;
    g.mUnk_04 = c - a;
    g.mUnk_08 = d - b;
    UnkStruct_020391e8 h;
    h.mUnk_04 = e - a;
    h.mUnk_08 = func_01ffc9c0((s32) (((s64) h.mUnk_04 * g.mUnk_08 + 0x800) >> 12), g.mUnk_04);
    if (h.mUnk_08 + b < f) {
        return 1;
    }
    return 2;
}

BOOL func_ov000_020a4264(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    return func_ov000_020a40a4(b, a);
}

BOOL func_ov000_020a40a4(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020a0edc *c = a->mUnk_04;
    UnkStruct_020a0edc *d = b->mUnk_04;
    if (c == d) {
        return 0;
    }
    Unk020a47a0 *e = &a->mUnk_14;
    Unk020a47a0 *f = &b->mUnk_14;
    s32 h = e->mUnk_00 + c->mUnk_5c.x;
    s32 g = f->mUnk_00 + d->mUnk_5c.x;
    s32 i = h - g;
    if (i < 0) {
        i = -i;
    }
    if (i - (e->mUnk_08 + f->mUnk_08) >= 0) {
        return 0;
    }
    s32 j = e->mUnk_04 + c->mUnk_5c.y;
    s32 k = f->mUnk_04 + d->mUnk_5c.y;
    s32 l = h - e->mUnk_08;
    s32 m = h + e->mUnk_08;
    s32 o = j + a->mUnk_8c;
    s32 q = j + a->mUnk_90;
    s32 n = j + a->mUnk_94;
    s32 r = j + a->mUnk_98;
    s32 s = g - f->mUnk_08;
    s32 t = g + f->mUnk_08;
    s32 u = k + f->mUnk_0c;
    s32 p = k - f->mUnk_0c;
    if (o <= p) {
        if (n <= p) {
            return 0;
        }
    }
    if (q >= u) {
        if (r >= u) {
            return 0;
        }
    }
    if (!func_ov000_020a4328(l, m, s, t)) {
        if (func_ov000_020a427c(l, o, m, n, s, p) != 2) {
            if (func_ov000_020a427c(l, o, m, n, t, p) != 2) {
                return 0;
            }
        }
        if (func_ov000_020a427c(l, q, m, r, s, u) != 1) {
            if (func_ov000_020a427c(l, q, m, r, t, u) != 1) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL func_ov000_020a4088(s32 a, s32 b, s32 c, s32 d) {
    if (a > c) {
        return FALSE;
    }
    return b >= d;
}

s32 func_ov000_020a3fdc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (b < f) {
        return 0;
    }
    if (d > f) {
        return 0;
    }
    UnkStruct_020391e8 g;
    g.mUnk_04 = a - c;
    g.mUnk_08 = b - d;
    UnkStruct_020391e8 h;
    h.mUnk_08 = f - d;
    h.mUnk_04 = func_01ffc9c0((s32) (((s64) h.mUnk_08 * g.mUnk_04 + 0x800) >> 12), g.mUnk_08);
    if (h.mUnk_04 + c < e) {
        return 1;
    }
    return 2;
}

BOOL func_ov000_020a3fc4(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    return func_ov000_020a3e04(b, a);
}

BOOL func_ov000_020a3e04(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020a0edc *c = a->mUnk_04;
    UnkStruct_020a0edc *d = b->mUnk_04;
    if (c == d) {
        return 0;
    }
    Unk020a47a0 *e = &a->mUnk_14;
    Unk020a47a0 *f = &b->mUnk_14;
    s32 g = e->mUnk_04 + c->mUnk_5c.y;
    s32 h = f->mUnk_04 + d->mUnk_5c.y;
    s32 i = g - h;
    if (i < 0) {
        i = -i;
    }
    if (i - (e->mUnk_0c + f->mUnk_0c) >= 0) {
        return 0;
    }
    s32 j = e->mUnk_00 + c->mUnk_5c.x;
    s32 k = f->mUnk_00 + d->mUnk_5c.x;
    s32 o = j + a->mUnk_8c;
    s32 q = j + a->mUnk_90;
    s32 n = j + a->mUnk_94;
    s32 r = j + a->mUnk_98;
    s32 m = g + e->mUnk_0c;
    s32 p = g - e->mUnk_0c;
    s32 t = k - f->mUnk_08;
    s32 l = k + f->mUnk_08;
    s32 s = h + f->mUnk_0c;
    s32 u = h - f->mUnk_0c;
    if (o >= l) {
        if (n >= l) {
            return 0;
        }
    }
    if (q <= t) {
        if (r <= t) {
            return 0;
        }
    }
    if (!func_ov000_020a4088(m, p, s, u)) {
        if (func_ov000_020a3fdc(o, m, n, p, l, s) != 1) {
            if (func_ov000_020a3fdc(o, m, n, p, l, u) != 1) {
                return 0;
            }
        }
        if (func_ov000_020a3fdc(q, m, r, p, t, s) != 2) {
            if (func_ov000_020a3fdc(q, m, r, p, t, u) != 2) {
                return 0;
            }
        }
    }
    return 1;
}

void func_ov000_020a3d78(s32 a) {
    data_ov000_020caacc[0] = data_ov000_020c6efc[a];
    data_ov000_020caacc[1] = func_ov000_020a4344;
    data_ov000_020caacc[2] = func_ov000_020a40a4;
    data_ov000_020caacc[3] = func_ov000_020a3e04;
    data_ov000_020caacc[4] = func_ov000_020a4344;
    data_ov000_020caacc[5] = func_ov000_020a4344;
    data_ov000_020caacc[6] = func_ov000_020a40a4;
    data_ov000_020caacc[7] = func_ov000_020a3e04;
    data_ov000_020caacc[8] = func_ov000_020a4264;
    data_ov000_020caacc[9] = func_ov000_020a4264;
    data_ov000_020caacc[10] = func_ov000_020a4264;
    data_ov000_020caacc[11] = func_ov000_020a4264;
    data_ov000_020caacc[12] = func_ov000_020a3fc4;
    data_ov000_020caacc[13] = func_ov000_020a3fc4;
    data_ov000_020caacc[14] = func_ov000_020a3fc4;
    data_ov000_020caacc[15] = func_ov000_020a3fc4;
}

UnkStruct_021284e8 *func_ov000_020a3d68(UnkStruct_020a4820 *a) {
    return (UnkStruct_021284e8 *) func_02020608(a->mUnk_a7);
}

BOOL UnkStruct_020a4820::func_ov000_020a3cc0(UnkStruct_020a4820 *a) {
    UnkStruct_020986e0 *b = (UnkStruct_020986e0 *) mUnk_04;
    UnkStruct_020986e0 *c = (UnkStruct_020986e0 *) a->mUnk_04;
    s32 *i = &mUnk_14.mUnk_00;
    s32 *h = &a->mUnk_14.mUnk_00;
    s32 d = i[0] + b->mUnk_5c.x;
    s32 e = h[0] + c->mUnk_5c.x;
    if (d + i[2] < e + h[2]) {
        return FALSE;
    }
    if (d - i[2] > e - h[2]) {
        return FALSE;
    }
    s32 f = i[1] + b->mUnk_5c.y;
    s32 g = h[1] + c->mUnk_5c.y;
    if (f + i[3] < g + h[3]) {
        return FALSE;
    }
    return f - i[3] <= g - h[3];
}

UnkStruct_020a4820 *data_ov000_020caac4;
UnkStruct_020a4820 *data_ov000_020caac8;
BOOL (*data_ov000_020caacc[16])(UnkStruct_020a4820 *, UnkStruct_020a4820 *);

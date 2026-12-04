#include "ov000/code_020ac21c.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020ab18c.h"
#include "ov000/code_020c341c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov000_020ac288_inline(Unk020ac21cA *a) {
    return a->mUnk_11c == 1;
}

static inline BOOL func_ov000_020ac288_inline2(Unk020ac21cA *a, Unk02020608Fn1 b) {
    return a->mUnk_980 == b;
}

static inline BOOL func_ov000_020ab18c_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

u32 UnkStruct_020a6c28::func_ov000_020ac750(u32 a) {
    u32 r;

    r = func_ov000_020ac288(a, 0);
    if (r == 0) {
        r = func_ov000_020ac288(a, data_02085aa4 + 1);
    }
    if (r != 0) {
        return r;
    }
    return func_ov000_020ac288(a, -(data_02085aa4 + 1));
}

// non-matching: `ldr r2, [r0, #4]` and `cmp r0, r2` with `ldr r4, [sl, #4]` and the result in r6 (`mov r6, #1`),
// not `add r1, r2, #2432`, `add r0, sp, #68`, `ldr r0, [r0, #4]` and `cmp r1, r0` with
// `ldr r2, [sl, #4]` and the result in r3 (`mov r3, #1`); size 0x4cc vs 0x4c8
u32 UnkStruct_020a6c28::func_ov000_020ac288(u32 a, s32 b) {
    UnkStruct_02039208 o1;
    UnkStruct_02039208 o2;
    UnkStruct_02039208 o3;
    u32 r;
    u32 h;
    s32 k;
    Unk020abcfc *n;
    u32 f;
    s32 l;
    u32 g;
    s32 j;
    s32 m;

    r = 0;
    h = 0;
    if (!func_ov000_020aaea0(&o2)) {
        return 0;
    }
    Unk020ac21cA *p = (Unk020ac21cA *) mUnk_04;
    if (p != 0 && func_ov000_020ac288_inline(p)) {
        if (func_ov000_020ac288_inline2(p, data_ov000_020c722c)) {
            UnkStruct_02039208 o4;
            if (func_ov000_020aadf8(&o4, 0)) {
                j = o4.x - 0x1000;
                o2.x = -j;
                o2.y = j;
            }
        }
    }
    o3 = *mUnk_18;
    o3.x &= data_02085aa4;
    mUnk_34[1] = 0;
    mUnk_28[1] = 0;
    n = data_ov000_020cabe8;
    mUnk_40[1] = 0;
    while (n != 0) {
        f = n->mUnk_60;
        if ((u8) (n->mUnk_6b & 1) && (a & 0x2000)) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 0x40)) {
            goto next;
        }
        if (mUnk_b7 != n->mUnk_69 && mUnk_b7 != 0xff && n->mUnk_69 != 0xff) {
            goto next;
        }
        if (data_ov000_020cab18 != 0 && (f & 0x1c0000)) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 6)) {
            goto next;
        }
        if (mUnk_04 == n->mUnk_00) {
            goto next;
        }
        o1.x = o2.x;
        o1.y = o2.y;
        o1.z = o2.z;
        o1.x += o3.x;
        o1.y += o3.x;
        o1.z += o3.y;
        k = b + n->mUnk_24.mUnk_04;
        l = b + n->mUnk_30.mUnk_04;
        if (o1.x > l || o1.y < k) {
            goto next;
        }
        j = n->mUnk_24.mUnk_08;
        if (o1.z > j) {
            goto next;
        }
        m = n->mUnk_30.mUnk_08;
        if (o1.z < m) {
            goto next;
        }
        if (f & 0x20000) {
            if (a & 0x100000) {
                if (f != 0x20002) {
                    UnkStruct_02039208 o5;
                    o5.x = k;
                    o5.y = n->mUnk_24.mUnk_08;
                    o5.z = 0;
                    func_ov000_020aad48(0, 0, 0, &o5);
                }
                h = 0x400000;
                n->mUnk_6a |= 4;
            }
        } else {
            h = 0x2000;
            if ((a & 0x2000) && (f & 0x1c0000)) {
                h = 0x20000000;
                if (!(u8) (n->mUnk_6b & 0x10)) {
                    g = 1;
                    if (f & 0x40000) {
                        g = 0;
                    }
                    if (f & 0x80000) {
                        g = 2;
                    }
                    func_ov000_0209eefc((k + l) >> 1, (j + m) >> 1, 2, g, func_ov000_020a6ca8(), *mUnk_20, 0);
                }
            } else {
                if (f & 0x100000) {
                    if (a & 0x2000000) {
                        h |= 0x10000000;
                    } else if (a & 0x1000000) {
                        h |= 0x1000000;
                    }
                }
                if ((a & 0xc0000000) == 0) {
                    o3.y -= o1.z - m;
                }
            }
            if (mUnk_04 != 0) {
                mUnk_40[1] = n;
            }
        }
        if (f == 0x5002f) {
            h |= 0x80000000;
        }
        n->mUnk_64 |= h;
        r |= h & 0x7fbfffff;
        if ((u8) (n->mUnk_6b & 1)) {
            r |= 0x100000;
        }
        if (n->mUnk_1c != 0 && mUnk_04 != 0) {
            ((void (*)(void *, void *)) n->mUnk_1c)(n->mUnk_00, mUnk_04);
        }
    next:
        n = n->mUnk_04;
    }
    if (r != 0) {
        s32 t = mUnk_18->y - 0x8000;
        if (o3.y <= t) {
            o3.y = t;
        }
        *mUnk_18 = o3;
    }
    return r;
}

u32 UnkStruct_020a6c28::func_ov000_020ac21c(u32 a, u32 b) {
    u32 r;

    r = func_ov000_020abcfc(a, b, 0);
    if (r == 0) {
        r = func_ov000_020abcfc(a, b, data_02085aa4 + 1);
    }
    if (r != 0) {
        return r;
    }
    return func_ov000_020abcfc(a, b, -(data_02085aa4 + 1));
}

u32 UnkStruct_020a6c28::func_ov000_020abcfc(u32 a, u32 b, s32 c) {
    UnkStruct_02039208 o1;
    UnkStruct_02039208 o2;
    UnkStruct_02039208 o3;
    u32 i;
    s32 p;
    u32 h;
    u32 r;
    s32 k;
    s32 l;
    u32 g;
    Unk020abcfc *n;
    s32 m;
    s32 j;
    u32 f;

    r = 0;
    h = 0;
    if (!func_ov000_020aadf8(&o2, b)) {
        return 0;
    }
    o3 = *mUnk_18;
    o3.x &= data_02085aa4;
    mUnk_34[2] = 0;
    mUnk_28[2] = 0;
    n = data_ov000_020cabe8;
    mUnk_40[2] = 0;
    while (n != 0) {
        f = n->mUnk_60;
        if ((u8) (n->mUnk_6b & 1) && (a & 0x2000)) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 0x80)) {
            goto next;
        }
        if (mUnk_b7 != n->mUnk_69 && mUnk_b7 != 0xff && n->mUnk_69 != 0xff) {
            goto next;
        }
        if (data_ov000_020cab18 != 0 && (f & 0x1c0000)) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 6)) {
            goto next;
        }
        if (mUnk_04 == n->mUnk_00) {
            goto next;
        }
        o1.x = o2.x;
        o1.y = o2.y;
        o1.z = o2.z;
        o1.x += o3.x;
        o1.y += o3.y;
        o1.z += o3.y;
        k = c + n->mUnk_24.mUnk_04;
        l = c + n->mUnk_30.mUnk_04;
        j = n->mUnk_24.mUnk_08;
        i = 0;
        if (o1.y <= j) {
            if (o1.y >= n->mUnk_30.mUnk_08) {
                i |= 1;
            }
        }
        if (o1.z <= j) {
            if (o1.z >= n->mUnk_30.mUnk_08) {
                i |= 2;
            }
        }
        if (i == 0) {
            if (o1.y <= n->mUnk_30.mUnk_08) {
                if (o1.z >= j) {
                    i = 4;
                }
            }
        }
        if (i != 0) {
            if (b != 0) {
                if (o1.x > l || o1.x < l - 0x10000) {
                    i = 0;
                }
            } else {
                if (o1.x < k || o1.x > k + 0x10000) {
                    i = 0;
                }
            }
        }
        if (i == 0) {
            goto next;
        }
        if (f & 0x20000) {
            if (a & 0x100000) {
                if (f != 0x20002) {
                    UnkStruct_02039208 o4;
                    o4.x = k;
                    o4.y = n->mUnk_24.mUnk_08;
                    o4.z = 0;
                    func_ov000_020aad48(0, 0, 0, &o4);
                }
                h = 0x400000;
                n->mUnk_6a |= 4;
            }
        } else {
            h = 4 << b;
            p = b != 0 ? o1.x - l : o1.x - k;
            if (i == 3) {
                h |= 16 << b;
            }
            if (p != 0) {
                if ((a & 0x2000) && (f & 0x1c0000)) {
                    h = 0x20000000;
                    if (!(u8) (n->mUnk_6b & 0x10)) {
                        g = 1;
                        if (f & 0x40000) {
                            g = 0;
                        }
                        if (f & 0x80000) {
                            g = 2;
                        }
                        m = n->mUnk_30.mUnk_08;
                        func_ov000_0209eefc((k + l) >> 1, (j + m) >> 1, b, g, func_ov000_020a6ca8(), *mUnk_20, 0);
                    }
                } else {
                    if (f & 0x100000) {
                        if (a & 0x2000000) {
                            h |= 0x10000000;
                        } else if (a & 0x1000000) {
                            h |= 0x1000000;
                        }
                    }
                    if ((a & 0xc0000000) == 0) {
                        if (!(u8) (n->mUnk_6b & ((0x20 << b) & 0xff))) {
                            o3.x -= p;
                        }
                    }
                    h |= 1 << b;
                }
            }
            if (mUnk_04 != 0) {
                mUnk_40[2] = n;
            }
        }
        n->mUnk_64 |= h;
        r |= h & ~0x400000;
        n->mUnk_6a &= ~8;
        if (b != 0) {
            n->mUnk_6a |= 8;
        }
        if (n->mUnk_20 != 0 && mUnk_04 != 0) {
            ((void (*)(void *, void *)) n->mUnk_20)(n->mUnk_00, mUnk_04);
        }
    next:
        n = n->mUnk_04;
    }
    if (r != 0) {
        s32 t = mUnk_18->x & data_02085aa4;
        if (o3.x >= t + 0x8000) {
            o3.x = t + 0x8000;
        }
        if (o3.x <= t - 0x8000) {
            o3.x = t - 0x8000;
        }
        *mUnk_18 = o3;
    }
    return r;
}

u32 UnkStruct_020a6c28::func_ov000_020abc90(Unk020abcfc *a, u32 b) {
    u32 r;

    r = func_ov000_020aba68(a, b, 0);
    if (r == 0) {
        r = func_ov000_020aba68(a, b, data_02085aa4 + 1);
    }
    if (r != 0) {
        return r;
    }
    return func_ov000_020aba68(a, b, -(data_02085aa4 + 1));
}

u32 UnkStruct_020a6c28::func_ov000_020aba68(Unk020abcfc *a, u32 b, s32 c) {
    UnkStruct_02039208 o1;
    UnkStruct_02039208 o2;
    UnkStruct_02039208 o3;
    s32 k;
    s32 l;
    s32 j;
    u32 r;
    u32 h;
    u32 i;
    s32 p;
    UnkStruct_02039208 *q;
    s32 d;
    r = 0;
    if (!func_ov000_020aadf8(&o2, b)) {
        return 0;
    }
    q = mUnk_18;
    o3.x = q->x;
    o3.y = q->y;
    o3.z = q->z;
    o3.x &= data_02085aa4;
    if (mUnk_b7 != a->mUnk_69 && mUnk_b7 != 0xff && a->mUnk_69 != 0xff) {
        goto end;
    }
    if ((u8) (a->mUnk_6a & 6)) {
        goto end;
    }
    if (mUnk_04 == a->mUnk_00) {
        goto end;
    }
    o1.x = o2.x;
    o1.y = o2.y;
    o1.z = o2.z;
    o1.x += o3.x;
    o1.y += o3.y;
    o1.z += o3.y;
    k = c + a->mUnk_24.mUnk_04;
    d = c + a->mUnk_30.mUnk_04;
    l = d;
    j = a->mUnk_24.mUnk_08;
    i = 0;
    if (o1.y <= j) {
        if (o1.y >= a->mUnk_30.mUnk_08) {
            i |= 1;
        }
    }
    if (o1.z <= j) {
        if (o1.z >= a->mUnk_30.mUnk_08) {
            i |= 2;
        }
    }
    if (i == 0) {
        if (o1.y <= a->mUnk_30.mUnk_08) {
            j = a->mUnk_24.mUnk_08;
            if (o1.z >= j) {
                i = 4;
            }
        }
    }
    if (i != 0) {
        if (o1.x >= k) {
            if (o1.x <= l) {
                h = 4 << b;
                p = (b != 0) ? (o1.x - l) : (o1.x - k);
                if (i == 3) {
                    h |= 16 << b;
                }
                if (p != 0) {
                    o3.x -= p;
                    h |= 1 << b;
                }
                r |= h;
            }
        }
    }
end:
    if (r != 0) {
        s32 t = mUnk_18->x & data_02085aa4;
        if (o3.x >= t + 0x8000) {
            o3.x = t + 0x8000;
        }
        if (o3.x <= t - 0x8000) {
            o3.x = t - 0x8000;
        }
        q = mUnk_18;
        q->x = o3.x;
        q->y = o3.y;
        q->z = o3.z;
    }

    return r;
}

void func_ov000_020aba48(UnkStruct_020a6c28 *a) {
    s32 i;

    for (i = 0; i < 3; i++) {
        a->mUnk_40[i] = 0;
    }
}

BOOL func_ov000_020ab9ac(UnkStruct_020a6c28 *a) {
    BOOL r;
    BOOL f;
    Unk020abcfc *p;
    UnkStruct_020a6c28 *q;
    s32 i;

    r = FALSE;
    for (i = 0; i < 3; i++) {
        p = a->mUnk_40[i];
        if (p != 0) {
            f = TRUE;
            q = p->mUnk_0c[i];
            while (q != 0) {
                if (q == a) {
                    f = FALSE;
                    break;
                }
                q = q->mUnk_28[i];
            }
            if (f) {
                if (i == 0) {
                    a->mUnk_4c = a->mUnk_50;
                }
                a->mUnk_34[i] = p;
                a->mUnk_28[i] = p->mUnk_0c[i];
                r = TRUE;
                p->mUnk_0c[i] = a;
            }
        }
    }
    return r;
}

BOOL func_ov000_020ab918(s32 a, s32 b, u32 c) {
    Unk020abcfc *n;

    a &= data_02085aa4;
    n = data_ov000_020cabe8;
    while (n != 0) {
        if (c == n->mUnk_69) {
            if (!(u8) (n->mUnk_6a & 6)) {
                if (!(n->mUnk_60 & 0x20000)) {
                    if (a >= n->mUnk_24.mUnk_04) {
                        if (b <= n->mUnk_24.mUnk_08) {
                            if (a < n->mUnk_30.mUnk_04) {
                                if (b > n->mUnk_30.mUnk_08) {
                                    return TRUE;
                                }
                            }
                        }
                    }
                }
            }
        }
        n = n->mUnk_04;
    }
    return FALSE;
}

Unk020abcfc::Unk020abcfc() {
    func_ov000_020ab898();
}

Unk020abcfc::~Unk020abcfc() {
    func_ov000_020ab350();
}

void Unk020abcfc::func_ov000_020ab898() {
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c[0] = 0;
    mUnk_0c[1] = 0;
    mUnk_0c[2] = 0;
    mUnk_68 = 0;
}

void Unk020abcfc::func_ov000_020ab81c(UnkStruct_020986e0 *a, s32 b, s32 c, s32 d, s32 e, void *f, Unk020abcfcFn g,
                                      Unk020abcfcFn h, u32 i, u8 j, UnkStruct_020391e8 *k) {
    mUnk_00 = a;
    mUnk_6b = 0;
    func_ov000_020ab6bc(b, c, d, e, k);
    mUnk_54.mUnk_04 = 0;
    mUnk_54.mUnk_08 = 0;
    mUnk_18 = f;
    mUnk_1c = g;
    mUnk_20 = h;
    mUnk_60 = i;
    mUnk_69 = j;
    func_ov000_020ab2cc();
}

void Unk020abcfc::func_ov000_020ab7b8(UnkStruct_020986e0 *a, Unk020ab18cA *b, u32 c, u8 d, UnkStruct_02039208 *e) {
    mUnk_00 = a;
    mUnk_6b = 0;
    func_ov000_020ab40c(b, e);
    mUnk_54.mUnk_04 = 0;
    mUnk_54.mUnk_08 = 0;
    mUnk_18 = b->mUnk_10;
    mUnk_1c = b->mUnk_14;
    mUnk_20 = b->mUnk_18;
    mUnk_60 = c;
    mUnk_69 = d;
    func_ov000_020ab2cc();
}

void Unk020abcfc::func_ov000_020ab6bc(s32 a, s32 b, s32 c, s32 d, UnkStruct_020391e8 *e) {
    if (e == 0) {
        if (mUnk_6b & 2) {
            mUnk_54.mUnk_04 = a - mUnk_3c.mUnk_04;
            mUnk_54.mUnk_08 = b - mUnk_3c.mUnk_08;
        }
        mUnk_3c.mUnk_04 = a;
        mUnk_3c.mUnk_08 = b;
        mUnk_48.mUnk_04 = c;
        mUnk_48.mUnk_08 = d;
    } else {
        s32 x = MUL_FIXED12_ROUNDED(a, e->mUnk_04);
        s32 y = MUL_FIXED12_ROUNDED(b, e->mUnk_08);
        if (mUnk_6b & 2) {
            mUnk_54.mUnk_04 = x - mUnk_3c.mUnk_04;
            mUnk_54.mUnk_08 = y - mUnk_3c.mUnk_08;
        }
        mUnk_3c.mUnk_04 = x;
        mUnk_3c.mUnk_08 = y;
        mUnk_48.mUnk_04 = MUL_FIXED12_ROUNDED(c, e->mUnk_04);
        mUnk_48.mUnk_08 = MUL_FIXED12_ROUNDED(d, e->mUnk_08);
    }
}

void Unk020abcfc::func_ov000_020ab560(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c) {
    if (c == 0) {
        if (mUnk_6b & 2) {
            mUnk_54 = func_02045fb8(a, &mUnk_3c.mUnk_04);
        }
        mUnk_3c.mUnk_04 = a->mUnk_04;
        mUnk_3c.mUnk_08 = a->mUnk_08;
        mUnk_48.mUnk_04 = b->mUnk_04;
        mUnk_48.mUnk_08 = b->mUnk_08;
    } else {
        UnkStruct_020391e8 t;
        t.mUnk_04 = MUL_FIXED12_ROUNDED(a->mUnk_04, c->mUnk_04);
        t.mUnk_08 = MUL_FIXED12_ROUNDED(a->mUnk_08, c->mUnk_08);
        if (mUnk_6b & 2) {
            mUnk_54 = func_02045fb8(&t, &mUnk_3c.mUnk_04);
        }
        mUnk_3c.mUnk_04 = t.mUnk_04;
        mUnk_3c.mUnk_08 = t.mUnk_08;
        mUnk_48.mUnk_04 = MUL_FIXED12_ROUNDED(b->mUnk_04, c->mUnk_04);
        mUnk_48.mUnk_08 = MUL_FIXED12_ROUNDED(b->mUnk_08, c->mUnk_08);
    }
}

void Unk020abcfc::func_ov000_020ab40c(const Unk020ab18cA *a, UnkStruct_02039208 *b) {
    if (b == 0) {
        if (mUnk_6b & 2) {
            mUnk_54.mUnk_04 = a->mUnk_00 - mUnk_3c.mUnk_04;
            mUnk_54.mUnk_08 = a->mUnk_04 - mUnk_3c.mUnk_08;
        }
        s32 y = a->mUnk_04;
        s32 x = a->mUnk_00;
        mUnk_3c.mUnk_04 = x;
        mUnk_3c.mUnk_08 = y;
        s32 w = a->mUnk_0c;
        s32 z = a->mUnk_08;
        mUnk_48.mUnk_04 = z;
        mUnk_48.mUnk_08 = w;
    } else {
        UnkStruct_020391e8 t;
        t.mUnk_04 = MUL_FIXED12_ROUNDED(a->mUnk_00, b->x);
        t.mUnk_08 = MUL_FIXED12_ROUNDED(a->mUnk_04, b->y);
        if (mUnk_6b & 2) {
            UnkStruct_020391e8 u =
                func_02045fb8(&t, &mUnk_3c.mUnk_04);
            mUnk_54.mUnk_04 = u.mUnk_04;
            mUnk_54.mUnk_08 = u.mUnk_08;
        }
        mUnk_3c.mUnk_04 = t.mUnk_04;
        mUnk_3c.mUnk_08 = t.mUnk_08;
        mUnk_48.mUnk_04 = MUL_FIXED12_ROUNDED(a->mUnk_08, b->x);
        mUnk_48.mUnk_08 = MUL_FIXED12_ROUNDED(a->mUnk_0c, b->y);
    }
}

void Unk020abcfc::func_ov000_020ab3b4() {
    if (mUnk_68 == 0) {
        mUnk_04 = data_ov000_020cabe8;
        data_ov000_020cabe8 = this;
        if (mUnk_04 == 0) {
            mUnk_08 = data_ov000_020cabe4;
            data_ov000_020cabe4 = this;
        } else {
            mUnk_08 = mUnk_04->mUnk_08;
            mUnk_04->mUnk_08 = this;
        }
        mUnk_68 = 1;
    }
}

void Unk020abcfc::func_ov000_020ab350() {
    if (mUnk_68 == 0) {
        return;
    }
    if (mUnk_04 != 0) {
        mUnk_04->mUnk_08 = mUnk_08;
    } else {
        data_ov000_020cabe4 = mUnk_08;
    }
    if (mUnk_08 != 0) {
        mUnk_08->mUnk_04 = mUnk_04;
    } else {
        data_ov000_020cabe8 = mUnk_04;
    }
    func_ov000_020ab898();
}

void Unk020abcfc::func_ov000_020ab2cc() {
    UnkStruct_02039208 *p = &mUnk_00->mUnk_5c;
    s32 t = p->x & data_02085aa4;

    mUnk_24.mUnk_04 = mUnk_3c.mUnk_04 + t;
    mUnk_24.mUnk_08 = mUnk_3c.mUnk_08 + p->y;
    mUnk_30.mUnk_04 = mUnk_48.mUnk_04 + t;
    mUnk_30.mUnk_08 = mUnk_48.mUnk_08 + p->y;
    func_ov000_020ab18c();
    mUnk_0c[0] = 0;
    mUnk_0c[1] = 0;
    mUnk_0c[2] = 0;
    mUnk_6a &= ~4;
    mUnk_64 = 0;
}

void Unk020abcfc::func_ov000_020ab18c() {
    UnkStruct_02039208 t = func_02045b90(&mUnk_00->mUnk_5c, &mUnk_00->mUnk_6c);
    BOOL f;
    s32 d;
    UnkStruct_020a6c28 *p;
    UnkStruct_02039208 *q;
    UnkStruct_020986e0 *o;

    d = t.x + mUnk_54.mUnk_04;
    for (p = mUnk_0c[0]; p != 0; p = p->mUnk_28[0]) {
        q = p->mUnk_18;
        f = TRUE;
        if (mUnk_6b & 4) {
            f = FALSE;
        } else {
            o = p->mUnk_04;
            if (o != 0 && func_ov000_020ab18c_inline(o) && d != 0 && (d < 0 ? -d : d) <= 0x800) {
                if (o->func_ov011_0212c8bc() != 0 && (o->mUnk_1d0.mUnk_7c & 0x15) && d < 0) {
                    f = FALSE;
                } else if (o->func_ov011_0212c8cc() != 0 && (o->mUnk_1d0.mUnk_7c & 0x2a) && d > 0) {
                    f = FALSE;
                }
            }
        }
        if (f) {
            q->x += d;
        }
        q->y += t.y + mUnk_54.mUnk_08;
    }
    mUnk_54.mUnk_04 = 0;
    mUnk_54.mUnk_08 = 0;
}

Unk020abcfc *data_ov000_020cabe8;
Unk020abcfc *data_ov000_020cabe4;
Unk020cabec data_ov000_020cabec;
Unk020cac04 data_ov000_020cac04;
Unk020a94c8Fn data_ov000_020cabfc;
Unk020a94c8Fn data_ov000_020cabf4;
Unk020a94c8Fn data_ov000_020cac0c[3] = {
    (Unk020a94c8Fn) &UnkStruct_020a6c28::func_ov000_020ac7bc,
    (Unk020a94c8Fn) &UnkStruct_020a6c28::func_ov000_020acc78,
    (Unk020a94c8Fn) &UnkStruct_020a6c28::func_ov000_020acc78,
};
Unk020a94c8Fn data_ov000_020cac3c[3] = {
    (Unk020a94c8Fn) &UnkStruct_020a6c28::func_ov000_020ac288,
    (Unk020a94c8Fn) &UnkStruct_020a6c28::func_ov000_020ac750,
    (Unk020a94c8Fn) &UnkStruct_020a6c28::func_ov000_020ac750,
};
Unk020a94c8Fn data_ov000_020cac24[3] = {
    (Unk020a94c8Fn) &UnkStruct_020a6c28::func_ov000_020abcfc,
    (Unk020a94c8Fn) &UnkStruct_020a6c28::func_ov000_020ac21c,
    (Unk020a94c8Fn) &UnkStruct_020a6c28::func_ov000_020ac21c,
};
Unk020a94c8Fn data_ov000_020cac54[3] = {
    (Unk020a94c8Fn) &UnkStruct_020a6c28::func_ov000_020aba68,
    (Unk020a94c8Fn) &UnkStruct_020a6c28::func_ov000_020abc90,
    (Unk020a94c8Fn) &UnkStruct_020a6c28::func_ov000_020abc90,
};

#include "ov000/code_020ab18c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

u32 UnkStruct_020abcfc::func_ov000_020abc90(Unk020abcfc *a, u32 b) {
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

// non-matching: `ldr r2, [sp, #40]` and `ldr r1, [sp, #36]` with `add r1, lr, r2` and `str r1, [sp, #8]`,
// not `ldr r1, [sp, #40]` and `ldr r2, [sp, #36]` with `add r2, lr, r1` and `str r2, [sp, #8]`;
// the flag word `mov r2, #0` is in r2 and the difference in r5, not r5 and r7; 33 words differ
u32 UnkStruct_020abcfc::func_ov000_020aba68(Unk020abcfc *a, u32 b, s32 c) {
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
    Unk020abcfcB *q;

    r = 0;
    if (!func_ov000_020aadf8(&o2, b)) {
        return 0;
    }
    q = mUnk_18;
    o3.mUnk_04 = q->mUnk_04;
    o3.mUnk_08 = q->mUnk_08;
    o3.mUnk_0c = q->mUnk_0c;
    o3.mUnk_04 &= data_02085aa4;
    if (mUnk_b7 != a->mUnk_69 && mUnk_b7 != 0xff && a->mUnk_69 != 0xff) {
        goto end;
    }
    if ((u8) (a->mUnk_6a & 6)) {
        goto end;
    }
    if (mUnk_04 == (s32) a->mUnk_00) {
        goto end;
    }
    o1.mUnk_04 = o2.mUnk_04;
    o1.mUnk_08 = o2.mUnk_08;
    o1.mUnk_0c = o2.mUnk_0c;
    o1.mUnk_04 += o3.mUnk_04;
    o1.mUnk_08 += o3.mUnk_08;
    o1.mUnk_0c += o3.mUnk_08;
    k = c + a->mUnk_24.mUnk_04;
    l = c + a->mUnk_30.mUnk_04;
    j = a->mUnk_24.mUnk_08;
    i = 0;
    if (o1.mUnk_08 <= j) {
        if (o1.mUnk_08 >= a->mUnk_30.mUnk_08) {
            i |= 1;
        }
    }
    if (o1.mUnk_0c <= j) {
        if (o1.mUnk_0c >= a->mUnk_30.mUnk_08) {
            i |= 2;
        }
    }
    if (i == 0) {
        if (o1.mUnk_08 <= a->mUnk_30.mUnk_08) {
            if (o1.mUnk_0c >= j) {
                i = 4;
            }
        }
    }
    if (i != 0) {
        if (o1.mUnk_04 >= k) {
            if (o1.mUnk_04 <= l) {
                h = 4 << b;
                p = b != 0 ? o1.mUnk_04 - l : o1.mUnk_04 - k;
                if (i == 3) {
                    h |= 16 << b;
                }
                if (p != 0) {
                    h |= 1 << b;
                    o3.mUnk_04 -= p;
                }
                r |= h;
            }
        }
    }
end:
    if (r != 0) {
        s32 t = mUnk_18->mUnk_04 & data_02085aa4;
        if (o3.mUnk_04 >= t + 0x8000) {
            o3.mUnk_04 = t + 0x8000;
        }
        if (o3.mUnk_04 <= t - 0x8000) {
            o3.mUnk_04 = t - 0x8000;
        }
        q = mUnk_18;
        q->mUnk_04 = o3.mUnk_04;
        q->mUnk_08 = o3.mUnk_08;
        q->mUnk_0c = o3.mUnk_0c;
    }
    return r;
}

void func_ov000_020aba48(UnkStruct_020a8140 *a) {
    s32 i;

    for (i = 0; i < 3; i++) {
        a->mUnk_40[i] = 0;
    }
}

BOOL func_ov000_020ab9ac(UnkStruct_020a8140 *a) {
    BOOL r;
    BOOL f;
    UnkStruct_020a8140 *p;
    UnkStruct_020a8140 *q;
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

Unk020abcfc::Unk020abcfc() : mUnk_24(0), mUnk_30(0), mUnk_3c(0), mUnk_48(0), mUnk_54(0) {
    func_ov000_020ab898();
}

Unk020abcfc::~Unk020abcfc() {
    func_ov000_020ab350();
}

void Unk020abcfc::func_ov000_020ab898() {
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_68 = 0;
}

void Unk020abcfc::func_ov000_020ab81c(UnkStruct_020986e0 *a, s32 b, s32 c, s32 d, s32 e, void *f, Unk020abcfcFn g, Unk020abcfcFn h, u32 i, u8 j, UnkStruct_020391e8 *k) {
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

void Unk020abcfc::func_ov000_020ab7b8(UnkStruct_020986e0 *a, Unk020ab18cA *b, u32 c, u8 d, UnkStruct_020391e8 *e) {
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

// non-matching: `add r0, sp, #0` and `str r0, [sp]` with the later stores at [sp, #12], [sp, #16] and [sp, #20],
// not `add r0, sp, #12` and `str r0, [sp, #12]` with the stores at [sp], [sp, #4]
// and [sp, #8]; `add r1, sp, #12` against `add r1, sp, #0`; 11 words differ
void Unk020abcfc::func_ov000_020ab560(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c) {
    if (c == 0) {
        if (mUnk_6b & 2) {
            UnkStruct_020391e8 u = ((UnkStruct_020391e8 (*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(a, &mUnk_3c.mUnk_04);
            mUnk_54.mUnk_04 = u.mUnk_04;
            mUnk_54.mUnk_08 = u.mUnk_08;
        }
        mUnk_3c.mUnk_04 = a->mUnk_04;
        mUnk_3c.mUnk_08 = a->mUnk_08;
        mUnk_48.mUnk_04 = b->mUnk_04;
        mUnk_48.mUnk_08 = b->mUnk_08;
    } else {
        UnkStruct_020391e8 t(0);
        t.mUnk_04 = MUL_FIXED12_ROUNDED(a->mUnk_04, c->mUnk_04);
        t.mUnk_08 = MUL_FIXED12_ROUNDED(a->mUnk_08, c->mUnk_08);
        if (mUnk_6b & 2) {
            UnkStruct_020391e8 u = ((UnkStruct_020391e8 (*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&t, &mUnk_3c.mUnk_04);
            mUnk_54.mUnk_04 = u.mUnk_04;
            mUnk_54.mUnk_08 = u.mUnk_08;
        }
        mUnk_3c.mUnk_04 = t.mUnk_04;
        mUnk_3c.mUnk_08 = t.mUnk_08;
        mUnk_48.mUnk_04 = MUL_FIXED12_ROUNDED(b->mUnk_04, c->mUnk_04);
        mUnk_48.mUnk_08 = MUL_FIXED12_ROUNDED(b->mUnk_08, c->mUnk_08);
    }
}

void Unk020abcfc::func_ov000_020ab40c(Unk020ab18cA *a, UnkStruct_020391e8 *b) {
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
        UnkStruct_020391e8 t(0);
        t.mUnk_04 = MUL_FIXED12_ROUNDED(a->mUnk_00, b->mUnk_04);
        t.mUnk_08 = MUL_FIXED12_ROUNDED(a->mUnk_04, b->mUnk_08);
        if (mUnk_6b & 2) {
            UnkStruct_020391e8 u = ((UnkStruct_020391e8 (*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&t, &mUnk_3c.mUnk_04);
            mUnk_54.mUnk_04 = u.mUnk_04;
            mUnk_54.mUnk_08 = u.mUnk_08;
        }
        mUnk_3c.mUnk_04 = t.mUnk_04;
        mUnk_3c.mUnk_08 = t.mUnk_08;
        mUnk_48.mUnk_04 = MUL_FIXED12_ROUNDED(a->mUnk_08, b->mUnk_04);
        mUnk_48.mUnk_08 = MUL_FIXED12_ROUNDED(a->mUnk_0c, b->mUnk_08);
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
    s32 t = p->mUnk_04 & data_02085aa4;

    mUnk_24.mUnk_04 = mUnk_3c.mUnk_04 + t;
    mUnk_24.mUnk_08 = mUnk_3c.mUnk_08 + p->mUnk_08;
    mUnk_30.mUnk_04 = mUnk_48.mUnk_04 + t;
    mUnk_30.mUnk_08 = mUnk_48.mUnk_08 + p->mUnk_08;
    func_ov000_020ab18c();
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_6a &= ~4;
    mUnk_64 = 0;
}

static inline BOOL func_ov000_020ab18c_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

void Unk020abcfc::func_ov000_020ab18c() {
    UnkStruct_02039208 t = ((UnkStruct_02039208 (*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_00->mUnk_5c, (Vec3 *) &mUnk_00->mUnk_6c.mUnk_04);
    BOOL f;
    s32 d;
    UnkStruct_020a8140 *p;
    Unk020abcfcB *q;
    UnkStruct_020986e0 *o;

    d = t.mUnk_04 + mUnk_54.mUnk_04;
    for (p = mUnk_0c; p != 0; p = p->mUnk_28[0]) {
        q = p->mUnk_18;
        f = TRUE;
        if (mUnk_6b & 4) {
            f = FALSE;
        } else {
            o = p->mUnk_04;
            if (o != 0 && func_ov000_020ab18c_inline(o) && d != 0 && (d < 0 ? -d : d) <= 0x800) {
                if (func_ov011_0212c8bc(o) != 0 && (o->mUnk_24c & 0x15) && d < 0) {
                    f = FALSE;
                } else if (func_ov011_0212c8cc(o) != 0 && (o->mUnk_24c & 0x2a) && d > 0) {
                    f = FALSE;
                }
            }
        }
        if (f) {
            q->mUnk_04 += d;
        }
        q->mUnk_08 += t.mUnk_08 + mUnk_54.mUnk_08;
    }
    mUnk_54.mUnk_04 = 0;
    mUnk_54.mUnk_08 = 0;
}

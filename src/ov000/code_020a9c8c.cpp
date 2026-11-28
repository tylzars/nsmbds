#include "ov000/code_020a9c8c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

typedef u32 (UnkStruct_020abcfc::*Unk020cac04Fn)(u32, s32);

UnkStruct_020a8140 *func_ov000_020ab13c(UnkStruct_020a8140 *a) {
    UnkStruct_020abcfc *p = (UnkStruct_020abcfc *) a;
    p->mUnk_00 = data_ov000_020c7008;
    p->mUnk_54 = data_02039208;
    p->mUnk_64 = data_020391e8;
    p->mUnk_70 = data_020391e8;
    p->func_ov000_020ab0b0();
    p->mUnk_24 = 0;
    data_ov000_020cab18 = 0;
    return a;
}

void func_ov000_020ab110(UnkStruct_020a8140 *a) {
    UnkStruct_020abcfc *p = (UnkStruct_020abcfc *) a;
    p->mUnk_00 = data_ov000_020c7008;
    p->mUnk_70 = data_020391e8;
    p->mUnk_64 = data_020391e8;
    p->mUnk_54 = data_02039208;
}

UnkStruct_020ab0d4::UnkStruct_020ab0d4() {
    mUnk_70 = (s32) data_020391e8;
    mUnk_64 = (s32) data_020391e8;
    mUnk_54 = (s32) data_02039208;
    func_0204c0b8(this);
}

void UnkStruct_020abcfc::func_ov000_020ab0b0() {
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_8e = -1;
    func_ov000_020ab05c();
}

void UnkStruct_020abcfc::func_ov000_020ab05c() {
    mUnk_7c = 0;
    mUnk_80 = 0;
    mUnk_a9 = 10;
    mUnk_aa = 10;
    mUnk_b2 = 2;
    mUnk_9a = 3;
    mUnk_9e = 3;
    mUnk_a4 = 3;
    mUnk_a5 = 3;
    mUnk_b0 = 0;
    mUnk_af = 0;
    mUnk_b4 = 0;
    mUnk_b5 = 0;
    mUnk_58 = 0;
    mUnk_5c = 0;
    mUnk_60 = 0;
}

void UnkStruct_020abcfc::func_ov000_020ab010(s32 a, Unk020abcfcB *b, Unk020abcfcB *c, Unk020abcfcB *d, u32 e) {
    mUnk_04 = a;
    mUnk_08 = b;
    mUnk_0c = c;
    mUnk_10 = d;
    mUnk_14 = e;
    mUnk_18 = (Unk020abcfcB *) (a + 0x5c);
    mUnk_1c = (Unk020abcfcB *) (a + 0xcc);
    mUnk_20 = (s8 *) (a + 0x11e);
    mUnk_8e = *mUnk_20;
}

void UnkStruct_020abcfc::func_ov000_020aafc0(Unk020abcfcB *a, Unk020abcfcB *b, s8 *c, Unk020abcfcB *d, Unk020abcfcB *e, Unk020abcfcB *f, u32 g) {
    mUnk_04 = 0;
    mUnk_08 = d;
    mUnk_0c = e;
    mUnk_10 = f;
    mUnk_14 = g;
    mUnk_18 = a;
    mUnk_1c = b;
    mUnk_20 = c;
    mUnk_8e = *mUnk_20;
}

BOOL func_ov000_020aaf30(void *a, UnkStruct_02039208 *b) {
    UnkStruct_020abcfc *t = (UnkStruct_020abcfc *) a;
    Unk020abcfcB *p = t->mUnk_08;
    if (p != 0) {
        switch (p->mUnk_00 & 1) {
        case 0:
            b->mUnk_04 = p->mUnk_04;
            b->mUnk_08 = t->mUnk_08->mUnk_04;
            b->mUnk_0c = t->mUnk_08->mUnk_08;
            break;
        case 1:
            if (p->mUnk_04 < p->mUnk_08) {
                b->mUnk_04 = p->mUnk_04;
                b->mUnk_08 = t->mUnk_08->mUnk_08;
            } else {
                b->mUnk_04 = p->mUnk_08;
                b->mUnk_08 = t->mUnk_08->mUnk_04;
            }
            b->mUnk_0c = t->mUnk_08->mUnk_0c;
            break;
        }
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_020abcfc::func_ov000_020aaea0(UnkStruct_02039208 *a) {
    Unk020abcfcB *p = mUnk_0c;
    if (p != 0) {
        switch (p->mUnk_00 & 1) {
        case 0:
            a->mUnk_04 = p->mUnk_04;
            a->mUnk_08 = mUnk_0c->mUnk_04;
            a->mUnk_0c = mUnk_0c->mUnk_08;
            break;
        case 1:
            if (p->mUnk_04 < p->mUnk_08) {
                a->mUnk_04 = p->mUnk_04;
                a->mUnk_08 = mUnk_0c->mUnk_08;
            } else {
                a->mUnk_04 = p->mUnk_08;
                a->mUnk_08 = mUnk_0c->mUnk_04;
            }
            a->mUnk_0c = mUnk_0c->mUnk_0c;
            break;
        }
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_020abcfc::func_ov000_020aadf8(UnkStruct_02039208 *a, u32 b) {
    Unk020abcfcB *p = mUnk_10;
    if (p != 0) {
        switch (p->mUnk_00 & 1) {
        case 0:
            a->mUnk_04 = p->mUnk_04;
            a->mUnk_08 = mUnk_10->mUnk_08;
            a->mUnk_0c = mUnk_10->mUnk_08;
            break;
        case 1:
            a->mUnk_04 = p->mUnk_0c;
            if (mUnk_10->mUnk_04 < mUnk_10->mUnk_08) {
                a->mUnk_08 = mUnk_10->mUnk_04;
                a->mUnk_0c = mUnk_10->mUnk_08;
            } else {
                a->mUnk_08 = mUnk_10->mUnk_08;
                a->mUnk_0c = mUnk_10->mUnk_04;
            }
            break;
        }
        if (b != 0) {
            a->mUnk_04 = -0x1000 - a->mUnk_04;
        }
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_020abcfc::func_ov000_020aad48(s32 a, s32 b, s32 c, UnkStruct_02039208 *d) {
    BOOL f = data_02085a84 != 0;
    if (f) {
        s8 h = mUnk_8e;
        func_ov000_0209aad0((u32) d, func_0202040c(h), h);
    }
    func_02020354(mUnk_8e);
    func_02020300(mUnk_8e, 100);
    if (c != 0) {
        ((void (*)(s32, s32, s32, s32, s32)) func_ov000_020af30c)(data_ov000_020cad40, a, b, 0, 0);
    }
    func_ov000_020aad00(d, c);
    func_02012398(364, (Unk02012038 *) d);
}

void func_ov000_020aad00(UnkStruct_02039208 *a, u32 b) {
    if (b == 0x20004) {
        func_02022b64(149, a);
        return;
    }
    func_020222ec(a->mUnk_04, a->mUnk_08, a->mUnk_0c);
}

u32 UnkStruct_020abcfc::func_ov000_020aabfc(u32 a, u32 b) {
    u32 c = a & 0xff;
    s32 v = mUnk_1c->mUnk_04;
    u32 n = 0;
    if (v < 0) {
        n = 1;
    }
    if (mUnk_7c & 0x200) {
        if ((b & 0x8000) && mUnk_b2 == 1 && n == mUnk_b3) {
            if (mUnk_9b == 7) {
                return 0x8000000;
            }
            if (func_ov000_020a7f7c((UnkStruct_020a6c28 *) this, n, c) != 1) {
                return 0x100;
            }
        }
        return 0;
    }
    if (data_ov000_020c25ac[c] != 4) {
        return 0;
    }
    if (v < 0) {
        v = -v;
    }
    if (v <= 0x1800) {
        return 0;
    }
    if (n != 0) {
        if (data_ov000_020c25c0[c] == 0) {
            return 0;
        }
    } else {
        if (data_ov000_020c25c0[c] == 1) {
            return 0;
        }
    }
    return 0x100;
}

BOOL UnkStruct_020abcfc::func_ov000_020aabe4(u32 a) {
    if ((a & 0xf000) == 0x7000) {
        a &= ~0xf000;
    }
    return func_ov000_020aaba8(a);
}

BOOL UnkStruct_020abcfc::func_ov000_020aaba8(u32 a) {
    u32 t = a & 0xf0ff;
    u8 c = data_ov000_020c2598[t >> 12];
    if (mUnk_9a > c) {
        mUnk_9a = c;
        mUnk_98 = t;
    }
    if (mUnk_9a == 4) {
        return FALSE;
    }
    return TRUE;
}

s32 func_ov000_020aab74(void *a, s32 b) {
    UnkStruct_020abcfc *t = (UnkStruct_020abcfc *) a;
    u32 c = (b << 12) & 0xf0ff;
    t->mUnk_9a = data_ov000_020c2598[c >> 12];
    t->mUnk_98 = c;
    return t->mUnk_9a != 4;
}

void UnkStruct_020abcfc::func_ov000_020aab70() {
}

void UnkStruct_020abcfc::func_ov000_020aab44() {
    if (mUnk_08->mUnk_00 & 0x20000) {
        return;
    }
    if (mUnk_1c->mUnk_08 <= 0) {
        mUnk_5c = -0x360;
    }
}

void UnkStruct_020abcfc::func_ov000_020aab18() {
    if (mUnk_08->mUnk_00 & 0x10000) {
        return;
    }
    if (mUnk_84 & 1) {
        mUnk_58 = 0x1000;
    } else {
        mUnk_58 = 0x800;
    }
}

void UnkStruct_020abcfc::func_ov000_020aaae4() {
    if (mUnk_08->mUnk_00 & 0x10000) {
        return;
    }
    if (mUnk_84 & 1) {
        mUnk_58 = -0x1000;
    } else {
        mUnk_58 = -0x800;
    }
}

u32 UnkStruct_020a8140::func_ov000_020aa990(u32 a) {
    UnkStruct_020abcfc *t = (UnkStruct_020abcfc *) this;
    u32 r;
    u32 f;
    data_ov000_020cab10 = 0xffff;
    data_ov000_020cab0c = 0xffff;
    t->mUnk_9f = t->mUnk_9e;
    t->mUnk_9e = 16;
    r = 0;
    t->mUnk_9c = 0;
    t->mUnk_b0 &= ~2;
    t->mUnk_38 = 0;
    if (t->mUnk_0c != 0) {
        f = t->mUnk_0c->mUnk_00;
        if (data_ov000_020cab18 != 0) {
            f &= ~0x1800;
        }
        if (a & 0x1f40) {
            f |= 0x80000000;
        }
        r = t->func_ov000_020a9f28(f);
        if (r == 0) {
            t->mUnk_aa = 10;
            switch (f & 1) {
            case 0:
                r = t->func_ov000_020aa8ac(t->mUnk_0c, f);
                break;
            case 1:
                r = t->func_ov000_020aa6e0(t->mUnk_0c, f);
                break;
            }
            if (!(f & 0x200)) {
                u32 g = (t->*(*(Unk020cac04Fn *) &data_ov000_020cac04))(f, 0);
                if (g != 0) {
                    r = (r & ~0xe000) | g;
                }
            }
        }
    }
    if (t->mUnk_b0 & 0x80) {
        t->mUnk_b0 &= ~0x82;
    }
    t->mUnk_7c &= 0x7fef1fff;
    t->mUnk_7c |= r;
    return r;
}

u32 UnkStruct_020abcfc::func_ov000_020aa8ac(Unk020abcfcB *a, u32 b) {
    u32 r = func_ov000_020aa3c4(a->mUnk_04, a->mUnk_08, b) & 0x7fffffff;
    Unk020abcfcF f;
    data_ov000_020cab10 = 0xffff;
    data_ov000_020cab0c = 0xffff;
    f.mUnk_08 = 0;
    r |= func_ov000_020aa11c(a->mUnk_04, a->mUnk_08, b, &f);
    if (f.mUnk_08 != 0 && (f.mUnk_08 & 0x40000)) {
        func_ov000_0209e7d0(f.mUnk_00, f.mUnk_04, f.mUnk_08 & 0xc3f, 0, 2, 0, mUnk_8e, func_ov000_020a6ca8());
    }
    func_ov000_020aa09c(r, a->mUnk_08, b);
    return r;
}

// non-matching: `mov r8, #0` comes before `ldr r0, [sp, #16]` with `mov fp, r8` and `mov r5, r8`, not `mov fp, #0` after `ldr r0, [r0, #12]` with `mov r8, #0` and `mov r5, fp`; `ands r0, r8, #-2147483648` comes after `str r0, [sp, #32]`, not between `strh r2, [r0]` and `ldr r0, [sp, #16]`; 20 words differ
u32 UnkStruct_020abcfc::func_ov000_020aa6e0(Unk020abcfcB *a, u32 b) {
    s32 n1;
    u32 r;
    s32 v1;
    s32 v2;
    s32 n2;
    s32 p;
    s32 t;
    s32 i;
    Unk020abcfcF f;
    v2 = a->mUnk_08;
    p = a->mUnk_04;
    if (p < v2) {
        v1 = p;
    } else {
        v1 = v2;
        v2 = p;
    }
    t = a->mUnk_0c;
    r = 0;
    n1 = 0;
    n2 = 0;
    for (i = v1; i < v2; i += 0x10000) {
        r |= func_ov000_020aa3c4(i, t, b);
        if (r & 0x100000) {
            n2++;
        }
        if (r & 0xe000) {
            n1++;
        }
    }
    r |= func_ov000_020aa3c4(v2, t, b);
    if (r & 0x100000) {
        n2++;
    }
    if (r & 0xe000) {
        n1++;
    }
    data_ov000_020cab0c = 0xffff;
    data_ov000_020cab10 = 0xffff;
    t = a->mUnk_0c;
    f.mUnk_08 = 0;
    if (r & 0x80000000) {
        v1 -= 0x1000;
        v2 += 0x1000;
        r &= ~0x80000000;
    }
    for (; v1 < v2; v1 += 0x10000) {
        r |= func_ov000_020aa11c(v1, t, b, &f);
        if (r & 0x100000) {
            n2++;
        }
    }
    r |= func_ov000_020aa11c(v2, t, b, &f);
    if (r & 0x100000) {
        n2++;
    }
    if (f.mUnk_08 != 0 && (f.mUnk_08 & 0x40000)) {
        func_ov000_0209e7d0(f.mUnk_00, f.mUnk_04, f.mUnk_08 & 0xc3f, 0, 2, 0, mUnk_8e, func_ov000_020a6ca8());
    }
    func_ov000_020aa09c(r, t, b);
    if (n1 != n2) {
        r &= ~0x100000;
    }
    return r;
}

u32 UnkStruct_020abcfc::func_ov000_020aa3c4(s32 a, s32 b, u32 c) {
    u32 r;
    u16 v1;
    u16 v2;
    u32 v;
    s32 v3;
    u32 v4;
    s32 y = mUnk_18->mUnk_08;
    s32 x = mUnk_18->mUnk_04;
    v1 = (x + a) >> 12;
    v2 = -(y + b) >> 12;
    v4 = (v1 & 0xfff0) << 12;
    v3 = -((v2 & 0xfff0) << 12);
    r = 0;
    if (func_ov000_020a9d3c(v1, v2)) {
        v = func_ov000_020a9cf4(v1, v2);
        if (data_ov000_020cab18 != 0) {
            if (v & 0x40000) {
                v &= ~0x10000;
            }
            v &= ~0x1c0000;
        }
        UnkStruct_02039208 o;
        o.mUnk_04 = v4 + 0x8000;
        o.mUnk_08 = v3 - 0x8000;
        o.mUnk_0c = 0;
        if (v >= 0x28 && v < 0x2b) {
            if (c & 0x200000) {
                func_ov000_020ae638(data_ov000_020cad40, v, v1, v2);
            }
        } else if (v & 0x20000) {
            if (c & 0x100000) {
                func_ov000_020aad48(v1, v2, v, &o);
            } else if (c & 0x80000) {
                func_ov000_0209e5a8(v4, v3, mUnk_8e);
            }
        } else {
            if ((v & 0x10000000) && ((v & 4) || (v & 3) == 3)) {
                mUnk_b0 |= 2;
                if (mUnk_b1 < (s8) (u8) v) {
                    mUnk_b1 = (u8) v;
                }
            } else if (v & 0x48990000) {
                mUnk_b0 |= 0x80;
            }
            if ((c & 0x2000) && (v & 0x1c0000) && (!(v & 0x20000000) || mUnk_1c->mUnk_08 > 0)) {
                s32 m = 1;
                if (v & 0x40000) {
                    m = 0;
                }
                if (v & 0x80000) {
                    m = 2;
                }
                func_ov000_0209e660(v4, v3, v & 0xff, m, 2, mUnk_8e, func_ov000_020a6ca8());
                if (func_ov000_020a6ca8() == 1) {
                    func_020200d4(mUnk_8e, 10);
                }
                if (c & 0x4000000) {
                    func_02012398(376, (Unk02012038 *) &o);
                }
                r |= 0x100000;
            } else if (v & 0x48990000) {
                if (v & 0x140000) {
                    r |= 0x80000000;
                }
                if (v & 0x100000) {
                    if (c & 0x10000000) {
                        v = 0;
                    }
                } else if (v & 0x1000000) {
                    if (c & 0x1800) {
                        func_ov000_020a5b28(v, v1, v2, 3, mUnk_8e);
                    }
                }
                if (!(v & 0x20000000) || mUnk_1c->mUnk_08 > 0) {
                    if (v != 0 && (v & 0x8000000)) {
                        if ((v & 0xf) & (1 << (((v1 & 8) >> 3) + ((v2 & 8) >> 2)))) {
                            r |= 0x8000;
                            func_ov000_020a9da4(v);
                        }
                    } else {
                        r |= 0x2000;
                        func_ov000_020a9da4(v);
                    }
                }
            }
        }
    }
    return r;
}

static inline BOOL func_ov000_020aa11c_inline(u32 v, u32 c) {
    return (v & 0x100000) && (c & 0x2000000) && (!(v & 0x100) || (c & 0x8000000));
}

// non-matching: the four `ands` tests before the `cmp r0, #0` branch to `mov r0, #1` / `mov r0, #0`, not `moveq r0, #0` after each `ands`; size 0x2a4 vs 0x2a8
u32 UnkStruct_020abcfc::func_ov000_020aa11c(s32 a, s32 b, u32 c, Unk020abcfcF *d) {
    u32 r;
    u16 v1;
    u16 v2;
    u32 v;
    u32 v3;
    s32 v4;
    s32 y = mUnk_18->mUnk_08;
    s32 x = mUnk_18->mUnk_04;
    v1 = (x + a) >> 12;
    v2 = -(y + b) >> 12;
    v3 = (v1 & 0xfff0) << 12;
    v4 = -((v2 & 0xfff0) << 12);
    r = 0;
    if (func_ov000_020a9d3c(v1, v2)) {
        BOOL v5;
        v = func_ov000_020a9cf4(v1, v2);
        if (data_ov000_020cab18 != 0) {
            if (v & 0x40000) {
                v &= ~0x10000;
            }
            v &= ~0x1c0000;
        }
        UnkStruct_02039208 o;
        o.mUnk_04 = v1 << 12;
        o.mUnk_08 = -(v2 << 12);
        o.mUnk_0c = 0;
        v5 = 0;
        if (v & 0x20000000) {
            if (mUnk_1c->mUnk_08 > 0 && (v2 & 15) >= 8) {
                v5 = 1;
            }
        } else {
            v5 = 1;
        }
        if (v5) {
            if (v & 0x40000) {
                if (c & 0x400000) {
                    func_ov000_0209e7d0(v3, v4, v & 0x3f, 0, 2, 0, mUnk_8e, func_ov000_020a6ca8());
                    r |= 0x80002000;
                }
            } else if (v & 0x100000) {
                BOOL w = func_ov000_020aa11c_inline(v, c);
                if (w) {
                    if (func_ov000_0209e7d0(v3, v4, v & 0xff, 1, 2, 0, mUnk_8e, func_ov000_020a6ca8())) {
                        r |= 0x80000000;
                    } else {
                        r |= 0x100000;
                    }
                    if (c & 0x4000000) {
                        func_02012398(376, (Unk02012038 *) &o);
                    }
                } else if (c & 0x1000000) {
                    func_ov000_0209e7d0(v3, v4, v & 0xff, 1, 2, 1, mUnk_8e, func_ov000_020a6ca8());
                    r |= 0x80000000;
                }
            }
        }
    }
    if (d != 0 && d->mUnk_08 != 0) {
        if (d->mUnk_08 & 0x40000) {
            func_ov000_0209e7d0(d->mUnk_00, d->mUnk_04, d->mUnk_08 & 0xc3f, 0, 2, 0, mUnk_8e, func_ov000_020a6ca8());
        }
        d->mUnk_08 = 0;
    }
    return r;
}

void UnkStruct_020abcfc::func_ov000_020aa09c(u32 a, s32 b, u32 c) {
    s32 y = mUnk_18->mUnk_08;
    s32 n = -(y + b);
    s32 r;
    s32 t;
    if (c & 0xc0000000) {
        return;
    }
    if (a & 0x8000) {
        r = 0x7000 - (n & 0x7000);
        t = -y;
        if (r > 0) {
            t = (t + r) & -0x1000;
        }
        mUnk_18->mUnk_08 = -t;
        return;
    }
    if (a != 0) {
        r = 0xf000 - (n & 0xf000);
        t = -y;
        if (r > 0) {
            t = (t + r) & -0x1000;
        }
        mUnk_18->mUnk_08 = -t;
    }
}

// non-matching: a is `mov fp, r1` in fp, not `str r1, [sp]`; this is `mov r4, r0` in r4, not `mov sl, r0` in sl; v1 is `lsl r0, sl, #4` / `lsr r5, r0, #16` once, with `mov r0, r5` before each call, not `asr fp, r8, #12` with `lsl r0, fp, #16` / `lsr r0, r0, #16` before each call; b is `rsb r8, r9, #0` in r8, not `rsb r6, r7, #0` in r6; 64 words differ
u32 UnkStruct_020abcfc::func_ov000_020a9f28(u32 a) {
    s32 v1;
    u32 r;
    s32 x;
    s32 y;
    s32 b;
    u32 v;
    y = mUnk_18->mUnk_08;
    b = -y;
    x = mUnk_18->mUnk_04;
    r = 0;
    switch (mUnk_0c->mUnk_00 & 1) {
    case 0:
        b -= mUnk_0c->mUnk_08;
        break;
    case 1:
        b -= mUnk_0c->mUnk_0c;
        break;
    }
    v1 = x >> 12;
    v = func_ov000_020a9cf4((u16) v1, b >> 12);
    if (v & 0x400000) {
        s32 t;
        s32 e;
        u32 i;
        if ((v & 0x4000ff) == 0x40000a) {
            u32 w;
            t = (b + 0x1000) & -0x10000;
            w = func_ov000_020a9cf4((u16) v1, t >> 12);
            if (w & 0x400000) {
                v = w;
                b = t;
            }
        }
        i = v & 0xff;
        x &= 0xffff;
        t = (s32) (((s64) x * data_ov000_020c2abc[i].mUnk_04 + 0x800) >> 12);
        e = data_ov000_020c2abc[i].mUnk_00 + t;
        if ((b & 0xffff) > e - 1) {
            return r;
        }
        if (!(a & 0xc0000000)) {
            mUnk_18->mUnk_08 = y + (b - ((b & -0x10000) + e + 1));
            mUnk_aa = i;
        }
        r = 0x4000;
        if (v == 0x40000a) {
            r = 0x2000;
        }
        func_ov000_020a9da4(v);
    }
    return r;
}

// non-matching: v1 is `lsl r0, sl, #4` / `lsr r6, r0, #16` once, with `mov r0, r6` before each call, not `asr r6, sl, #12` with `lsl r0, r6, #16` / `lsr r0, r0, #16` before each call; the table index is `and r1, r7, #255` with `mul r0, r1, r0`, not `and r2, r7, #255` with `mul r1, r2, r0`; size 0x154 vs 0x158
u32 UnkStruct_020abcfc::func_ov000_020a9dd0() {
    u32 r;
    s32 x;
    s32 y;
    s32 b;
    u32 v;
    s32 v1;
    s32 b0;
    y = mUnk_18->mUnk_08;
    b = -y;
    x = mUnk_18->mUnk_04;
    r = 0;
    switch (mUnk_0c->mUnk_00 & 1) {
    case 0:
        b -= mUnk_0c->mUnk_08;
        break;
    case 1:
        b -= mUnk_0c->mUnk_0c;
        break;
    }
    v1 = x >> 12;
    b0 = b;
    v = func_ov000_020a9cf4((u16) v1, b >> 12);
    if (v & 0x400000) {
        s32 t;
        s32 e;
        u32 i;
        if ((v & 0x4000ff) == 0x40000a) {
            u32 w;
            r = (b + 0x1000) & -0x10000;
            w = func_ov000_020a9cf4((u16) v1, r >> 12);
            if (w & 0x400000) {
                v = w;
                b = r;
            }
        }
        i = v & 0xff;
        t = (s32) (((s64) data_ov000_020c28f4[i].mUnk_04 * (x & 0xffff) + 0x800) >> 12);
        e = data_ov000_020c28f4[i].mUnk_00 + t;
        mUnk_18->mUnk_08 = y + (b0 - ((b & -0x10000) + e + 1));
        mUnk_aa = i;
        r = 0x4000;
        if (v == 0x40000a) {
            r = 0x2000;
        }
        func_ov000_020a9da4(v);
    }
    return r;
}

void UnkStruct_020abcfc::func_ov000_020a9da4(u32 a) {
    u32 t = a & 0xf0ff;
    u8 c = data_ov000_020c2598[t >> 12];
    if (mUnk_9e > c) {
        mUnk_9e = c;
        mUnk_9c = t;
    }
}

// non-matching: `ldr r1, [pc, #28]` then `ldr r3, [pc, #32]` with `strh r0, [r3]` and `strh ip, [r1]`, not `ldr r3, [pc, #28]` then `ldr r1, [pc, #32]` with `strh r0, [r1]` and `strh ip, [r3]`; 4 words differ
s32 UnkStruct_020abcfc::func_ov000_020a9d3c(s32 a, s32 b) {
    u32 x = a & 0xfff0;
    if (data_ov000_020cab0c != (u16) x || data_ov000_020cab10 != (u16) (b & 0xfff0)) {
        data_ov000_020cab10 = b & 0xfff0;
        data_ov000_020cab0c = x;
        return 1;
    }
    return 0;
}

u32 func_ov000_020a9cf4(u32 a, u16 b) {
    return func_ov000_020af8f0(data_ov000_020cad40, (u16) (a & ((s32) data_02085aa4 >> 12)), b, data_02085a7c);
}

u32 UnkStruct_020abcfc::func_ov000_020a9c8c() {
    u32 r = 0;
    mUnk_b1 = -1;
    mUnk_74 = 0;
    mUnk_78 = 0;
    r |= func_01fff93c((Unk01fff93c *) this, 0);
    if (mUnk_24 != 0) {
        if (mUnk_24->func_0201d834(r, 0, 0) != 0) {
            mUnk_7c |= 0x400;
            r |= 0x400;
        }
    }
    return r;
}

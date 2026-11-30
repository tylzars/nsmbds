#include "ov000/code_020986e0.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_02098c78::func_ov000_0209997c(UnkStruct_02098c78 *a) {
    UnkStruct_020986e0 *p = mUnk_04;
    u8 r;
    UnkStruct_020986e0 *q = a->mUnk_04;
    u32 c;
    r = p->func_ov000_020a047c(q);
    r = r;
    r = r;
    if (!(a->mUnk_28 & 0x400)) {
        return;
    }
    Unk020986e0B *v = &mUnk_30;
    Unk020986e0B *w = &a->mUnk_30;
    p->mUnk_390.mUnk_04 = v->mUnk_04.x;
    p->mUnk_390.mUnk_08 = v->mUnk_04.y;
    p->mUnk_39c.mUnk_04 = w->mUnk_04.x;
    p->mUnk_39c.mUnk_08 = w->mUnk_04.y;
    if (q->mUnk_11c == 2) {
        r = r;
        r = r;
        r = r;
        if (q->mUnk_0c == 0xf1) {
            return;
        }
        c = -1;
        if (p->mUnk_11e != c) {
            func_ov011_0212bde0(func_02020608(p->mUnk_11e), p);
        }
        if (p->mUnk_3de == 0) {
            p->func_ov000_0209ab90(1, 0, 0x18000, p->mUnk_11e);
        } else if (p->mUnk_3de == 1) {
            p->func_ov000_0209ab90(4, 0, 0x18000, p->mUnk_11e);
        }
        func_02012398(0x70, (Unk02012038 *) (&p->mUnk_5c));
        p->mUnk_3ee = r;
        p->mUnk_3b4 |= 0x40;
        q->mUnk_3ee = r ^ 1;
        q->func_ov000_020a0b5c(p->mUnk_11e);
        q->mUnk_3b4 |= 0x40;
        mUnk_a6 |= 2;
        return;
    }
    if (q->mUnk_11c != 1) {
        return;
    }
    c = q->mUnk_11e;
    if (func_ov000_02098dd8(p->mUnk_5c.mUnk_08, this, c)) {
        return;
    }
    if (p->mUnk_3c6[q->mUnk_11e] != 0) {
        return;
    }
    p->mUnk_3c6[q->mUnk_11e] = 5;
    if (p->func_ov000_02098a94(this, a)) {
        p->mUnk_358 = mUnk_9c;
        mUnk_a6 |= 2;
        return;
    }
    if ((u16) (a->mUnk_a0 & 2)) {
        return;
    }
}

static inline s32 func_020998e4_inline(s32 a, s32 b) {
    return MUL_FIXED12_ROUNDED(a, b);
}

void UnkStruct_020986e0::func_ov000_020998e4(s32 a, s32 b, s32 c) {
    if (!(mUnk_24c & 0x1f40)) {
        return;
    }
    if (b < 0x1000) {
        mUnk_d0 = func_020998e4_inline(mUnk_d0, b);
        s32 v = mUnk_d0;
        if (v < 0) {
            v = -v;
        }
        if (v < 0x100) {
            mUnk_d0 = 0;
        }
    }
    if (mUnk_d4 < 0) {
        mUnk_d4 = -mUnk_d4;
        mUnk_d4 = func_020998e4_inline(mUnk_d4, c);
        if (mUnk_d4 < a) {
            mUnk_d4 = 0;
        }
    }
}

void UnkStruct_020986e0::func_ov000_02099884(u8 a) {
    func_0204d08c((Unk0204ccec *) this);
    u8 *p = mUnk_3d8;
    u16 *q = mUnk_3cc;
    if (a == 0) {
        if (p != NULL) {
            *p &= ~1;
        }
    } else {
        if (p != NULL) {
            *p |= 8;
        }
        if (q != NULL) {
            *q = 300;
        }
    }
}

void UnkStruct_020986e0::func_ov000_020995a4(u32 a, s32 b, BOOL c, u8 d, BOOL e) {
    if (c == 0) {
        if (b != 0) {
            if (d == 0) {
                data_0208af3c &= ~((u64) 1 << a);
                data_0208af84[a] = b * 10;
                data_0208af44[a] |= 1;
                if (e) {
                    data_0208af44[a] |= 2;
                } else {
                    data_0208af44[a] &= ~2;
                }
            } else {
                data_0208af3c |= (u64) 1 << a;
                data_0208af84[a] = b * 10;
                data_0208af44[a] &= ~1;
                if (e) {
                    data_0208af44[a] |= 2;
                } else {
                    data_0208af44[a] &= ~2;
                }
            }
        } else {
            data_0208af3c &= ~((u64) 1 << a);
        }
    } else {
        if (b != 0) {
            if (d == 0) {
                data_0208af3c |= (u64) 1 << a;
                data_0208af84[a] = b * 10;
                data_0208af44[a] &= ~1;
                if (e) {
                    data_0208af44[a] |= 2;
                } else {
                    data_0208af44[a] &= ~2;
                }
            } else {
                data_0208af3c &= ~((u64) 1 << a);
                data_0208af84[a] = b * 10;
                data_0208af44[a] |= 1;
                if (e) {
                    data_0208af44[a] |= 2;
                } else {
                    data_0208af44[a] &= ~2;
                }
            }
        } else {
            data_0208af3c |= (u64) 1 << a;
        }
    }
}

u16 func_ov000_02099590(u32 a) {
    return data_ov000_020c22b8[a];
}

void UnkStruct_020986e0::func_ov000_020994f8() {
    if (mUnk_2c6 & 0x4000) {
        return;
    }
    if ((u16) (mUnk_1c0 & 0x80)) {
        mUnk_3bc = 24;
        mUnk_3a8 = 0x1000;
    }
    if (mUnk_3bc == 0) {
        mUnk_35c.mUnk_04 = mUnk_f0;
        mUnk_35c.mUnk_08 = mUnk_f4;
        mUnk_35c.mUnk_0c = mUnk_f8;
        mUnk_3a8 = 0x1000;
        return;
    }
    mUnk_3bc--;
    if (mUnk_3bc & 4) {
        mUnk_3a8 += 0x100;
    } else {
        mUnk_3a8 -= 0x100;
    }
}

void UnkStruct_020986e0::func_ov000_02099440() {
    if (mUnk_2c6 & 0x4000) {
        mUnk_35c.mUnk_04 = mUnk_f0;
        mUnk_35c.mUnk_08 = mUnk_f4;
        mUnk_35c.mUnk_0c = mUnk_f8;
        return;
    }
    if (mUnk_3a8 == 0x1000) {
        mUnk_35c.mUnk_04 = mUnk_f0;
        mUnk_35c.mUnk_08 = mUnk_f4;
        mUnk_35c.mUnk_0c = mUnk_f8;
        return;
    }
    mUnk_35c.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_3a8, mUnk_f0);
    mUnk_35c.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_3a8, mUnk_f4);
    mUnk_35c.mUnk_0c = MUL_FIXED12_ROUNDED(mUnk_3a8, mUnk_f8);
}

BOOL UnkStruct_020986e0::func_ov000_020993ec(s16 *a, s16 *b) {
    mUnk_9c.mUnk_06 += b[mUnk_2bd];
    s16 v = mUnk_9c.mUnk_06;
    if (a[0] <= v || v <= a[1]) {
        mUnk_9c.mUnk_06 = a[mUnk_2bd];
        return TRUE;
    }
    return FALSE;
}

// non-matching: no sub sp, sp, #48 at entry and no add sp, sp, #48 before each of the three returns; an extra and r0,
// r0, #255 @ 0xff before the last pop; size 0x8c vs 0x98
BOOL UnkStruct_020986e0::func_ov000_02099354(s32 a) {
    u32 b;
    u32 c;
    u32 e;
    if (func_020202a0() == 2) {
        Unk02020608 *p = func_02020608(0);
        Unk02020608 *q = func_02020608(1);
        s32 d = p->mUnk_5c.mUnk_04 - mUnk_5c.mUnk_04;
        if (d < 0) {
            d = -d;
        }
        b = (s32) b;
        e = q->mUnk_5c.mUnk_04;
        if (d < a) {
            return 1;
        }
        d = e - (b = mUnk_5c.mUnk_04);
        if (d < 0) {
            d = -d;
        }
        return d < a;
    }
    Unk02020608 *p = (Unk02020608 *) func_020205ec();
    s32 d = p->mUnk_5c.mUnk_04 - mUnk_5c.mUnk_04;
    if (d < 0) {
        d = -d;
    }
    c = d < a;
    return (u8) c;
}

// non-matching: sub sp, sp, #4 at entry and add sp, sp, #4 before each return, not #52;
// this, a and b in r7, r6 and r5, not r6, r5 and r4; v in r4 and w in lr, not r2 and r1; size 0x100 vs 0x104
BOOL UnkStruct_020986e0::func_ov000_02099250(s32 a, s32 b) {
    if (func_020202a0() == 2) {
        UnkStruct_02039208 *v = &func_02020608(0)->mUnk_5c;
        UnkStruct_02039208 *w = &func_02020608(1)->mUnk_5c;
        s32 d1 = v->mUnk_04 - mUnk_5c.mUnk_04;
        if (d1 < 0) {
            d1 = -d1;
        }
        s32 e1 = v->mUnk_08 - mUnk_5c.mUnk_08;
        if (e1 < 0) {
            e1 = -e1;
        }
        s32 d2 = w->mUnk_04 - mUnk_5c.mUnk_04;
        if (d2 < 0) {
            d2 = -d2;
        }
        s32 e2 = w->mUnk_08 - mUnk_5c.mUnk_08;
        if (d1 < a) {
            if (e1 < b) {
                return TRUE;
            }
        }
        if (d2 < a) {
            if (e2 < 0) {
                e2 = -e2;
            }
            if (e2 < b) {
                return TRUE;
            }
        }
        return FALSE;
    }
    UnkStruct_02039208 *v = &((Unk02020608 *) func_020205ec())->mUnk_5c;
    s32 d = v->mUnk_04 - mUnk_5c.mUnk_04;
    s32 e = v->mUnk_08 - mUnk_5c.mUnk_08;
    if (d < 0) {
        d = -d;
    }
    if (d < a) {
        if (e < 0) {
            e = -e;
        }
        if (e < b) {
            return TRUE;
        }
    }
    return FALSE;
}

u32 UnkStruct_020986e0::func_ov000_020991f8() {
    u32 r = 0;
    s32 v = func_ov000_020990d4();
    if (mUnk_24c & 0x1f40) {
        mUnk_d4 = r;
        r |= 1;
    }
    if (mUnk_1d0.func_ov000_020aa990(v)) {
        r |= 2;
    }
    if (func_ov000_02099040()) {
        r |= 4;
    }
    return r;
}

BOOL UnkStruct_020986e0::func_ov000_0209917c(UnkStruct_02039208 *a) {
    BOOL r = FALSE;
    if (func_ov000_020a6d18(a->mUnk_04, a->mUnk_08) == 0x10000004) {
        r = TRUE;
    } else if (data_ov000_020cace0[data_02085a7c] == 2) {
        if (data_ov000_020cae0c[data_02085a7c] >= a->mUnk_08) {
            r = TRUE;
        }
    }
    if (r) {
        func_020221d8(*a);
    }
    return r;
}

void UnkStruct_020986e0::func_ov000_02099168() {
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_bc = 0;
}

s32 UnkStruct_020986e0::func_ov000_020990d4() {
    mUnk_3ea = 0;
    mUnk_3eb = 0;
    s32 r = mUnk_1d0.func_ov000_020a917c();
    if (mUnk_24c & 0x1f40) {
        if (mUnk_1d0.func_ov000_020a8140() == 0x3000) {
            mUnk_3ea = 1;
        }
        if (mUnk_1d0.func_ov000_020a8140() == 0x1000) {
            mUnk_3eb = 1;
        }
        Unk020986e0B *v = &mUnk_224;
        mUnk_31c.mUnk_04 = v->mUnk_04.x;
        mUnk_31c.mUnk_08 = v->mUnk_04.y;
        mUnk_31c.mUnk_0c = v->mUnk_04.z;
    } else {
        mUnk_31c.mUnk_04 = 0;
        mUnk_31c.mUnk_08 = 0;
        mUnk_31c.mUnk_0c = 0;
    }
    return r;
}

s32 UnkStruct_020986e0::func_ov000_02099040() {
    u8 i = (u32) ((mUnk_5c.mUnk_04 - mUnk_238) & 0x80000000) >> 31;
    s32 v = data_ov000_020c4ec4[i];
    s32 r = mUnk_1d0.func_ov000_020a915c(&v, 0);
    v = data_ov000_020c4ec4[(u8) (i ^ 1)];
    mUnk_1d0.func_ov000_020a915c(&v, 0x40000000);
    if (mUnk_2bf & 3) {
        mUnk_1d0.func_ov000_020a915c(&v, 0);
    }
    return r;
}

BOOL UnkStruct_020986e0::func_ov000_02098fbc() {
    u8 f = mUnk_2bf;
    if (f != 0) {
        if ((u8) (f & 1)) {
            if (mUnk_24c & 0x15) {
                return TRUE;
            }
        }
        if ((u8) (f & 2)) {
            if (mUnk_24c & 0x2a) {
                return TRUE;
            }
        }
        if ((u8) (f & 8)) {
            if (mUnk_24c & 0x1f40) {
                return TRUE;
            }
        }
        if ((u8) (f & 4)) {
            if (mUnk_24c & 0xe000) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void UnkStruct_020986e0::func_ov000_02098f7c() {
    func_ov000_020a4658(&mUnk_120);
    func_ov000_0209c9d0(0, 0x2000, -0x300, 0);
}

static inline void func_02098e7c_inline(UnkStruct_02039208 *a, Unk020986e0B *b) {
    Vec3 *v = (Vec3 *) ((u8 *) a + 4);
    VEC_Add(v, &b->mUnk_04, v);
}

void UnkStruct_020986e0::func_ov000_02098e7c(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 v = mUnk_5c;
    Unk020986e0B *p = &mUnk_8c;
    if (!(mUnk_2c6 & 0x10)) {
        if (((Unk02020608 *) a)->mUnk_7b7 < 10) {
            ((Unk02020608 *) a)->mUnk_7b7 = ((Unk02020608 *) a)->mUnk_7b7 + 1;
        }
        ((Unk02020608 *) a)->mUnk_7b8 = ((Unk02020608 *) a)->mUnk_7b8 + 1;
        ((Unk02020608 *) a)->mUnk_7b8 = ((Unk02020608 *) a)->mUnk_7b8 % 4;
        if (((Unk02020608 *) a)->mUnk_7b7 > 8) {
            ((Unk02020608 *) a)->mUnk_7b7 = 8;
        }
        func_ov000_0209a938(((Unk02020608 *) a)->mUnk_7b7, 0, 0x18000, a->mUnk_11e);
        func_02098e7c_inline(&v, p);
        v.mUnk_08 += 0x4000;
        func_02022220(v);
        func_02012398(0x70, (Unk02012038 *) &v);
        func_ov000_02099884(1);
    }
}

BOOL UnkStruct_020986e0::func_ov000_02098e08(UnkStruct_020986e0 *a) {
    s32 d = (mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x) - (a->mUnk_5c.mUnk_04 + a->mUnk_8c.mUnk_04.x);
    if (mUnk_2c6 & 0x20) {
        return FALSE;
    }
    if (((Unk02020608 *) a)->mUnk_7ac == 4) {
        return FALSE;
    }
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x4000;
    return TRUE;
}

BOOL func_ov000_02098dd8(s32 a, UnkStruct_02098c78 *b, s32 c) {
    return -(a + b->mUnk_18 - b->mUnk_20) < data_ov000_020cad94[c];
}

void UnkStruct_02098c78::func_ov000_02098c78(UnkStruct_02098c78 *a) {
    Unk020986e0B *v = &mUnk_30;
    UnkStruct_020986e0 *p = mUnk_04;
    UnkStruct_020986e0 *q = a->mUnk_04;
    Unk020986e0B *w = &a->mUnk_30;
    p->mUnk_390.mUnk_04 = v->mUnk_04.x;
    p->mUnk_390.mUnk_08 = v->mUnk_04.y;
    p->mUnk_39c.mUnk_04 = w->mUnk_04.x;
    p->mUnk_39c.mUnk_08 = w->mUnk_04.y;
    if (q->mUnk_11c == 2) {
        if ((u16) (mUnk_a2 & 0xfffe)) {
            mUnk_a6 |= 2;
            return;
        }
        p->func_ov000_02098a90(this, q);
        return;
    }
    if (q->mUnk_11c != 1) {
        return;
    }
    if (func_ov000_02098dd8(p->mUnk_5c.mUnk_08, this, q->mUnk_11e)) {
        return;
    }
    if (p->mUnk_3c6[q->mUnk_11e] != 0) {
        return;
    }
    p->mUnk_3c6[q->mUnk_11e] = 5;
    if (p->func_ov000_02098a94(this, a)) {
        p->mUnk_358 = mUnk_9c;
        mUnk_a6 |= 2;
        return;
    }
    if ((u16) (a->mUnk_a0 & 2)) {
        return;
    }
    p->func_ov000_02098a10(this, q);
}

static inline BOOL func_02098a94_inline1(s8 a) {
    return a == 3;
}

static inline BOOL func_02098a94_inline2(UnkStruct_020986e0 *a) {
    return (((Unk02020608 *) a)->mUnk_778 & 0x80000000) && (((Unk02020608 *) a)->mUnk_77c & 0x2000);
}

BOOL UnkStruct_020986e0::func_ov000_02098a94(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *p = b->mUnk_04;
    func_ov000_020a047c(p);
    if (p->mUnk_11c != 1) {
        return FALSE;
    }
    if (func_02098a94_inline1(((Unk02020608 *) p)->mUnk_7ac)) {
        if (func_ov000_0209d3d0(p)) {
            return TRUE;
        }
    }
    if (data_0208b350[p->mUnk_11e] > 1) {
        if (func_ov000_0209d7e0(p)) {
            return TRUE;
        }
    }
    if (((Unk02020608 *) p)->mUnk_778 & 0x800000) {
        if (func_ov000_02098e08(p)) {
            return TRUE;
        }
    }
    if (func_ov011_0212bba4(p) == 2) {
        if (func_ov000_0209ccd0(p)) {
            return TRUE;
        }
    }
    if ((((Unk02020608 *) p)->mUnk_77c & 0x10) && (u16) (a->mUnk_28 & 0x20)) {
        if (func_ov000_0209d774(p)) {
            return TRUE;
        }
    }
    if (func_02098a94_inline2(p)) {
        if (func_ov000_0209d0ec(p)) {
            return TRUE;
        }
    }
    if (b->mUnk_24 == 1) {
        if (b->mUnk_25 == 9) {
            if (func_ov000_0209d708(p)) {
                return TRUE;
            }
        } else if (b->mUnk_25 != 5) {
            if (func_ov000_0209d7e0(p)) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void UnkStruct_020986e0::func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {}

static inline BOOL func_02098a10_inline(UnkStruct_020986e0 *a) {
    return ((Unk02020608 *) a)->mUnk_79c != 0 || ((Unk02020608 *) a)->mUnk_7c1 != 0;
}

void UnkStruct_020986e0::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (func_02098a10_inline(b)) {
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

s32 UnkStruct_020986e0::func_ov000_02098998(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (func_ov011_0212bba4(b) == 1) {
        s32 z = a->mUnk_30.mUnk_04.z;
        if ((z > 0 && b->mUnk_b4 > 0) || (z < 0 && b->mUnk_b4 < 0)) {
            b->mUnk_b4 = 0;
            return 2;
        }
        return 1;
    }
    return 0;
}

BOOL UnkStruct_020986e0::func_ov000_02098908(UnkStruct_020986e0 *a, u32 b) {
    s32 r[4];
    func_0201eef8(b, r);
    s32 c = r[0] + r[2];
    s32 d = r[1] - r[3];
    UnkStruct_02039208 *v = &a->mUnk_5c;
    v->mUnk_04 &= data_02085aa4;
    if (r[0] <= v->mUnk_04 && v->mUnk_04 <= c && r[1] >= v->mUnk_08 && v->mUnk_08 >= d) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_020986e0::func_ov000_020988f0(UnkStruct_02039208 *a) {
    mUnk_2be = func_0201f000(a);
}

void UnkStruct_020986e0::func_ov000_020988d0(u32 a) {
    data_ov000_020ca2b8 |= 1 << (a & 0x1f);
}

void UnkStruct_020986e0::func_ov000_020988ac(u32 a) {
    data_ov000_020ca2b8 &= ~(1 << (a & 0x1f));
}

// non-matching: ldr r1, [pc, #44] then ldr r0, [pc, #36] with str r1, [sp] before str r0, [r5] after the func_02045908
// call, not one ldr r0, [pc, #36] for both stores (str r0, [sp] then str r0, [r5]); size 0xa0 vs 0x98
UnkStruct_02039208 UnkStruct_020986e0::func_ov000_02098814(UnkStruct_02039208 &a) {
    Unk02039208 t;

    if (a.mUnk_04 == 0 && a.mUnk_08 == 0 && a.mUnk_0c == 0) {
        return a;
    }
    func_02045908(&t, (Unk02039208 *) &a);
    t.mUnk_00 = (u32 *) data_02039208;
    return a;
}

u8 UnkStruct_020986e0::func_ov000_02098798(u32 a) {
    u16 i;
    u32 f;
    if (a != 0) {
        i = a << 2;
    } else {
        i = data_0208b168[0]->mUnk_1c << 2;
    }
    f = 0;
    if (mUnk_3be != 0 || mUnk_3f0 != 0) {
        f = 1;
    } else if (mUnk_3ea != 0) {
        f = 2;
    }
    u8 r = data_ov000_020c1fb8[i + f];
    if (mUnk_3d2 != 0) {
        r += 16;
    }
    return r;
}

u16 *func_ov000_02098788(u32 a) {
    return &data_ov000_020c5010[a];
}

UnkStruct_020986e0::~UnkStruct_020986e0() {}

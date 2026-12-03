#include "ov000/code_020b063c.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline Unk020b16a0A *func_020b063c_inline(UnkStruct_020b063c *a, s32 b) {
    return (Unk020b16a0A *) ((u8 *) a + b * 16 + 0x600);
}

void UnkStruct_020b063c::func_ov000_020b163c(s32 a) {
    func_020b063c_inline(this, (s32) a)->mUnk_38 = 0xe0;
    func_020b063c_inline(this, a)->mUnk_3a = 0;
    func_020b063c_inline(this, a)->mUnk_3c = 0x2000;
    func_020b063c_inline(this, a)->mUnk_40 = 0x700;
    func_020b063c_inline(this, a)->mUnk_42 = 0;
    func_020b063c_inline(this, a)->mUnk_44 = 0x200;
    func_020b063c_inline(this, a)->mUnk_58 = 0xe0;
    func_020b063c_inline(this, a)->mUnk_5a = 0;
    func_020b063c_inline(this, a)->mUnk_5c = 0x2000;
    func_020b063c_inline(this, a)->mUnk_60 = 0x700;
    func_020b063c_inline(this, a)->mUnk_62 = 0;
    func_020b063c_inline(this, a)->mUnk_64 = 0x200;
    data_ov000_020cac94 = 1;
}

void UnkStruct_020b063c::func_ov000_020b1510(s32 a) {
    UnkStruct_021284e8 *p;
    Unk020b063cA *q;
    Unk020b063cR *r;
    s32 d;
    s32 e;
    u16 h;
    u8 i;
    u8 j;

    mUnk_472 = 0;
    mUnk_474 = 0;
    p = func_02020608(a);
    i = data_ov000_020cacb8[a] - 1;
    j = data_ov000_020cacd8[a] - 1;
    r = &mUnk_7824[i].mUnk_000[j];
    d = p->mUnk_5c.x;
    p->mUnk_5c.x = d & 0xffff;
    p->mUnk_5c.x += r->mUnk_00;
    e = p->mUnk_5c.x;
    h = (r->mUnk_00 >> 12) & 0xfff0;
    mUnk_468 = h;
    mUnk_46a = h + 0x1d0;
    d = d - e;
    q = (Unk020b063cA *) func_0204d66c(0x41, 0);
    if (q != 0) {
        if (q->mUnk_60 == 0x878000) {
            q->mUnk_60 = q->mUnk_60 - (d & -0x10000);
        }
    }
    data_ov000_020cae1c[a] = data_ov000_020cae1c[a] - (d & -0x10000);
    data_ov000_020cacb8[a] = 0;
}

void UnkStruct_020b063c::func_ov000_020b1194(Unk020b063cB *a, u8 b) {
    u16 t;
    u8 f;
    s32 x;
    Unk020b063cB *r;
    s32 m;
    Unk020b063cS *s;
    u8 j;
    s32 y;
    u8 i;

    f = 0;
    data_ov000_020cacdc[b] = f;
    u8 c0 = data_ov000_020cacd8[b];
    if (c0 == 0) {
        return;
    }
    i = mUnk_478[b];
    j = c0 - 1;
    y = a->mUnk_08;
    r = &mUnk_7824[i].mUnk_000[j].mUnk_08;
    x = -y;
    if (r->mUnk_00 < x) {
        if (r->mUnk_04 > x) {
            y = a->mUnk_04;
            if (r->mUnk_08 < y) {
                if (r->mUnk_0c > y) {
                    f++;
                }
            }
        }
    }
    if (f == 0) {
        if (data_ov000_020cacb8[b] != 0) {
            if (mUnk_7824[i].mUnk_000[j].mUnk_bc != 0) {
                if (r->mUnk_08 >= a->mUnk_04) {
                    f++;
                }
            } else {
                if (r->mUnk_0c <= a->mUnk_04) {
                    f++;
                }
            }
        }
        if (f != 0) {
            data_ov000_020cacdc[b] = 1;
        } else {
            mUnk_472 = 0;
            mUnk_474 = 0;
            data_ov000_020cacb8[b] = 0;
            data_ov000_020cacd8[b] = 0;
        }
        m = 0;
        for (; m < mUnk_7824[i].mUnk_000[j].mUnk_bd; m++) {
            mUnk_7824[i].mUnk_000[j].mUnk_1c[(u8) m].mUnk_10 = 0;
        }
        return;
    }
    if (data_ov000_020cacb8[b] != 0) {
        return;
    }
    for (f = 0; f < mUnk_7824[i].mUnk_000[j].mUnk_bd; f++) {
        s = &mUnk_7824[i].mUnk_000[j].mUnk_1c[f];
        y = a->mUnk_04;
        if (s->mUnk_08 > y) {
            continue;
        }
        if (s->mUnk_0c <= y) {
            continue;
        }
        if (s->mUnk_00 < x) {
            if (s->mUnk_04 > x) {
                if (s->mUnk_10 != 0) {
                    continue;
                }
                mUnk_7824[i].mUnk_000[j].mUnk_06 = (u16) ((u16) (x >> 12) & 0xfff0) - mUnk_46c;
                t = (u16) (mUnk_7824[i].mUnk_000[j].mUnk_00 >> 12) & 0xfff0;
                mUnk_7824[i].mUnk_000[j].mUnk_04 = t - mUnk_468;
                if (mUnk_7824[i].mUnk_000[j].mUnk_bc != 0) {
                    mUnk_472 = t;
                    mUnk_468 += 0x70;
                } else {
                    mUnk_474 = t;
                    mUnk_46a -= 0x60;
                }
                data_ov000_020cacb8[b] = i + 1;
                data_ov000_020cacc4[b] = 0;
                func_02012398(0x13d, 0);
                return;
            }
        }
        if (s->mUnk_10 != 0) {
            continue;
        }
        data_ov000_020cacc4[b]++;
        func_02012398(0x13c, 0);
        s->mUnk_10++;
    }
}

void UnkStruct_020b063c::func_ov000_020b10b4(Unk020b063cB *a, u8 b) {
    s32 x;
    u8 j;
    u8 n;
    u8 i;
    Unk020b063cB *r;
    u8 *q;

    i = mUnk_478[b];
    n = mUnk_7824[i].mUnk_300;
    if (n == 0) {
        return;
    }
    q = &data_ov000_020cacd8[b];
    if (*q != 0) {
        return;
    }
    x = -a->mUnk_08;
    for (j = 0; j < n; j++) {
        r = &mUnk_7824[i].mUnk_000[j].mUnk_08;
        if (r->mUnk_00 < x && r->mUnk_04 > x) {
            if (r->mUnk_08 < a->mUnk_04 && r->mUnk_0c > a->mUnk_04) {
                *q = j + 1;
                data_ov000_020cacb8[b] = 0;
                data_ov000_020cacc4[b] = 0;
                return;
            }
        }
    }
}

void UnkStruct_020b063c::func_ov000_020b1040(Unk020b063cB *a, u8 b, u8 c) {
    u8 n = mUnk_7824[b].mUnk_000[c].mUnk_bd;
    Unk020b063cH *s = (Unk020b063cH *) ((s32) ((u8 *) this) + b * 0x304 + c * 0xc0 + n * 0x14);
    u16 d;
    s->mUnk_7824.mUnk_1c[0].mUnk_00 = a->mUnk_00;
    s->mUnk_7824.mUnk_1c[0].mUnk_04 = a->mUnk_04;
    s->mUnk_7824.mUnk_1c[0].mUnk_08 = a->mUnk_08;
    s->mUnk_7824.mUnk_1c[0].mUnk_0c = a->mUnk_0c;
    s->mUnk_7824.mUnk_1c[0].mUnk_10 = 0;
    d = (u16) b;
    mUnk_7824[d].mUnk_000[c].mUnk_bd++;
}

void UnkStruct_020b063c::func_ov000_020b0f8c(Unk020b063cB *a, s32 b, u8 c, u8 d, u8 e) {
    Unk020b063cB *r = &mUnk_7824[c].mUnk_000[e].mUnk_08;
    u32 f;
    if (r->mUnk_00 != 0) {
        return;
    }
    Unk020b063cH *h = (Unk020b063cH *) ((u8 *) this + c * 0x304 + e * 0xc0);
    h->mUnk_7824.mUnk_00 = b;
    f = (u32) c;
    mUnk_7824[f].mUnk_000[e].mUnk_08.mUnk_00 = a->mUnk_00;
    h->mUnk_7824.mUnk_08.mUnk_04 = a->mUnk_04;
    h->mUnk_7824.mUnk_08.mUnk_08 = a->mUnk_08;
    h->mUnk_7824.mUnk_08.mUnk_0c = a->mUnk_0c;
    h->mUnk_7824.mUnk_bc = d;
    ++mUnk_7824[(s32) c].mUnk_300;
    data_ov000_020cacb4[data_02085a7c] = 1;
}

void UnkStruct_020b063c::func_ov000_020b0ea4(s32 a) {
    Unk020b063cA *q;
    s32 x;
    u32 y;
    u32 b;
    s32 c;
    q = (Unk020b063cA *) func_0204d630(2, 0);
    if (q == 0) {
        return;
    }
    c = data_ov000_020caf20[a].mUnk_00;
    x = c;
    x = q->mUnk_60 - x;
    q->mUnk_60 = x + mUnk_a8d8;
    b = data_ov000_020caf40[a].mUnk_00;
    y = b;
    y = -q->mUnk_64 - y;
    q->mUnk_64 = -(y + mUnk_a8dc);
    q = (Unk020b063cA *) func_0204d630(2, (UnkStruct_0201325c *) q);
    while (q != 0) {
        x = q->mUnk_60 - data_ov000_020caf18[a].mUnk_08;
        q->mUnk_60 = x + mUnk_a8d8;
        y = (u32) (-q->mUnk_64) - data_ov000_020caf38[a].mUnk_08;
        q->mUnk_64 = -(y + mUnk_a8dc);
        q = (Unk020b063cA *) func_0204d630(2, (UnkStruct_0201325c *) q);
    }
}

static inline BOOL func_020b0c48_inline(void) {
    return data_02085a84 != 0;
}

u16 UnkStruct_020b063c::func_ov000_020b0c48(u16 a, u16 b, u16 c, s32 d) {
    u16 e;
    u16 f;
    u16 v;
    u16 i;
    u16 g;
    u16 *p;
    e = data_ov000_020cae60[d][1] >> 12;
    f = -data_ov000_020cae70[d][1] >> 12;
    if (mUnk_a8e8 != 0) {
        a = (u16) ((u16) (e - 16) - (u16) (a & 0xfff0)) + (u16) (data_ov000_020cae60[d][0] >> 12);
        b = (u16) ((u16) (f - 16) - (u16) (b & 0xfff0)) + (u16) (-data_ov000_020cae70[d][0] >> 12);
    }
    p = data_ov000_020cafe0[func_ov000_020b0308(a, b)] + ((a & 0xf0) >> 4) + (b & 0xf0);
    if (!func_020b0c48_inline()) {
        i = 0;
        g = 0;
        while ((&data_ov000_020c7818)[i] != 0xffff) {
            i++;
            if (*p == (&data_ov000_020c7818)[i]) {
                g++;
                break;
            }
        }
        if (g != 0) {
            func_ov000_020af844(a, b);
        }
    }
    v = *p;
    *p = c;
    e -= 16;
    a &= 0xfff0;
    a = e - a;
    e = a + (u16) (e + 16);
    f -= 16;
    b &= 0xfff0;
    b = f - b;
    f = b + (u16) (-data_ov000_020cae70[d][0] >> 12);
    p = data_ov000_020cafe0[func_ov000_020b0308(e, f)] + ((e & 0xf0) >> 4);
    p[f & 0xf0] = c;
    return v;
}

void UnkStruct_020b063c::func_ov000_020b0be4(s32 a) {
    UnkStruct_0201325c *p;

    p = func_0204d66c(a, 0);
    if (p == 0) {
        return;
    }
    ((UnkStruct_0201325c *) p)->func_0204d08c();
    p = func_0204d66c(a, p);
    while (p != 0) {
        ((UnkStruct_0201325c *) p)->func_0204d08c();
        p = func_0204d66c(a, p);
    }
}

void UnkStruct_020b063c::func_ov000_020b0acc(s32 a) {
    u8 v;

    v = (data_0208af3c >> 35) & 0x1f;
    if (v == mUnk_a8ec) {
        return;
    }
    mUnk_a8ec = v;
    data_ov000_020ca8d0 |= 0x100;
    data_ov000_020cac74 = 1;
    mUnk_a8d0 = data_ov000_020cae60[a][0] + ((data_ov000_020cae60[a][1] - data_ov000_020cae60[a][0]) >> 1);
    mUnk_a8d4 = ((data_ov000_020cae70[a][0] - data_ov000_020cae70[a][1]) >> 1) - data_ov000_020cae70[a][0];
    mUnk_a8e0 = data_ov000_020caf20[a].mUnk_00;
    mUnk_a8e4 = data_ov000_020caf40[a].mUnk_00;
    func_ov000_020b0be4(0xf4);
    func_ov000_020b0be4(0xf6);
    func_ov000_020b0be4(0xf2);
    func_ov000_020b0be4(0xf3);
    func_ov000_020b0be4(0xf5);
    func_ov000_020b0be4(0xf7);
}

void UnkStruct_020b063c::func_ov000_020b0a38(s32 a) {
    void *p;

    p = func_ov000_020ae50c(mUnk_5ac[a], 0x1000);
    mUnk_5ac[a] = p;
    if (p != 0) {
        return;
    }
    p = func_ov000_020ae50c(mUnk_781c[a], 0x1000);
    mUnk_781c[a] = p;
    if (p != 0) {
        return;
    }
    p = func_ov000_020ae50c(mUnk_564[a], 0x1000);
    mUnk_564[a] = p;
    if (p == 0) {
        data_ov000_020cac74 = 2;
    }
}

void func_ov000_020b0a24(void) {
    data_ov000_020cac74 = 3;
}

void UnkStruct_020b063c::func_ov000_020b099c() {
    UnkStruct_02039208 o;
    u16 v;

    o.x = mUnk_a8d0;
    o.y = -mUnk_a8d4;
    o.z = 0;
    func_02012314(0x6d, &o);
    v = mUnk_a8ea + 0x100;
    if (v & 0x8000) {
        data_ov000_020cac74 = 4;
        v = 0x8000;
    }
    mUnk_a8ea = v;
}

static inline u16 func_ov000_020b0714_inline1(s32 a) {
    return a & 0xfff0;
}

void UnkStruct_020b063c::func_ov000_020b0714(s32 a) {
    UnkStruct_02039208 o1;
    Unk020b063cE *e;
    s32 x;
    s32 y;
    s32 v;
    s32 w;
    e = &mUnk_a864[a];
    if (mUnk_a8e8 != 0) {
        if (mUnk_a8e8 != 0) {
            mUnk_a8e8 = 0;
        }
    } else {
        mUnk_a8e8 = (data_ov000_020cae60[a][1] - data_ov000_020cae60[a][0]) >> 12;
    }
    x = data_ov000_020caf20[a].mUnk_00 & -0x1000;
    y = data_ov000_020caf40[a].mUnk_00 & -0x1000;
    x -= e->mUnk_04 << 12;
    y -= e->mUnk_06 << 12;
    v = MUL_FIXED12_ROUNDED(e->mUnk_08, x) + MUL_FIXED12_ROUNDED(e->mUnk_0c, y) + (e->mUnk_04 << 12);
    o1.x = v;
    s32 m = data_ov000_020cae60[a][0];
    s32 o = data_ov000_020cae60[a][1];
    m = v - m;
    mUnk_a8d8 = o - m;
    w = MUL_FIXED12_ROUNDED(e->mUnk_10, x) + MUL_FIXED12_ROUNDED(e->mUnk_14, y);
    w += e->mUnk_06 << 12;
    o1.y = w;
    x = data_ov000_020cae70[a][0];
    y = data_ov000_020cae70[a][1];
    x = -x;
    x = w - x;
    y = -y;
    mUnk_a8dc = y - x;
    u16 c;
    s32 g;
    u16 l;
    u16 t;
    s32 h;
    u16 k;
    mUnk_a8cc = (s32) func_0204c0c4(0x2000);
    k = (u16) ((u16) (mUnk_a8dc >> 12) & 0xfff0);
    g = (u16) (k + 0x170);
    l = (u16) (k - 0x80);
    t = (u16) (mUnk_a8d8 >> 12) + mUnk_a8e8;
    h = (s16) g;
    c = l;
    for (; (s16) c < h; c += 16) {
        func_ov000_020afd4c((u16) (t & 0xfff0) - 0x80, c);
    }
    data_ov000_020cac74 = 5;
    UnkStruct_02039208 o2;
    o2.x = mUnk_a8d0;
    o2.y = -mUnk_a8d4;
    o2.z = 0;
    func_02012398(0x8a, &o2);
}

void UnkStruct_020b063c::func_ov000_020b0678(s32 a) {
    u8 v;

    if (mUnk_494[a].mUnk_00 != 0xff00) {
        return;
    }
    v = data_ov000_020cac74;
    if (v >= 1) {
        Unk020b063cE *e = &mUnk_a864[a];
        e->mUnk_04 = mUnk_a8d0 >> 12;
        e->mUnk_06 = mUnk_a8d4 >> 12;
    }
    (((Unk020c356cA *) this)->*(void (Unk020c356cA::*)(s32)) data_ov000_020caf58[v])(a);
}

UnkStruct_020b063c::UnkStruct_020b063c() {
}

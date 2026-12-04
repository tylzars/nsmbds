#include "ov020/code_02130428_ov020.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov020_02130a54_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov020_02130a54_inline_b(UnkStruct_021284e8 *a) {
    if (a->mUnk_79c != 0 || a->mUnk_7c1 != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_021330a4::func_ov020_02130428() {
    s32 b;
    s32 x;
    s32 c;
    Unk021330a4A *p;
    Unk021330a4A *q;
    s32 s1;
    s32 h;
    s32 w;
    s32 acc;
    s32 a0;
    s32 s0;
    s32 am;
    s32 o2;
    u32 e;
    s32 g;
    s32 j;
    s32 l;
    s32 m;
    s32 vv;
    u32 n;
    s32 t;
    s32 u;
    s32 y;
    b = mUnk_8b0;
    c = mUnk_8b5;
    n = b * 2 + c * 4;
    n += mUnk_834[0].mUnk_08;
    n += mUnk_834[1].mUnk_08;
    am = data_02088bd8;
    if (n == 0) {
        e = 0;
    } else {
        e = FX_ModS32(am & 0x7fffffff, n);
    }
    p = mUnk_890;
    x = c;
    acc = 0;
    s0 = p->mUnk_06;
    if (e < c) {
        mUnk_8b2 = c - e;
        g = s0 * e;
        mUnk_89c = g;
        mUnk_8a0 += (s32) (e * g) >> 1;
        return func_ov020_02131394(data_ov020_02133068, 0);
    }
    acc += (c * (s0 * c)) >> 1;
    h = c;
    if (b != 0) {
        x = c + b;
        if (e < x) {
            j = e - c;
            mUnk_8b2 = b - j;
            l = mUnk_890->mUnk_04 * j;
            l += acc;
            mUnk_8a0 += l;
            return func_ov020_02131394(data_ov020_02133060, 0);
        }
        h = x;
        acc += p->mUnk_04 * b;
    }
    x += c;
    if (e < x) {
        j = e - h;
        mUnk_8b2 = c - j;
        m = mUnk_890->mUnk_04;
        l = s0 * j;
        mUnk_89c = m - l;
        vv = m * j - ((j * l) >> 1);
        vv += acc;
        mUnk_8a0 += vv;
        return func_ov020_02131394(data_ov020_02133030, 0);
    }
    n = p->mUnk_08;
    h = x;
    x += n;
    if (e < x) {
        mUnk_8b2 = n - (e - h);
        return func_ov020_02131394(data_ov020_02133028, 0);
    }
    h = x;
    x += c;
    mUnk_8a0 = p->mUnk_00;
    mUnk_8b7 = 1;
    mUnk_890 = &mUnk_834[mUnk_8b7];
    q = mUnk_890;
    s1 = q->mUnk_06;
    a0 = 0;
    if (e < x) {
        t = e - h;
        mUnk_8b2 = c - t;
        u = s1 * t;
        mUnk_89c = u;
        mUnk_8a0 += (t * u) >> 1;
        return func_ov020_02131394(data_ov020_02133048, 0);
    }
    a0 += (c * (s1 * c)) >> 1;
    w = x;
    if (b != 0) {
        x += b;
        if (e < x) {
            y = e - w;
            mUnk_8b2 = b - y;
            l = mUnk_890->mUnk_04 * y;
            l += a0;
            mUnk_8a0 += l;
            return func_ov020_02131394(data_ov020_02133040, 0);
        }
        w = x;
        a0 = q->mUnk_04 * b + a0;
    }
    o2 = x + c;
    if (e < o2) {
        y = e - w;
        mUnk_8b2 = c - y;
        m = mUnk_890->mUnk_04;
        l = s1 * y;
        mUnk_89c = m - l;
        vv = m * y - ((y * l) >> 1);
        vv += a0;
        mUnk_8a0 += vv;
        return func_ov020_02131394(data_ov020_02133038, 0);
    }
    y = q->mUnk_08 - (e - o2);
    if (y == 0) {
        y = 1;
    }
    mUnk_8b2 = y;
    return func_ov020_02131394(data_ov020_02133058, 0);
}

BOOL UnkStruct_021330a4::func_ov020_0213078c(s32 a) {
    if (mUnk_8b4 == 0) {
        mUnk_8b4++;
        mUnk_89c = 0;
        mUnk_8a0 = mUnk_890->mUnk_00;
    } else if (mUnk_8b4 == -1) {
        s32 a = (mUnk_8b7 + 1) & 1;
        mUnk_8b7 = a;
        mUnk_890 = &mUnk_834[a];
    } else {
        mUnk_8b2--;
        if (mUnk_8b2 == 0) {
            mUnk_8b2 = mUnk_8b5;
            func_ov020_02131394(data_ov020_02133070, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_0213083c(s32 a) {
    if (mUnk_8b4 == 0) {
        mUnk_8b4++;
        mUnk_898 = -mUnk_890->mUnk_06;
    } else if (mUnk_8b4 != -1) {
        mUnk_89c = mUnk_89c + mUnk_898;
        mUnk_8a0 = mUnk_8a0 + mUnk_89c;
        mUnk_8b2--;
        if (mUnk_8b2 == 0) {
            mUnk_8b2 = mUnk_890->mUnk_08;
            func_ov020_02131394(data_ov020_02133078, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_021308e0(s32 a) {
    if (mUnk_8b4 == 0) {
        mUnk_8b4++;
        mUnk_89c = mUnk_890->mUnk_04;
        mUnk_898 = 0;
    } else if (mUnk_8b4 != -1) {
        mUnk_8a0 = mUnk_8a0 + mUnk_89c;
        mUnk_8b2--;
        if (mUnk_8b2 == 0) {
            mUnk_8b2 = mUnk_8b5;
            func_ov020_02131394(data_ov020_02133080, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_02130974(s32 a) {
    if (mUnk_8b4 == 0) {
        mUnk_8b4++;
        mUnk_898 = mUnk_890->mUnk_06;
    } else if (mUnk_8b4 != -1) {
        mUnk_89c = mUnk_89c + mUnk_898;
        mUnk_8a0 = mUnk_8a0 + mUnk_89c;
        mUnk_8b2--;
        if (mUnk_8b2 == 0) {
            u16 b = mUnk_8b0;
            if (b != 0) {
                mUnk_8b2 = b;
                func_ov020_02131394(data_ov020_02133020, 0);
            } else {
                mUnk_8b2 = mUnk_8b5;
                func_ov020_02131394(data_ov020_02133088, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_02130a38(s32 a) {
    if (mUnk_8b4 == 0) {
        mUnk_8b4++;
    }
    return TRUE;
}

void func_ov020_02130a54(UnkStruct_021330a4 *e, UnkStruct_021284e8 *a) {
    if (data_ov000_020ca8c0 & 3) {
        return;
    }
    if (func_ov020_02130a54_inline(a->mUnk_11c, 2)) {
        s32 b = e->mUnk_870[0].mUnk_04;
        b += e->mUnk_870[1].mUnk_04;
        b = e->mUnk_5c.x + (b >> 1);
        s32 v3 = a->mUnk_5c.x;
        if (e->mUnk_8b8 != 0) {
            b += e->mUnk_8a0;
        }
        if (v3 < b) {
            ((UnkStruct_020986e0 *) a)->mUnk_2bf |= 2;
        } else {
            ((UnkStruct_020986e0 *) a)->mUnk_2bf |= 1;
        }
        return;
    }
    if (!func_ov020_02130a54_inline(a->mUnk_11c, 1)) {
        return;
    }
    s32 v2 = e->mUnk_870[0].mUnk_04;
    v2 += e->mUnk_870[1].mUnk_04;
    s32 c = e->mUnk_5c.x;
    c += v2 >> 1;
    s32 d = a->mUnk_5c.x;
    if (e->mUnk_8b8 != 0) {
        c += e->mUnk_8a0;
    }
    if (d < c) {
        if (e->mUnk_8b6 == 5 || e->mUnk_8b6 == 6) {
            if (!func_ov020_02130a54_inline_b(a) && func_ov011_0212bba4((UnkStruct_020986e0 *) a) != 1) {
                ((UnkStruct_020986e0 *) a)->func_v25(e, 0, 0x4000, 0);
            }
        }
    } else {
        if (e->mUnk_8b6 == 4 || e->mUnk_8b6 == 6) {
            if (!func_ov020_02130a54_inline_b(a) && func_ov011_0212bba4((UnkStruct_020986e0 *) a) != 1) {
                ((UnkStruct_020986e0 *) a)->func_v25(e, 0, 0x4000, 0);
            }
        }
    }
    if (e->mUnk_8b8 == 0) {
        return;
    }
    if (d < c) {
        if (e->mUnk_89c < 0) {
            a->mUnk_9c4 |= 4;
        }
    } else {
        if (e->mUnk_89c > 0) {
            a->mUnk_9c4 |= 8;
        }
    }
}

void func_ov020_02130c64(UnkStruct_021330a4 *e, UnkStruct_021284e8 *a) {
    if (data_ov000_020ca8c0 & 3) {
        return;
    }
    if (func_ov020_02130a54_inline(a->mUnk_11c, 2)) {
        ((UnkStruct_020986e0 *) a)->mUnk_2bf |= 8;
        return;
    }
    if (!func_ov020_02130a54_inline(a->mUnk_11c, 1)) {
        return;
    }
    if (e->mUnk_8b6 == 2 || e->mUnk_8b6 == 3) {
        if (!func_ov020_02130a54_inline_b(a) && func_ov011_0212bba4((UnkStruct_020986e0 *) a) != 1) {
            ((UnkStruct_020986e0 *) a)->func_v25(e, 0, 0x4000, 0);
        }
    }
    if (e->mUnk_8b8 != 0) {
        return;
    }
    if (e->mUnk_89c < 0) {
        a->mUnk_9c4 |= 2;
    }
}

void func_ov020_02130d6c(UnkStruct_021330a4 *e, UnkStruct_021284e8 *a) {
    if (data_ov000_020ca8c0 & 3) {
        return;
    }
    if (func_ov020_02130a54_inline(a->mUnk_11c, 2)) {
        ((UnkStruct_020986e0 *) a)->mUnk_2bf |= 4;
        return;
    }
    if (!func_ov020_02130a54_inline(a->mUnk_11c, 1)) {
        return;
    }
    if (e->mUnk_8b6 == 1 || e->mUnk_8b6 == 3) {
        if (!func_ov020_02130a54_inline_b(a) && func_ov011_0212bba4((UnkStruct_020986e0 *) a) != 1) {
            ((UnkStruct_020986e0 *) a)->func_v25(e, 0, 0x4000, 0);
        }
    }
    if (e->mUnk_8b8 != 0) {
        return;
    }
    if (e->mUnk_89c > 0) {
        a->mUnk_9c4 |= 1;
    }
}

void UnkStruct_021330a4::func_ov020_02130e74(s32 a, s32 b, s32 c) {
    mUnk_870[0].mUnk_04 = 0x1000;
    mUnk_870[0].mUnk_08 = 0;
    mUnk_870[1].mUnk_04 = (b << 16) - 0x2000;
    mUnk_870[1].mUnk_08 = ((-c) << 16) + 0x1000;
    if (a == 1 || a == 3) {
        mUnk_870[0].mUnk_08 = mUnk_870[0].mUnk_08 - 0x1000;
    }
    if (a == 2 || a == 3) {
        mUnk_870[1].mUnk_08 = mUnk_870[1].mUnk_08 + 0x10000;
    }
}

void UnkStruct_021330a4::func_ov020_02130ee0() {
    UnkStruct_020a4820 *p = mUnk_538;
    UnkStruct_020a4820 *q = (UnkStruct_020a4820 *) mUnk_748;
    do {
        ((UnkStruct_020a4820 *) p)->func_ov000_020a4658();
        p++;
    } while (p < q);
}

void UnkStruct_021330a4::func_ov020_02130f1c() {
    UnkStruct_020391e8 v1;
    if (mUnk_8b8 != 0) {
        v1.mUnk_04 = mUnk_8a0;
        v1.mUnk_08 = 0;
    } else {
        v1.func_ov000_020a8de8_inline(0, mUnk_8a0);
    }
    for (s32 i = 0; i < 3; i++) {
        UnkStruct_020391e8 v2;
        v2 = func_02045ff4(&v1, &mUnk_84c[i].mUnk_04);
        s32 x = v2.mUnk_04;
        s32 y = v2.mUnk_08;
        mUnk_538[i].mUnk_14.mUnk_00 = x;
        mUnk_538[i].mUnk_14.mUnk_04 = y;
    }
}

void UnkStruct_021330a4::func_ov020_02130fc4() {
    UnkStruct_020030e8 *p = mUnk_748;
    UnkStruct_020030e8 *q = (UnkStruct_020030e8 *) &mUnk_828;
    do {
        p->func_0201c01c();
        p++;
    } while (p < q);
}

void UnkStruct_021330a4::func_ov020_02131000() {
    UnkStruct_020030e8 *p = mUnk_748;
    UnkStruct_020030e8 *q = (UnkStruct_020030e8 *) &mUnk_828;
    do {
        p->func_v2();
        p++;
    } while (p < q);
}

void UnkStruct_021330a4::func_ov020_02131044() {
    UnkStruct_020391e8 w;
    if (mUnk_8b8 != 0) {
        w.mUnk_04 = mUnk_8a0;
        w.mUnk_08 = 0;
    } else {
        w.mUnk_04 = 0;
        w.mUnk_08 = mUnk_8a0;
    }
    mUnk_748[0].mUnk_58 = UnkStruct_020391e8(w.mUnk_04 + 0x1000, w.mUnk_08);
    mUnk_748[1].mUnk_58 = UnkStruct_020391e8(w.mUnk_04 + mUnk_894, w.mUnk_08);
}

void UnkStruct_021330a4::func_ov020_02131084(s32 a) {
    if (a == 5 || a == 6) {
        mUnk_748[0].func_0201c080();
    }
    if (a == 4 || a == 6) {
        mUnk_748[1].func_0201c080();
    }
}

void UnkStruct_021330a4::func_ov020_021310dc(s32 a) {
    func_ov020_02131168(a);
    mUnk_748[0].func_0201bd60(this, 0x1000, 0, 0, 0, -0x8000, 0, 0, 0);
    mUnk_748[1].func_0201bd60(this, mUnk_894, 0, 0, 0x8000, 0, 0, 0, 0);
}

void UnkStruct_021330a4::func_ov020_02131168(s32 a) {
    mUnk_894 = (a << 16) - 0x1000;
}

void UnkStruct_021330a4::func_ov020_02131178(s32 a) {
    if (a == 1 || a == 3) {
        mUnk_538[0].func_ov000_020a46bc();
        mUnk_538[1].func_ov000_020a46bc();
    }
    if (a == 2 || a == 3) {
        mUnk_538[2].func_ov000_020a46bc();
    }
}

void UnkStruct_021330a4::func_ov020_021311e0(s32 a, s32 b) {
    func_ov020_0213127c(a, b);
    mUnk_538[0].func_ov000_020a47a0(this, &data_ov020_02132ec8, 0);
    mUnk_538[1].func_ov000_020a47a0(this, &data_ov020_02132ec8, 0);
    Unk020a47a0 v1 = data_ov020_02132ee4;
    v1.mUnk_08 = a << 15;
    mUnk_538[2].func_ov000_020a47a0(this, &v1, 0);
}

void UnkStruct_021330a4::func_ov020_0213127c(s32 a, s32 b) {
    mUnk_84c[0].mUnk_04 = 0x5000;
    mUnk_84c[0].mUnk_08 = -0x9000;
    mUnk_84c[1].mUnk_04 = (a << 16) - 0x6000;
    mUnk_84c[1].mUnk_08 = -0x9000;
    mUnk_84c[2].mUnk_04 = a << 15;
    mUnk_84c[2].mUnk_08 = ((-b) << 16) + 0x9000;
}

void UnkStruct_020a4820::func_ov020_021312c8(UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *d = (UnkStruct_020986e0 *) mUnk_04;
    UnkStruct_020986e0 *c = (UnkStruct_020986e0 *) b->mUnk_04;
    if (c->mUnk_11c != 1) {
        return;
    }
    if (d->func_v59(this, b) != 0) {
        return;
    }
    s32 e = mUnk_3c[0];
    if (e > 0x4000 || e < -0x4000) {
        d->func_v61(this, c);
        return;
    }
    func_ov011_0212bdb8((UnkStruct_021284e8 *) c, -e << 1);
    c->mUnk_b4 = 0;
}

void UnkStruct_021330a4::func_ov020_02131358(s32 a) {
    (this->*mUnk_888)(a);
}

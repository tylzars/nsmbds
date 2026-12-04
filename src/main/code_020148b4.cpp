#include "main/code_020148b4.h"
#include "main/code_02015590.h"

u32 UnkStruct_02016258::func_02016260() {
    return 22;
}

void *UnkStruct_02016258::func_02016258() {
    return mUnk_24;
}

u32 func_020161e4(Unk02089524 *a, UnkVt *b, void *c, s32 *d) {
    u32 r = 0;
    u32 n = b->func_v6();
    MI_CpuFill8(b->func_v7(), r, n);
    if (func_02016fd4(a, b, c, d) != 0) {
        r = 1;
    }
    return r;
}

void func_020161d8(Unk02015258 *a, const void *b, s32 c) {
    a->mUnk_154 = (const Unk02014ec8A *) b;
    a->mUnk_158 = c;
}

u32 func_020161b0(Unk02015258 *a) {
    return a->mUnk_004->func_02015d48(a->mUnk_20.func_v7());
}

s32 func_02016170(Unk02015258 *a, s32 b) {
    return a->mUnk_004->func_02015da4(a->mUnk_20.func_v7(), a->mUnk_144, a->mUnk_150, b);
}

Unk02015258 *func_02016104(Unk02015258 *a) {
    a->mUnk_000 = data_0203c03c;
    a->mUnk_004 = 0;
    a->mUnk_08 = 0;
    a->mUnk_0c = 0;
    a->mUnk_10 = 0;
    a->mUnk_14 = 0;
    a->mUnk_18 = 0;
    a->mUnk_1c = 0;
    func_020165f4(&a->mUnk_20);
    a->mUnk_144 = 0;
    a->mUnk_148 = 0;
    a->mUnk_150 = 0;
    a->mUnk_151 = 0;
    a->mUnk_152 = 0;
    a->mUnk_153 = 1;
    a->mUnk_154 = 0;
    a->mUnk_158 = 0;
    return a;
}

Unk02015258 *func_020160dc(Unk02015258 *a) {
    *(void **)a = data_0203c03c;
    a->func_02015fe8();
    func_020165d4(&a->mUnk_20);
    return a;
}

Unk02015258 *func_020160ac(Unk02015258 *a) {
    *(void **)a = data_0203c03c;
    a->func_02015fe8();
    func_020165d4(&a->mUnk_20);
    func_0204c0b8(a);
    return a;
}

void func_02016000(Unk02015258 *a, u32 b, s32 c, s32 d, void *e) {
    u32 i;

    a->mUnk_08 = 0;
    a->mUnk_0c = 0;
    a->mUnk_10 = 0;
    a->mUnk_14 = b;
    a->mUnk_18 = c;
    a->mUnk_1c = d;
    u32 n = a->mUnk_20.func_v6();
    MI_CpuFill8(a->mUnk_20.func_v7(), 0, n);
    a->mUnk_144 = (Unk02015258B *)e;
    a->mUnk_148 = 0;
    for (i = 0; i < 3; i++) {
        a->mUnk_14c[i] = 13;
    }
    a->mUnk_14c[3] = 0;
    a->mUnk_150 = 1;
    a->mUnk_151 = 0;
    a->mUnk_152 = 0;
    a->mUnk_153 = 1;
    a->mUnk_154 = 0;
    a->mUnk_158 = 0;
}

void Unk02015258::func_02015fe8() {
    func_02015f48(this);
    mUnk_14 = 0;
}

u32 func_02015f8c(Unk02015258 *a) {
    u32 n = (a->mUnk_18 * a->mUnk_1c) << 5;
    u8 *p = (u8 *)func_02044a8c(n, -4);
    u8 *q = (u8 *)func_02044a8c(n, -4);
    a->mUnk_08 = p;
    a->mUnk_0c = q;
    a->mUnk_10 = n;
    if (p != 0 && q != 0) {
        return 1;
    }
    return 0;
}

void func_02015f48(Unk02015258 *a) {
    if (a->mUnk_08 != 0) {
        func_02044a50(a->mUnk_08);
        a->mUnk_08 = 0;
    }
    if (a->mUnk_0c != 0) {
        func_02044a50(a->mUnk_0c);
        a->mUnk_0c = 0;
    }
    a->mUnk_10 = 0;
}

void Unk02015258::func_02015f08() {
    u8 v = mUnk_14c[3];
    u8 f = v | (v << 4);
    MI_CpuFill8(mUnk_08, f, mUnk_10);
    MI_CpuFill8(mUnk_0c, f, mUnk_10);
}

UnkStruct_02015ec0 *func_02015ec0(UnkStruct_02015ec0 *a, UnkStruct_020148b4 *b) {
    func_02016a4c(a);
    *(void **)a = data_0203c084;
    a->mUnk_18 = b;
    a->mUnk_1c = 0;
    a->mUnk_20 = 0;
    a->mUnk_24 = 0;
    a->mUnk_30 = 3;
    return a;
}

void *func_02015ea0(void *a) {
    *(void **)a = data_0203c084;
    func_020169cc(a);
    return a;
}

void *func_02015e78(void *a) {
    *(void **)a = data_0203c084;
    func_020169cc(a);
    func_0204c0b8(a);
    return a;
}

u32 UnkStruct_02015ec0::func_02015e18(UnkStruct_020148b4 *b, Unk02015258B *c, u32 d) {
    mUnk_30 = 0;
    mUnk_1c = 0;
    mUnk_20 = c;
    mUnk_24 = d;
    func_02016a78();
    func_02016848(b);
    while (func_020168b0(1) != 0) {
    }
    mUnk_30 = 3;
    return mUnk_1c;
}

s32 UnkStruct_02015ec0::func_02015da4(u8 *a, Unk02015258B *b, u32 c, u32 d) {
    mUnk_30 = 1;
    mUnk_1c = 0;
    mUnk_20 = b;
    mUnk_24 = c;
    mUnk_28 = d;
    mUnk_2c = 0;
    func_02016a78();
    func_02016890(a);
    while (func_020168b0(0) != 0) {
    }
    mUnk_30 = 3;
    if (mUnk_2c >= mUnk_28) {
        return mUnk_1c;
    }
    return -1;
}

u32 UnkStruct_02015ec0::func_02015d48(u8 *a) {
    mUnk_30 = 2;
    mUnk_1c = 1;
    func_02016a78();
    func_02016890(a);
    while (func_020168b0(0) != 0) {
    }
    mUnk_30 = 3;
    return mUnk_1c;
}

u32 UnkStruct_02015ec0::func_02015cf4(u32 a) {
    Unk02015258B *o = mUnk_20;
    u32 r = func_020572c4((struct Unk02057268 *) o, (u16)a);
    if (r == 0xffff) {
        r = o->mUnk_00->mUnk_02;
    }
    Unk02014dbcA *h = (Unk02014dbcA *)func_02057268((struct Unk02057268 *) o, r);
    return h->mUnk_02 + mUnk_24;
}

void UnkStruct_02015ec0::func_02015c6c(u32 *a) {
    s32 s = mUnk_30;
    u32 v = a[1];
    if (s == 0) {
        mUnk_1c += func_02015cf4(v);
    } else if (s == 1) {
        if (v == 10) {
            mUnk_2c++;
        } else if (mUnk_28 == mUnk_2c) {
            mUnk_1c += func_02015cf4(v);
        }
    } else if (s == 2) {
        if (v == 10) {
            mUnk_1c++;
        }
    }
}

void UnkStruct_02015ec0::func_02015b38(u32 *a) {
    static Unk0203c184 v2[6] = {
        {1, 0, data_0203bfec}, {1, 1, data_0203c014}, {1, 2, data_0203bfcc},
        {1, 3, data_0203c00c}, {1, 4, data_0203bff4}, {1, 5, data_0203bfe4},
    };
    u32 k0 = a[0];
    u32 k1 = a[1];
    Unk0203c184 *e = v2 + 6;
    Unk0203c184 *p;
    for (p = v2; p < e; p++) {
        if (p->mUnk_00 == k0 && p->mUnk_04 == k1) {
            Unk02015ec0Fn *f = &p->mUnk_08;
            (this->**f)(a);
            return;
        }
    }
}

void UnkStruct_02015ec0::func_02015b04() {
    func_02016818(mUnk_18->mUnk_15ec.func_v7());
}

void UnkStruct_02015ec0::func_02015ad0() {
    func_02016818(mUnk_18->mUnk_1628.func_v7());
}

void UnkStruct_02015ec0::func_02015a9c() {
    func_02016818(mUnk_18->mUnk_1664.func_v7());
}

void UnkStruct_02015ec0::func_02015a68() {
    func_02016818(mUnk_18->mUnk_16c8.func_v7());
}

void UnkStruct_02015ec0::func_02015a34() {
    func_02016818(mUnk_18->mUnk_172c.func_v7());
}

void UnkStruct_02015ec0::func_02015a00() {
    func_02016818(mUnk_18->mUnk_1790.func_v7());
}

Unk02015258 *func_0201596c(void *a, u32 b, s32 c, s32 d, void *e, s32 *f) {
    Unk02015258 *p = ((UnkStruct_020148b4 *)a)->func_02015258();
    if (p != 0) {
        u32 r = 0;
        func_02016000(p, b, c, d, func_02014ac0());
        if (func_02015f8c(p) != 0) {
            if (func_020161e4(func_02014aa8(), &p->mUnk_20, e, f) == 0) {
                r = 1;
            }
        } else {
            r = 1;
        }
        if (r != 0) {
            p->func_02015fe8();
            p = 0;
        }
    }
    return p;
}

Unk02015258 *func_020158e4(UnkStruct_020148b4 *a, u32 b, s32 c, s32 d, UnkStruct_02016614 *e, void *f) {
    Unk02015258 *p = a->func_02015258();
    if (p != 0) {
        u32 r = 0;
        func_02016000(p, b, c, d, f);
        if (func_02015f8c(p) != 0) {
            if (func_02016714(&p->mUnk_20, e) == 0) {
                r = 1;
            }
        } else {
            r = 1;
        }
        if (r != 0) {
            p->func_02015fe8();
            p = 0;
        }
    }
    return p;
}

u32 func_020158a0(UnkStruct_020148b4 *a, s32 b, void *c, s32 *d) {
    return func_020161e4(func_02014aa8(), &a->mUnk_1664 + b, c, d);
}

u32 func_02015874(UnkStruct_020148b4 *a, s32 b, UnkStruct_02016614 *c) {
    return func_02016714(&a->mUnk_1664 + b, c);
}

void UnkStruct_020148b4::func_020157b0(s32 a) {
    if (a < 4) {
        UnkObj64 *p = &mUnk_1664 + a;
        u32 n = p->func_v6();
        MI_CpuFill8(p->func_v7(), 0, n);
    } else {
        UnkObj64 *e = &mUnk_17f4;
        UnkObj64 *p = &mUnk_1664;
        for (; p < e; p++) {
            u32 n = p->func_v6();
            MI_CpuFill8(p->func_v7(), 0, n);
        }
    }
}

UnkStruct_020148b4 *func_020156b0(UnkStruct_020148b4 *a) {
    func_02016a4c(a);
    *(void **)a = data_0203c064;
    func_02080050((u8 *) a->mUnk_0018, 16, 0x15c, (void (*)(u8 *)) func_02016104, (void (*)(u8 *)) func_020160dc);
    a->mUnk_15d8 = 0;
    a->mUnk_15dc = 0;
    a->mUnk_15e0 = 0;
    a->mUnk_15e4 = 0;
    a->mUnk_15e5 = 0;
    a->mUnk_15e6 = 0;
    a->mUnk_15e8 = 0;
    func_0201657c(&a->mUnk_15ec);
    func_02016390(&a->mUnk_1628);
    func_02080050((u8 *) &a->mUnk_1664, 4, 100, (void (*)(u8 *)) func_02016408, (void (*)(u8 *)) func_020163e8);
    func_02015ec0((UnkStruct_02015ec0 *)&a->mUnk_17f4, a);
    Unk02015258 *e = (Unk02015258 *)((u8 *)a + 0x15d8);
    Unk02015258 *p = a->mUnk_0018;
    for (; p < e; p++) {
        p->mUnk_004 = (UnkStruct_02015ec0 *)&a->mUnk_17f4;
    }
    return a;
}

UnkStruct_020148b4 *func_02015624(UnkStruct_020148b4 *a) {
    *(void **)a = data_0203c064;
    func_02015ea0(&a->mUnk_17f4);
    func_0207ff4c(&a->mUnk_1664, 4, 100, (void (*)(void *)) func_020163e8);
    func_02016370(&a->mUnk_1628);
    func_0201655c(&a->mUnk_15ec);
    func_0207ff4c(a->mUnk_0018, 16, 0x15c, (void (*)(void *)) func_020160dc);
    func_020169cc(a);
    return a;
}

UnkStruct_020148b4 *func_02015590(UnkStruct_020148b4 *a) {
    *(void **)a = data_0203c064;
    func_02015ea0(&a->mUnk_17f4);
    func_0207ff4c(&a->mUnk_1664, 4, 100, (void (*)(void *)) func_020163e8);
    func_02016370(&a->mUnk_1628);
    func_0201655c(&a->mUnk_15ec);
    func_0207ff4c(a->mUnk_0018, 16, 0x15c, (void (*)(void *)) func_020160dc);
    func_020169cc(a);
    func_0204c0b8(a);
    return a;
}

UnkStruct_02017254 data_02089524;

void UnkStruct_020148b4::func_02015524() {
    func_020164b4(&mUnk_15ec);
    u32 n = mUnk_1628.func_v6();
    MI_CpuFill8(mUnk_1628.func_v7(), 0, n);
    func_020157b0(4);
}

void UnkStruct_020148b4::func_020154dc() {
    Unk02015258 *v1 = &mUnk_0018[16];
    Unk02015258 *p = mUnk_0018;
    for (; p < v1; p++) {
        if (p->mUnk_14 != 0) {
            func_02014c08(p);
        }
    }
}

void UnkStruct_020148b4::func_02015474() {
    Unk02015258 *v1 = &mUnk_0018[16];
    Unk02015258 *p = mUnk_0018;
    for (; p < v1; p++) {
        if (p->mUnk_14 != 0) {
            DC_FlushRange(p->mUnk_0c, p->mUnk_10);
            MIi_CpuCopyFast(p->mUnk_0c, (void *) p->mUnk_14, p->mUnk_10);
            p->func_02015fe8();
        }
    }
}

void UnkStruct_020148b4::func_02015438() {
    mUnk_15dc = mUnk_15e4;
    mUnk_15e0 = mUnk_15d8->mUnk_152 + mUnk_15e5;
    mUnk_15e8 = 0;
    func_02014d24();
}

void UnkStruct_020148b4::func_020153ec() {
    const Unk02014ec8A *p = mUnk_15d8->mUnk_154;
    if (p == 0) {
        return;
    }
    const Unk02014ec8A *v1 = p + mUnk_15d8->mUnk_158;
    for (; p < v1; p++) {
        func_02014ec8(p);
    }
}

void UnkStruct_020148b4::func_020153e0(u32 *a) {
    func_0201518c(a);
}

void UnkStruct_020148b4::func_02015294(u32 *a) {
    static Unk0203c244 v2[7] = {
        {1, 0, data_0203bfdc}, {1, 1, data_0203bffc}, {1, 2, data_0203bfc4}, {1, 3, data_0203c01c},
        {1, 4, data_0203bfbc}, {1, 5, data_0203bfd4}, {0xff, 0, data_0203c004},
    };
    u32 k0 = a[0];
    u32 k1 = a[1];
    Unk0203c244 *e = v2 + 7;
    Unk0203c244 *p;
    for (p = v2; p < e; p++) {
        if (p->mUnk_00 == k0 && p->mUnk_04 == k1) {
            Unk020148b4A *f = &p->mUnk_08;
            (this->**f)(a);
            return;
        }
    }
}

Unk02015258 *UnkStruct_020148b4::func_02015258() {
    Unk02015258 *v1 = &mUnk_0018[16];
    Unk02015258 *p = mUnk_0018;
    Unk02015258 *r = 0;
    for (; p < v1; p++) {
        if (p->mUnk_14 == 0) {
            r = p;
            break;
        }
    }
    return r;
}

static inline Unk02015258B *func_0201518c_inline(Unk02015258 *s) {
    return s->mUnk_144;
}

void UnkStruct_020148b4::func_0201518c(u32 *a) {
    Unk02015258 *s = mUnk_15d8;
    Unk02015258B *o = func_0201518c_inline(s);
    u32 v = a[1];
    if (v == 10) {
        mUnk_15e0 += s->mUnk_151 + 16;
        func_02014d24();
        return;
    }
    u32 r = func_020572c4((struct Unk02057268 *) o, (u16) v);
    if (r == 0xffff) {
        r = o->mUnk_00->mUnk_02;
    }
    Unk02014dbcB v1;
    v1.mUnk_00 = (Unk02014dbcA *) func_02057268((struct Unk02057268 *) o, r);
    Unk02015258A *h = o->mUnk_00->mUnk_08;
    v1.mUnk_04 = (u8 *) h + 8 + r * h->mUnk_02;
    func_02014fe8(&v1);
    mUnk_15dc += v1.mUnk_00->mUnk_02 + mUnk_15d8->mUnk_150;
}

void UnkStruct_020148b4::func_02014fe8(Unk02014dbcB *a) {
    Unk02015258 *s;
    u32 c;
    u32 v15;
    u32 v5;
    u32 v1 = mUnk_15e8;
    u32 w;
    u32 v;
    u8 *v4;
    u32 v3;
    u32 v10;
    u32 v14;
    u32 v16;
    u32 v11;
    u32 x;
    u32 v2;
    u32 v6;
    u32 v7;
    u32 v17;
    u8 *r;
    u32 v8;
    u32 v9;
    u32 y;
    u32 t;
    u8 *q;
    u32 v12;
    Unk02015258A *h;
    s = mUnk_15d8;
    h = s->mUnk_144->mUnk_00->mUnk_08;
    v10 = 6;
    w = h->mUnk_00;
    v7 = s->mUnk_18 << 3;
    v3 = (s8) a->mUnk_00->mUnk_02;
    v5 = h->mUnk_01;
    v2 = (s8) a->mUnk_00->mUnk_00;
    v4 = a->mUnk_04;
    v6 = s->mUnk_1c << 3;
    v8 = s->mUnk_14c[v1];
    v9 = s->mUnk_153;
    for (y = 0; y < v5; y++) {
        v11 = mUnk_15e0 + y;
        v12 = v11 < v6;
        for (x = 0; x < w; x++) {
            c = *v4;
            c >>= v10;
            v14 = (mUnk_15dc + x) + v2;
            v15 = v14 < v7;
            c &= 3;
            v16 = x < v3;
            if (c && v16 && v15 && v12) {
                q = mUnk_15d8->mUnk_08;
                v17 = v14 + v11 * v7;
                r = &q[v17 >> 1];
                t = *r;
                c = v9 != 0 ? mUnk_15e6 : c;
                v = v8 + c - 1;
                if (v17 & 1) {
                    t &= 0xf;
                    t |= v << 4;
                } else {
                    t &= 0xf0;
                    t |= v;
                }
                *r = t;
            }
            v10 = (v10 - 2) & 7;
            if (v10 == 6) {
                v4++;
            }
        }
    }
}

void UnkStruct_020148b4::func_02014ec8(const Unk02014ec8A *a) {
    u32 w;
    u32 h;
    u32 v1 = mUnk_15d8->mUnk_18;
    func_02014dbc(&w, &h, a->mUnk_08);
    u8 *v2 = mUnk_15d8->mUnk_0c + a->mUnk_04 * 32;
    u32 ye = a->mUnk_02 + h;
    for (u32 y = a->mUnk_02; y < ye; y++) {
        u32 v4y = y * 8;
        u32 xe = a->mUnk_00 + w;
        for (u32 x = a->mUnk_00; x < xe; x++, v2 += 32) {
            s32 x4 = x * 4;
            u8 *q = v2;
            for (u32 j = 0; j < 8; j++) {
                s32 v7 = (v4y + j) * (v1 * 4);
                for (u32 d = 0; d < 4; d++) {
                    *q++ = mUnk_15d8->mUnk_08[v7 + (x4 + d)];
                }
            }
        }
    }
}

void func_02014dbc(u32 *a, u32 *b, u32 c) {
    u32 x = 0;
    u32 y = 0;
    if (c == 0) {
        x = 1;
        y = 1;
    } else if (c == 0x40000000) {
        x = 2;
        y = 2;
    } else if (c == 0x80000000) {
        x = 4;
        y = 4;
    } else if (c == 0xc0000000) {
        x = 8;
        y = 8;
    } else if (c == 0x4000) {
        x = 2;
        y = 1;
    } else if (c == 0x40004000) {
        x = 4;
        y = 1;
    } else if (c == 0x80004000) {
        x = 4;
        y = 2;
    } else if (c == 0xc0004000) {
        x = 8;
        y = 4;
    } else if (c == 0x8000) {
        x = 1;
        y = 2;
    } else if (c == 0x40008000) {
        x = 1;
        y = 4;
    } else if (c == 0x80008000) {
        x = 2;
        y = 4;
    } else if (c == 0xc0008000) {
        x = 4;
        y = 8;
    }
    *a = x;
    *b = y;
}

void UnkStruct_020148b4::func_02014d24() {
    Unk02015258 *s = mUnk_15d8;
    u32 k = s->mUnk_148;
    if (k == 0) {
        mUnk_15dc = 0;
    } else {
        u32 v = ((UnkStruct_02015ec0 *) &mUnk_17f4)->func_02015e18(this, s->mUnk_144, s->mUnk_150);
        u32 v1 = mUnk_15d8->mUnk_18 << 3;
        if (v >= v1) {
            mUnk_15dc = 0;
        } else {
            v = v1 - v;
            if (k == 1) {
                mUnk_15dc = (v + 1) >> 1;
            } else {
                mUnk_15dc = v;
            }
        }
    }
    mUnk_15dc += mUnk_15e4;
}

void UnkStruct_020148b4::func_02014c08(Unk02015258 *a) {
    mUnk_15d8 = a;
    mUnk_15d8->func_02015f08();
    u8 *r = a->mUnk_20.func_v7();
    if (a->mUnk_153 != 0) {
        mUnk_15e4 = 0;
        mUnk_15e5 = 1;
        mUnk_15e6 = 2;
        func_02016a78();
        func_02016890(r);
        while (func_020168b0(0) != 0) {
        }
        mUnk_15e4 = 1;
        mUnk_15e5 = 1;
        mUnk_15e6 = 2;
        func_02016a78();
        func_02016890(r);
        while (func_020168b0(0) != 0) {
        }
    }
    mUnk_15e4 = 0;
    mUnk_15e5 = 0;
    mUnk_15e6 = 3;
    func_02016a78();
    func_02016890(r);
    while (func_020168b0(0) != 0) {
    }
    mUnk_15d8 = 0;
}

void UnkStruct_020148b4::func_02014bd8() {
    func_02016818(mUnk_15ec.func_v7());
}

void UnkStruct_020148b4::func_02014ba8() {
    func_02016818(mUnk_1628.func_v7());
}

void UnkStruct_020148b4::func_02014b78() {
    func_02016818(mUnk_1664.func_v7());
}

void UnkStruct_020148b4::func_02014b48() {
    func_02016818(mUnk_16c8.func_v7());
}

void UnkStruct_020148b4::func_02014b18() {
    func_02016818(mUnk_172c.func_v7());
}

void UnkStruct_020148b4::func_02014ae8() {
    func_02016818(mUnk_1790.func_v7());
}

void UnkStruct_020148b4::func_02014acc(Unk02016b34 *a) {
    mUnk_15e8 = func_02016a90(a);
}

Unk02089524 *func_02014ac0(void) {
    return &data_02089524.mUnk_00[0];
}

Unk02089524 *func_02014ab4(void) {
    return &data_02089524.mUnk_00[1];
}

Unk02089524 *func_02014aa8(void) {
    return (Unk02089524 *) &data_02089524.mUnk_18;
}

UnkStruct_020148b4 *func_02014a9c(void) {
    return &data_02089524.mUnk_70;
}

void func_02014a58(void) {
    func_02017184(&data_02089524.mUnk_00[0], 0xca03);
    func_02017184(&data_02089524.mUnk_00[1], 0xca04);
    data_02089524.mUnk_70.func_02015524();
}

void func_02014a44(void) {
    data_02089524.mUnk_70.func_020154dc();
}

void func_02014a30(void) {
    data_02089524.mUnk_70.func_02015474();
}

void func_020148b4(const Unk020148b4C *a, s32 b, Unk020148b4B *c, u32 d, u16 e, u16 f) {
    s32 i;
    Unk020148b4B *p = c;
    for (i = 0; i < b; i++) {
        p->mUnk_00_0 = a->mUnk_02 << 3;
        p->mUnk_00_8 = 0;
        p->mUnk_00_a = 0;
        p->mUnk_00_c = 0;
        p->mUnk_00_d = 0;
        p->mUnk_00_e = (u16) (((s32) a->mUnk_08 >> 14) & 3);
        p->mUnk_02_0 = (u16) (a->mUnk_00 << 3);
        p->mUnk_02_9 = 0;
        p->mUnk_02_e = (u16) (((s32) a->mUnk_08 >> 30) & 3);
        p->mUnk_04_0 = (u16) ((d + a->mUnk_04) >> 2);
        p->mUnk_04_a = f;
        p->mUnk_04_c = e;
        p->mUnk_06 = 0;
        a++;
        p++;
    }
    c[b - 1].mUnk_06 = 0xffff;
}

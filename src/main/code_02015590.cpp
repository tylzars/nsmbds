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

void func_020161d8(Unk0201596c *a, void *b, s32 c) {
    Unk02015258 *p = (Unk02015258 *)a;
    p->mUnk_154 = (Unk02014ec8A *)b;
    p->mUnk_158 = c;
}

u32 func_020161b0(Unk0201596c *a) {
    Unk02015258 *p = (Unk02015258 *)a;
    return (*(UnkStruct_02015ec0 **)&p->mUnk_000[4])->func_02015d48(p->mUnk_20.func_v7());
}

s32 func_02016170(Unk0201596c *a, s32 b) {
    Unk02015258 *p = (Unk02015258 *)a;
    return (*(UnkStruct_02015ec0 **)&p->mUnk_000[4])->func_02015da4(p->mUnk_20.func_v7(), p->mUnk_144, p->mUnk_150, b);
}

Unk02015258 *func_02016104(Unk02015258 *a) {
    *(void **)a = data_0203c03c;
    *(u32 *)&a->mUnk_000[4] = 0;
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
    func_02015fe8(a);
    func_020165d4(&a->mUnk_20);
    return a;
}

Unk02015258 *func_020160ac(Unk02015258 *a) {
    *(void **)a = data_0203c03c;
    func_02015fe8(a);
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

void func_02015fe8(Unk02015258 *a) {
    func_02015f48(a);
    a->mUnk_14 = 0;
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

void func_02015f08(Unk02015258 *a) {
    u8 v = a->mUnk_14c[3];
    u8 f = v | (v << 4);
    MI_CpuFill8(a->mUnk_08, f, a->mUnk_10);
    MI_CpuFill8(a->mUnk_0c, f, a->mUnk_10);
}

UnkStruct_02015ec0 *func_02015ec0(UnkStruct_02015ec0 *a, UnkStruct_020148b4 *b) {
    func_02016a4c(a);
    a->mUnk_00 = data_0203c084;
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

u32 func_02015e18(void *a, UnkStruct_020148b4 *b, Unk02015258B *c, u32 d) {
    UnkStruct_02015ec0 *o = (UnkStruct_02015ec0 *)a;

    o->mUnk_30 = 0;
    o->mUnk_1c = 0;
    o->mUnk_20 = c;
    o->mUnk_24 = d;
    o->func_02016a78();
    o->func_02016848(b);
    while (o->func_020168b0(1) != 0) {
    }
    o->mUnk_30 = 3;
    return o->mUnk_1c;
}

s32 UnkStruct_02015ec0::func_02015da4(void *a, Unk02015258B *b, u32 c, u32 d) {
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

u32 UnkStruct_02015ec0::func_02015d48(void *a) {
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
    u32 r = func_020572c4(o, (u16)a);
    if (r == 0xffff) {
        r = o->mUnk_00->mUnk_02;
    }
    Unk02014dbcA *h = (Unk02014dbcA *)func_02057268(o, r);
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

// non-matching: in the search loop p in r2, v1 in r3, k0 in r5, k1 in r4, the compared words in r1 and f in r3, not r3, r4, r6, r5, r2 and r4; 20 words differ
void UnkStruct_02015ec0::func_02015b38(u32 *a) {
    if (!(data_02089514 & 1)) {
        data_02089514 |= 1;
        data_0203c184[0].mUnk_08 = data_0203bfec;
        data_0203c184[1].mUnk_08 = data_0203c014;
        data_0203c184[2].mUnk_08 = data_0203bfcc;
        data_0203c184[3].mUnk_08 = data_0203c00c;
        data_0203c184[4].mUnk_08 = data_0203bff4;
        data_0203c184[5].mUnk_08 = data_0203bfe4;
    }
    u32 k0 = a[0];
    u32 k1 = a[1];
    Unk0203c184 *v1 = data_0203c1e4;
    Unk0203c184 *p = data_0203c184;
    while (p < v1) {
        if (p->mUnk_00 == k0 && p->mUnk_04 == k1) {
            Unk02015ec0Fn *f = &p->mUnk_08;
            (this->**f)();
            return;
        }
        p++;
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

Unk0201596c *func_0201596c(void *a, u32 b, s32 c, s32 d, void *e, s32 *f) {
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
            func_02015fe8(p);
            p = 0;
        }
    }
    return (Unk0201596c *)p;
}

Unk02015258 *func_020158e4(UnkStruct_020148b4 *a, u32 b, s32 c, s32 d, UnkVt *e, void *f) {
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
            func_02015fe8(p);
            p = 0;
        }
    }
    return p;
}

u32 func_020158a0(UnkStruct_020148b4 *a, s32 b, void *c, s32 *d) {
    return func_020161e4(func_02014aa8(), &a->mUnk_1664 + b, c, d);
}

u32 func_02015874(UnkStruct_020148b4 *a, s32 b, UnkVt *c) {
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
    func_02080050(a->mUnk_0018, 16, 0x15c, (void *)func_02016104, (void *)func_020160dc);
    a->mUnk_15d8 = 0;
    a->mUnk_15dc = 0;
    a->mUnk_15e0 = 0;
    a->mUnk_15e4 = 0;
    a->mUnk_15e5 = 0;
    a->mUnk_15e6 = 0;
    a->mUnk_15e8 = 0;
    func_0201657c(&a->mUnk_15ec);
    func_02016390(&a->mUnk_1628);
    func_02080050(&a->mUnk_1664, 4, 100, (void *)func_02016408, (void *)func_020163e8);
    func_02015ec0((UnkStruct_02015ec0 *)&a->mUnk_17f4, a);
    Unk02015258 *e = (Unk02015258 *)((u8 *)a + 0x15d8);
    Unk02015258 *p = a->mUnk_0018;
    for (; p < e; p++) {
        *(UnkObj64 **)&p->mUnk_000[4] = &a->mUnk_17f4;
    }
    return a;
}

UnkStruct_020148b4 *func_02015624(UnkStruct_020148b4 *a) {
    *(void **)a = data_0203c064;
    func_02015ea0(&a->mUnk_17f4);
    func_0207ff4c(&a->mUnk_1664, 4, 100, (void *)func_020163e8);
    func_02016370(&a->mUnk_1628);
    func_0201655c(&a->mUnk_15ec);
    func_0207ff4c(a->mUnk_0018, 16, 0x15c, (void *)func_020160dc);
    func_020169cc(a);
    return a;
}

UnkStruct_020148b4 *func_02015590(UnkStruct_020148b4 *a) {
    *(void **)a = data_0203c064;
    func_02015ea0(&a->mUnk_17f4);
    func_0207ff4c(&a->mUnk_1664, 4, 100, (void *)func_020163e8);
    func_02016370(&a->mUnk_1628);
    func_0201655c(&a->mUnk_15ec);
    func_0207ff4c(a->mUnk_0018, 16, 0x15c, (void *)func_020160dc);
    func_020169cc(a);
    func_0204c0b8(a);
    return a;
}

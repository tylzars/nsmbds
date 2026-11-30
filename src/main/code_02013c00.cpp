#include "main/code_02013c00.h"

static inline void func_02013c00_inline(UnkStruct_02039208 *a, Unk020caa38 *b) {
    Vec3 *v = (Vec3 *) ((u8 *) a + 4);
    VEC_Add(v, &b->mUnk_d0, v);
}

void func_0201486c(s32 a, s32 b, s32 *c) {
    func_0200d87c(&data_0212f54c, a + 0x80, b + 0x60, 0, 0, 0, c, 0, NULL, 0);
}

void func_02014824(s32 a, s32 b) {
    func_0200d87c(&data_0212e9e8, a + 0xdc, b + 0x87, 0, 0, 0, NULL, 0, NULL, 0);
}

UnkStruct_020141b8::UnkStruct_020141b8() {
}

UnkStruct_020141b8::~UnkStruct_020141b8() {
}

Unk02015258 *UnkStruct_020141b8::func_020146e4(void *a, s32 *b, u32 c) {
    u32 i;
    Unk02015258 *p;
    u32 d = (c << 11) >> 16;

    func_020148b4((Unk020148b4C *) data_0203c1e4, 8, (Unk020148b4B *) this, d, 0, 0);
    p = func_0201596c(func_02014a9c(), (d << 5) + 0x6400000, 0x1c, 0xc, a, b);
    for (i = 0; i < 6; i++) {
        mUnk_64[i] = 0x30;
        mUnk_6a[i] = 0xd0;
    }
    if (p != NULL) {
        func_020161d8(p, data_0203c1e4, 8);
        mUnk_60 = func_020161b0(p);
        func_020141c0(mUnk_60);
        p->mUnk_152 = 0;
        p->mUnk_151 = 3;
        p->mUnk_14c[0] = 13;
        p->mUnk_148 = 1;
        for (i = 0; i < mUnk_60; i++) {
            s32 r = func_02016170(p, i);
            if (r >= 0) {
                r = (r >> 1) + 4;
                mUnk_64[i] = 0x80 - r;
                mUnk_6a[i] = 0x80 + r;
            }
        }
    }
    mUnk_76 = 1;
    return p;
}

Unk02015258 *UnkStruct_020141b8::func_020146d0(void *a, s32 *b) {
    return func_020146e4(a, b, 0x1d580);
}

void UnkStruct_020141b8::func_020145f8(s32 a, s32 b) {
    if (mUnk_76 == 2) {
        return;
    }
    if (mUnk_76 == 1) {
        mUnk_76 = 0;
        return;
    }
    func_0200d87c(&mUnk_00, a + 0x10, b + 0x30 + mUnk_74, 0, 0, 0, NULL, 0, NULL, 0);
    if (mUnk_75 != 1) {
        return;
    }
    func_0200d87c(&mUnk_50, a + 0x90, b + 0x7e, 0, 0, 0, NULL, 0, NULL, 0);
    func_0200d87c(&mUnk_40, a + 0x30, b + 0x7e, 0, 0, 0, NULL, 0, NULL, 0);
}

void UnkStruct_020141b8::func_020144bc(s32 a, s32 b, s32 c) {
    if (mUnk_76 == 2) {
        return;
    }
    if (mUnk_75 == 1) {
        s32 d = c + func_0201424c();
        func_0200d87c(&data_0212ea00, b + func_02014240(a), d, 0, 0, 0, NULL, 0, NULL, 0);
        func_0200d87c(&data_0212e700, b + func_02014234(a), d, 0, 0, 0, NULL, 0, NULL, 0);
    } else {
        s32 d = c + func_02014220(a);
        func_0200d87c(&data_0212ea00, b + func_02014214(a), d, 0, 0, 0, NULL, 0, NULL, 0);
        func_0200d87c(&data_0212e700, b + func_02014208(a), d, 0, 0, 0, NULL, 0, NULL, 0);
    }
}

void UnkStruct_020141b8::func_020144a8() {
    mUnk_75 = 0;
    mUnk_76 = 2;
}

void UnkStruct_020141b8::func_0201443c() {
    void *p;
    s32 v[2];

    p = func_020087f0(func_02017190(3));
    v[0] = 0;
    v[1] = 1;
    func_02014368(p, &v[0], 0x1d380);
    func_02014300(p, &v[1], 0x1d180);
    func_020087c0(p);
}

void UnkStruct_020141b8::func_020143d0() {
    void *p;
    s32 v[2];

    p = func_020087f0(func_02017190(4));
    v[0] = 17;
    v[1] = 18;
    func_02014368(p, &v[0], 0x1d380);
    func_02014300(p, &v[1], 0x1d180);
    func_020087c0(p);
}

void UnkStruct_020141b8::func_02014368(void *a, s32 *b, u32 c) {
    Unk02015258 *p = func_0201427c(this, a, b, c, &mUnk_40);
    s32 r;

    mUnk_70[0] = 0x30;
    mUnk_72[0] = 0x70;
    if (p == NULL) {
        return;
    }
    r = func_02016170(p, 0);
    if (r < 0) {
        return;
    }
    r = (r >> 1) + 4;
    mUnk_70[0] = 0x50 - r;
    mUnk_72[0] = 0x50 + r;
}

void UnkStruct_020141b8::func_02014300(void *a, s32 *b, u32 c) {
    Unk02015258 *p = func_0201427c(this, a, b, c, &mUnk_50);
    s32 r;

    mUnk_70[1] = 0x90;
    mUnk_72[1] = 0xd0;
    if (p == NULL) {
        return;
    }
    r = func_02016170(p, 0);
    if (r < 0) {
        return;
    }
    r = (r >> 1) + 4;
    mUnk_70[1] = 0xb0 - r;
    mUnk_72[1] = 0xb0 + r;
}

Unk02015258 *func_0201427c(void *a, void *b, s32 *c, u32 d, void *e) {
    u32 r = (d << 11) >> 16;
    Unk02015258 *p;

    func_020148b4((Unk020148b4C *) data_0203c044, 2, (Unk020148b4B *) e, r, 0, 0);
    p = func_0201596c(func_02014a9c(), (r << 5) + 0x6400000, 8, 2, b, c);
    if (p != NULL) {
        func_020161d8(p, data_0203c044, 2);
        p->mUnk_148 = 1;
    }
    return p;
}

void UnkStruct_020141b8::func_02014268() {
    mUnk_75 = 0;
    mUnk_76 = 2;
}

void UnkStruct_020141b8::func_02014254() {
    mUnk_75 = 1;
    mUnk_76 = 2;
}

s32 func_0201424c(void) {
    return 0x86;
}

u8 UnkStruct_020141b8::func_02014240(s32 a) {
    return mUnk_70[a];
}

u8 UnkStruct_020141b8::func_02014234(s32 a) {
    return mUnk_72[a];
}

s32 UnkStruct_020141b8::func_02014220(s32 a) {
    return a * 19 + mUnk_74 + 0x37;
}

u8 UnkStruct_020141b8::func_02014214(s32 a) {
    return mUnk_64[a];
}

u8 UnkStruct_020141b8::func_02014208(s32 a) {
    return mUnk_6a[a];
}

void UnkStruct_020141b8::func_020141c0(u32 a) {
    if (mUnk_75 == 1) {
        mUnk_74 = ((0x49 - (a * 19 - 3)) >> 1) + 2;
    } else {
        mUnk_74 = (0x60 - (a * 19 - 3)) >> 1;
    }
}

u32 UnkStruct_020141b8::func_020141b8() {
    return mUnk_60;
}

UnkStruct_020076ac *func_02014170(UnkStruct_020076ac *a) {
    a->mUnk_00 = data_0203bd94;
    func_02080050(&a->mUnk_04, 10, 0x90, (void *) func_02019a30, (void *) func_02019a10);
    return a;
}

UnkStruct_020076ac *func_0201413c(UnkStruct_020076ac *a) {
    a->mUnk_00 = data_0203bd94;
    func_0207ff4c(&a->mUnk_04, 10, 0x90, (void (*)(void *)) func_02019a10);
    return a;
}

UnkStruct_020076ac *func_02014100(UnkStruct_020076ac *a) {
    a->mUnk_00 = data_0203bd94;
    func_0207ff4c(&a->mUnk_04, 10, 0x90, (void (*)(void *)) func_02019a10);
    func_0204c0b8(a);
    return a;
}

BOOL UnkStruct_020076ac::func_020140a0() {
    s32 i;

    for (i = 0; i < 10; i++) {
        if (mUnk_04[i].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc5300614), data_02026634[i], 14) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

// non-matching: v1 and v2 are each followed by a bl at +0x20 and +0x28,
// not stored at entry by str r5, [sp] and str r5, [sp, #16] with ldr r5, [pc, #1128];
// in the a == 9 case sub r1, r0, r1, lsl #8 follows mov r0, #393216 and rsb r0, r0, #0,
// not lsl r0, r0, #8, rsb r0, r0, #0 and sub r0, r0, #393216; size 0x4a8 vs 0x4a0
void UnkStruct_020076ac::func_02013c00(s32 a, s32 *b, s32 c, s32 d, s32 e) {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    s32 h;
    s32 s = data_020caa3c;
    Unk020caa38 *p = data_020caa38;
    s32 k;

    v2.mUnk_04 = (s32) (((s64) b[0] * s + 0x800) >> 12);
    v2.mUnk_08 = (s32) (((s64) b[1] * s + 0x800) >> 12);
    v2.mUnk_0c = 0x1000;
    k = data_02085a7c;
    h = 0;
    if (e == 1) {
        v1.mUnk_04 = 0;
        v1.mUnk_08 = 0;
        v1.mUnk_0c = 0x3f0000;
        if (a == 8) {
            v1.mUnk_08 = ((0x1000 - b[2]) << 8) + 0x60000;
        } else if (a == 9) {
            v1.mUnk_08 = -((0x1000 - b[2]) << 8) - 0x60000;
            h = -0x8000;
        }
        data_0208b6e8 = data_020caa54;
        MTX_MultVec43((Vec3 *) &v1.mUnk_04, &data_0208b6e8, (Vec3 *) &v1.mUnk_04);
        func_02013c00_inline(&v1, p);
    } else if (e == 0) {
        Unk02020608 *o = func_02020608(h);
        UnkStruct_02039208 *q = &o->mUnk_5c;
        UnkStruct_02039208 t = *q;

        v1.mUnk_04 = h;
        if (o->mUnk_7ac == 0) {
            v1.mUnk_08 = t.mUnk_08 + 0x190000;
        } else {
            v1.mUnk_08 = t.mUnk_08 + 0x198000;
        }
        data_0208b6e8 = data_020caa54;
        v1.mUnk_0c = 0x3f0000;
        MTX_MultVec43((Vec3 *) &v1.mUnk_04, &data_0208b6e8, (Vec3 *) &v1.mUnk_04);
        func_02013c00_inline(&v1, p);
    } else if (e == 3 || e == 4) {
        Unk02020608 *o = func_02020608(h);
        UnkStruct_02039208 *q = &o->mUnk_5c;
        UnkStruct_02039208 t = *q;
        s32 x = ((t.mUnk_04 - data_020cae1c[0] + 1) & -0x1000) + 0x8000;
        s32 y = -(t.mUnk_08 + data_020cad94[0]);

        v1.mUnk_04 = x;
        v1.mUnk_08 = y;
        if (e == 3) {
            if (o->mUnk_7ac == 4) {
                v1.mUnk_04 = x - 0x4000;
                v1.mUnk_08 = 0x9c000 - y;
            } else if (o->mUnk_7ac == 0) {
                v1.mUnk_08 = 0xa0000 - y;
            } else {
                v1.mUnk_08 = 0xa8000 - y;
            }
        } else {
            if (o->mUnk_7ac == 0) {
                v1.mUnk_08 = 0xd0000 - y;
            } else {
                v1.mUnk_08 = 0xd8000 - y;
            }
        }
        data_0208b6e8 = data_020caa54;
        v1.mUnk_0c = 0x3f0000;
        MTX_MultVec43((Vec3 *) &v1.mUnk_04, &data_0208b6e8, (Vec3 *) &v1.mUnk_04);
        func_02013c00_inline(&v1, p);
    } else {
        UnkStruct_02039208 t = *func_ov008_020e0528();

        v1.mUnk_04 = t.mUnk_04 - 0x90000;
        v1.mUnk_08 = t.mUnk_08 + 0x78000;
        v1.mUnk_0c = 0x3f0000;
        data_0208b6e8 = data_020caa54;
        MTX_MultVec43((Vec3 *) &v1.mUnk_04, &data_0208b6e8, (Vec3 *) &v1.mUnk_04);
        func_02013c00_inline(&v1, p);
    }
    if (e != 3 && e != 4) {
        v1.mUnk_04 += data_020cada4[k] / 2;
        v1.mUnk_08 += data_020cad8c[k] / 2;
    }
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    MTX_Concat43(&data_020caa54, &data_0208b6e8, &data_0208b6e8);
    func_0204485c(&data_0208b6e8, h);
    mUnk_04[a].mUnk_60 = data_0208b6e8;
    func_0205a010((struct Unk0205a094 *) mUnk_04[a].mUnk_58, c);
    func_02059ed0((struct Unk0205a094 *) mUnk_04[a].mUnk_58, d);
    mUnk_04[a].func_v3((Vec3 *) &v2.mUnk_04);
}

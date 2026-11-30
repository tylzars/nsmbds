#include "ov127/code_020a0c10_ov127.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov127_020a1440_inline(UnkStruct_02039208D *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

static inline s32 func_ov127_020a1878_inline(UnkStruct_02039208D *a) {
    return VEC_Mag(a);
}

void UnkStruct_020a04a4::func_ov127_020a0c10() {
    s32 x;
    s32 y;
    Unk02021bf0 *a;
    Unk02021bf0 *b;
    s32 c;
    UnkStruct_0209ce28 *p;
    u16 d;
    {
        UnkStruct_02039208 t1(mUnk_e4.mUnk_04, mUnk_e4.mUnk_08, mUnk_e4.mUnk_0c);
        a = func_02022b64(9, &t1);
    }
    {
        UnkStruct_02039208 t2(mUnk_e4.mUnk_04, mUnk_e4.mUnk_08, mUnk_e4.mUnk_0c);
        b = func_02022b64(10, &t2);
    }
    c = (s32) (mUnk_134 << 28) >> 16;
    if (a) {
        a->mUnk_70 = c;
    }
    if (b) {
        a->mUnk_70 = c;
    }
    func_02043464(&data_ov127_020b8640, 0, 1);
    func_02043464((s32 *) &data_ov127_020b865c, 0x270f, 1);
    if (data_ov127_020b8634) {
        d = data_0208b61c->mUnk_0c;
        if (mUnk_e4.mUnk_08 > 0) {
            p = (u16) (d + 0xfe99) <= 1 ? data_ov129_021214d4 : data_ov128_0210439c;
            p->func_ov127_0209cf5c((Vec3 *) &mUnk_e4.mUnk_04, &x, &y);
            y = y - (func_ov127_02099ae0() + 192);
        } else {
            p = (u16) (d + 0xfe99) <= 1 ? data_ov129_021214c4 : (UnkStruct_0209ce28 *) data_ov128_0210438c;
            p->func_ov127_0209cf5c((Vec3 *) &mUnk_e4.mUnk_04, &x, &y);
        }
        y = y - 32;
        if (func_0202334c(d)) {
            func_ov128_020d4e80(x << 12, y << 12, (s16) (s32) data_ov127_020b865c);
        }
    }
    func_ov127_020a0bf4();
}

void UnkStruct_020a04a4::func_ov127_020a0de4() {
    s32 a;
    s32 b;
    s32 c;
    if (mUnk_14c < 0x4000) {
        mUnk_14c = mUnk_14c + 0x400;
        a = (u16) mUnk_14c >> 4;
        b = MUL_FIXED12_ROUNDED((data_02080304[a * 2] >> 1) + 0x1000, 0x1400);
        mUnk_124.mUnk_04 = b;
        c = MUL_FIXED12_ROUNDED((data_02080304[a * 2 + 1] >> 1) + 0x800, 0x1400);
        mUnk_124.mUnk_08 = c;
        mUnk_124.mUnk_0c = b;
    } else {
        func_ov130_02123270(0x153, mUnk_e4.mUnk_04 + 0x80000);
        func_ov127_020a0c10();
    }
}

void UnkStruct_020a04a4::func_ov127_020a0ec4() {
    s32 x;
    s32 y;
    mUnk_14c = 0;
    func_ov130_02123270(0x154, mUnk_e4.mUnk_04 + 0x80000);
    if ((u16) (data_0208b61c->mUnk_0c + 0xfe99) <= 1) {
        data_ov129_021214c4->func_ov127_0209cf5c((Vec3 *) &mUnk_e4.mUnk_04, &x, &y);
        UnkStruct_020391e8 t(x << 12, y << 12);
        func_ov129_020e5ab4(&t, mUnk_150, 1);
    }
    mUnk_30 = data_ov127_020b1b5c;
}

static inline void func_ov127_020a0f94_inline(UnkStruct_02039208 *a, Vec3 *b) {
    a->mUnk_04 = b->x;
    a->mUnk_08 = b->y;
    a->mUnk_0c = b->z;
}

void UnkStruct_020a04a4::func_ov127_020a0f94() {
    BOOL a;
    BOOL b;
    s32 c;
    s32 m;
    s32 n;
    UnkStruct_0209fd28 *q;
    s32 i;
    UnkStruct_02039208 *p;
    if (mUnk_13c) {
        func_02043464(&mUnk_104.mUnk_04, mUnk_e4.mUnk_04, 0x1000);
        func_02043464(&mUnk_104.mUnk_08, mUnk_e4.mUnk_08, 0x1000);
    }
    a = func_02043464(&mUnk_e4.mUnk_04, mUnk_104.mUnk_04, mUnk_f4.mUnk_04 < 0 ? -mUnk_f4.mUnk_04 : mUnk_f4.mUnk_04);
    b = func_02043464(&mUnk_e4.mUnk_08, mUnk_104.mUnk_08, mUnk_f4.mUnk_08 < 0 ? -mUnk_f4.mUnk_08 : mUnk_f4.mUnk_08);
    if (a) {
        mUnk_f4.mUnk_04 = 0;
    }
    if (b) {
        mUnk_f4.mUnk_08 = 0;
    }
    if (a && b && func_020433f8(&mUnk_140.mUnk_06, 0, 0x200) && func_0204354c(&mUnk_14e, 0, 1)) {
        UnkStruct_02039208 e;
        q = 0;
        m = 0x20000;
        for (i = 0; i < data_ov127_020b8630; i++) {
            if (data_ov127_020b8714[i]->func_v2()) {
                p = data_ov127_020b8714[i]->func_v0();
                UnkStruct_02039208 u1;
                u1.mUnk_04 = p->mUnk_04;
                u1.mUnk_08 = p->mUnk_08;
                u1.mUnk_0c = p->mUnk_0c;
                UnkStruct_02039208 v1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                    &mUnk_e4, (Vec3 *) &u1.mUnk_04);
                p = data_ov127_020b8714[i]->func_v1();
                UnkStruct_02039208 u2;
                u2.mUnk_04 = p->mUnk_04;
                u2.mUnk_08 = p->mUnk_08;
                u2.mUnk_0c = p->mUnk_0c;
                if (func_020458b0((Unk02039208 *) &u2)) {
                    UnkStruct_02039208 w;
                    c = VEC_DotProduct((Vec3 *) ((u8 *) &u2 + 4), (Vec3 *) &v1.mUnk_04);
                    if (c > 0) {
                        func_ov127_020a0f94_inline(
                            &w, (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
                                    &u1,
                                    (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&u2, c)
                                        .mUnk_04)
                                    .mUnk_04);
                        n = func_020459fc((Unk02039208 *) &mUnk_e4, (Vec3 *) &w.mUnk_04);
                        if (n < m) {
                            m = n;
                            q = data_ov127_020b8714[i];
                            e.mUnk_04 = w.mUnk_04;
                            e.mUnk_08 = w.mUnk_08;
                            e.mUnk_0c = w.mUnk_0c;
                        }
                    }
                }
            }
        }
        if (q) {
            UnkStruct_02039208 f =
                ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_e4, (Vec3 *) &e.mUnk_04);
            if (!func_020458b0((Unk02039208 *) &f)) {
                f.mUnk_04 = 0x1000;
                f.mUnk_08 = 0;
                f.mUnk_0c = 0;
            }
            func_ov127_020a0f94_inline(
                &mUnk_104,
                (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
                    &mUnk_e4,
                    (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&f, 0x40000).mUnk_04)
                    .mUnk_04);
            c = mUnk_104.mUnk_04;
            if (c < -0x68000) {
                c = -0x68000;
            } else if (c > 0x68000) {
                c = 0x68000;
            }
            mUnk_104.mUnk_04 = c;
            c = mUnk_104.mUnk_08;
            if (c < -0xa8000) {
                c = -0xa8000;
            } else if (c > 0xa0000) {
                c = 0xa0000;
            }
            mUnk_104.mUnk_08 = c;
            UnkStruct_02039208 k = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                &mUnk_104, (Vec3 *) &mUnk_e4.mUnk_04);
            c = VEC_Mag((Vec3 *) &mUnk_04);
            if (func_020458b0((Unk02039208 *) &k)) {
                func_ov127_020a0f94_inline(
                    &mUnk_f4,
                    (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&k, c).mUnk_04);
            } else {
                c = MUL_FIXED12_ROUNDED(c, 0xb50);
                mUnk_f4.mUnk_04 = c;
                mUnk_f4.mUnk_08 = c;
            }
            mUnk_14e = ((s32) (func_0200e6a4() * 45) >> 12) + 15;
        }
    } else {
        c = mUnk_104.mUnk_04 - mUnk_e4.mUnk_04;
        if (c > 0) {
            func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
        } else if (c < 0) {
            func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
        }
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a13c4() {
    mUnk_140.mUnk_06 = 0;
    mUnk_14e = ((s32) (func_0200e6a4() * 45) >> 12) + 15;
    mUnk_104.mUnk_04 = mUnk_e4.mUnk_04;
    mUnk_104.mUnk_08 = mUnk_e4.mUnk_08;
    mUnk_104.mUnk_0c = mUnk_e4.mUnk_0c;
    mUnk_f4.mUnk_04 = mUnk_04;
    mUnk_f4.mUnk_08 = mUnk_08;
    mUnk_f4.mUnk_0c = mUnk_0c;
    mUnk_30 = data_ov127_020b1b7c;
}

void UnkStruct_020a04a4::func_ov127_020a1440() {
    s32 a;
    s32 b;
    a = mUnk_f4.mUnk_04;
    if (a < 0 && mUnk_e4.mUnk_04 < -0x68000) {
        mUnk_f4.mUnk_08 = a;
        mUnk_f4.mUnk_04 = 0;
    } else if (a > 0 && mUnk_e4.mUnk_04 > 0x68000) {
        mUnk_f4.mUnk_08 = a;
        mUnk_f4.mUnk_04 = 0;
    }
    b = mUnk_f4.mUnk_08;
    if (b < 0 && mUnk_e4.mUnk_08 < -0xc8000) {
        mUnk_f4.mUnk_04 = -b;
        mUnk_f4.mUnk_08 = 0;
    } else if (b > 0 && mUnk_e4.mUnk_08 > -0x20000) {
        mUnk_f4.mUnk_04 = -b;
        mUnk_f4.mUnk_08 = 0;
    }
    func_ov127_020a1440_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &mUnk_f4.mUnk_04);
    if (mUnk_f4.mUnk_04 > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a154c() {
    mUnk_140.mUnk_06 = 0;
    mUnk_f4.mUnk_04 = mUnk_04;
    mUnk_f4.mUnk_08 = mUnk_08;
    mUnk_f4.mUnk_0c = mUnk_0c;
    mUnk_30 = data_ov127_020b1b84;
}

void UnkStruct_020a04a4::func_ov127_020a158c() {
    s32 a;
    s32 b;
    a = mUnk_f4.mUnk_04;
    if (a < 0 && mUnk_e4.mUnk_04 < -0x68000) {
        mUnk_f4.mUnk_08 = -a;
        mUnk_f4.mUnk_04 = 0;
    } else if (a > 0 && mUnk_e4.mUnk_04 > 0x68000) {
        mUnk_f4.mUnk_08 = -a;
        mUnk_f4.mUnk_04 = 0;
    }
    b = mUnk_f4.mUnk_08;
    if (b < 0 && mUnk_e4.mUnk_08 < 0x20000) {
        mUnk_f4.mUnk_04 = b;
        mUnk_f4.mUnk_08 = 0;
    } else if (b > 0 && mUnk_e4.mUnk_08 > 0xc0000) {
        mUnk_f4.mUnk_04 = b;
        mUnk_f4.mUnk_08 = 0;
    }
    func_ov127_020a1440_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &mUnk_f4.mUnk_04);
    if (mUnk_f4.mUnk_04 > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a1688() {
    mUnk_140.mUnk_06 = 0;
    mUnk_f4.mUnk_04 = mUnk_04;
    mUnk_f4.mUnk_08 = mUnk_08;
    mUnk_f4.mUnk_0c = mUnk_0c;
    mUnk_30 = data_ov127_020b1b8c;
}

void UnkStruct_020a04a4::func_ov127_020a16c8() {
    BOOL a;
    BOOL b;
    a = func_02043464(&mUnk_e4.mUnk_04, mUnk_104.mUnk_04, mUnk_f4.mUnk_04 < 0 ? -mUnk_f4.mUnk_04 : mUnk_f4.mUnk_04);
    b = func_02043464(&mUnk_e4.mUnk_08, mUnk_104.mUnk_08, mUnk_f4.mUnk_08 < 0 ? -mUnk_f4.mUnk_08 : mUnk_f4.mUnk_08);
    if (a && b && mUnk_104.mUnk_08 == mUnk_18) {
        mUnk_104.mUnk_04 = mUnk_14;
        mUnk_104.mUnk_08 = mUnk_1c;
        {
            UnkStruct_02039208 t1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                &mUnk_104, (Vec3 *) &mUnk_e4.mUnk_04);
            mUnk_f4.mUnk_04 = t1.mUnk_04;
            mUnk_f4.mUnk_08 = t1.mUnk_08;
            mUnk_f4.mUnk_0c = t1.mUnk_0c;
        }
        { UnkStruct_02039208 u = ((UnkStruct_02039208(*)(UnkStruct_02039208 *)) func_02045908)(&mUnk_f4); }
        func_02045abc((Unk02039208 *) &mUnk_f4, mUnk_138);
        mUnk_14c = 0;
    } else if (a && b && mUnk_104.mUnk_08 == mUnk_1c) {
        mUnk_104.mUnk_04 = mUnk_10;
        mUnk_104.mUnk_08 = mUnk_18;
        {
            UnkStruct_02039208 t2 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                &mUnk_104, (Vec3 *) &mUnk_e4.mUnk_04);
            mUnk_f4.mUnk_04 = t2.mUnk_04;
            mUnk_f4.mUnk_08 = t2.mUnk_08;
            mUnk_f4.mUnk_0c = t2.mUnk_0c;
        }
        { UnkStruct_02039208 u = ((UnkStruct_02039208(*)(UnkStruct_02039208 *)) func_02045908)(&mUnk_f4); }
        func_02045abc((Unk02039208 *) &mUnk_f4, mUnk_138);
        mUnk_14c = 0;
    }
    if (mUnk_f4.mUnk_04 > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a1878() {
    s32 a;
    s32 b;
    mUnk_f4.mUnk_04 = mUnk_04;
    mUnk_f4.mUnk_08 = mUnk_08;
    mUnk_f4.mUnk_0c = mUnk_0c;
    mUnk_138 = func_ov127_020a1878_inline((UnkStruct_02039208D *) &mUnk_f4);
    mUnk_140.mUnk_06 = 0;
    UnkStruct_02039208 t1(mUnk_14, mUnk_1c, 0);
    UnkStruct_02039208 t2(mUnk_10, mUnk_18, 0);
    {
        UnkStruct_02039208 t3 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&t1, (Vec3 *) &mUnk_e4.mUnk_04);
        a = VEC_Mag((Vec3 *) ((u8 *) &t3 + 4));
    }
    {
        UnkStruct_02039208 t4 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&t2, (Vec3 *) &mUnk_e4.mUnk_04);
        b = VEC_Mag((Vec3 *) ((u8 *) &t4 + 4));
    }
    if (b < a) {
        mUnk_104.mUnk_04 = t1.mUnk_04;
        mUnk_104.mUnk_08 = t1.mUnk_08;
        mUnk_104.mUnk_0c = t1.mUnk_0c;
    } else {
        mUnk_104.mUnk_04 = t2.mUnk_04;
        mUnk_104.mUnk_08 = t2.mUnk_08;
        mUnk_104.mUnk_0c = t2.mUnk_0c;
    }
    {
        UnkStruct_02039208 t5 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_104, (Vec3 *) &mUnk_e4.mUnk_04);
        mUnk_f4.mUnk_04 = t5.mUnk_04;
        mUnk_f4.mUnk_08 = t5.mUnk_08;
        mUnk_f4.mUnk_0c = t5.mUnk_0c;
    }
    if (!func_020458b0((Unk02039208 *) &mUnk_f4)) {
        mUnk_f4.mUnk_04 = mUnk_04;
        mUnk_f4.mUnk_08 = mUnk_08;
        mUnk_f4.mUnk_0c = mUnk_0c;
    } else {
        func_02045abc((Unk02039208 *) &mUnk_f4, mUnk_138);
    }
    mUnk_30 = data_ov127_020b1b54;
}

void UnkStruct_020a04a4::func_ov127_020a1a0c() {
    BOOL a;
    BOOL b;
    a = func_02043464(&mUnk_e4.mUnk_04, mUnk_104.mUnk_04, mUnk_f4.mUnk_04 < 0 ? -mUnk_f4.mUnk_04 : mUnk_f4.mUnk_04);
    b = func_02043464(&mUnk_e4.mUnk_08, mUnk_104.mUnk_08, mUnk_f4.mUnk_08 < 0 ? -mUnk_f4.mUnk_08 : mUnk_f4.mUnk_08);
    if (a && b && mUnk_104.mUnk_08 == mUnk_18) {
        mUnk_104.mUnk_04 = mUnk_10;
        mUnk_104.mUnk_08 = mUnk_1c;
        {
            UnkStruct_02039208 t1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                &mUnk_104, (Vec3 *) &mUnk_e4.mUnk_04);
            mUnk_f4.mUnk_04 = t1.mUnk_04;
            mUnk_f4.mUnk_08 = t1.mUnk_08;
            mUnk_f4.mUnk_0c = t1.mUnk_0c;
        }
        { UnkStruct_02039208 u = ((UnkStruct_02039208(*)(UnkStruct_02039208 *)) func_02045908)(&mUnk_f4); }
        func_02045abc((Unk02039208 *) &mUnk_f4, mUnk_138);
        mUnk_14c = 0;
    } else if (a && b && mUnk_104.mUnk_08 == mUnk_1c) {
        mUnk_104.mUnk_04 = mUnk_14;
        mUnk_104.mUnk_08 = mUnk_18;
        {
            UnkStruct_02039208 t2 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                &mUnk_104, (Vec3 *) &mUnk_e4.mUnk_04);
            mUnk_f4.mUnk_04 = t2.mUnk_04;
            mUnk_f4.mUnk_08 = t2.mUnk_08;
            mUnk_f4.mUnk_0c = t2.mUnk_0c;
        }
        { UnkStruct_02039208 u = ((UnkStruct_02039208(*)(UnkStruct_02039208 *)) func_02045908)(&mUnk_f4); }
        func_02045abc((Unk02039208 *) &mUnk_f4, mUnk_138);
        mUnk_14c = 0;
    }
    if (mUnk_f4.mUnk_04 > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a1bbc() {
    s32 a;
    s32 b;
    mUnk_f4.mUnk_04 = mUnk_04;
    mUnk_f4.mUnk_08 = mUnk_08;
    mUnk_f4.mUnk_0c = mUnk_0c;
    mUnk_138 = func_ov127_020a1878_inline((UnkStruct_02039208D *) &mUnk_f4);
    mUnk_140.mUnk_06 = 0;
    UnkStruct_02039208 t1(mUnk_10, mUnk_1c, 0);
    UnkStruct_02039208 t2(mUnk_14, mUnk_18, 0);
    {
        UnkStruct_02039208 t3 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&t1, (Vec3 *) &mUnk_e4.mUnk_04);
        a = VEC_Mag((Vec3 *) ((u8 *) &t3 + 4));
    }
    {
        UnkStruct_02039208 t4 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&t2, (Vec3 *) &mUnk_e4.mUnk_04);
        b = VEC_Mag((Vec3 *) ((u8 *) &t4 + 4));
    }
    if (b < a) {
        mUnk_104.mUnk_04 = t1.mUnk_04;
        mUnk_104.mUnk_08 = t1.mUnk_08;
        mUnk_104.mUnk_0c = t1.mUnk_0c;
    } else {
        mUnk_104.mUnk_04 = t2.mUnk_04;
        mUnk_104.mUnk_08 = t2.mUnk_08;
        mUnk_104.mUnk_0c = t2.mUnk_0c;
    }
    {
        UnkStruct_02039208 t5 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_104, (Vec3 *) &mUnk_e4.mUnk_04);
        mUnk_f4.mUnk_04 = t5.mUnk_04;
        mUnk_f4.mUnk_08 = t5.mUnk_08;
        mUnk_f4.mUnk_0c = t5.mUnk_0c;
    }
    if (!func_020458b0((Unk02039208 *) &mUnk_f4)) {
        mUnk_f4.mUnk_04 = mUnk_04;
        mUnk_f4.mUnk_08 = mUnk_08;
        mUnk_f4.mUnk_0c = mUnk_0c;
    } else {
        func_02045abc((Unk02039208 *) &mUnk_f4, mUnk_138);
    }
    mUnk_30 = data_ov127_020b1b3c;
}

void UnkStruct_020a04a4::func_ov127_020a1d50() {
    s32 a;
    s32 b;
    a = mUnk_f4.mUnk_04;
    if (a < 0 && mUnk_e4.mUnk_04 < mUnk_20 + mUnk_10) {
        mUnk_f4.mUnk_04 = -a;
    } else if (a > 0 && mUnk_e4.mUnk_04 > mUnk_20 + mUnk_14) {
        mUnk_f4.mUnk_04 = -a;
    }
    b = mUnk_f4.mUnk_08;
    if (b < 0 && mUnk_e4.mUnk_08 < mUnk_24 + mUnk_18) {
        mUnk_f4.mUnk_08 = -b;
    } else if (b > 0 && mUnk_e4.mUnk_08 > mUnk_24 + mUnk_1c) {
        mUnk_f4.mUnk_08 = -b;
    }
    func_ov127_020a1440_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &mUnk_f4.mUnk_04);
    if (mUnk_f4.mUnk_04 > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a1e5c() {
    mUnk_f4.mUnk_04 = mUnk_04;
    mUnk_f4.mUnk_08 = mUnk_08;
    mUnk_f4.mUnk_0c = mUnk_0c;
    mUnk_30 = data_ov127_020b1b34;
}

void UnkStruct_020a04a4::func_ov127_020a1e90() {
    BOOL a;
    BOOL b;
    a = func_02043464(&mUnk_e4.mUnk_04, mUnk_104.mUnk_04, mUnk_f4.mUnk_04 < 0 ? -mUnk_f4.mUnk_04 : mUnk_f4.mUnk_04);
    b = func_02043464(&mUnk_e4.mUnk_08, mUnk_104.mUnk_08, mUnk_f4.mUnk_08 < 0 ? -mUnk_f4.mUnk_08 : mUnk_f4.mUnk_08);
    if (a && b && mUnk_104.mUnk_08 == mUnk_18) {
        if (mUnk_f4.mUnk_04 > 0) {
            mUnk_104.mUnk_04 = mUnk_14;
            mUnk_104.mUnk_08 = mUnk_1c;
        } else {
            mUnk_104.mUnk_04 = mUnk_10;
            mUnk_104.mUnk_08 = mUnk_1c;
        }
        {
            UnkStruct_02039208 t1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                &mUnk_104, (Vec3 *) &mUnk_e4.mUnk_04);
            mUnk_f4.mUnk_04 = t1.mUnk_04;
            mUnk_f4.mUnk_08 = t1.mUnk_08;
            mUnk_f4.mUnk_0c = t1.mUnk_0c;
        }
        { UnkStruct_02039208 u = ((UnkStruct_02039208(*)(UnkStruct_02039208 *)) func_02045908)(&mUnk_f4); }
        func_02045abc((Unk02039208 *) &mUnk_f4, mUnk_138);
        mUnk_14c = 0;
    } else if (a && b && mUnk_104.mUnk_08 == mUnk_1c) {
        mUnk_104.mUnk_04 = (mUnk_10 + mUnk_14) >> 1;
        mUnk_104.mUnk_08 = mUnk_18;
        {
            UnkStruct_02039208 t2 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                &mUnk_104, (Vec3 *) &mUnk_e4.mUnk_04);
            mUnk_f4.mUnk_04 = t2.mUnk_04;
            mUnk_f4.mUnk_08 = t2.mUnk_08;
            mUnk_f4.mUnk_0c = t2.mUnk_0c;
        }
        { UnkStruct_02039208 u = ((UnkStruct_02039208(*)(UnkStruct_02039208 *)) func_02045908)(&mUnk_f4); }
        func_02045abc((Unk02039208 *) &mUnk_f4, mUnk_138);
        mUnk_14c = 0;
    }
    if (mUnk_f4.mUnk_04 > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

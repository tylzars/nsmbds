#include "ov042/code_02149f0c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0214929c::~UnkStruct_0214929c() {}

BOOL UnkStruct_0214929c::func_ov042_02149f0c() {
    UnkStruct_0209a0f4 *r5;
    UnkStruct_0209a0f4 *r4;
    s32 r7 = 0;
    Unk02149f0cA *n = (Unk02149f0cA *) mUnk_484.mUnk_10;
    while (n != 0) {
        UnkStruct_0209a0f4 *o = n->mUnk_04;
        u8 t = o->mUnk_11c;
        if (t == 1) {
            r7 = 1;
            r5 = o;
        } else if (t == 2) {
            r7 = 2;
            r4 = o;
        } else if (t == 0) {
            r7 = 3;
        }
        n = n->mUnk_0c;
    }
    if ((u32) (r7 - 1) <= 1) {
    if (r7 == 1) {
        if (r5->mUnk_778 & 0x800000) {
            if (r5->mUnk_7ac == 4) {
                ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a5bc(r5, 0x480, 0);
                UnkStruct_0214929c::func_ov000_0209cfc0();
            } else {
                mUnk_11e = r5->mUnk_11e;
                UnkStruct_0214929c::func_ov000_0209ce08();
            }
            return 1;
        }
        if (r5->mUnk_7ac == 4) {
            s32 x = r5->mUnk_6bc->mUnk_20 + 0x480;
            if (r5->mUnk_7ac == 4) {
                x = (s32) (((s64) x * 0xd00 + 0x800) >> 12);
            } else if (func_ov011_0212bb90(r5)) {
                x = (s32) (((s64) x * 0xd80 + 0x800) >> 12);
            }
            if (r5->mUnk_778 & 0x80000000) {
                UnkStruct_02039208 v(r5->mUnk_5c.mUnk_04, r5->mUnk_5c.mUnk_08, 0x200000);
                func_02022b64(0xf5, &v);
                func_02022b64(0xf6, &v);
                func_02022b64(0xf7, &v);
            }
            r5->func_v20(x, 0, 0, 1, r5->mUnk_7b8);
            func_02012398(mUnk_34c, (Unk02012038 *) &mUnk_5c);
            data_ov000_020ca290 = 4;
            return 1;
        }
        ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a5bc(r5, 0x480, 0);
    }
    if (*(u16 *) ((u8 *) r4 + 0xc) == 0x1f) {
        return 0;
    }
    UnkStruct_0214929c::func_ov000_0209cfc0();
    return 1;
    }
    if (r7 == 3) {
        mUnk_3bc = 0x18;
        mUnk_3a8 = 0x1000;
    }
    return 0;
}

// non-matching: the loads of +0x64 and +0x60 and the mov of 0x200000 and #118 are in a different order before the three stores to [sp, #24]/[sp, #28]/[sp, #32]; the load of +0x64 goes to r0 not r4
void UnkStruct_0214929c::func_ov000_0209ce08() {
    if (mUnk_5c8 != 0) {
        UnkStruct_020986e0::func_ov000_0209ce08();
        return;
    }
    Unk02020608 *r4 = func_02020608(mUnk_11e);
    UnkStruct_02039208 v1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c.mUnk_04);
    mUnk_3e4 = 1;
    func_ov000_020a4658(&mUnk_120);
    mUnk_484.func_0201c01c();
    func_ov000_020a4658((u8 *) &mUnk_4f4);
    s32 i;
    for (i = 0; i < func_020202a0(); i++) {
        Unk02020608 *q = func_02020608(i);
        if (q != 0 && (UnkStruct_020986e0 *) q->mUnk_688 == this) {
            func_ov011_0212bde0(q, this);
        }
    }
    if (r4->mUnk_7b7 < 10) {
        r4->mUnk_7b7 = r4->mUnk_7b7 + 1;
    }
    r4->mUnk_7b8 = r4->mUnk_7b8 + 1;
    r4->mUnk_7b8 = r4->mUnk_7b8 % 4;
    if (r4->mUnk_7b7 > 8) {
        r4->mUnk_7b7 = 8;
    }
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(r4->mUnk_7b7, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209aa04(r4->mUnk_7b7, 0, 0x18000, mUnk_11e);
    }
    UnkStruct_02039208 v2;
    v2.mUnk_04 = mUnk_5c.mUnk_04;
    v2.mUnk_08 = mUnk_5c.mUnk_08;
    v2.mUnk_0c = 0x200000;
    func_02022b64(0x76, &v2);
    func_02022b64(0x77, &v2);
    func_02022b64(0x78, &v2);
    func_02012398(0x70, (Unk02012038 *) &v1);
    func_ov000_02099884(1);
}

void UnkStruct_0214929c::func_ov000_0209d920() {
    UnkStruct_0214929c::func_ov000_0209cfc0();
}

void UnkStruct_0214929c::func_ov000_0209d2a0() {
    UnkStruct_020986e0::func_ov000_0209d2a0();
    if (mUnk_5de != 0) {
        mUnk_484.func_0201c01c();
        func_ov000_020a4658((u8 *) &mUnk_4f4);
    }
    if (mUnk_5c8 != 0) {
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
    }
}

void UnkStruct_0214929c::func_ov000_0209cfc0() {
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(0, 0, -0x300, 0);
    func_ov000_020a4658(&mUnk_120);
    if (mUnk_5de != 0) {
        mUnk_484.func_0201c01c();
        func_ov000_020a4658((u8 *) &mUnk_4f4);
    }
    if (mUnk_5c8 != 0) {
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
    }
}

void UnkStruct_0214929c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    BOOL v1 = mUnk_5c4 == (Unk0214929cFn *) data_ov042_02152828;
    if (v1 == 0) {
        return;
    }
    BOOL c = 0;
    if ((void *) a == (void *) &mUnk_120) {
        s32 r = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
        if (r != 0) {
            if (r != 2) {
                func_ov000_0209cfc4(b);
            }
        } else {
            c = 1;
        }
    } else {
        c = 1;
    }
    if (c == 0) {
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    if (mUnk_5c8 != 0) {
        return;
    }
    mUnk_5dc = 0x18;
    mUnk_484.func_0201c01c();
}

void UnkStruct_0214929c::func_ov000_02098e7c(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 v;
    v.mUnk_04 = mUnk_5c.mUnk_04;
    v.mUnk_08 = mUnk_5c.mUnk_08;
    Unk020986e0B *e = &mUnk_8c;
    v.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_0209a0f4 *p = (UnkStruct_0209a0f4 *) a;
    if ((mUnk_2c6 & 0x10) == 0) {
        if (p->mUnk_7b7 < 10) {
            p->mUnk_7b7 = p->mUnk_7b7 + 1;
        }
        p->mUnk_7b8 = p->mUnk_7b8 + 1;
        p->mUnk_7b8 = p->mUnk_7b8 % 4;
        if (p->mUnk_7b7 > 8) {
            p->mUnk_7b7 = 8;
        }
        func_ov000_0209a938(p->mUnk_7b7, 0, 0x18000, p->mUnk_11e);
        Vec3 *g = (Vec3 *) ((u8 *) &v + 4);
        VEC_Add(g, &e->mUnk_04, g);
        v.mUnk_08 = v.mUnk_08 + 0x4000;
        if (mUnk_5c8 != 0) {
            func_02022220(v);
        } else {
            func_02022244(v);
        }
        func_02012398(0x70, (Unk02012038 *) &v);
        func_ov000_02099884(1);
    }
}

void UnkStruct_0214929c::func_ov042_0214a668(UnkStruct_0209a0f4 *a, s32 b) {
    s32 x = b + a->mUnk_6bc->mUnk_20;
    if (a->mUnk_7ac == 4) {
        x = (s32) (((s64) x * 0xd00 + 0x800) >> 12);
    } else if (func_ov011_0212bb90(a)) {
        x = (s32) (((s64) x * 0xd80 + 0x800) >> 12);
    }
    if (a->mUnk_778 & 0x80000000) {
        UnkStruct_02039208 v(a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, 0x200000);
        func_02022b64(0xf5, &v);
        func_02022b64(0xf6, &v);
        func_02022b64(0xf7, &v);
    }
    if (mUnk_5d0 != 0) {
        func_ov011_0212be70(a, x, 0, 0, 1, a->mUnk_7b8);
    } else {
        a->func_v20(x, 0, 0, 1, a->mUnk_7b8);
    }
    data_ov000_020ca290 = 4;
}

void UnkStruct_0214929c::func_ov042_0214a7dc() {
    if (mUnk_5c4 == 0) {
        func_ov042_0214a824(data_ov042_02152828);
    }
    (this->*(*mUnk_5c4))();
}

BOOL UnkStruct_0214929c::func_ov042_0214a824(void *a) {
    Unk0214929cFn *p = (Unk0214929cFn *) a;
    if (mUnk_5c4 != p) {
        if (mUnk_5c4 != 0) {
            mUnk_5e3 = -1;
            (this->*(*mUnk_5c4))();
        }
        mUnk_5c4 = p;
        mUnk_5e3 = 0;
        (this->*(*mUnk_5c4))();
    }
    return 1;
}

BOOL func_ov042_0214a8b0(void) {
    func_02009c64(0x58b, 0);
    return 1;
}

BOOL func_ov042_0214a8d4() {
    func_02009c64(0xc70a056f, 0);
    return 1;
}

// non-matching: the 0x58-byte member construction is inline stores (vtable pointer, +0x58..+0x6c words) instead of a bl to its constructor; 0x40 bytes larger, push of r5 and sp adjustment extra
UnkStruct_0214a9b4 *func_ov042_0214a8f8() {
    return new UnkStruct_0214a9b4();
}

// non-matching: the 0x58-byte member construction is inline stores (vtable pointer, +0x58..+0x6c words) instead of a bl to its constructor; 0x40 bytes larger, push of r5 and sp adjustment extra
UnkStruct_0214929c *func_ov042_0214a95c() {
    return new UnkStruct_0214929c();
}

UnkStruct_0214a9b4::~UnkStruct_0214a9b4() {}

UnkStruct_0214ab14::~UnkStruct_0214ab14() {}

BOOL UnkStruct_0214ab14::func_v21() {
    if (mUnk_3e4 != 0) {
        return 0;
    }
    return UnkStruct_020a11a8::func_v21();
}

BOOL UnkStruct_0214ab14::func_v3() {
    mUnk_3f4.func_ov000_020ab350();
    return 1;
}

void UnkStruct_0214ab14::func_v12() {}

BOOL UnkStruct_0214ab14::func_v9() {
    UnkStruct_02039208 v;
    UnkStruct_020391f8 w;
    s32 i;
    if (mUnk_3e4 != 0) {
        for (i = 0; i < mUnk_461; i++) {
            s32 m = 1 << i;
            if ((mUnk_464 & (u8) m) == 0) {
                v.mUnk_04 = mUnk_468[i].mUnk_04;
                v.mUnk_08 = mUnk_468[i].mUnk_08;
                v.mUnk_0c = mUnk_468[i].mUnk_0c;
                s16 t6 = mUnk_6f4[i];
                s16 t4 = mUnk_6e4[i];
                w.mUnk_04 = t4;
                w.mUnk_06 = t6;
                w.mUnk_08 = 0;
                func_ov000_020a04c0(&v, (s32) &w, 1);
                func_02044814(&data_0208b6e8, v.mUnk_04, v.mUnk_08, v.mUnk_0c);
                func_02044888(&data_0208b6e8, w.mUnk_06);
                func_02044a24(&data_0208b6e8, 0, 0x8000, 0);
                func_020448b4(&data_0208b6e8, w.mUnk_04);
                func_02044a24(&data_0208b6e8, 0, -0x8000, 0);
                func_0204485c(&data_0208b6e8, w.mUnk_08);
                u8 k = (mUnk_460 & m) >> i;
                mUnk_568[k].mUnk_60 = data_0208b6e8;
                mUnk_568[k].func_v3((Vec3 *) &mUnk_f0);
            }
        }
    } else {
        v.mUnk_04 = mUnk_5c.mUnk_04;
        v.mUnk_0c = mUnk_5c.mUnk_0c;
        for (i = 0; i < mUnk_461; i++) {
            v.mUnk_08 = mUnk_5c.mUnk_08 + (i << 16);
            w.mUnk_06 = mUnk_6f4[i];
            w.mUnk_04 = 0;
            w.mUnk_08 = 0;
            func_ov000_020a04c0(&v, (s32) &w, 1);
            func_02044814(&data_0208b6e8, v.mUnk_04, v.mUnk_08, v.mUnk_0c);
            func_020448e0(&data_0208b6e8, w.mUnk_04, w.mUnk_06, w.mUnk_08);
            u8 k = (mUnk_460 & (1 << i)) >> i;
            mUnk_568[k].mUnk_60 = data_0208b6e8;
            mUnk_568[k].func_v3((Vec3 *) &mUnk_f0);
        }
    }
    return 1;
}

BOOL UnkStruct_0214ab14::func_v20() {
    s32 i;
    for (i = 0; i < mUnk_461; i++) {
        func_ov042_0214ba64(i);
    }
    mUnk_463 = 0;
    mUnk_3f4.func_ov000_020ab2cc();
    if (mUnk_3e4 != 0) {
        if (mUnk_464 == mUnk_465) {
            func_ov000_02099884(1);
        }
    } else {
        func_ov000_0209adb0(0);
    }
    return 1;
}

void func_ov042_0214b024(UnkStruct_0214ab14 *a, UnkStruct_0209a0f4 *b) {
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        return;
    }
    if ((data_ov000_020ca8d0 & 1) != 0) {
        return;
    }
    BOOL v1 = b->mUnk_11c == 1;
    if (v1 == 0) {
        return;
    }
    a->mUnk_463 = 1;
    BOOL v2 = b->mUnk_7ac == 3;
    if (v2 == 0) {
        return;
    }
    s32 i;
    for (i = 0; i < a->mUnk_461; i++) {
        a->func_ov042_0214baa4(data_ov042_021521f8, i);
    }
}

void func_ov042_0214b0cc(UnkStruct_0214ab14 *a, UnkStruct_0209a0f4 *b) {
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        return;
    }
    if ((data_ov000_020ca8d0 & 1) != 0) {
        return;
    }
    BOOL v1 = b->mUnk_11c == 1;
    if (v1 == 0) {
        return;
    }
    a->mUnk_463 = 1;
    BOOL v2 = b->mUnk_7ac == 3;
    if (v2 == 0) {
        return;
    }
    s32 i;
    for (i = 0; i < a->mUnk_461; i++) {
        a->func_ov042_0214baa4(data_ov042_02152208, i);
    }
}

// non-matching: registers differ: r8 holds this (r4), r9 the 0x7fff mask (r5), r4 the constant 1 (r7), r5 the shift mask (r8), r7 the loop counter (r9); the add of the +0x462 address is before the subs/bmi (after it)
BOOL UnkStruct_0214ab14::func_v0() {
    mUnk_461 = ((mUnk_08 & 0x70000) >> 16) + 1;
    mUnk_460 = (mUnk_08 & 0xff00) >> 8;
    mUnk_2bd = mUnk_08;
    s32 i;
    if (mUnk_08 & 0x10000000) {
        u8 t = ((func_0200e6f4() & 0x7fff) << 1) >> 15;
        u8 *p = &mUnk_462;
        for (i = mUnk_461 - 1; i >= 0; i--) {
            s32 m = 1 << i;
            u8 b = (mUnk_460 & (1 << i)) >> i;
            if (b == 0) {
                t = ((func_0200e6f4() & 0x7fff) << 1) >> 15;
            }
            if (t != 0) {
                *p = *p | (u8) m;
            }
        }
    } else {
        mUnk_462 = (mUnk_08 & 0xff00000) >> 20;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_36c.mUnk_04 = 0x10;
    mUnk_36c.mUnk_08 = 0x80;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x40;
    mUnk_378.mUnk_04 = 0x18;
    mUnk_378.mUnk_08 = 0x80;
    mUnk_6c8.mUnk_00 = -0x8000;
    mUnk_6c8.mUnk_04 = mUnk_461 << 16;
    mUnk_6c8.mUnk_08 = 0x8000;
    mUnk_6c8.mUnk_0c = 0;
    mUnk_6c8.mUnk_10 = (void *) func_ov042_0214b0cc;
    mUnk_6c8.mUnk_14 = 0;
    mUnk_6c8.mUnk_18 = (Unk020abcfcFn) func_ov042_0214b024;
    mUnk_3f4.func_ov000_020ab7b8(this, &mUnk_6c8, 0, 0, (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
    mUnk_3f4.mUnk_60 = 0x80000;
    mUnk_3f4.mUnk_6b = 0x10;
    mUnk_3f4.func_ov000_020ab3b4();
    mUnk_465 = 0;
    for (i = 0; i < mUnk_461; i++) {
        func_ov042_0214baa4(data_ov042_02152200, i);
        mUnk_465 = mUnk_465 | (1 << i);
    }
    mUnk_3b4 = 1;
    return 1;
}

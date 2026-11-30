#include "ov017/code_02132188.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_ov017_0212f900::func_ov017_02132188() {
    u32 v;
    u32 w;
    switch (mUnk_5ae) {
        case 0:
            mUnk_5a8 = 1;
            mUnk_5ab = 0;
            G3X_SetFog(1, 0, 2, 0x1800);
            mUnk_5ad = 0x80;
            v = mUnk_5ad;
            w = (v << 24) | (v << 16) | (v << 8) | v;
            for (s32 i = 0; i < 8; i++) {
                mUnk_588[i] = w;
            }
            G3X_SetFogTable(mUnk_588);
            reg_G3X_FOG_COLOR = 0x1f7fff;
            mUnk_5ae = 1;
            mUnk_5ac = 0;
            mUnk_4b8 = 1;
            break;
        case 1:
            mUnk_5ab = 1;
            mUnk_5aa = 12;
            mUnk_5ae = 2;
            mUnk_5a9 = 0;
            func_02021f58(0x8000);
            break;
        case 2:
            if (mUnk_5a8 == 1) {
                mUnk_5ad += 0x20;
                mUnk_5aa--;
                if (mUnk_5aa == 0) {
                    mUnk_5aa = 12;
                    mUnk_5a8 = 2;
                }
            } else if (mUnk_5a8 == 2) {
                mUnk_5ad -= 0x20;
                mUnk_5aa--;
                if (mUnk_5aa == 0) {
                    mUnk_5aa = 12;
                    mUnk_5a8 = 1;
                    mUnk_5ac++;
                    if (mUnk_5ac == 2) {
                        mUnk_5ae = 3;
                    }
                }
            }
            v = mUnk_5ad;
            w = (v << 24) | (v << 16) | (v << 8) | v;
            for (s32 i = 0; i < 8; i++) {
                mUnk_588[i] = w;
            }
            G3X_SetFogTable(mUnk_588);
            break;
        case 3:
            if (mUnk_5ad < 0xff) {
                if (mUnk_5ad >= 0xf8) {
                    mUnk_5ad = 0xff;
                } else {
                    mUnk_5ad += 8;
                }
            } else {
                mUnk_5aa = 20;
                mUnk_5ae = 4;
            }
            v = mUnk_5ad;
            w = (v << 24) | (v << 16) | (v << 8) | v;
            for (s32 i = 0; i < 8; i++) {
                mUnk_588[i] = w;
            }
            G3X_SetFogTable(mUnk_588);
            break;
        case 4:
            if (mUnk_5a9 >= 0x50) {
                mUnk_5ae = 5;
            }
            break;
    }
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021323c4() {
    u16 v = mUnk_548;
    BOOL r = 0;
    if (v >= 100) {
        r = 2;
    } else if (v >= 50) {
        r = 1;
    }
    return r;
}

void UnkStruct_ov017_0212f900::func_ov017_021323e8() {
    mUnk_4c0 = mUnk_4bc;
    func_ov017_02132f38(&data_ov017_02133e58);
    UnkStruct_020391e8 v(0);
    s32 i = func_ov000_0209acd4(this, &mUnk_5c);
    v.mUnk_04 = data_ov017_021338f4[i];
    v.mUnk_08 = 0x2000;
    ((UnkStruct_0209a0f4 *) func_02020608(data_02085a7c))->func_v27(&v);
    mUnk_d0 = data_ov017_021338e4[i ^ 1];
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
    s32 r = func_ov017_021323c4();
    mUnk_548 += 0x32;
    if (func_ov017_02132e04() == 0) {
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(data_ov017_02133904[r], 0, 0x18000, mUnk_11e);
    } else {
        func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    }
}

void UnkStruct_ov017_0212f900::func_ov017_021324f4() {}

void UnkStruct_ov017_0212f900::func_ov017_021324f8() {}

void UnkStruct_ov017_0212f900::func_ov017_021324fc() {}

void UnkStruct_ov017_0212f900::func_ov017_02132500() {
    if (mUnk_55e != 0) {
        return;
    }
    mUnk_530 = mUnk_3f4.mUnk_a4;
    mUnk_572 = 1;
    mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
    mUnk_548 += 10;
    if (func_ov017_02132e04() != 0) {
        func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_55e = 5;
    mUnk_55a = 1;
}

static inline BOOL func_ov017_021325a4_inline(s32 a, s32 b) {
    return a == b;
}

void UnkStruct_ov017_0212f900::func_ov017_021325a4() {
    if (func_ov017_021325a4_inline((s32) mUnk_4bc, (s32) &data_ov017_02133e88)) {
        return;
    }
    if (func_ov017_021325a4_inline((s32) mUnk_4bc, (s32) &data_ov017_02133e78)) {
        return;
    }
    Unk02020608 *p = func_02020608(data_02085a7c);
    UnkStruct_02039208 *q = &p->mUnk_5c;
    UnkStruct_02039208 v;
    v.mUnk_04 = q->mUnk_04;
    v.mUnk_08 = q->mUnk_08;
    v.mUnk_0c = q->mUnk_0c;
    s8 s = p->mUnk_7ac;
    if (func_ov017_021325a4_inline(s, 3)) {
        func_02012398(0x14d, (Unk02012038 *) &v);
        func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
        func_020200d4(mUnk_11e, 10);
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(6, 0, 0x18000, mUnk_11e);
        func_ov017_02132f38(&data_ov017_02133e80);
        return;
    }
    if (func_ov017_021325a4_inline(s, 4) || func_ov017_021325a4_inline(s, 0)) {
        {
            UnkStruct_02039208 w;
            w.mUnk_04 = v.mUnk_04;
            w.mUnk_08 = v.mUnk_08;
            w.mUnk_0c = v.mUnk_0c + 0x40000;
            func_02022b64(0xe2, &w);
        }
        func_02012398(0x1b2, (Unk02012038 *) &mUnk_5c);
    } else {
        {
            UnkStruct_02039208 w;
            w.mUnk_04 = v.mUnk_04;
            w.mUnk_08 = v.mUnk_08;
            w.mUnk_0c = v.mUnk_0c + 0x40000;
            func_02022b64(0xe1, &w);
        }
        func_02012398(0x1b2, (Unk02012038 *) &mUnk_5c);
    }
    if (mUnk_57f != 0) {
        mUnk_548 = 150;
    } else {
        mUnk_548 += 75;
    }
    mUnk_550 = 0;
    if (mUnk_548 >= 150) {
        func_ov017_02132f38(&data_ov017_02133e70);
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(6, 0, 0x18000, mUnk_11e);
        mUnk_4b8 = 1;
        mUnk_55a = 0;
        mUnk_55c = 0;
        mUnk_55e = 16;
        func_ov000_020a4658(mUnk_120);
    } else {
        mUnk_4c0 = mUnk_4bc;
        func_ov017_02132f38(&data_ov017_02133e78);
        mUnk_4b8 = 1;
        mUnk_55a = 0;
        mUnk_55c = 0;
        mUnk_55e = 0x40;
        func_ov000_020a4658(mUnk_120);
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(5, 0, 0x18000, mUnk_11e);
    }
    mUnk_57e++;
}

void UnkStruct_ov017_0212f900::func_ov017_02132880() {}

void UnkStruct_ov017_0212f900::func_ov017_02132884() {}

// non-matching: `ldr ip, [r1]` with the difference in r3 (`subs r3, r2, r0`, `add r1, ip, #1`, `rsbmi r3, r3, #0`),
// not `ldr r3, [r1]` with the difference in ip (`subs ip, r2, r0`, `add r1, r3, #1`); 7 words differ
void UnkStruct_ov017_0212f900::func_ov017_02132888() {
    if (func_ov017_021325a4_inline((s32) mUnk_4bc, (s32) &data_ov017_02133e88)) {
        return;
    }
    if (func_ov017_021325a4_inline((s32) mUnk_4bc, (s32) &data_ov017_02133e78)) {
        return;
    }
    Unk02020608 *p = func_02020608(mUnk_582);
    if (mUnk_57d == 1) {
        mUnk_57d = 0;
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(6, 0, 0x18000, mUnk_11e);
        func_020200d4(mUnk_11e, 10);
        func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
        func_ov017_02132f38(&data_ov017_02133e80);
        return;
    } else if (mUnk_57d == 2) {
        mUnk_57d = 0;
        mUnk_4c0 = mUnk_4bc;
        func_ov017_02132f38(&data_ov017_02133e58);
        s32 i = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_02039208 v;
        s32 n = mUnk_5c.mUnk_04;
        s32 o = mUnk_5c.mUnk_08;
        v.mUnk_04 = n + data_ov017_021338a4[i];
        v.mUnk_08 = o;
        v.mUnk_0c = 0x200000;
        func_02022134(8, v);
        func_02022134(9, v);
        func_02022134(10, v);
        UnkStruct_020391e8 u(0);
        u.mUnk_04 = data_ov017_021338f4[i];
        u.mUnk_08 = 0x2000;
        ((UnkStruct_0209a0f4 *) func_02020608(data_02085a7c))->func_v27(&u);
        mUnk_d0 = data_ov017_021338e4[i ^ 1];
        return;
    }
    ((UnkStruct_0209a0f4 *) p)->func_v20(p->mUnk_6bc->mUnk_20 + 0x580, 0, 1, 1, 0);
    UnkStruct_02039208 *q = &p->mUnk_5c;
    UnkStruct_02039208 w;
    w.mUnk_04 = q->mUnk_04;
    w.mUnk_08 = q->mUnk_08;
    w.mUnk_0c = q->mUnk_0c;
    s32 y = p->mUnk_b4;
    s32 x = mUnk_5c.mUnk_04;
    s32 d = y >> 2;
    s32 a;
    if (d < 0) {
        a = -d;
    } else {
        a = d;
    }
    if (a < 0x1000) {
        s32 t = data_02085aa4;
        s32 e = w.mUnk_04 - x;
        s32 h = (t + 1) >> 1;
        if (e < 0) {
            e = -e;
        }
        if (e > h) {
            if (x < h) {
                x += t + 0x1000;
            } else if (w.mUnk_04 < h) {
                w.mUnk_04 = w.mUnk_04 + (t + 0x1000);
            }
        }
        if (w.mUnk_04 < x) {
            d = -0x1000;
        } else {
            d = 0x1000;
        }
    }
    p->mUnk_b4 = d;
    p->mUnk_cc.mUnk_04 = d;
    s32 r = func_ov017_021323c4();
    mUnk_4c0 = mUnk_4bc;
    func_ov017_02132f38(&data_ov017_02133e88);
    if (mUnk_57e != 0) {
        mUnk_548 = 150;
    } else {
        mUnk_548 += 0x32;
    }
    mUnk_550 = 0;
    if (func_ov017_02132e04() == 0) {
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(data_ov017_02133904[r], 0, 0x18000, mUnk_11e);
    }
    mUnk_556 = 0x20;
    mUnk_57f++;
}

// non-matching: frame: `add r1, sp, #20` with the stores `str lr, [sp, #20]` through `str r2, [sp, #32]`, and `str r3, [sp,
// #36]` for the other object, not `add r1, sp, #32` with the stores at [sp, #32] through [sp, #44] and `str r3, [sp,
// #20]`; 11 words differ
void UnkStruct_ov017_0212f900::func_ov017_02132bcc(Unk02099b6c *a, UnkStruct_020986e0 *b) {
    s8 s = ((Unk02020608 *) b)->mUnk_7ac;
    if (func_ov017_021325a4_inline(s, 3)) {
        mUnk_582 = b->mUnk_11e;
        mUnk_11e = b->mUnk_11e;
        ((UnkStruct_020986e0 *) this)->func_ov000_0209cfc4(b);
        if (((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c(a, 0x480, 1, 1) != 0) {
            mUnk_57d = 1;
        } else {
            mUnk_57d = 2;
        }
        return;
    }
    s32 f = 0;
    if (func_ov017_021325a4_inline(s, 4)) {
        if ((((Unk02020608 *) b)->mUnk_778 & 0x800000) != 0) {
            f = 1;
        }
    }
    s32 r = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c(a, 0x480, 1, 1);
    if (r != 0) {
        if (r == 2) {
            return;
        }
        if (f != 0) {
            UnkStruct_02039208 *q = &b->mUnk_5c;
            UnkStruct_02039208 v;
            v.mUnk_04 = q->mUnk_04;
            v.mUnk_08 = q->mUnk_08;
            v.mUnk_0c = q->mUnk_0c;
            UnkStruct_02039208 w;
            w.mUnk_04 = v.mUnk_04;
            w.mUnk_08 = v.mUnk_08;
            w.mUnk_0c = v.mUnk_0c + 0x40000;
            func_02022b64(0xe2, &w);
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209cfc4(b);
        mUnk_582 = b->mUnk_11e;
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        if (mUnk_576 != 0) {
            return;
        }
        s32 i = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_020391e8 u(0);
        u.mUnk_04 = data_ov017_021338f4[i];
        u.mUnk_08 = 0x2000;
        ((UnkStruct_0209a0f4 *) b)->func_v27(&u);
        mUnk_576 = 10;
        return;
    }
    if (b->func_v25((UnkStruct_020986e0 *) this, 0, 0x4000, 0) == 0) {
        return;
    }
    s32 k = ((UnkStruct_020986e0 *) this)->func_ov000_020a0444(b);
    mUnk_3d2 = 2;
    mUnk_49e = data_ov017_02133898[k];
}

void UnkStruct_ov017_0212f900::func_ov017_02132e00() {}

BOOL UnkStruct_ov017_0212f900::func_ov017_02132e04() {
    BOOL r = 0;
    if (mUnk_548 < 150) {
        mUnk_55e = 0x40;
    } else {
        func_ov017_02132f38(&data_ov017_02133e70);
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(6, 0, 0x18000, mUnk_11e);
        mUnk_55e = 16;
        r = 1;
    }
    mUnk_4b8 = 1;
    mUnk_55a = 0;
    mUnk_55c = 0;
    func_ov000_020a4658(mUnk_120);
    return r;
}

void UnkStruct_ov017_0212f900::func_ov017_02132e94() {
    if (mUnk_55c != 0) {
        return;
    }
    if (mUnk_55e <= 1) {
        return;
    }
    mUnk_55a = (mUnk_55a + 1) & 1;
    if (mUnk_55a == 0) {
        mUnk_4b8 = 1;
    } else {
        mUnk_4b8 = 0;
    }
    mUnk_55c = 8;
}

void UnkStruct_ov017_0212f900::func_ov017_02132ee8() {
    if (mUnk_4bc == 0) {
        func_ov017_02132f38(&data_ov017_02133e40);
    }
    (this->*(*mUnk_4bc))();
}

void UnkStruct_ov017_0212f900::func_ov017_02132f30(Unk0212f900Fn *a) {
    mUnk_4bc = a;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_02132f38(Unk0212f900Fn *a) {
    if (mUnk_4bc != a) {
        if (mUnk_4bc != 0) {
            mUnk_584 = -1;
            (this->*(*mUnk_4bc))();
        }
        mUnk_4bc = a;
        mUnk_584 = 0;
        (this->*(*mUnk_4bc))();
    }
    return 1;
}

BOOL func_ov017_02132fc4(void) {
    func_02009c64(0x5e5, 0);
    func_02009c64(0x5e4, 0);
    func_ov042_021516f0();
    func_ov040_021462c8();
    return 1;
}

UnkStruct_ov017_0212f900 *func_ov017_02133000(void) {
    return new UnkStruct_ov017_0212f900();
}

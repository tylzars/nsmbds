#include "ov013/code_02136690.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline BOOL func_ov013_02137a14_inline_u16(u16 a) {
    return a != 0;
}

static inline BOOL func_ov013_02137a14_inline_s8(s8 a) {
    return a <= 0;
}

static inline BOOL func_ov013_02136b5c_inline(u16 a) {
    return a == 0;
}

static inline void func_ov013_02136990_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->mUnk_04 = a;
    v->mUnk_08 = b;
    v->mUnk_0c = c;
}

static inline BOOL func_ov013_02137a14_inline_fn(Unk021388a8Fn *a, Unk021388a8Fn *b) {
    return *a == *b;
}

// non-matching: ldr ip, [pc, #240] and mov r3, #98304 come before cmp r1, #2 and add r1, r4, #2560 before subeq r0, r0, #10,
// not ldr r3, [pc, #240] before the cmp and mov r3, #98304 after ldr r1, [r3, r1, lsl #2]
// with add r0, r4, #2560 after strbne; 20 words differ (first +0xd4)
void func_ov013_02137a14(UnkStruct_021388a8 *a) {
    Unk021388a8Fn t = data_ov013_0213b7f8;
    if (func_ov013_02137a14_inline_fn((Unk021388a8Fn *) &a->mUnk_9e0, &t)) {
        return;
    }
    if (func_ov013_02137a14_inline_u16(a->mUnk_ada)) {
        return;
    }
    a->mUnk_ad7 = 1;
    a->mUnk_ada = 4;
    func_02012398(221, (Unk02012038 *) &a->mUnk_5c);
    func_ov000_020a4714(a->mUnk_aec);
    func_ov000_020a4714(a->mUnk_b9c);
    a->mUnk_ac6 = 40;
    if (a->mUnk_a68 == 2) {
        a->mUnk_ad5 = a->mUnk_ad5 - 10;
    } else {
        a->mUnk_ad5 = a->mUnk_ad5 - 3;
    }
    a->mUnk_ad6 = a->mUnk_ad6 - 1;
    ((UnkStruct_020986e0 *) a)->func_ov000_0209ab90(data_ov013_0213b4f8[a->mUnk_ad6], 0, 0x18000, data_02085a7c);
    if (func_ov013_02137a14_inline_s8(a->mUnk_ad5)) {
        func_ov000_020a4658(a->mUnk_aec);
        func_ov000_020a4658(a->mUnk_b9c);
        func_ov013_02137830(a);
        a->mUnk_ac4 = 0;
        func_02012398(112, (Unk02012038 *) &a->mUnk_5c);
        func_ov013_0213885c(1);
        a->mUnk_a64 = 0;
        func_ov013_02137550(a, 1);
        return;
    }
    a->mUnk_a64 = 2;
    func_ov013_0213775c(a, data_ov013_0213ba68, 1);
}

void func_ov013_021379bc(UnkStruct_021388a8 *a) {
    s16 f = (a->mUnk_ade >> 2) & 1;
    s32 r = 3 - (a->mUnk_ade & 3);
    s32 v;
    if (f != 0) {
        v = r * 192;
    } else {
        v = 768 - r * 192;
    }
    v += data_ov013_0213b424[a->mUnk_a69];
    a->mUnk_f8 = v;
    a->mUnk_f4 = v;
}

void func_ov013_02137914(UnkStruct_021388a8 *a, UnkStruct_020205ec *b) {
    s32 v;
    if (b->mUnk_d0 > 0) {
        a->mUnk_ad0 = 1;
        b->mUnk_b4 = -0x2b00;
        v = 0x6000;
    } else if (b->mUnk_d0 < 0) {
        a->mUnk_ad0 = 0;
        b->mUnk_b4 = 0x2b00;
        v = 0x6000;
    } else {
        v = 0x3000;
        if (b->mUnk_5c.mUnk_04 > a->mUnk_5c.mUnk_04) {
            a->mUnk_ad0 = 0;
            b->mUnk_b4 = 0x1b00;
        } else {
            a->mUnk_ad0 = 1;
            b->mUnk_b4 = -0x1b00;
        }
    }
    func_ov011_0212beb8((UnkStruct_0209a0f4 *) b, v, 0, 1, 1, 0);
}

void func_ov013_021378a4(UnkStruct_021388a8 *a, UnkStruct_020205ec *b) {
    Unk0213b41c t = data_ov013_0213b41c;
    UnkStruct_020391e8 w(0);
    w.mUnk_04 = t.mUnk_00[func_ov000_0209acd4(a, &a->mUnk_5c)];
    w.mUnk_08 = 0x2000;
    b->func_v27(&w);
}

void func_ov013_02137830(UnkStruct_021388a8 *a) {
    if (a->mUnk_a68 == 2) {
        if (func_0204d66c(113, 0) != 0) {
            return;
        }
    }
    func_02020608(0)->mUnk_7b7 = 0;
    data_ov000_020ca298 = 0;
    data_ov000_020ca8c0 |= 1;
    func_02011e3c(60);
    func_ov010_020f98f4();
    a->mUnk_3e6 = 1;
}

BOOL func_ov013_0213775c(UnkStruct_021388a8 *a, Unk021388a8Fn b, s32 c) {
    if (*(Unk021388a8Fn *) &a->mUnk_9e0 != b) {
        if (a->mUnk_9e0.mUnk_00 != 0) {
            a->mUnk_a60 = -1;
            (a->*(*(void (UnkStruct_021388a8::**)(s32)) &a->mUnk_9e0))(c);
        }
        *(Unk021388a8Fn *) &a->mUnk_9e0 = b;
        a->mUnk_a60 = 0;
        (a->*(*(void (UnkStruct_021388a8::**)(s32)) &a->mUnk_9e0))(c);
    }
    return 1;
}

void func_ov013_0213772c(UnkStruct_021388a8 *a) {
    a->mUnk_a62 = a->mUnk_a62 + 1;
    a->mUnk_a62 = a->mUnk_a62 & 1;
    a->mUnk_ad4 = -1;
    func_ov013_021376d8(a);
}

BOOL func_ov013_021376d8(UnkStruct_021388a8 *a) {
    Unk0213b3f4 t = data_ov013_0213b3f4;
    a->mUnk_a64 = t.mUnk_00[a->mUnk_a62];
    func_ov013_0213775c(a, data_ov013_0213b880, 1);
    return 1;
}

void func_ov013_021375e8(UnkStruct_021388a8 *a, s32 b) {
    static Unk021388a8Fn t[4] = {data_ov013_0213b768, data_ov013_0213b878, data_ov013_0213b730, data_ov013_0213b870};
    Unk0213b484 v = data_ov013_0213b484;
    u32 y = (func_0200e6f4() & 0x7fff) * 0x7fff;
    s32 x = v.mUnk_00[func_ov013_02138888()];
    func_ov013_0213775c(a, t[(u16) (y >> 15) & x], 1);
}

void func_ov013_02137550(UnkStruct_021388a8 *a, s32 b) {
    static Unk021388a8Fn t[3] = {data_ov013_0213ba70, data_ov013_0213b848, data_ov013_0213b850};
    func_ov013_0213775c(a, t[a->mUnk_a68], 1);
}

void func_ov013_021374b8(UnkStruct_021388a8 *a, s32 b) {
    static Unk021388a8Fn t[3] = {data_ov013_0213b860, data_ov013_0213b868, data_ov013_0213ba38};
    func_ov013_0213775c(a, t[a->mUnk_a68], 1);
}

BOOL func_ov013_02137398(UnkStruct_021388a8 *a, s32 b) {
    BOOL t;
    if ((data_0208af3c & (1ULL << (a->mUnk_33d - 1))) != 0 && a->mUnk_ab4 == 0) {
        a->mUnk_ab4 = 1;
        t = 1;
    } else {
        t = 0;
    }
    if (t != 0) {
        if (a->mUnk_ab5 == 0) {
            a->mUnk_ac4 = 0;
            func_02020300(data_02085a7c, 4000);
            func_ov013_0213775c(a, data_ov013_0213b8f0, 1);
        } else if (a->mUnk_a68 == 2) {
            if (func_ov013_0213886c() == 0) {
                func_02020300(data_02085a7c, 4000);
            }
        }
    }
    if (a->mUnk_9e0.mUnk_00 == 0) {
        return 1;
    }
    return (a->*(*(Unk021388a8FnB *) &a->mUnk_9e0))(b);
}

void func_ov013_02137328(UnkStruct_021388a8 *a, s32 b, s32 c) {
    func_ov010_020f982c(b, ((Unk02020608 *) func_020205ec())->mUnk_2be);
    UnkStruct_02039208 v;
    s32 d = a->mUnk_5c.mUnk_0c;
    s32 e = func_0200aca0(0);
    v.mUnk_04 = func_0200acc4(0);
    v.mUnk_08 = e;
    v.mUnk_0c = d;
    func_02012398(c, (Unk02012038 *) &v);
}

void func_ov013_021372c0(UnkStruct_021388a8 *a) {
    func_ov010_020f982c(3, ((Unk02020608 *) func_020205ec())->mUnk_2be);
    UnkStruct_02039208 v;
    s32 d = a->mUnk_5c.mUnk_0c;
    s32 e = func_0200aca0(0);
    v.mUnk_04 = func_0200acc4(0);
    v.mUnk_08 = e;
    v.mUnk_0c = d;
    func_02012398(215, (Unk02012038 *) &v);
}

void func_ov013_021372ac(UnkStruct_021388a8 *a) {
    func_ov010_020f982c(7, a->mUnk_2be);
}

void func_ov013_02137298(UnkStruct_021388a8 *a) {
    func_ov010_020f982c(8, a->mUnk_2be);
}

void func_ov013_02137228(UnkStruct_021388a8 *a) {
    a->mUnk_ae2 = data_ov013_0213ba9c[a->mUnk_a68][a->mUnk_ae0];
    if (a->mUnk_a68 == 2) {
        if (func_ov013_02138888() == 0) {
            a->mUnk_ae2 = a->mUnk_ae2 + 180;
        }
    }
    a->mUnk_ae0 = a->mUnk_ae0 + 1;
    a->mUnk_ae0 = a->mUnk_ae0 & 7;
}

void func_ov013_021371d0(UnkStruct_021388a8 *a) {
    s16 *p = data_ov013_0213baa8[a->mUnk_a68];
    u32 r = func_0200e6f4();
    a->mUnk_ae4 = p[((u16) ((r & 0x7fff) * 0x7fff >> 15)) & 3];
}

void func_ov013_021371c0(UnkStruct_021388a8 *a) {
    a->mUnk_ae6 = 16;
}

BOOL func_ov013_02137114(UnkStruct_021388a8 *a, s32 b) {
    u32 r = a->mUnk_3f4.mUnk_90.mUnk_04;
    if (a->mUnk_ae2 <= 0 && r == data_ov013_0213b464[b]) {
        func_ov013_021375e8(a, 1);
        func_ov013_02137228(a);
        return 1;
    }
    if (a->mUnk_ae4 <= 0 && r == data_ov013_0213b45c[b]) {
        func_ov013_021371d0(a);
        if (func_ov013_02136d9c(a) != 0) {
            func_ov013_0213775c(a, data_ov013_0213b9f0, 1);
            return 1;
        }
    }
    return 0;
}

BOOL func_ov013_02136ffc(UnkStruct_021388a8 *a, s32 b) {
    u32 r = a->mUnk_3f4.mUnk_90.mUnk_04;
    u32 x;
    u32 y;
    if (b == 1 && a->mUnk_d0 > 0) {
        y = r + 0xc00;
        x = data_ov013_0213b444[b];
        if (r > x || y <= x) {
            return 0;
        }
    } else {
        y = r - 0xc00;
        x = data_ov013_0213b444[b];
        if (r < x || y >= x) {
            return 0;
        }
    }
    if (a->mUnk_ae2 <= 0) {
        func_ov013_021375e8(a, 1);
        func_ov013_02137228(a);
        return 1;
    }
    if (a->mUnk_ae4 <= 0) {
        func_ov013_021371d0(a);
        if (func_ov013_02136d9c(a) != 0) {
            func_ov013_0213775c(a, data_ov013_0213b9d8, 1);
            return 1;
        }
    }
    if (a->mUnk_ae6 > 0) {
        return 0;
    }
    func_ov013_0213775c(a, data_ov013_0213b9e0, 1);
    func_ov013_021371c0(a);
    return 1;
}

BOOL func_ov013_02136f50(UnkStruct_021388a8 *a, s32 b) {
    u32 r = a->mUnk_3f4.mUnk_90.mUnk_04;
    if (a->mUnk_ae2 <= 0 && r == data_ov013_0213b44c[b]) {
        func_ov013_021375e8(a, 1);
        func_ov013_02137228(a);
        return 1;
    }
    if (a->mUnk_ae4 <= 0 && r == data_ov013_0213b454[b]) {
        func_ov013_021371d0(a);
        if (func_ov013_02136d9c(a) != 0) {
            func_ov013_0213775c(a, data_ov013_0213ba10, 1);
            return 1;
        }
    }
    return 0;
}

// non-matching: v5 in r6 (asr r6, r1, #1), r6 in r5 (mov r5, r0) and r5 in r4 (mov r4, r0), not r4, r6 and r5,
// carried into the four cmp at +0x98, +0x11c, +0x16c and +0x184; 7 words differ
BOOL func_ov013_02136d9c(UnkStruct_021388a8 *a) {
    s32 v1 = a->mUnk_ab8;
    s32 v2 = a->mUnk_abc;
    s32 v3 = v1 + 0x20000;
    s32 v4 = v2 - 0x20000;
    s32 v5 = (v1 + v2) >> 1;
    s32 r6 = a->func_ov013_0212fdcc();
    s32 r5 = a->func_ov013_0212fd78();
    Unk021388a8Fn t = data_ov013_0213ba18;
    if (func_ov013_02137a14_inline_fn((Unk021388a8Fn *) &a->mUnk_9e0, &t)) {
        if (a->mUnk_5c.mUnk_04 < v5) {
            a->mUnk_a64 = 0x10000;
        } else {
            a->mUnk_a64 = 0;
        }
    } else {
        Unk021388a8Fn u = data_ov013_0213ba28;
        if (func_ov013_02137a14_inline_fn((Unk021388a8Fn *) &a->mUnk_9e0, &u)) {
            if (a->mUnk_d0 < 0) {
                if (r6 <= v3 - 0x18000) {
                    return 0;
                }
                a->mUnk_a64 = 0;
            } else if (a->mUnk_d0 > 0) {
                u16 x = ((u16) ((func_0200e6f4() & 0x7fff) * 0x7fff >> 15)) & 3;
                if (x != 0) {
                    if (r6 <= v3 - 0x18000) {
                        a->mUnk_a64 = 0x10000;
                    } else {
                        a->mUnk_a64 = 0;
                    }
                } else {
                    if (r5 >= v4) {
                        return 0;
                    }
                    a->mUnk_a64 = 0x10000;
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02136b5c() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_ad1 = 1;
        mUnk_adc = 0;
        u32 r = func_0200e6f4();
        mUnk_ad8 = (((u16) ((r & 0x7fff) * 0x7fff >> 15)) & 0x3f) + 16;
        func_ov013_021305a0();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_ov000_0209d9fc();
        if ((this->*mUnk_a08)() != 0) {
            return 1;
        }
        (this->*mUnk_9f0)();
        if ((this->*mUnk_9f8)(0) != 0) {
            mUnk_a62 = mUnk_a62 + 1;
            mUnk_a62 = mUnk_a62 & 1;
            return 1;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_c4c, 0, 0) != 0) {
            mUnk_d0 = 0;
        }
        if (mUnk_adc > 0) {
            if (func_ov013_02135080() != 0) {
                func_ov013_0213775c(this, data_ov013_0213ba40, 1);
                return 1;
            }
        } else {
            if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                mUnk_adc = 10;
            }
        }
        func_ov013_02130f68(this);
        if (mUnk_ad8 != 0) {
            mUnk_ad8 = mUnk_ad8 - 1;
        }
        if (func_ov013_02136b5c_inline(mUnk_ad8)) {
            func_ov013_0213772c(this);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02136aac() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_ad1 = 0;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if ((data_0208af3c & (1ULL << (mUnk_33c - 1))) != 0) {
            mUnk_a64 = 0;
            func_ov013_0213775c(this, data_ov013_0213b9b8, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02136990() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        func_ov013_0212fe84();
        mUnk_ad1 = 0;
        func_02012398(214, (Unk02012038 *) &mUnk_5c);
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        UnkStruct_02039208 v;
        UnkStruct_02039208 w;
        func_ov013_02136990_inline(&v, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
        if (func_ov000_020a6d3c((Unk020986e0B *) &v, (Unk020986e0B *) &w) != 0) {
            if (mUnk_5c.mUnk_08 - w.mUnk_08 <= 0x2000) {
                if (mUnk_a68 == 1) {
                    func_ov013_0213775c(this, data_ov013_0213b9b0, 1);
                } else {
                    func_ov013_0213775c(this, data_ov013_0213b9a8, 1);
                }
            }
        }
    }
    return 1;
}

void func_ov013_0213694c(UnkStruct_021388a8 *a) {
    func_02020608(0);
    func_ov010_0211f2ec();
    data_ov000_020ca880 &= ~1;
    data_ov000_020ca898 &= ~0x10;
}

BOOL UnkStruct_021388a8::func_ov013_021367e0() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        func_ov013_0212ff4c();
        mUnk_ac3 = 0;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_ov000_0209d9fc();
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_d0 = 0;
                mUnk_d4 = 0;
                mUnk_d8 = 0;
                if (mUnk_ac3 == 0) {
                    (this->*mUnk_a58)();
                    func_0202000c(1);
                    mUnk_ac3 = 1;
                }
            }
            if (mUnk_3f4.mUnk_90.mUnk_04 == 0x1c000) {
                func_ov013_021372ac(this);
                func_02012398(219, (Unk02012038 *) &mUnk_5c);
                func_02011f04(7);
            } else if (mUnk_3f4.mUnk_90.mUnk_04 == 0x5f000) {
                func_ov013_0213694c(this);
                data_ov000_020cac80 = 1;
                mUnk_ac4 = 1;
                func_ov010_020f98f4();
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov013_021376d8(this);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02136690() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        func_ov013_0212ff4c();
        mUnk_ac3 = 0;
        func_02012398(214, (Unk02012038 *) &mUnk_5c);
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_ov000_0209d9fc();
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_d0 = 0;
                mUnk_d4 = 0;
                mUnk_d8 = 0;
                if (mUnk_ac3 == 0) {
                    func_02022134(15, mUnk_5c);
                    func_0202000c(1);
                    func_ov013_02137328(this, 0, 216);
                    mUnk_ac3 = 1;
                }
            }
            if (mUnk_3f4.mUnk_90.mUnk_04 == 0x32000) {
                func_02011f04(7);
            } else if (mUnk_3f4.mUnk_90.mUnk_04 == 0x36000) {
                func_02012398(218, (Unk02012038 *) &mUnk_5c);
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov013_0213775c(this, data_ov013_0213b9a0, 1);
            }
        }
    }
    return 1;
}

#include "ov010/code_020e8168.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0201ff20::~UnkStruct_0201ff20() {}

static inline Vec3 *func_ov010_020e8168_inline(UnkStruct_02039208 *p) {
    return p != 0 ? (Vec3 *) ((u8 *) p + 4) : (Vec3 *) p;
}

static inline BOOL func_ov010_020e8410_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

// non-matching: str r1, [sp, #16] at +0x1c before the three strh, not str r3, [sp, #16] at +0x5c after them; ldrsh r3,
// [r4, #96] with strh r3, [sp, #20] per halfword, not ldrh lr, [r4, #96] and ldrh ip, [r4, #98]; 19 words differ (first
// +0x10)
void UnkStruct_020e82cc::func_v3(s32 a) {
    UnkStruct_020e73e0 *v1 = (UnkStruct_020e73e0 *) a;
    UnkStruct_02039208 v2;
    UnkStruct_020391f8 v3;
    UnkStruct_02039208 *p = &v1->mUnk_2c;
    v2.mUnk_04 = p->mUnk_04;
    v2.mUnk_08 = p->mUnk_08;
    v2.mUnk_0c = p->mUnk_0c;
    v3.mUnk_04 = v1->mUnk_5c.mUnk_04;
    v3.mUnk_06 = v1->mUnk_5c.mUnk_06;
    v3.mUnk_08 = v1->mUnk_5c.mUnk_08;
    func_ov000_020a04c0(&v2, (s32) &v3, 1);
    func_02044814(&data_0208b6e8, v2.mUnk_04, v2.mUnk_08, v2.mUnk_0c);
    func_02044888(&data_0208b6e8, v3.mUnk_06);
    func_020448b4(&data_0208b6e8, v3.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, 0x10000, 0);
    func_0204485c(&data_0208b6e8, v3.mUnk_08);
    func_02044a24(&data_0208b6e8, 0, -0x10000, 0);
    mUnk_04.mUnk_60 = data_0208b6e8;
    mUnk_04.func_v3(func_ov010_020e8168_inline(&v1->mUnk_4c));
}

s32 UnkStruct_020e82cc::func_v2() {
    void *v1 = func_02009cb4(0x589);
    if (v1 != 0) {
        if (mUnk_04.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0) {
            return 1;
        }
    }
    return 0;
}

UnkStruct_020e82cc::~UnkStruct_020e82cc() {}

UnkStruct_020e82cc::UnkStruct_020e82cc() {}

s32 UnkStruct_020e73e0::func_ov010_020e8354() {
    u32 v1 = data_ov010_0212a7b4.func_ov000_020a9090(&mUnk_2c, (s32) &mUnk_3c, (s32) &mUnk_b0,
                                                     (s32) data_ov010_02121e5c, (s32) data_ov010_02121e50,
                                                     (s32) data_ov010_02121e44, &data_ov010_0212a6d0, 0);
    if ((v1 & 0x1f40) != 0) {
        return 1;
    }
    if ((v1 & 0xe000) != 0) {
        return 2;
    }
    s32 v2 = mUnk_3c.mUnk_04;
    if (v2 > 0) {
        if ((v1 & 0x15) != 0) {
            return 3;
        }
    }
    if (v2 < 0) {
        if ((v1 & 0x2a) != 0) {
            return 3;
        }
    }
    return 0;
}

// non-matching: ldr r2, [r6, #52] with str r2, [sp, #16] before ldr r2, [r6, #48], not ldr r3, [r6, #52] and ldr r2,
// [r6, #48] before both str; 4 words differ (first +0x54)
BOOL UnkStruct_020e73e0::func_ov010_020e8410() {
    UnkStruct_020a4820B *v3 = &data_ov010_0212a704;
    func_ov000_020a4714((u8 *) v3);
    if ((func_ov000_020a445c((UnkStruct_020a4820 *) v3, (Unk02039208 *) &mUnk_2c, &data_ov010_02121e78, 0, 0) & 1) !=
        0) {
        UnkStruct_0209a0f4 *v1 = func_ov000_020a3d68((Unk02099b6c *) v3);
        if (v1 != 0) {
            UnkStruct_02039208 v2;
            v2.mUnk_08 = mUnk_2c.mUnk_08;
            v2.mUnk_04 = mUnk_2c.mUnk_04;
            v2.mUnk_0c = 0x101000;
            if (func_ov011_0212bba4((UnkStruct_020986e0 *) v1) == 1) {
                func_02012398(0x1b4, (Unk02012038 *) &mUnk_2c);
                func_02022220(v2);
                return 1;
            }
            if (func_ov011_0212bba4((UnkStruct_020986e0 *) v1) == 2) {
                func_02012398(0x1b4, (Unk02012038 *) &mUnk_2c);
                func_02022220(v2);
                return 1;
            }
            if (func_ov010_020e8410_inline((Unk02020608 *) v1)) {
                func_02012398(0x70, (Unk02012038 *) &mUnk_2c);
                func_02022220(v2);
            } else {
                if (func_ov000_02098dd8(mUnk_2c.mUnk_08, (UnkStruct_02098c78 *) v3,
                                        ((UnkStruct_020986e0 *) v1)->mUnk_11e) != 0) {
                    return 1;
                }
                s32 v4 = -0xa0000 - data_020cad94[data_02085a7c];
                func_02022134(0x1b, v2);
                func_02022134(0x1c, v2);
                func_02022134(0x1d, v2);
                func_020220d8(0x1e, v2, &v4);
                v1->func_v25(0, 0, 0x4000, 0);
            }
            return 1;
        }
    }
    return 0;
}

// non-matching: sub sp, sp, #72 and str r0, [sp, #24] at +0x2ec, not sub sp, sp, #88 and str r0, [sp, #40]; ldr r0,
// [r4, #48], ldr r0, [r4, #52], ldr r0, [r4, #56] each followed by a str, not three ldr then three str; size 0x318 vs
// 0x314
BOOL UnkStruct_020e73e0::func_ov010_020e85f0() {
    if (mUnk_b2 == 0) {
        mUnk_8c = 0;
        mUnk_90 = 0;
        mUnk_7c = 1;
        s32 v1 = ((u16) mUnk_ac >> 4) << 1;
        mUnk_3c.mUnk_04 = MUL_FIXED12_ROUNDED(data_02080304[v1 + 1], 0x2800);
        mUnk_3c.mUnk_08 = MUL_FIXED12_ROUNDED(data_02080304[v1], 0x2800);
        mUnk_3c.mUnk_0c = 0;
        mUnk_b2 = mUnk_b2 + 1;
    } else if (mUnk_b2 != -1) {
        func_ov010_020e6f0c();
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + 0x400;
        UnkStruct_02039208 v1;
        v1.mUnk_04 = mUnk_2c.mUnk_04;
        v1.mUnk_08 = mUnk_2c.mUnk_08;
        v1.mUnk_0c = 0x101000;
        if (func_ov010_020e8354() != 0) {
            mUnk_7c = 0;
            func_02022134(0x1b, v1);
            func_02022134(0x1c, v1);
            func_02022134(0x1d, v1);
            s32 v4 = -0xa0000 - data_020cad94[data_02085a7c];
            func_020220d8(0x1e, v1, &v4);
            func_02012398(0x177, (Unk02012038 *) &mUnk_2c);
            func_ov010_020e7188();
        } else if (func_ov010_020e8410() != 0) {
            mUnk_7c = 0;
            func_ov010_020e7188();
        } else if (func_0200aed8((Unk0200ace4 *) &mUnk_2c, &data_ov010_02121e68, mUnk_b3) != 0 ||
                   func_ov000_0209ae88(&mUnk_2c, &data_ov010_02121e68, mUnk_b3) != 0) {
            mUnk_7c = 0;
            func_ov010_020e7188();
        }
        if (mUnk_7c != 0) {
            UnkStruct_02039208 v2;
            UnkStruct_02039208 v3;
            s16 v5[3];
            v1.mUnk_04 = mUnk_2c.mUnk_04;
            v1.mUnk_08 = mUnk_2c.mUnk_08;
            v1.mUnk_0c = mUnk_2c.mUnk_0c;
            v2.mUnk_04 = mUnk_3c.mUnk_04;
            v2.mUnk_08 = mUnk_3c.mUnk_08;
            v2.mUnk_0c = mUnk_3c.mUnk_0c;
            func_02045908((Unk02039208 *) &v3, (Unk02039208 *) &v2);
            v5[0] = -v3.mUnk_04;
            v5[1] = -v3.mUnk_08;
            v5[2] = -v3.mUnk_0c;
            v1.mUnk_04 = mUnk_2c.mUnk_04;
            v1.mUnk_08 = mUnk_2c.mUnk_08;
            v1.mUnk_0c = mUnk_2c.mUnk_0c;
            mUnk_8c = func_02022824(mUnk_8c, 0x14, v1, v5, 0, 0, (s32 *) func_02021cfc());
            v1.mUnk_04 = mUnk_2c.mUnk_04;
            v1.mUnk_08 = mUnk_2c.mUnk_08;
            v1.mUnk_0c = mUnk_2c.mUnk_0c;
            mUnk_90 = func_02022824(mUnk_90, 0x15, v1, v5, 0, 0, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e8904() {
    if (mUnk_b1 == 0) {
        mUnk_b1 = mUnk_b1 + 1;
    } else {
        func_ov010_020e69f4((UnkStruct_020e6334 *) this);
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e8930() {
    mUnk_aa = 3;
    func_ov010_020e7084(data_ov010_02126b0c);
    func_ov010_020e6f78(data_ov010_02126b14);
    return 1;
}

// non-matching: str r1, [sp, #16] at +0x1c before the three strh, not str r3, [sp, #16] at +0x5c after them; ldrsh r3,
// [r4, #96] with strh r3, [sp, #20] per halfword, not ldrh lr, [r4, #96] and ldrh ip, [r4, #98]; 19 words differ (first
// +0x10)
void UnkStruct_020e8aec::func_v3(s32 a) {
    UnkStruct_020e73e0 *v1 = (UnkStruct_020e73e0 *) a;
    UnkStruct_02039208 v2;
    UnkStruct_020391f8 v3;
    UnkStruct_02039208 *p = &v1->mUnk_2c;
    v2.mUnk_04 = p->mUnk_04;
    v2.mUnk_08 = p->mUnk_08;
    v2.mUnk_0c = p->mUnk_0c;
    v3.mUnk_04 = v1->mUnk_5c.mUnk_04;
    v3.mUnk_06 = v1->mUnk_5c.mUnk_06;
    v3.mUnk_08 = v1->mUnk_5c.mUnk_08;
    func_ov000_020a04c0(&v2, (s32) &v3, 1);
    func_02044814(&data_0208b6e8, v2.mUnk_04, v2.mUnk_08, v2.mUnk_0c);
    func_02044888(&data_0208b6e8, v3.mUnk_06);
    func_020448b4(&data_0208b6e8, v3.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, 0, 0);
    func_0204485c(&data_0208b6e8, v3.mUnk_08);
    func_02044a24(&data_0208b6e8, 0, 0, 0);
    mUnk_04.mUnk_60 = data_0208b6e8;
    mUnk_04.func_v3(func_ov010_020e8168_inline(&v1->mUnk_4c));
}

s32 UnkStruct_020e8aec::func_v2() {
    void *v1 = func_02009cb4(0x54f);
    if (v1 != 0) {
        if (mUnk_04.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0) {
            return 1;
        }
        func_0205a2d8((Unk0205a094 *) mUnk_04.mUnk_58, 1, 0x80);
        func_0205a2d8((Unk0205a094 *) mUnk_04.mUnk_58, 1, 0x400);
    }
    return 0;
}

UnkStruct_020e8aec::~UnkStruct_020e8aec() {}

UnkStruct_020e8aec::UnkStruct_020e8aec() {}

BOOL UnkStruct_020e73e0::func_ov010_020e8b74() {
    UnkStruct_020a4820B *v3 = &data_ov010_0212a704;
    func_ov000_020a4714((u8 *) v3);
    if ((func_ov000_020a445c((UnkStruct_020a4820 *) v3, (Unk02039208 *) &mUnk_2c, &data_ov010_02121ea4, 0, 0) & 1) !=
        0) {
        UnkStruct_0209a0f4 *v1 = func_ov000_020a3d68((Unk02099b6c *) v3);
        if (v1 != 0) {
            if (!func_ov010_020e8410_inline((Unk02020608 *) v1)) {
                if (func_ov011_0212bba4((UnkStruct_020986e0 *) v1) == 1) {
                    func_02012398(0xe2, (Unk02012038 *) &mUnk_2c);
                    return 2;
                }
                if (func_ov011_0212bba4((UnkStruct_020986e0 *) v1) == 2) {
                    func_02012398(0xe2, (Unk02012038 *) &mUnk_2c);
                    return 2;
                }
                v1->func_v25(0, 0, 0x4000, 0);
                return 1;
            }
            func_02012398(0x70, (Unk02012038 *) &mUnk_2c);
            return 2;
        }
    }
    return 0;
}

// non-matching: no sub sp, sp, #16 at entry and no add sp, sp, #16 before the pop; size 0x140 vs 0x148
BOOL UnkStruct_020e73e0::func_ov010_020e8c80() {
    if (mUnk_b2 == 0) {
        mUnk_9c = 0x800;
        mUnk_9e = 1;
        mUnk_3c.mUnk_04 = -0x1c00;
        mUnk_3c.mUnk_08 = 0x4c00;
        mUnk_3c.mUnk_0c = 0;
        mUnk_74 = -0x300;
        mUnk_70 = -0x4800;
        mUnk_b2 = mUnk_b2 + 1;
    } else if (mUnk_b2 != -1) {
        func_ov010_020e6f30();
        func_ov010_020e6f0c();
        func_02012314(0x137, &mUnk_2c);
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_9c;
        if (mUnk_9e != 0) {
            if (func_ov010_020e8b74() == 2) {
                mUnk_3c.mUnk_04 = -mUnk_3c.mUnk_04;
                mUnk_3c.mUnk_08 = 0;
                mUnk_9c = -0xc00;
                func_02022b64(0x86, &mUnk_2c);
                func_02012314(0x137, &mUnk_2c);
                mUnk_9e = 0;
            }
        }
        if (func_0200aed8((Unk0200ace4 *) &mUnk_2c, &data_ov010_02121e94, mUnk_b3) != 0 ||
            func_ov000_0209ae88(&mUnk_2c, &data_ov010_02121e94, mUnk_b3) != 0) {
            func_ov010_020e7188();
        }
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e8dc8() {
    if (mUnk_b1 == 0) {
        mUnk_b1 = mUnk_b1 + 1;
    } else {
        func_ov010_020e69f4((UnkStruct_020e6334 *) this);
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e8df4() {
    mUnk_aa = 4;
    func_ov010_020e7084(data_ov010_02126b34);
    func_ov010_020e6f78(data_ov010_02126b3c);
    return 1;
}

// non-matching: str r1, [sp, #16] at +0x1c before the three strh, not str r3, [sp, #16] at +0x5c after them; ldrsh r3,
// [r4, #96] with strh r3, [sp, #20] per halfword, not ldrh lr, [r4, #96] and ldrh ip, [r4, #98]; 19 words differ (first
// +0x10)
void UnkStruct_020e8f90::func_v3(s32 a) {
    UnkStruct_020e73e0 *v1 = (UnkStruct_020e73e0 *) a;
    UnkStruct_02039208 v2;
    UnkStruct_020391f8 v3;
    UnkStruct_02039208 *p = &v1->mUnk_2c;
    v2.mUnk_04 = p->mUnk_04;
    v2.mUnk_08 = p->mUnk_08;
    v2.mUnk_0c = p->mUnk_0c;
    v3.mUnk_04 = v1->mUnk_5c.mUnk_04;
    v3.mUnk_06 = v1->mUnk_5c.mUnk_06;
    v3.mUnk_08 = v1->mUnk_5c.mUnk_08;
    func_ov000_020a04c0(&v2, (s32) &v3, 1);
    func_02044814(&data_0208b6e8, v2.mUnk_04, v2.mUnk_08, v2.mUnk_0c);
    func_02044888(&data_0208b6e8, v3.mUnk_06);
    func_020448b4(&data_0208b6e8, v3.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, 0, 0);
    func_0204485c(&data_0208b6e8, v3.mUnk_08);
    func_02044a24(&data_0208b6e8, 0, 0, 0);
    mUnk_04.mUnk_60 = data_0208b6e8;
    mUnk_04.func_v3(func_ov010_020e8168_inline(&v1->mUnk_4c));
}

s32 UnkStruct_020e8f90::func_v2() {
    void *v1 = func_02009cb4(0x4d2);
    if (v1 != 0) {
        if (mUnk_04.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0) {
            return 1;
        }
    }
    return 0;
}

UnkStruct_020e8f90::~UnkStruct_020e8f90() {}

UnkStruct_020e8f90::UnkStruct_020e8f90() {}

// non-matching: and r5, r1, #31 and and r0, r1, #31744 with temporaries in r5 and r6 and ldrsh r0, [r4, #10] at +0x28,
// not and r0, r1, #31 and and r1, r1, #31744 with temporaries in r5 and ip and ldrsh r5, [r4, #10]; 11 words differ
// (first +0x8)
BOOL UnkStruct_020e9170::func_ov010_020e9018(s32 a, s32 b) {
    s32 v1 = (a & 0x1f) << 24 >> 16;
    s32 v2 = ((a & 0x3e0) >> 5) << 24 >> 16;
    s32 v3 = ((a & 0x7c00) >> 10) << 24 >> 16;
    if (mUnk_0a != v1 || mUnk_0c != v2 || mUnk_0e != v3) {
        mUnk_10 = b * (v1 - mUnk_04) >> 8;
        mUnk_12 = b * (v2 - mUnk_06) >> 8;
        mUnk_14 = b * (v3 - mUnk_08) >> 8;
    }
    mUnk_0a = v1;
    mUnk_0c = v2;
    mUnk_0e = v3;
    s16 v4 = func_ov010_020e9120(&mUnk_04, mUnk_0a, mUnk_10);
    s16 v5 = func_ov010_020e9120(&mUnk_06, mUnk_0c, mUnk_12);
    s16 v6 = func_ov010_020e9120(&mUnk_08, mUnk_0e, mUnk_14);
    if (v4 == 0 && v5 == 0 && v6 == 0) {
        return 1;
    }
    return 0;
}

s16 UnkStruct_020e9170::func_ov010_020e9120(s16 *a, s16 b, s16 c) {
    *a = *a + c;
    if (c < 0) {
        if (*a < b) {
            *a = b;
        }
    } else if (c > 0) {
        if (*a > b) {
            *a = b;
        }
    }
    s32 v1 = b - *a;
    if (v1 < 0) {
        v1 = -v1;
    }
    return v1;
}

UnkStruct_020e9170::~UnkStruct_020e9170() {}

UnkStruct_020e9170::UnkStruct_020e9170() {
    mUnk_04 = 0;
    mUnk_06 = 0;
    mUnk_08 = 0;
    mUnk_0a = -1;
    mUnk_0c = -1;
    mUnk_0e = -1;
    mUnk_0a = -1;
    mUnk_0c = -1;
    mUnk_0e = -1;
}

UnkStruct_020e91dc::~UnkStruct_020e91dc() {}

UnkStruct_020e91dc::UnkStruct_020e91dc() {
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_1e = 0;
    mUnk_20 = 0;
    mUnk_21 = 0;
}

UnkStruct_02126b90::~UnkStruct_02126b90() {}

s32 UnkStruct_02126b90::func_v3() {
    return 1;
}

void UnkStruct_02126b90::func_v12() {}

s32 UnkStruct_02126b90::func_v9() {
    return 1;
}

s32 UnkStruct_02126b90::func_v6() {
    if (mUnk_128 != 0) {
        mUnk_128 = mUnk_128 - 1;
    }
    return 1;
}

s32 UnkStruct_02126b90::func_v0() {
    if ((mUnk_08 & 0xf) == 0) {
        mUnk_128 = 200;
    } else {
        mUnk_128 = 0x200;
    }
    return 1;
}

UnkStruct_02126b90 *func_ov010_020e9310(void) {
    return new UnkStruct_02126b90();
}

UnkStruct_02126bf4 *func_ov010_020e933c(void) {
    return new UnkStruct_02126bf4();
}

UnkStruct_02126bf4::~UnkStruct_02126bf4() {}

// non-matching: the second data_020391e8 load, ldr r0, [pc, #76] at +0x48, takes its own pool word, not the word of the
// first load, ldr r1, [pc, #108] at +0x20; size 0xa0 vs 0x9c and 0xa8 vs 0xa4
UnkStruct_02126d18::~UnkStruct_02126d18() {}

u32 UnkStruct_02126d18::func_ov010_020e9568() {
    u8 *v2 = mUnk_4c4;
    u8 *v3 = mUnk_4c4 + 2;
    u32 v1 = 0;
    do {
        v1 |= *v2;
        v2++;
    } while (v2 < v3);
    return v1;
}

s32 UnkStruct_02126d18::func_ov010_020e9598() {
    if (mUnk_4c7 == 0) {
        return 1;
    }
    mUnk_428.func_0201c01c();
    mUnk_4c7 = 0;
    return 0;
}

s32 UnkStruct_02126d18::func_ov010_020e95cc() {
    (this->*mUnk_4b0)();
    return 1;
}

s32 UnkStruct_02126d18::func_ov010_020e9604() {
    func_ov010_020e9890(0);
    return 1;
}

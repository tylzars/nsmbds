#include "ov010/code_020e24a8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02126428::~UnkStruct_02126428() {}

BOOL UnkStruct_02126428::func_ov010_020e24a8(Unk02126428Fn a, s32 b) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_45a = -1;
            (this->*mUnk_3f4)(b);
        }
        mUnk_3f4 = a;
        mUnk_45a = 0;
        (this->*mUnk_3f4)(b);
    }
    return 1;
}

UnkStruct_0212653c *func_ov010_020e257c(void) {
    return new UnkStruct_0212653c();
}

UnkStruct_02126650 *func_ov010_020e25b8(void) {
    return new UnkStruct_02126650();
}

UnkStruct_02126428 *func_ov010_020e25f4(void) {
    return new UnkStruct_02126428();
}

UnkStruct_02126650::~UnkStruct_02126650() {}

UnkStruct_0212653c::~UnkStruct_0212653c() {}

// non-matching: lsl r3, r3, #10 follows add r1, r3, #1, not before the first cmp r1, #4; add r1, r3, #1 uses r3, not
// add r1, r2, #1 after ldrb r2, [r0]; size 0x170 vs 0x174
BOOL func_ov010_020e27d4(void) {
    data_ov010_02129438 = (u32) data_ov010_02129444 >> 3;
    if (data_ov010_02129438 >= 4) {
        data_ov010_02129438 = data_ov010_02129438 - 4;
    }
    data_ov010_0212945c.mUnk_06 = (u32) data_ov010_02129444 << 10;
    data_ov010_02129444 = data_ov010_02129444 + 1;
    if (data_ov010_02129444 >= 0x40) {
        data_ov010_02129444 = 0;
    }
    data_ov010_02129448 = data_ov010_02129448 - 1;
    if (data_ov010_02129448 == 0) {
        data_ov010_0212944c = data_ov010_0212944c + 1;
        if (data_ov010_0212944c >= 4) {
            data_ov010_0212944c = 0;
            data_ov010_02129474.mUnk_06 = data_ov010_02129474.mUnk_06 + 0x3fff;
            data_ov010_02129474.mUnk_06 = data_ov010_02129474.mUnk_06 & 0xc000;
        }
        data_ov010_02129448 = data_ov010_02121874[data_ov010_0212944c];
    }
    if (data_ov010_0212944c != 0) {
        data_ov010_02129474.mUnk_06 = data_ov010_02129474.mUnk_06 + 0x2aa;
    }
    data_ov010_02129440 = data_ov010_02129440 - 1;
    if (data_ov010_02129440 == 0) {
        data_ov010_0212943c = data_ov010_0212943c + 1;
        if (data_ov010_0212943c >= 4) {
            data_ov010_0212943c = 0;
        }
        data_ov010_02129440 = data_ov010_02121870[data_ov010_0212943c];
    }
    return 1;
}

UnkStruct_020e2948::~UnkStruct_020e2948() {}

UnkStruct_020e2948::UnkStruct_020e2948() {
    data_ov010_0212945c.mUnk_04 = 0;
    data_ov010_0212945c.mUnk_06 = 0;
    data_ov010_0212945c.mUnk_08 = 0;
    data_ov010_02129444 = 0;
    data_ov010_02129438 = 0;
    data_ov010_02129474.mUnk_04 = 0;
    data_ov010_02129474.mUnk_06 = 0;
    data_ov010_02129474.mUnk_08 = 0;
    data_ov010_0212944c = 0;
    data_ov010_02129448 = 12;
    data_ov010_0212943c = 0;
    data_ov010_02129440 = 50;
}

void UnkStruct_020e3c0c::func_ov010_020e2a10() {
    if ((u8) mUnk_81 <= 1) {
        func_ov010_020e39dc();
    } else {
        func_ov010_020e3488();
    }
}

static inline BOOL func_ov010_020e2a3c_inline(Unk02020608 *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

static inline Vec3 *func_ov010_020e2a3c_inline3(UnkStruct_02039208 *p) {
    return p != 0 ? (Vec3 *) ((u8 *) p + 4) : (Vec3 *) p;
}

static inline BOOL func_ov010_020e2a3c_inline2(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

BOOL UnkStruct_020e3c0c::func_ov010_020e2a3c() {
    if (mUnk_83 == 0) {
        mUnk_83 = mUnk_83 + 1;
    } else if (mUnk_83 != -1) {
        if (func_0200aed8((Unk0200ace4 *) &mUnk_0c, &data_ov010_021218c0, mUnk_88) != 0 ||
            func_ov000_0209ae88(&mUnk_0c, &data_ov010_021218c0, mUnk_88) != 0) {
            func_ov010_020e3a3c();
            return 1;
        }
        UnkStruct_020abcfcB *v1 = &data_ov010_0212989c[mUnk_86];
        VEC_Add(func_ov010_020e2a3c_inline3(&mUnk_0c), (Vec3 *) &mUnk_2c.mUnk_04,
                func_ov010_020e2a3c_inline3(&mUnk_0c));
        func_ov010_020e3bc4();
        ((UnkStruct_020abcfc *) v1)->func_ov000_020ab05c();
        data_ov010_0212955c[mUnk_86].func_0201d954(0);
        ((UnkStruct_020a94c8 *) v1)
            ->func_ov000_020a9090(&mUnk_0c, (s32) &mUnk_2c, (s32) &mUnk_81, (s32) data_ov010_0212189c,
                                  (s32) data_ov010_021218a8, (s32) data_ov010_021218b4, &data_ov010_0212955c[mUnk_86],
                                  0);
        if (func_ov000_0209c590(&mUnk_0c, &mUnk_1c, 1, 1) == 2) {
            func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
            func_ov010_020e3488();
            return 1;
        }
        u32 v2 = ((UnkStruct_020a6c28 *) v1)->mUnk_7c;
        if ((v2 & 0xff7f) != 0) {
            if ((v2 & 0xe03f) != 0) {
                func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
                func_ov010_020e3488();
                return 1;
            }
            if ((v2 & 0x1f40) != 0) {
                if (((UnkStruct_020a8140 *) v1)->func_ov000_020a8140() != 0x3000) {
                    BOOL v3 = ((UnkStruct_020a6c28 *) v1)->func_ov000_020a805c();
                    u8 v4 = func_ov000_020a7fd4((UnkStruct_020a6c28 *) v1);
                    if (func_ov000_020a7ecc((UnkStruct_020a6c28 *) v1, mUnk_85) >= 0x2d16) {
                        func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
                        func_ov010_020e3488();
                        return 1;
                    }
                    func_ov010_020e33c8(v3, v4);
                }
            }
        }
        if (func_ov010_020e2dc4() != 0) {
            Unk02099b6c *v8 = (Unk02099b6c *) &data_ov010_021294ac;
            Unk02020608 *v5 = (Unk02020608 *) func_ov000_020a3d68(v8);
            Unk02020608 *v6 = (Unk02020608 *) func_ov000_020a3d68(v8);
            s32 v7 = v6->mUnk_11e;
            if (!func_ov010_020e2a3c_inline(v5)) {
                if (func_ov000_02098dd8(mUnk_0c.mUnk_08, (UnkStruct_02098c78 *) v8, v7) == 0) {
                    if (func_ov010_020e2a3c_inline2(v5) || (v5->mUnk_778 & 0x400000) != 0) {
                        func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
                    } else {
                        ((UnkStruct_0209a0f4 *) v5)->func_v25(0, 0, 0x4000, 0);
                    }
                    func_ov010_020e3488();
                    return 1;
                }
            }
        }
    }
    return 1;
}

void UnkStruct_020e3c0c::func_ov010_020e2d4c() {
    mUnk_4c.mUnk_06 = data_ov010_02121878[mUnk_85];
    mUnk_2c.mUnk_04 = data_ov010_02121884[mUnk_85];
    mUnk_2c.mUnk_08 = -0x1800;
    mUnk_2c.mUnk_0c = 0;
    mUnk_70 = -0x700;
    mUnk_74 = -0x4000;
    func_ov010_020e3908(data_ov010_0212677c, 0);
}

BOOL UnkStruct_020e3c0c::func_ov010_020e2dc4() {
    func_ov000_020a4714((u8 *) &data_ov010_021294ac);
    func_ov000_020a445c((UnkStruct_020a4820 *) &data_ov010_021294ac, (Unk02039208 *) &mUnk_0c, &data_ov010_021218d0, 0,
                        0);
    return (u16) (data_ov010_021294ac.mUnk_a0 & 1) != 0;
}

BOOL UnkStruct_020e3c0c::func_ov010_020e2e1c() {
    if (mUnk_83 == 0) {
        mUnk_83 = mUnk_83 + 1;
    } else if (mUnk_83 != -1) {
        if (func_0200aed8((Unk0200ace4 *) &mUnk_0c, &data_ov010_021218c0, mUnk_88) != 0 ||
            func_ov000_0209ae88(&mUnk_0c, &data_ov010_021218c0, mUnk_88) != 0) {
            func_ov010_020e3a3c();
            return 1;
        }
        VEC_Add(func_ov010_020e2a3c_inline3(&mUnk_0c), (Vec3 *) &mUnk_2c.mUnk_04,
                func_ov010_020e2a3c_inline3(&mUnk_0c));
        if (func_ov000_0209c590(&mUnk_0c, &mUnk_1c, 1, 1) == 2) {
            func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
            func_ov010_020e3488();
            return 1;
        }
        if (func_ov010_020e2dc4() != 0) {
            Unk02099b6c *v4 = (Unk02099b6c *) &data_ov010_021294ac;
            Unk02020608 *v1 = (Unk02020608 *) func_ov000_020a3d68(v4);
            Unk02020608 *v2 = (Unk02020608 *) func_ov000_020a3d68(v4);
            s32 v3 = v2->mUnk_11e;
            if (!func_ov010_020e2a3c_inline(v1)) {
                if (func_ov000_02098dd8(mUnk_0c.mUnk_08, (UnkStruct_02098c78 *) v4, v3) == 0) {
                    if (func_ov010_020e2a3c_inline2(v1) || (v1->mUnk_778 & 0x400000) != 0) {
                        func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
                        func_ov010_020e3488();
                    } else {
                        ((UnkStruct_0209a0f4 *) v1)->func_v25(0, 0, 0x4000, 0);
                    }
                    return 1;
                }
            }
        }
    }
    return 1;
}

// non-matching: ldrsh r2, [r1, r2] and and r1, r3, #2, not ldrsh r1, [r1, r2] and and r2, r3, #2; asr r5, r1, #1 and
// strh r2, [r7, #82] use r1 and r2 swapped; 4 words differ (first +0x28)
void UnkStruct_020e3c0c::func_ov010_020e2fd8() {
    UnkStruct_020391e8 v1(0);
    u8 v2 = mUnk_85;
    mUnk_4c.mUnk_06 = data_ov010_02121878[v2 & 1];
    u8 v3 = v2 & 1;
    u8 v4 = (v2 & 2) >> 1;
    s32 v5 = 0;
    data_ov000_020ca858(mUnk_0c.mUnk_04 >> 12, mUnk_0c.mUnk_08 >> 12, &v1.mUnk_04, &v1.mUnk_08);
    if (v1.mUnk_04 <= -0x50 || v1.mUnk_04 >= 0x50) {
        v5 = 1;
    }
    mUnk_2c.mUnk_04 = data_ov010_0212188c[v5];
    mUnk_2c.mUnk_08 = data_ov010_0212187c[v5];
    if (v3 != 0) {
        mUnk_2c.mUnk_04 = -mUnk_2c.mUnk_04;
    }
    if (v4 != 0) {
        mUnk_2c.mUnk_08 = -mUnk_2c.mUnk_08;
    }
    mUnk_2c.mUnk_0c = 0;
    mUnk_70 = 0;
    mUnk_74 = 0;
    func_ov010_020e3908(data_ov010_02126774, 0);
}

BOOL UnkStruct_020e3c0c::func_ov010_020e30d8() {
    Unk02020608 *v1 = func_02020608(mUnk_81);
    UnkStruct_020a4820B *v2 = &data_ov010_021294ac;
    data_ov000_020ca8b8->mUnk_d0 = mUnk_2c.mUnk_04;
    ((UnkStruct_020986e0 *) data_ov000_020ca8b8)->func_ov000_020a0b5c(mUnk_81);
    func_ov000_020a4714((u8 *) v2);
    func_ov000_020a445c((UnkStruct_020a4820 *) v2, (Unk02039208 *) &mUnk_0c, &data_ov010_021218ec, v1->mUnk_1c4, 0);
    if ((u16) (v2->mUnk_a0 & 0x331) != 0) {
        if ((u8) (v2->mUnk_a5 & 1) != 0) {
            func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
        }
        return 1;
    }
    return 0;
}

static inline BOOL func_ov010_020e3198_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 4;
}

static inline BOOL func_ov010_020e3198_inline2(Unk02020608 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

void func_ov010_020e3198(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    if ((u16) (b->mUnk_28 & 2) == 0) {
        return;
    }
    UnkStruct_020986e0 *v1 = a->mUnk_04;
    UnkStruct_020986e0 *v2 = b->mUnk_04;
    a->mUnk_a6 = a->mUnk_a6 | 2;
    if (v2->mUnk_11c == 2) {
        if ((v2->mUnk_3b4 & 0x20) != 0) {
            return;
        }
        v2->mUnk_3ee = (u32) (v1->mUnk_d0 & 0x80000000) >> 31;
        if (v2->mUnk_340 != 5) {
            v2->func_ov000_020a0b5c(v1->mUnk_11e);
        }
        v2->mUnk_3b4 = v2->mUnk_3b4 | 0x20;
    } else if (v2->mUnk_11c == 1) {
        s8 v3 = v2->mUnk_11e;
        if (func_ov000_02098dd8(v1->mUnk_5c.mUnk_08, a, v3) != 0) {
            return;
        }
        if (v3 == v1->mUnk_11e) {
            a->mUnk_a0 = a->mUnk_a0 & ~1;
            return;
        }
        Unk02020608 *v4 = func_02020608(v3);
        if (func_ov010_020e2a3c_inline(v4)) {
            a->mUnk_a0 = a->mUnk_a0 & ~1;
            return;
        }
        if (func_ov010_020e3198_inline(v4)) {
            ((UnkStruct_0209a0f4 *) v4)->func_v25(0, 0, 0x4000, 0);
            return;
        }
        if ((v4->mUnk_77c & 0x4000000) != 0) {
            return;
        }
        if (func_ov010_020e2a3c_inline2(v4)) {
            return;
        }
        if (func_ov010_020e3198_inline2(v4)) {
            return;
        }
        if ((v4->mUnk_778 & 0x400000) != 0) {
            return;
        }
        UnkStruct_020391e8 v5(0);
        v5.mUnk_04 = data_ov000_020c4ec4[(u8) ((u32) (v1->mUnk_d0 & 0x80000000) >> 31)] * 0x1600;
        v5.mUnk_08 = 0;
        ((UnkStruct_0209a0f4 *) v4)->func_v30(&v5);
    }
}

void UnkStruct_020e3c0c::func_ov010_020e33c8(s32 a, u8 b) {
    s32 v1 = 0;
    if (mUnk_85 == b) {
        v1 = 1;
    }
    mUnk_2c.mUnk_04 = data_ov000_020c4ec4[mUnk_85] * data_ov010_02121958[a][v1];
    mUnk_2c.mUnk_08 = data_ov010_02121980[a][v1];
    mUnk_2c.mUnk_0c = 0;
}

void UnkStruct_020e3c0c::func_ov010_020e3428(s32 a, u8 b) {
    s32 v1 = 0;
    if (mUnk_85 == b) {
        v1 = 1;
    }
    mUnk_2c.mUnk_04 = data_ov000_020c4ec4[mUnk_85] * data_ov010_02121908[a][v1];
    mUnk_2c.mUnk_08 = data_ov010_02121930[a][v1];
    mUnk_2c.mUnk_0c = 0;
}

void UnkStruct_020e3c0c::func_ov010_020e3488() {
    func_02022b64(0xac, &mUnk_0c);
    func_02022b64(0xad, &mUnk_0c);
    func_ov010_020e3a3c();
}

void UnkStruct_020e3c0c::func_ov010_020e34b4() {
    if (func_ov000_020a7684(mUnk_0c.mUnk_04, mUnk_0c.mUnk_08) != 0) {
        func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
        func_ov010_020e3488();
        return;
    }
    func_ov010_020e3b98(&mUnk_0c);
    mUnk_4c.mUnk_06 = data_ov010_02121878[mUnk_85];
    mUnk_2c.mUnk_04 = data_ov010_02121894[mUnk_85];
    mUnk_2c.mUnk_08 = -0x3000;
    mUnk_2c.mUnk_0c = 0;
    mUnk_70 = -0x700;
    mUnk_74 = -0x4000;
    func_ov010_020e3908(data_ov010_0212676c, 0);
}

BOOL UnkStruct_020e3c0c::func_ov010_020e3568() {
    if (mUnk_83 == 0) {
        mUnk_83 = mUnk_83 + 1;
    } else if (mUnk_83 != -1) {
        if (func_0200aed8((Unk0200ace4 *) &mUnk_0c, &data_ov010_021218c0, mUnk_88) != 0 ||
            func_ov000_0209ae88(&mUnk_0c, &data_ov010_021218c0, mUnk_88) != 0) {
            func_ov010_020e3a3c();
            return 1;
        }
        UnkStruct_020abcfcB *v1 = &data_ov010_0212989c[mUnk_86];
        UnkStruct_0201d9b8 *v2 = &data_ov010_0212955c[mUnk_86];
        VEC_Add(func_ov010_020e2a3c_inline3(&mUnk_0c), (Vec3 *) &mUnk_2c.mUnk_04,
                func_ov010_020e2a3c_inline3(&mUnk_0c));
        func_ov010_020e3bc4();
        ((UnkStruct_020abcfc *) v1)->func_ov000_020ab05c();
        data_ov010_0212955c[mUnk_86].func_0201d954(0);
        ((UnkStruct_020a94c8 *) v1)
            ->func_ov000_020a9090(&mUnk_0c, (s32) &mUnk_2c, (s32) &mUnk_81, (s32) data_ov010_0212189c,
                                  (s32) data_ov010_021218a8, (s32) data_ov010_021218b4, v2, 0);
        func_ov010_020e3b98(&mUnk_0c);
        if (func_ov000_0209c590(&mUnk_0c, &mUnk_1c, 1, 1) == 2) {
            func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
            func_ov010_020e3488();
            return 1;
        }
        u32 v3 = ((UnkStruct_020a6c28 *) v1)->mUnk_7c;
        if ((v3 & 0xff7f) != 0) {
            if ((v3 & 0xe03f) != 0) {
                func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
                func_ov010_020e3488();
                return 1;
            }
            if ((v3 & 0x1f40) != 0 &&
                ((v3 & 0x400) == 0 ||
                 ((UnkStruct_0201c1e4 *) &data_ov010_0212955c[mUnk_86])->func_0201c1e4(0x200) == 0)) {
                if (((UnkStruct_020a8140 *) v1)->func_ov000_020a8140() != 0x3000) {
                    BOOL v4 = ((UnkStruct_020a6c28 *) v1)->func_ov000_020a805c();
                    u8 v5 = func_ov000_020a7fd4((UnkStruct_020a6c28 *) v1);
                    if (func_ov000_020a7ecc((UnkStruct_020a6c28 *) v1, mUnk_85) >= 0x2d16) {
                        func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
                        func_ov010_020e3488();
                        return 1;
                    }
                    func_ov010_020e3428(v4, v5);
                }
            } else {
                func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
                func_ov010_020e3488();
                return 1;
            }
        }
        if (func_ov010_020e30d8() != 0 ||
            (v2->func_0201d940() != 0 && (u16) (v2->func_0201d940()->mUnk_4e & 0x1000) != 0)) {
            if ((u16) (data_ov010_021294ac.mUnk_a0 & 1) != 0) {
                Unk02099b6c *v8 = (Unk02099b6c *) &data_ov010_021294ac;
                Unk02020608 *v6 = (Unk02020608 *) func_ov000_020a3d68(v8);
                Unk02020608 *v7 = (Unk02020608 *) func_ov000_020a3d68(v8);
                if (func_ov000_02098dd8(mUnk_0c.mUnk_08, (UnkStruct_02098c78 *) v8, v7->mUnk_11e) == 0) {
                    if (func_ov010_020e2a3c_inline2(v6) || (v6->mUnk_778 & 0x400000) != 0) {
                        func_02012398(0x125, (Unk02012038 *) &mUnk_0c);
                    }
                    func_ov010_020e3488();
                    return 1;
                }
            } else {
                func_ov010_020e3488();
                return 1;
            }
        }
        mUnk_87 = mUnk_87 + 1;
        if (mUnk_87 > 2) {
            mUnk_87 = 0;
            func_ov010_020e653c(0x12, &mUnk_0c, 0, 0, 0, mUnk_84);
        }
    }
    return 1;
}

BOOL UnkStruct_020e3c0c::func_ov010_020e3908(Unk020e3c0cFn a, s32 b) {
    if (mUnk_04 != a) {
        if (mUnk_04 != 0) {
            mUnk_83 = -1;
            (this->*mUnk_04)(b);
        }
        mUnk_04 = a;
        mUnk_83 = 0;
        (this->*mUnk_04)(b);
    }
    return 1;
}

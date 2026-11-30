#include "ov043/code_02146c60_ov043.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

// non-matching: order: the bl at +0x74 reaches _ZN18UnkStruct_02018f28D1Ev, not func_02018f58; 0 words differ
UnkStruct_02148b1c::~UnkStruct_02148b1c() {}

// non-matching: sched: ldr r1, [r7, #4] before ldr r2, [r0, #72], adc r3, r4, #0 and lsr r4, ip, #12, not after the
// lsr; 4 words differ (first +0x68)
BOOL UnkStruct_02147050::func_ov043_02146ec0(UnkStruct_02003080 *a, s32 b) {
    if (mUnk_9c[b] >= mUnk_80[b]) {
        return 1;
    }
    mUnk_9c[b] = mUnk_9c[b] + 1;
    s32 v1 = mUnk_9c[b];
    s32 v2 = MUL_FIXED12_ROUNDED(mUnk_10[b], (v1 * (mUnk_80[b] - v1)) << 12);
    s32 v3 = mUnk_48[b];
    func_020434d8(&a->mUnk_04, mUnk_04, v3);
    a->mUnk_08 = a->mUnk_08 - mUnk_2c[b];
    func_020434d8(&a->mUnk_08, mUnk_08, mUnk_64[b]);
    a->mUnk_08 = a->mUnk_08 + v2;
    mUnk_2c[b] = v2;
    return 0;
}

void UnkStruct_02147050::func_ov043_02146f88(UnkStruct_02039208 *a, UnkStruct_02003080 *b, s32 c, s32 d, s32 e) {
    UnkStruct_02039208 v1 =
        ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(a, (Vec3 *) &b->mUnk_04);
    mUnk_9c[c] = 0;
    mUnk_04 = a->mUnk_04;
    mUnk_08 = a->mUnk_08;
    mUnk_0c = a->mUnk_0c;
    mUnk_2c[c] = 0;
    mUnk_80[c] = e;
    mUnk_10[c] = func_01ffc9c0(d << 3, (mUnk_80[c] * mUnk_80[c]) << 12) >> 1;
    s32 v2 = mUnk_80[c] << 12;
    s32 v3 = func_01ffc9c0(v1.mUnk_08, v2);
    if (v3 < 0) {
        v3 = -v3;
    }
    mUnk_64[c] = v3;
    s32 v4 = func_01ffc9c0(v1.mUnk_04, v2);
    if (v4 < 0) {
        v4 = -v4;
    }
    mUnk_48[c] = v4;
}

// non-matching: size: two stores to [r0], a vtable of its own then data_02039208's, not one; size 0x1c vs 0x10
UnkStruct_02147050::~UnkStruct_02147050() {}

// non-matching: size: two stores to [r0], a vtable of its own then data_02039208's, not one; size 0x1c vs 0x10
UnkStruct_02147060::~UnkStruct_02147060() {}

BOOL UnkStruct_02148b1c::func_v9() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    if (mUnk_acc == 0) {
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
        func_ov043_02147344();
    }
    v1.mUnk_04 = mUnk_9b4.mUnk_04;
    v1.mUnk_08 = mUnk_9b4.mUnk_08;
    v1.mUnk_0c = mUnk_9b4.mUnk_0c;
    v2.mUnk_04 = mUnk_9c4.mUnk_04;
    v2.mUnk_06 = mUnk_9c4.mUnk_06;
    v2.mUnk_08 = mUnk_9c4.mUnk_08;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mUnk_49c.mUnk_60 = data_0208b6e8;
    mUnk_49c.func_v3((Vec3 *) &mUnk_9d0.mUnk_04);
    if (mUnk_ace == 1) {
        UnkStruct_02039208 v3;
        v3.mUnk_04 = 0x1000;
        v3.mUnk_08 = 0x1000;
        v3.mUnk_0c = 0x1000;
        for (s32 i = 0; i < 7; i++) {
            v2.mUnk_04 = mUnk_a54[i].mUnk_04;
            v2.mUnk_06 = mUnk_a54[i].mUnk_06;
            v2.mUnk_08 = mUnk_a54[i].mUnk_08;
            v1.mUnk_04 = mUnk_9e4[i].mUnk_04;
            v1.mUnk_08 = mUnk_9e4[i].mUnk_08;
            v1.mUnk_0c = mUnk_9e4[i].mUnk_0c;
            func_ov000_020a04c0(&v1, &v2, 1);
            func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
            func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
            mUnk_5ec[data_ov043_021489c8[i]].mUnk_60 = data_0208b6e8;
            mUnk_5ec[data_ov043_021489c8[i]].func_v3((Vec3 *) &v3.mUnk_04);
        }
    }
    return 1;
}

void UnkStruct_02148b1c::func_ov043_02147344() {
    MtxFx43 a;
    mUnk_3f4.func_0201972c(1, &a);
    Vec3 b = {0, 0, 0};
    MTX_MultVec43(&b, &a, (Vec3 *) &mUnk_994.mUnk_04);
}

BOOL UnkStruct_02148b1c::func_ov043_02147390() {
    if (func_v13(0xe0, data_0208b720) == 0) {
        return 0;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_5c.mUnk_0c = 0x100000;
    mUnk_9b4.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_9b4.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_9b4.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_9b4.mUnk_0c = 0xc0000;
    mUnk_9b4.mUnk_04 = mUnk_9b4.mUnk_04 - 0x50000;
    mUnk_9c4.mUnk_06 = data_ov000_020c4ec8[1];
    mUnk_9d0.mUnk_04 = 0x1000;
    mUnk_9d0.mUnk_08 = 0x1000;
    mUnk_9d0.mUnk_0c = 0x1000;
    mUnk_9e0 = 0;
    *mUnk_8bc.mUnk_14 = mUnk_9e0;
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov043_021489d0, 0, 0, 0);
    for (s32 i = 0; i < 7; i++) {
        mUnk_9e4[i].mUnk_04 = mUnk_9b4.mUnk_04;
        mUnk_9e4[i].mUnk_08 = mUnk_9b4.mUnk_08;
        mUnk_9e4[i].mUnk_0c = mUnk_9b4.mUnk_0c;
        mUnk_9e4[i].mUnk_04 = mUnk_9e4[i].mUnk_04 - data_ov043_02148a58[i][0];
        mUnk_9e4[i].mUnk_08 = mUnk_9e4[i].mUnk_08 + data_ov043_02148a58[i][1];
        mUnk_9e4[i].mUnk_0c = data_ov043_02148a58[i][2] + 0x80000;
        mUnk_a54[i].mUnk_04 = data_ov043_02148a2c[i][0];
        mUnk_a54[i].mUnk_06 = data_ov043_02148a2c[i][1];
        mUnk_a54[i].mUnk_08 = data_ov043_02148a2c[i][2];
    }
    mUnk_acc = 0;
    mUnk_ace = 1;
    mUnk_9a4 = 0;
    mUnk_9a8 = 0;
    mUnk_9ac = 0;
    mUnk_3e6 = 1;
    mUnk_3b4 = 1;
    func_ov043_02148580(data_ov043_02148ae0, 0);
    return 1;
}

BOOL UnkStruct_02148b1c::func_v20() {
    func_ov043_0214755c(0);
    func_ov010_020fa888(&mUnk_5c, 1, mUnk_2be);
    return 1;
}

BOOL UnkStruct_02148b1c::func_ov043_0214755c(s32 a) {
    return (this->*mUnk_ab8)(a);
}

BOOL UnkStruct_02148b1c::func_ov043_02147598(s32 a) {
    s16 v1 = mUnk_ac0;
    if (v1 == 0) {
        mUnk_ac0 = v1 + 1;
    } else if (v1 != -1) {
        mUnk_49c.mUnk_90.func_0201feb8();
        if ((u16) (mUnk_49c.mUnk_90.mUnk_04 >> 12) == 0x24) {
            ((Unk02146c60A *) func_0204d66c(0x73, 0))->mUnk_568 = 1;
            u16 v2 = ((Unk0209bf10B *) func_0204d66c(0x109, 0))->mUnk_33c;
            UnkStruct_02039208 v3;
            v3.mUnk_04 = mUnk_9b4.mUnk_04;
            v3.mUnk_08 = mUnk_9b4.mUnk_08;
            v3.mUnk_0c = mUnk_9b4.mUnk_0c;
            v3.mUnk_0c = 0x80000;
            ((Unk0209bf10B *) func_ov028_0213bf90(&v3))->mUnk_33c = v2;
            func_0204d08c((Unk0204ccec *) this);
            data_ov000_020ca8d0 = data_ov000_020ca8d0 & ~0x8000;
        }
    }
    return 1;
}

BOOL UnkStruct_02148b1c::func_ov043_02147684(s32 a) {
    s16 v1 = mUnk_ac0;
    if (v1 == 0) {
        mUnk_49c.func_02019440(4, 0x40000000, 0x800, 0);
        func_02012398(0x193, (Unk02012038 *) &mUnk_5c);
        s32 v2[3];
        func_0201eef8(0, v2);
        s32 v3 = v2[0] + v2[2];
        func_ov000_020acf50((Unk020bbbdcA *) data_ov000_020cad40, (v2[0] << 4) >> 16, 1);
        func_ov000_020acf50((Unk020bbbdcA *) data_ov000_020cad40, (v3 << 4) >> 16, 0);
        func_ov010_020fab64();
        mUnk_ac0 = mUnk_ac0 + 1;
    } else if (v1 != -1) {
        mUnk_49c.mUnk_90.func_0201feb8();
        if ((u16) (mUnk_49c.mUnk_90.mUnk_04 >> 12) == 9) {
            mUnk_9e0 = 0x1000;
            *mUnk_8bc.mUnk_14 = mUnk_9e0;
        }
        if (mUnk_acd != 0) {
            func_ov043_02148580(data_ov043_02148ad8, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02148b1c::func_ov043_021477a8(s32 a) {
    s16 v1 = mUnk_ac0;
    if (v1 == 0) {
        mUnk_49c.func_02019440(3, 0, 0x800, 0);
        mUnk_ac0 = mUnk_ac0 + 1;
    } else if (v1 != -1) {
        mUnk_9c4.mUnk_06 = mUnk_9c4.mUnk_06 + data_ov000_020c4ed0[1];
        if (mUnk_9c4.mUnk_06 == -0x4000) {
            func_ov043_02148580(data_ov043_02148ac0, 0);
        }
        mUnk_49c.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02148b1c::func_ov043_02147864(s32 a) {
    s16 v1 = mUnk_ac0;
    if (v1 == 0) {
        mUnk_49c.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_ac0 = mUnk_ac0 + 1;
    } else if (v1 != -1) {
        if (mUnk_49c.mUnk_90.func_0201fe34() != 0) {
            func_ov043_02148580(data_ov043_02148b00, 0);
        }
        mUnk_49c.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02148b1c::func_ov043_0214790c(s32 a) {
    s16 v1 = mUnk_ac0;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
        mUnk_49c.func_02019440(6, 0, 0x800, 0);
        func_02012398(0x172, (Unk02012038 *) &mUnk_5c);
        mUnk_ac4 = 0;
        mUnk_ac2 = 0;
        mUnk_ac0 = mUnk_ac0 + 1;
    } else if (v1 != -1) {
        switch (mUnk_ac2) {
            case 0: {
                u16 v2 = mUnk_3f4.mUnk_90.mUnk_04 >> 12;
                if (v2 == 10) {
                    func_02012398(0x1a8, (Unk02012038 *) &mUnk_5c);
                } else if (v2 == 27) {
                    mUnk_3f4.func_02019440(1, 0, 0x800, 0);
                    mUnk_ac4 = 0;
                    mUnk_ac2 = 1;
                }
                break;
            }
            case 1:
                if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0) {
                    mUnk_ac4 = mUnk_ac4 + 1;
                    if (mUnk_ac4 == 10) {
                        mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
                        mUnk_3f4.mUnk_90.mUnk_04 = 0x1b000;
                        mUnk_ac2 = 2;
                        func_ov010_020f982c(7, ((Unk02020608 *) func_020205ec())->mUnk_2be);
                    }
                }
                break;
            case 2:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
                    mUnk_ac4 = 0;
                    mUnk_9a4 = 0;
                    mUnk_ac2 = 3;
                } else if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0x23) {
                    func_02012398(0x1aa, (Unk02012038 *) &mUnk_5c);
                }
                break;
            case 3:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_acc = 1;
                    u16 v3 = ((Unk0209bf10B *) func_0204d66c(0x109, 0))->mUnk_33c;
                    UnkStruct_02039208 v4;
                    v4.mUnk_04 = mUnk_5c.mUnk_04;
                    v4.mUnk_08 = mUnk_5c.mUnk_08;
                    v4.mUnk_0c = mUnk_5c.mUnk_0c;
                    v4.mUnk_0c = 0x80000;
                    ((Unk0209bf10B *) func_ov000_020a0b64(0x85, 1, &v4, 0, 0, 0))->mUnk_33c = v3 << 8;
                    func_ov043_02148580(data_ov043_02148af8, 0);
                    func_02022134(0, mUnk_5c);
                    func_02022134(1, mUnk_5c);
                    func_02022134(2, mUnk_5c);
                    func_02022134(3, mUnk_5c);
                    func_02022134(4, mUnk_5c);
                    func_02022134(5, mUnk_5c);
                    func_02022134(6, mUnk_5c);
                    func_ov010_020f982c(2, ((Unk02020608 *) func_020205ec())->mUnk_2be);
                    func_02011f04(0x15);
                    func_02012398(0x1a9, (Unk02012038 *) &mUnk_5c);
                    ((Unk02146c60A *) func_0204d66c(0x73, 0))->mUnk_568 = 1;
                } else if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 14) {
                    func_ov010_020f98f4();
                }
                break;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_49c.mUnk_90.func_0201feb8();
        mUnk_9b0 = mUnk_9b0 + 1;
        if (mUnk_9b0 < 0xf0) {
            mUnk_9a4 = func_02022824(mUnk_9a4, 16, mUnk_994, 0, 0, 0, 0);
        } else {
            mUnk_9a4 = func_02022824(mUnk_9a4, 15, mUnk_994, 0, 0, 0, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02148b1c::func_ov043_02147cec(s32 a) {
    s16 v1 = mUnk_ac0;
    if (v1 == 0) {
        mUnk_ac4 = 0;
        mUnk_ac0 = mUnk_ac0 + 1;
    } else if (v1 != -1) {
        mUnk_9c4.mUnk_06 = mUnk_9c4.mUnk_06 + data_ov000_020c4ed0[0];
        if (mUnk_9c4.mUnk_06 == data_ov000_020c4ec8[0]) {
            func_ov043_02148580(data_ov043_02148ad0, 0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_49c.mUnk_90.func_0201feb8();
        mUnk_9a4 = func_02022824(mUnk_9a4, 16, mUnk_994, 0, 0, 0, 0);
        mUnk_9b0 = mUnk_9b0 + 1;
    }
    return 1;
}

BOOL UnkStruct_02148b1c::func_ov043_02147ddc(s32 a) {
    s16 v1 = mUnk_ac0;
    if (v1 == 0) {
        mUnk_49c.func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_aa8.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_aa8.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_aa8.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_aa8.mUnk_08 = mUnk_aa8.mUnk_08 + 0x10000;
        for (s32 i = 0; i < 7; i++) {
            mUnk_8dc.func_ov043_02146f88(&mUnk_aa8, &mUnk_9e4[i], i, data_ov043_021489f0[i],
                                         data_ov043_02148a0c[i] + 10);
        }
        mUnk_ac4 = 30;
        mUnk_ac6 = 0;
        mUnk_9b0 = 0;
        mUnk_ac0 = mUnk_ac0 + 1;
    } else if (v1 != -1) {
        if (mUnk_ac4 == 0) {
            for (s32 i = 0; i < 7; i++) {
                mUnk_8dc.func_ov043_02146ec0(&mUnk_9e4[i], i);
                if (i == 0 || i == 2) {
                    mUnk_a54[i].mUnk_06 = mUnk_a54[i].mUnk_06 + 0x400;
                }
            }
        }
        if (mUnk_49c.mUnk_90.func_0201fe34() != 0) {
            mUnk_ace = 0;
            func_ov043_02148580(data_ov043_02148ac8, 0);
        } else if ((u16) (mUnk_49c.mUnk_90.mUnk_04 >> 12) == 18) {
            mUnk_ac4 = 0;
            if (mUnk_ac6 == 0) {
                func_02012398(0x191, (Unk02012038 *) &mUnk_5c);
                func_02012398(0x1a6, (Unk02012038 *) &mUnk_9b4);
                mUnk_ac6 = 1;
            }
        }
        u16 v2 = mUnk_49c.mUnk_90.mUnk_04 >> 12;
        if (v2 >= 40) {
            if (v2 == 40) {
                func_02012398(0x1a7, (Unk02012038 *) &mUnk_5c);
                func_02022134(35, mUnk_5c);
                func_02022134(36, mUnk_5c);
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else {
            mUnk_9a8 = func_02022824(mUnk_9a8, 37, mUnk_5c, 0, 0, 0, 0);
            mUnk_9ac = func_02022824(mUnk_9ac, 38, mUnk_5c, 0, 0, 0, 0);
        }
        mUnk_49c.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02148b1c::func_ov043_021480a0(s32 a) {
    s16 v1 = mUnk_ac0;
    if (v1 == 0) {
        mUnk_49c.func_02019440(0, 0x40000000, 0x800, 0);
        mUnk_ac6 = 20;
        mUnk_ac0 = mUnk_ac0 + 1;
    } else if (v1 != -1) {
        mUnk_ac6 = mUnk_ac6 - 1;
        if (mUnk_ac6 == 0) {
            func_02012398(0x193, (Unk02012038 *) &mUnk_5c);
        }
        if (mUnk_49c.mUnk_90.func_0201fe34() != 0) {
            func_ov043_02148580(data_ov043_02148ae8, 0);
        }
        mUnk_49c.mUnk_90.func_0201feb8();
        mUnk_9a8 = func_02022824(mUnk_9a8, 37, mUnk_5c, 0, 0, 0, 0);
        mUnk_9ac = func_02022824(mUnk_9ac, 38, mUnk_5c, 0, 0, 0, 0);
    }
    return 1;
}

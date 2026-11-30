#include "ov026/code_0213bf00_ov026.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0213d88c::~UnkStruct_0213d88c() {}

BOOL UnkStruct_0213d88c::func_v21() {
    mUnk_4f4 = 0;
    if (UnkStruct_020a11a8::func_v21() != 0) {
        mUnk_4f4 = 1;
    }
    return FALSE;
}

void func_ov026_0213c030(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *v1 = a->mUnk_04;
    UnkStruct_020986e0 *v2 = b->mUnk_04;
    u8 v3 = v1->func_ov000_020a047c(v2);
    Unk020986e0B *v4 = &a->mUnk_30;
    Unk020986e0B *v5 = &b->mUnk_30;
    v1->mUnk_390.mUnk_04 = v4->mUnk_04.x;
    v1->mUnk_390.mUnk_08 = v4->mUnk_04.y;
    v1->mUnk_39c.mUnk_04 = v5->mUnk_04.x;
    v1->mUnk_39c.mUnk_08 = v5->mUnk_04.y;
    if (v2->mUnk_11c == 2) {
        if ((b->mUnk_28 & 0x400) == 0) {
            return;
        }
        v2->mUnk_3ee = v3 ^ 1;
        v2->func_ov000_020a0b5c(((UnkStruct_0213d88c *) v1)->mUnk_4f2);
        v2->mUnk_3b4 = v2->mUnk_3b4 | 0x40;
        a->mUnk_a6 = a->mUnk_a6 | 2;
        if (v2->mUnk_3de == 2) {
            return;
        }
        u8 v6 = v1->mUnk_3dd;
        if (v6 < 8) {
            v6 = v6 + 1;
        }
        v1->mUnk_3dd = v6;
        if (v2->mUnk_3de == 0) {
            v2->func_ov000_0209ab90(v6, 0, 0x18000, ((UnkStruct_0213d88c *) v1)->mUnk_4f2);
        } else if (v2->mUnk_3de == 1) {
            v2->func_ov000_0209aa04(v6, 0, 0x18000, ((UnkStruct_0213d88c *) v1)->mUnk_4f2);
        }
        if (v6 < 8) {
            func_02012398(0x70 + v6, (Unk02012038 *) &v2->mUnk_5c);
        } else {
            func_02012398(0x77, (Unk02012038 *) &v2->mUnk_5c);
        }
    } else if (v2->mUnk_11c == 1) {
        if (func_ov000_02098dd8(v1->mUnk_5c.mUnk_08, a, v2->mUnk_11e) != 0) {
            return;
        }
        v2->func_v25(v1, 0, 0x4000, 0);
    }
}

BOOL UnkStruct_0213d88c::func_v3() {
    return TRUE;
}

void UnkStruct_0213d88c::func_v12() {}

// non-matching: the three ldrh of mUnk_a0, mUnk_a2, mUnk_a4 (r5, lr, r3) come before the first strh, not the third
// after the first two strh; mov r5, #1 comes after the cmp r2, ip, not before it; 17 words differ (first +0x30)
BOOL UnkStruct_0213d88c::func_v9() {
    UnkStruct_02039208 a = mUnk_5c;
    u16 v1 = *(u16 *) &mUnk_9c.mUnk_04;
    u16 v2 = *(u16 *) &mUnk_9c.mUnk_06;
    u16 v3 = *(u16 *) &mUnk_9c.mUnk_08;
    UnkStruct_020391f8 b;
    b.mUnk_04 = v1;
    b.mUnk_06 = v2;
    b.mUnk_08 = v3;
    if (func_ov026_0213c1d4_inline(&mUnk_4bc, data_ov026_0213d870)) {
        return TRUE;
    }
    if (mUnk_3d2 != 0) {
        b.mUnk_06 = mUnk_4ee;
    }
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, 0x8000, 0);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -0x8000, 0);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    func_ov000_02099440();
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_4f4 != 0) {
        mUnk_3f4.mUnk_04.mFlag |= 4;
    } else {
        mUnk_3f4.mUnk_04.mFlag &= ~4;
    }
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    if (mUnk_4f0 != 0) {
        mUnk_3f4.func_020196dc(2, (Unk020196dc *) &mUnk_4cc);
    }
    return TRUE;
}

void UnkStruct_0213d88c::func_ov000_0209d84c() {
    if (func_ov026_0213d1a0() != 0) {
        mUnk_d0 = 0;
    }
}

BOOL UnkStruct_0213d88c::func_v23() {
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    func_ov000_0209d9fc();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

void UnkStruct_0213d88c::func_ov000_0209cfc0() {
    func_ov000_020a4658((u8 *) &mUnk_120);
    mUnk_2bd = mUnk_3ee;
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(0, 0xc00, -0x300, 0);
}

void UnkStruct_0213d88c::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    UnkStruct_020986e0::func_ov000_0209c9d0(a, b, c, d);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
}

// non-matching: mov r2, #196608 comes before the ldr r1, [pc, #24], not after it; 2 words differ (first +0xd0)
void UnkStruct_0213d88c::func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (b->mUnk_0c == 0x79) {
        func_ov026_0213d1a0();
        return;
    }
    s32 v1 = *(s32 *) ((u8 *) a + 0x4c);
    if (!func_ov026_0213c1d4_inline(&mUnk_4bc, data_ov026_0213d868)) {
        return;
    }
    if (b->mUnk_0c == 0x95) {
        if (((UnkStruct_0213d88c *) b)->mUnk_4f0 != 0) {
            return;
        }
    }
    u8 v3 = mUnk_2bd;
    if ((v3 == 1 && v1 > 0) || (v3 == 0 && v1 < 0)) {
        mUnk_4e8 = 0x30000;
        func_ov026_0213d684(data_ov026_0213d7d0);
    }
}

BOOL UnkStruct_0213d88c::func_ov026_0213c5e4(UnkStruct_020986e0 *a) {
    if (a->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 v1 = func_ov000_020a0444(a);
        mUnk_3d2 = 2;
        mUnk_4ee = mUnk_9c.mUnk_06;
        if (mUnk_2bd != v1) {
            mUnk_4ee = data_ov000_020c4ec8[v1];
        }
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_0213d88c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    u8 v1 = ((u32) a->mUnk_30.mUnk_04.z & 0x80000000) >> 31;
    s32 v2 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 == 1) {
            mUnk_11e = b->mUnk_11e;
            mUnk_3ee = mUnk_2bd;
            mUnk_3b4 = mUnk_3b4 | 0x2000;
        }
    } else {
        if (func_ov011_0212bba4(b) == 1) {
            if ((v1 == 0 && b->mUnk_b4 > 0) || (v1 != 0 && b->mUnk_b4 < 0)) {
                b->mUnk_b4 = 0;
            }
            if (mUnk_2bd == v1) {
                return;
            }
            if (!func_ov026_0213c1d4_inline(&mUnk_4bc, data_ov026_0213d808)) {
                return;
            }
            func_ov026_0213d684(data_ov026_0213d7c8);
        } else {
            func_ov026_0213c5e4(b);
        }
    }
}

BOOL UnkStruct_0213d88c::func_v20() {
    if (mUnk_4ec != 0) {
        mUnk_4ec = mUnk_4ec - 1;
        if (mUnk_4ec > 0xe0) {
            if (data_02088bd8 & 4) {
                *mUnk_49c.mUnk_14 = 0x1000;
            } else {
                *mUnk_49c.mUnk_14 = 0;
            }
        } else if (mUnk_4ec > 0x30) {
            *mUnk_49c.mUnk_14 = 0x1000;
        } else {
            if (data_02088bd8 & 2) {
                *mUnk_49c.mUnk_14 = 0x1000;
            } else {
                *mUnk_49c.mUnk_14 = 0;
            }
        }
    }
    func_ov026_0213d648();
    func_ov000_0209adb0(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return TRUE;
}

BOOL UnkStruct_0213d88c::func_ov026_0213c888() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x8000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_4f0 = 0;
    mUnk_34c = 0x6f;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) data_ov026_0213d7a0, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov026_0213d788, 0, (Unk020abcfcB *) data_ov026_0213d794,
                              0);
    mUnk_4dc = 0;
    mUnk_4e0 = 0;
    mUnk_4e4 = 0;
    func_ov026_0213d684(data_ov026_0213d818);
    return TRUE;
}

BOOL UnkStruct_0213d88c::func_v15() {
    void *v1 = func_02009cb4(0x516);
    void *v2 = func_02009cb4(0x515);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = func_02009cb4(0x517);
    if (((UnkStruct_02018c3c *) &mUnk_49c)
            ->func_02018e74((Unk02018e74B *) &mUnk_3f4.mUnk_04, v3, 0, (u32) mUnk_3f4.mUnk_5c) == 0) {
        return FALSE;
    }
    *mUnk_49c.mUnk_14 = 0;
    return TRUE;
}

BOOL func_ov026_0213ca30(void) {
    func_02009c64(0x516, 0);
    func_02009c64(0x515, 0);
    func_02009c64(0x517, 0);
    return TRUE;
}

BOOL UnkStruct_0213d88c::func_ov026_0213ca74() {
    if (mUnk_4f3 == 0) {
        {
            UnkStruct_02039208 a = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
                &mUnk_5c, (Vec3 *) &mUnk_8c.mUnk_04);
            func_02022b64(0xb2, &a);
            func_02022b64(0xb3, &a);
            func_02022b64(0xb4, &a);
        }
        func_02012398(0x41, (Unk02012038 *) &mUnk_5c);
        mUnk_4f1 = 0;
        mUnk_145 = 10;
        mUnk_146 = 0x13;
        *(u16 *) ((u8 *) this + 0x148) = 0;
        mUnk_13c = 0x12000;
        mUnk_140 = 0x12000;
        mUnk_14c = (void *) func_ov026_0213c030;
        mUnk_4f3 = mUnk_4f3 + 1;
    } else if (mUnk_4f3 != -1) {
        mUnk_4f1 = mUnk_4f1 + 1;
        if (mUnk_4f1 < 0x10) {
            return TRUE;
        }
        func_0204d08c((Unk0204ccec *) this);
    }
    return TRUE;
}

BOOL UnkStruct_0213d88c::func_ov026_0213cb64() {
    if (mUnk_4f3 == 0) {
        mUnk_d4 = 0x4000;
        mUnk_4ec = ((func_0200e6f4() & 0x7fff) * 3 >> 15) * 4 + 0x10;
        func_02012398(0x40, (Unk02012038 *) &mUnk_5c);
        mUnk_4f3 = mUnk_4f3 + 1;
    } else if (mUnk_4f3 != -1) {
        func_ov000_0209c85c();
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + (data_ov000_020c4ed0[mUnk_2bd] << 2);
        if (mUnk_4ec == 0) {
            func_ov026_0213d684(data_ov026_0213d828);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213d88c::func_ov026_0213cc44() {
    if (mUnk_4f3 == 0) {
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_9c.mUnk_06 = 0;
        mUnk_4f3 = mUnk_4f3 + 1;
    } else if (mUnk_4f3 != -1) {
        mUnk_4e0 = func_02022890(mUnk_4e0, 0xb0, mUnk_4cc, 0, 0, 0, 0);
        mUnk_4e4 = func_02022890(mUnk_4e4, 0xb1, mUnk_4cc, 0, 0, 0, 0);
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (mUnk_4ec == 0) {
            func_ov026_0213d684(data_ov026_0213d7e0);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    func_02012314(0x3e, &mUnk_5c);
    func_02012314(0x3f, &mUnk_5c);
    return TRUE;
}

BOOL UnkStruct_0213d88c::func_ov026_0213cd88() {
    if (mUnk_4f3 == 0) {
        mUnk_3f4.func_02019440(1, 0, 0xc00, 0);
        mUnk_d0 = data_ov026_0213d780[mUnk_2bd];
        mUnk_4f3 = mUnk_4f3 + 1;
    } else if (mUnk_4f3 != -1) {
        mUnk_4e0 = func_02022890(mUnk_4e0, 0xb0, mUnk_4cc, 0, 0, 0, 0);
        mUnk_4e4 = func_02022890(mUnk_4e4, 0xb1, mUnk_4cc, 0, 0, 0, 0);
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (mUnk_4ec < 0x30) {
            func_ov026_0213d684(data_ov026_0213d7c0);
            return TRUE;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            mUnk_4f1 = 0x20;
            mUnk_4e8 = 0x30000;
            func_ov026_0213d684(data_ov026_0213d800);
            return TRUE;
        }
        if ((mUnk_08 & 1) != 0) {
            s32 v1;
            mUnk_4f2 = func_ov000_020a069c(&v1, 0)->mUnk_11e;
            s32 v2;
            if (v1 < 0) {
                v2 = -v1;
            } else {
                v2 = v1;
            }
            if (v2 >= 0x30) {
                if (mUnk_4f1 != 0) {
                    mUnk_4f1 = mUnk_4f1 - 1;
                } else if (((((u32) v1 & 0x80000000) >> 31) ^ mUnk_2bd) != 0) {
                    func_ov026_0213d684(data_ov026_0213d7f8);
                    return TRUE;
                }
            }
        } else {
            s32 v3 = mUnk_d0;
            if (v3 < 0) {
                v3 = -v3;
            }
            mUnk_4e8 = mUnk_4e8 - v3;
            if (mUnk_4e8 < 0) {
                mUnk_4e8 = 0x30000;
                func_ov026_0213d684(data_ov026_0213d7f0);
                return TRUE;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    func_02012314(0x3e, &mUnk_5c);
    return TRUE;
}

BOOL UnkStruct_0213d88c::func_ov026_0213cfe0() {
    if (mUnk_4f3 == 0) {
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mUnk_d0 = 0;
        mUnk_d4 = 0x2000;
        mUnk_d8 = 0;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_4ec = 0x120;
        mUnk_4f3 = mUnk_4f3 + 1;
    } else if (mUnk_4f3 != -1) {
        if (mUnk_4ec > 0x116) {
            mUnk_4dc = func_02022890(mUnk_4dc, 0xaf, mUnk_4cc, 0, 0, 0, 0);
        }
        mUnk_4e0 = func_02022890(mUnk_4e0, 0xb0, mUnk_4cc, 0, 0, 0, 0);
        mUnk_4e4 = func_02022890(mUnk_4e4, 0xb1, mUnk_4cc, 0, 0, 0, 0);
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            u8 v1 = func_ov000_0209acd4(this, &mUnk_5c);
            mUnk_d4 = 0;
            mUnk_4e8 = 0x18000;
            if ((v1 ^ mUnk_2bd) != 0) {
                func_ov026_0213d684(data_ov026_0213d810);
            } else {
                func_ov026_0213d684(data_ov026_0213d7d8);
            }
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    func_02012314(0x3e, &mUnk_5c);
    return TRUE;
}

BOOL UnkStruct_0213d88c::func_ov026_0213d1a0() {
    if (mUnk_4f0 != 0) {
        return FALSE;
    }
    mUnk_4f0 = 1;
    if (func_ov026_0213c1d4_inline(&mUnk_4bc, data_ov026_0213d830) ||
        func_ov026_0213c1d4_inline(&mUnk_4bc, data_ov026_0213d7e8)) {
        func_ov026_0213d684(data_ov026_0213d820);
        return TRUE;
    }
    return FALSE;
}

#include "ov010/code_020e6c10.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: v3 in r7 from add r7, r9, r1 at +0x28 and add r7, r7, #4 at +0x164, not add r7, r2, r4 after each str
// r0, [r1, #1668]; ldr r0, [sl, #1688] at +0x108 and a second cmp r0, #0 at +0x144, not add r0, r9, #4096 then ldr r0,
// [r0, #1688]; size 0x18c vs 0x194
BOOL UnkStruct_020e6da4::func_ov010_020e6c10() {
    mUnk_1698 = (Unk02044cc8 *) func_02045230(0x50, (Unk02044cc8 *) data_0208b720);
    s32 i = 0;
    UnkStruct_020e6ebc **v3;
    for (; i < 5; i++) {
        switch (i) {
            case 0:
                mUnk_1684[i] = new UnkStruct_020e7a3c();
                v3 = &mUnk_1684[i];
                break;
            case 1:
                mUnk_1684[i] = new UnkStruct_020e7e78();
                v3 = &mUnk_1684[i];
                break;
            case 2:
                mUnk_1684[i] = new UnkStruct_020e82cc();
                v3 = &mUnk_1684[i];
                break;
            case 3:
                mUnk_1684[i] = new UnkStruct_020e8aec();
                v3 = &mUnk_1684[i];
                break;
            case 4:
                mUnk_1684[i] = new UnkStruct_020e8f90();
                v3 = &mUnk_1684[i];
                break;
            default:
                continue;
        }
        s32 v1 = func_02044b48((s32) mUnk_1698);
        s32 v2 = (*v3)->func_v2();
        func_02044b48(v1);
        if (v2 == 0) {
            if (*v3 != 0) {
                delete *v3;
            }
            *v3 = 0;
        }
    }
    func_02044bf4((Unk02044ba0 *) mUnk_1698);
    return 1;
}

UnkStruct_020e6da4::~UnkStruct_020e6da4() {
    data_ov010_0212a680 = 0;
}

UnkStruct_020e6da4::UnkStruct_020e6da4() {
    data_ov010_0212a680 = this;
    s32 i = 0;
    for (; i < 5; i++) {
        mUnk_1684[i] = 0;
    }
    mUnk_1698 = 0;
}

void UnkStruct_020e6ebc::func_v3(s32 a) {}

s32 UnkStruct_020e6ebc::func_v2() {
    return 1;
}

UnkStruct_020e6ebc::~UnkStruct_020e6ebc() {}

UnkStruct_020e6ebc::UnkStruct_020e6ebc() {}

static inline Vec3 *func_ov010_020e6f0c_inline(UnkStruct_02039208 *p) {
    return p != 0 ? (Vec3 *) ((u8 *) p + 4) : (Vec3 *) p;
}

void UnkStruct_020e73e0::func_ov010_020e6f0c() {
    VEC_Add(func_ov010_020e6f0c_inline(&mUnk_2c), (Vec3 *) &mUnk_3c.mUnk_04, func_ov010_020e6f0c_inline(&mUnk_2c));
}

void UnkStruct_020e73e0::func_ov010_020e6f30() {
    s32 v1 = mUnk_70;
    s32 v2 = mUnk_3c.mUnk_08;
    if (v2 < v1) {
        s32 v3 = v2 - mUnk_74;
        if (v3 <= v1) {
            v1 = v3;
        }
        mUnk_3c.mUnk_08 = v1;
        return;
    }
    if (v2 > v1) {
        s32 v3 = v2 + mUnk_74;
        if (v3 >= v1) {
            v1 = v3;
        }
        mUnk_3c.mUnk_08 = v1;
    }
}

BOOL UnkStruct_020e73e0::func_ov010_020e6f78(Unk020e73e0Fn a) {
    if (mUnk_0c != a) {
        if (mUnk_0c != 0) {
            mUnk_b2 = -1;
            (this->*mUnk_0c)();
        }
        mUnk_0c = a;
        mUnk_b2 = 0;
        (this->*mUnk_0c)();
    }
    return 1;
}

void UnkStruct_020e73e0::func_ov010_020e7038() {
    if (mUnk_0c != 0) {
        func_02043398(&mUnk_a4);
        func_02043398(&mUnk_a6);
        (this->*mUnk_0c)();
    }
}

BOOL UnkStruct_020e73e0::func_ov010_020e7084(Unk020e73e0Fn a) {
    if (mUnk_04 != a) {
        if (mUnk_04 != 0) {
            mUnk_b1 = -1;
            (this->*mUnk_04)();
        }
        mUnk_04 = a;
        mUnk_b1 = 0;
        (this->*mUnk_04)();
    }
    return 1;
}

void UnkStruct_020e73e0::func_ov010_020e7144() {
    if (mUnk_04 != 0) {
        (this->*mUnk_04)();
    }
}

void UnkStruct_020e73e0::func_ov010_020e7188() {
    mUnk_a8 = 0;
    mUnk_b0 = -1;
    Unk020e73e0Fn v1 = *(Unk020e73e0Fn *) &data_020848dc;
    mUnk_0c = v1;
    mUnk_04 = v1;
    mUnk_ac = 0;
}

BOOL UnkStruct_020e73e0::func_ov010_020e71d8(s32 a, UnkStruct_02039208 *b, s32 c, s32 d, UnkStruct_02039208 *e, s32 f) {
    UnkStruct_020391f8 *v1 = (UnkStruct_020391f8 *) f;
    mUnk_a9 = a;
    mUnk_2c.mUnk_04 = b->mUnk_04;
    mUnk_2c.mUnk_08 = b->mUnk_08;
    mUnk_2c.mUnk_0c = b->mUnk_0c;
    mUnk_a4 = c;
    mUnk_ac = d;
    mUnk_b3 = func_0201f000(&mUnk_2c);
    if (e == 0) {
        mUnk_4c.mUnk_04 = 0x1000;
        mUnk_4c.mUnk_08 = 0x1000;
        mUnk_4c.mUnk_0c = 0x1000;
    } else {
        mUnk_4c.mUnk_04 = e->mUnk_04;
        mUnk_4c.mUnk_08 = e->mUnk_08;
        mUnk_4c.mUnk_0c = e->mUnk_0c;
    }
    if (v1 == 0) {
        mUnk_5c.mUnk_04 = 0;
        mUnk_5c.mUnk_06 = 0;
        mUnk_5c.mUnk_08 = 0;
    } else {
        mUnk_5c.mUnk_04 = v1->mUnk_04;
        mUnk_5c.mUnk_06 = v1->mUnk_06;
        mUnk_5c.mUnk_08 = v1->mUnk_08;
    }
    (this->*data_ov010_0212a6a8[mUnk_a9])();
    if (mUnk_aa != -1) {
        if (data_ov010_0212a680->mUnk_1684[mUnk_aa] == 0) {
            mUnk_a8 = 0;
            return 0;
        }
    }
    mUnk_a8 = 1;
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e72f0(s32 a, UnkStruct_02039208 *b, s32 c, u8 d, s32 e) {
    UnkStruct_02039208 *v1 = (UnkStruct_02039208 *) e;
    mUnk_a9 = a;
    mUnk_2c.mUnk_04 = b->mUnk_04;
    mUnk_2c.mUnk_08 = b->mUnk_08;
    mUnk_2c.mUnk_0c = b->mUnk_0c;
    mUnk_a4 = c;
    mUnk_ab = d;
    mUnk_b3 = func_0201f000(&mUnk_2c);
    if (v1 == 0) {
        mUnk_4c.mUnk_04 = 0x1000;
        mUnk_4c.mUnk_08 = 0x1000;
        mUnk_4c.mUnk_0c = 0x1000;
    } else {
        mUnk_4c.mUnk_04 = v1->mUnk_04;
        mUnk_4c.mUnk_08 = v1->mUnk_08;
        mUnk_4c.mUnk_0c = v1->mUnk_0c;
    }
    (this->*data_ov010_0212a6a8[mUnk_a9])();
    if (mUnk_aa != -1) {
        if (data_ov010_0212a680->mUnk_1684[mUnk_aa] == 0) {
            mUnk_a8 = 0;
            return 0;
        }
    }
    mUnk_a8 = 1;
    return 1;
}

UnkStruct_020e73e0::~UnkStruct_020e73e0() {}

UnkStruct_020e73e0::UnkStruct_020e73e0() {
    func_ov010_020e7188();
}

static inline BOOL func_ov010_020e7490_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

BOOL UnkStruct_020e73e0::func_ov010_020e7490() {
    UnkStruct_020a4820B *v4 = &data_ov010_0212a704;
    v4->mUnk_9c = 0;
    func_ov000_020a4714((u8 *) v4);
    u16 v1;
    s16 v2 = mUnk_5c.mUnk_04;
    if (v2 >= 0 && v2 <= 0x4000) {
        v1 = ((UnkStruct_020a4820 *) v4)->func_ov000_020a445c((Unk02039208 *) &mUnk_2c, &data_ov010_02121d4c, 0, 0);
    } else if (v2 < -0x4000) {
        v1 = ((UnkStruct_020a4820 *) v4)->func_ov000_020a445c((Unk02039208 *) &mUnk_2c, &data_ov010_02121d68, 0, 0);
    } else if (v2 > 0x4000) {
        v1 = ((UnkStruct_020a4820 *) v4)->func_ov000_020a445c((Unk02039208 *) &mUnk_2c, &data_ov010_02121da0, 0, 0);
    } else {
        v1 = ((UnkStruct_020a4820 *) v4)->func_ov000_020a445c((Unk02039208 *) &mUnk_2c, &data_ov010_02121d84, 0, 0);
    }
    if ((v1 & 1) != 0) {
        if (func_ov000_02098dd8(mUnk_2c.mUnk_08, (UnkStruct_02098c78 *) v4, v4->mUnk_a7) != 0) {
            return 0;
        }
        Unk02020608 *v3 = (Unk02020608 *) func_ov000_020a3d68((Unk02099b6c *) v4);
        if (v3 != 0) {
            if (!func_ov010_020e7490_inline(v3)) {
                if (func_ov011_0212bba4((UnkStruct_020986e0 *) v3) != 1) {
                    ((UnkStruct_0209a0f4 *) v3)->func_v25(0, 0, 0x4000, 0);
                }
            }
        }
    }
    if (mUnk_8c == 0) {
        if ((v1 & 0x10) != 0) {
            if (v4->mUnk_9c != 0) {
                func_ov010_020e7188();
                return 1;
            }
        }
    }
    return 0;
}

BOOL UnkStruct_020e73e0::func_ov010_020e7630() {
    if (mUnk_b2 == 0) {
        mUnk_b2 = mUnk_b2 + 1;
        mUnk_98 = data_ov010_02121d34[mUnk_ab];
        mUnk_94 = 0;
        mUnk_3c.mUnk_04 = data_ov010_02121d24[mUnk_ab];
        mUnk_3c.mUnk_08 = 0x1600;
        mUnk_3c.mUnk_0c = 0;
        mUnk_90 = 0;
        mUnk_a6 = 0x40;
        mUnk_8c = 0x20;
        mUnk_7c = 9;
        mUnk_88 = 0;
        mUnk_5c.mUnk_04 = 0;
        mUnk_5c.mUnk_06 = 0x4000;
        mUnk_5c.mUnk_08 = 0;
    } else if (mUnk_b2 != -1) {
        if (mUnk_7c != 0) {
            mUnk_7c = mUnk_7c - 1;
        }
        if (mUnk_8c != 0) {
            mUnk_8c = mUnk_8c - 1;
        }
        if (mUnk_7c == 1) {
            mUnk_2c.mUnk_0c = 0x180000;
        }
        mUnk_90 = mUnk_90 + 1;
        if ((mUnk_98 & 0x80) == 0 && mUnk_a6 == 0) {
            u8 v1 = mUnk_98 & 1;
            mUnk_3c.mUnk_04 = mUnk_3c.mUnk_04 + data_ov010_02121d2c[v1];
            if (mUnk_3c.mUnk_04 == data_ov010_02121d24[v1]) {
                mUnk_a6 = 0x30;
                mUnk_98 = mUnk_98 + 1;
                if (mUnk_94 != 0) {
                    mUnk_98 = 0xff;
                }
            }
        }
        if ((mUnk_90 & 1) == 0 && (mUnk_94 < 1 || mUnk_3c.mUnk_08 != 0)) {
            u8 v2 = mUnk_94 & 1;
            mUnk_3c.mUnk_08 = mUnk_3c.mUnk_08 + data_ov010_02121d14[v2];
            if (mUnk_3c.mUnk_08 == data_ov010_02121d1c[v2]) {
                mUnk_94 = mUnk_94 + 1;
            }
        }
        if (mUnk_ab != 0) {
            mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 - 0x800;
        } else {
            mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + 0x800;
        }
        func_02012314(0x136, &mUnk_2c);
        func_ov010_020e6f0c();
        if (func_ov010_020e7490() == 0) {
            if (func_0200aed8((Unk0200ace4 *) &mUnk_2c, &data_ov010_02121d3c, mUnk_b3) != 0 ||
                func_ov000_0209ae88(&mUnk_2c, &data_ov010_02121d3c, mUnk_b3) != 0) {
                func_ov010_020e7188();
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e7864() {
    ((UnkStruct_020e6334 *) this)->func_ov010_020e69f4();
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e787c() {
    mUnk_aa = 0;
    func_ov010_020e7084(data_ov010_02126a9c);
    func_ov010_020e6f78(data_ov010_02126a94);
    return 1;
}

// non-matching: str r1, [sp, #16] at +0x1c before the three strh, not str r3, [sp, #16] at +0x5c after them; ldrsh r3,
// [r4, #96] with strh r3, [sp, #20] per halfword, not ldrh lr, [r4, #96] and ldrh ip, [r4, #98]; 19 words differ (first
// +0x10)
void UnkStruct_020e7a3c::func_v3(s32 a) {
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
    func_ov000_020a04c0(&v2, &v3, 1);
    func_02044814(&data_0208b6e8, v2.mUnk_04, v2.mUnk_08, v2.mUnk_0c);
    func_02044888(&data_0208b6e8, v3.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, 0x8000, 0);
    func_020448b4(&data_0208b6e8, v3.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -0x8000, 0);
    func_0204485c(&data_0208b6e8, v3.mUnk_08);
    mUnk_04.mUnk_60 = data_0208b6e8;
    mUnk_04.func_v3(func_ov010_020e6f0c_inline(&v1->mUnk_4c));
}

s32 UnkStruct_020e7a3c::func_v2() {
    void *v1 = func_02009cb4(0x4db);
    if (v1 != 0) {
        if (mUnk_04.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0) {
            return 1;
        }
        func_0205a2d8((Unk0205a094 *) mUnk_04.mUnk_58, 1, 0x80);
        func_0205a2d8((Unk0205a094 *) mUnk_04.mUnk_58, 1, 0x400);
    }
    return 0;
}

UnkStruct_020e7a3c::~UnkStruct_020e7a3c() {}

UnkStruct_020e7a3c::UnkStruct_020e7a3c() {}

void UnkStruct_02098c78::func_ov010_020e7ac4(UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *v1 = b->mUnk_04;
    if (v1->mUnk_11c == 2) {
        if (v1->mUnk_0c == 0x59) {
            mUnk_9c = 1;
        }
    }
}

BOOL UnkStruct_020e73e0::func_ov010_020e7ae8() {
    UnkStruct_020a4820B *v2 = &data_ov010_0212a704;
    func_ov000_020a4714((u8 *) v2);
    if ((((UnkStruct_020a4820 *) v2)->func_ov000_020a445c((Unk02039208 *) &mUnk_2c, &data_ov010_02121dd8, 0, 0) & 1) !=
        0) {
        UnkStruct_0209a0f4 *v1 = func_ov000_020a3d68((Unk02099b6c *) v2);
        if (func_ov000_02098dd8(mUnk_2c.mUnk_08, (UnkStruct_02098c78 *) v2, v2->mUnk_a7) != 0) {
            return 0;
        }
        if (v1 != 0) {
            if (!func_ov010_020e7490_inline((Unk02020608 *) v1)) {
                if (func_ov011_0212bba4((UnkStruct_020986e0 *) v1) != 1) {
                    v1->func_v25(0, 0, 0x4000, 0);
                }
            }
        }
    }
    return 0;
}

BOOL UnkStruct_020e73e0::func_ov010_020e7bb4() {
    if (mUnk_b2 == 0) {
        mUnk_b2 = mUnk_b2 + 1;
        mUnk_3c.mUnk_04 = data_ov010_02121dc0[mUnk_ac & 1];
        mUnk_3c.mUnk_08 = 0x2600;
        mUnk_70 = -0x4000;
        mUnk_74 = -0x1e0;
        mUnk_5c.mUnk_06 = data_ov010_02121dbc[mUnk_ac & 1];
        mUnk_8c = 9;
    } else if (mUnk_b2 != -1) {
        if (mUnk_8c != 0) {
            mUnk_8c = mUnk_8c - 1;
        }
        if (mUnk_8c == 1) {
            mUnk_2c.mUnk_0c = 0x1c0000;
        }
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x800;
        func_ov010_020e6f30();
        func_ov010_020e6f0c();
        if (func_ov010_020e7ae8() == 0) {
            if (func_0200aed8((Unk0200ace4 *) &mUnk_2c, &data_ov010_02121dc8, mUnk_b3) != 0 ||
                func_ov000_0209ae88(&mUnk_2c, &data_ov010_02121dc8, mUnk_b3) != 0) {
                func_ov010_020e7188();
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e7ccc() {
    ((UnkStruct_020e6334 *) this)->func_ov010_020e69f4();
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e7ce4() {
    mUnk_aa = 1;
    func_ov010_020e7084(data_ov010_02126ac4);
    func_ov010_020e6f78(data_ov010_02126abc);
    return 1;
}

// non-matching: str r1, [sp, #16] at +0x1c before the three strh, not str r3, [sp, #16] at +0x5c after them; ldrsh r3,
// [r4, #96] with strh r3, [sp, #20] per halfword, not ldrh lr, [r4, #96] and ldrh ip, [r4, #98]; 19 words differ (first
// +0x10)
void UnkStruct_020e7e78::func_v3(s32 a) {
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
    func_ov000_020a04c0(&v2, &v3, 1);
    func_02044814(&data_0208b6e8, v2.mUnk_04, v2.mUnk_08, v2.mUnk_0c);
    func_02044888(&data_0208b6e8, v3.mUnk_06);
    func_020448b4(&data_0208b6e8, v3.mUnk_04);
    func_0204485c(&data_0208b6e8, v3.mUnk_08);
    mUnk_04.mUnk_60 = data_0208b6e8;
    mUnk_04.func_v3(func_ov010_020e6f0c_inline(&v1->mUnk_4c));
}

s32 UnkStruct_020e7e78::func_v2() {
    void *v1 = func_02009cb4(0x527);
    if (v1 != 0) {
        if (mUnk_04.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0) {
            return 1;
        }
        func_0205a2d8((Unk0205a094 *) mUnk_04.mUnk_58, 1, 0x80);
        func_0205a2d8((Unk0205a094 *) mUnk_04.mUnk_58, 1, 0x400);
    }
    return 0;
}

UnkStruct_020e7e78::~UnkStruct_020e7e78() {}

UnkStruct_020e7e78::UnkStruct_020e7e78() {}

BOOL UnkStruct_020e73e0::func_ov010_020e7f00() {
    s16 v1;
    u16 v2;
    UnkStruct_020a4820B *v4 = &data_ov010_0212a704;
    func_ov000_020a4714((u8 *) v4);
    v1 = mUnk_5c.mUnk_08;
    if (v1 < 0) {
        v1 = -v1;
    }
    if ((u32) (v1 - 0x2000) <= 0x4000) {
        v2 = ((UnkStruct_020a4820 *) v4)->func_ov000_020a445c((Unk02039208 *) &mUnk_2c, &data_ov010_02121e0c, 0, 0);
    } else {
        v2 = ((UnkStruct_020a4820 *) v4)->func_ov000_020a445c((Unk02039208 *) &mUnk_2c, &data_ov010_02121e28, 0, 0);
    }
    if ((v2 & 1) != 0) {
        UnkStruct_0209a0f4 *v3 = func_ov000_020a3d68((Unk02099b6c *) v4);
        if (func_ov000_02098dd8(mUnk_2c.mUnk_08, (UnkStruct_02098c78 *) v4, v4->mUnk_a7) != 0) {
            return 0;
        }
        if (v3 != 0) {
            if (!func_ov010_020e7490_inline((Unk02020608 *) v3)) {
                if (func_ov011_0212bba4((UnkStruct_020986e0 *) v3) != 1) {
                    v3->func_v25(0, 0, 0x4000, 0);
                }
            }
        }
    }
    return 0;
}

BOOL UnkStruct_020e73e0::func_ov010_020e800c() {
    if (mUnk_b2 == 0) {
        mUnk_b2 = mUnk_b2 + 1;
        mUnk_3c.mUnk_04 = data_ov010_02121df4[mUnk_ab];
        mUnk_3c.mUnk_08 = 0x2800;
        mUnk_74 = -0x200;
        mUnk_70 = -0x8000;
        mUnk_5c.mUnk_04 = 0;
        mUnk_5c.mUnk_06 = 0;
        mUnk_5c.mUnk_08 = 0;
    } else if (mUnk_b2 != -1) {
        if (mUnk_ab != 0) {
            mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + 0x800;
        } else {
            mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x800;
        }
        func_ov010_020e6f30();
        func_ov010_020e6f0c();
        if (func_ov010_020e7f00() == 0) {
            if (func_0200aed8((Unk0200ace4 *) &mUnk_2c, &data_ov010_02121dfc, mUnk_b3) != 0 ||
                func_ov000_0209ae88(&mUnk_2c, &data_ov010_02121dfc, mUnk_b3) != 0) {
                func_ov010_020e7188();
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e8100() {
    if (mUnk_b1 == 0) {
        mUnk_b1 = mUnk_b1 + 1;
    } else {
        ((UnkStruct_020e6334 *) this)->func_ov010_020e69f4();
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e812c() {
    mUnk_aa = 2;
    func_ov010_020e7084(data_ov010_02126aec);
    func_ov010_020e6f78(data_ov010_02126ae4);
    return 1;
}

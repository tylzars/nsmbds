#include "ov047/code_02146c60_ov047.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_021482f4::~UnkStruct_021482f4() {}

void UnkStruct_02148298::func_ov010_020fa118(s32 *a) {
    s32 v1 = 0x1000;
    if (a != 0) {
        v1 = *a;
    }
    if (mUnk_04 == 0) {
        return;
    }
    Unk020fa118 *v2 = &mUnk_04[mUnk_22];
    s32 v3 = v2->mUnk_04;
    s32 v4 = v2->mUnk_08;
    if (v1 == 0x1000) {
        if (v4 == 0) {
            *mUnk_1c = v3;
        } else if (*mUnk_1c < v3) {
            s32 v5 = *mUnk_1c + v4;
            if (v5 <= v3) {
                v3 = v5;
            }
            *mUnk_1c = v3;
        } else {
            s32 v5 = *mUnk_1c - v4;
            if (v5 >= v3) {
                v3 = v5;
            }
            *mUnk_1c = v3;
        }
    } else {
        s32 v5 = MUL_FIXED12_ROUNDED(v3, v1);
        if (*mUnk_1c < v5) {
            s32 v6 = *mUnk_1c + 0x100;
            if (v6 <= v5) {
                v5 = v6;
            }
            *mUnk_1c = v5;
        } else {
            s32 v6 = *mUnk_1c - 0x100;
            if (v6 >= v5) {
                v5 = v6;
            }
            *mUnk_1c = v5;
        }
    }
    mUnk_18->mUnk_04 = MUL_FIXED12_ROUNDED(*mUnk_1c, data_02080304[(mUnk_28 >> 4) * 2 + 1]);
    mUnk_18->mUnk_08 = MUL_FIXED12_ROUNDED(*mUnk_1c, data_02080304[(mUnk_28 >> 4) * 2]);
    mUnk_18->mUnk_0c = 0;
}

void UnkStruct_021482f4::func_ov047_02146f74() {
    UnkStruct_020391e8 v1(0);
    UnkStruct_020391e8 v2(0);
    UnkStruct_020391e8 v3(0);
    if (mUnk_2bd != 0) {
        v1.mUnk_04 = mUnk_4b8[1].mUnk_14.mUnk_04 - mUnk_5c.mUnk_04 - 0x1000;
        v1.mUnk_08 = mUnk_4b8[1].mUnk_14.mUnk_08 - mUnk_5c.mUnk_08;
        v2.mUnk_04 = mUnk_4b8[0].mUnk_20.mUnk_04 - mUnk_5c.mUnk_04;
        v2.mUnk_08 = mUnk_4b8[0].mUnk_20.mUnk_08 - mUnk_5c.mUnk_08;
        v3.mUnk_04 = v2.mUnk_04 - v1.mUnk_04;
        v3.mUnk_08 = v2.mUnk_08 - v1.mUnk_08;
        v3.mUnk_04 = MUL_FIXED12_ROUNDED(v3.mUnk_04, 0x1200);
        v3.mUnk_08 = MUL_FIXED12_ROUNDED(v3.mUnk_08, 0x1200);
        v2.mUnk_04 = v1.mUnk_04 + v3.mUnk_04;
        v2.mUnk_08 = v1.mUnk_08 + v3.mUnk_08;
    } else {
        v1.mUnk_04 = mUnk_4b8[0].mUnk_14.mUnk_04 - mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_4b8[0].mUnk_14.mUnk_08 - mUnk_5c.mUnk_08;
        v2.mUnk_04 = mUnk_4b8[1].mUnk_20.mUnk_04 - mUnk_5c.mUnk_04 + 0x1000;
        v2.mUnk_08 = mUnk_4b8[1].mUnk_20.mUnk_08 - mUnk_5c.mUnk_08;
        v3.mUnk_04 = v1.mUnk_04 - v2.mUnk_04;
        v3.mUnk_08 = v1.mUnk_08 - v2.mUnk_08;
        v3.mUnk_04 = MUL_FIXED12_ROUNDED(v3.mUnk_04, 0x1200);
        v3.mUnk_08 = MUL_FIXED12_ROUNDED(v3.mUnk_08, 0x1200);
        v1.mUnk_04 = v2.mUnk_04 + v3.mUnk_04;
        v1.mUnk_08 = v2.mUnk_08 + v3.mUnk_08;
    }
    {
        UnkStruct_020391e8 v4(v1.mUnk_04, v1.mUnk_08);
        UnkStruct_020391e8 v5(v2.mUnk_04, v2.mUnk_08);
        mUnk_598[0].func_0201b8c0((Unk0200b2ac *) &v4, (Unk0200b2ac *) &v5);
    }
    if (mUnk_2bd != 0) {
        v1.mUnk_04 = mUnk_4b8[0].mUnk_14.mUnk_04 - mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_4b8[0].mUnk_14.mUnk_08 - mUnk_5c.mUnk_08;
        {
            UnkStruct_020391e8 v6 = ((UnkStruct_020391e8(*)(s32, s32, s32)) func_0200b2ac)(
                MUL_FIXED12_ROUNDED(mUnk_f0, 0x40000), 0, -0x1800);
            v2.mUnk_04 = v6.mUnk_04;
            v2.mUnk_08 = v6.mUnk_08;
        }
        v2.mUnk_04 = v2.mUnk_04 + v1.mUnk_04;
        v2.mUnk_08 = v2.mUnk_08 + v1.mUnk_08;
    } else {
        v2.mUnk_04 = mUnk_4b8[0].mUnk_20.mUnk_04 - mUnk_5c.mUnk_04;
        v2.mUnk_08 = mUnk_4b8[0].mUnk_20.mUnk_08 - mUnk_5c.mUnk_08;
        {
            UnkStruct_020391e8 v6 = ((UnkStruct_020391e8(*)(s32, s32, s32)) func_0200b2ac)(
                MUL_FIXED12_ROUNDED(mUnk_f0, -0x40000), 0, 0x1800);
            v1.mUnk_04 = v6.mUnk_04;
            v1.mUnk_08 = v6.mUnk_08;
        }
        v1.mUnk_04 = v1.mUnk_04 + v2.mUnk_04;
        v1.mUnk_08 = v1.mUnk_08 + v2.mUnk_08;
    }
    {
        UnkStruct_020391e8 v7(v1.mUnk_04, v1.mUnk_08);
        UnkStruct_020391e8 v8(v2.mUnk_04, v2.mUnk_08);
        mUnk_598[1].func_0201b8c0((Unk0200b2ac *) &v7, (Unk0200b2ac *) &v8);
    }
}

void UnkStruct_021482f4::func_ov047_021472f8() {
    UnkStruct_02039208 v1;
    v1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_6b8, (Vec3 *) &mUnk_5c.mUnk_04);
    s32 v2 = v1.mUnk_08 + MUL_FIXED12_ROUNDED(mUnk_f0, 0x8f3b);
    s32 v3;
    s32 v4;
    if (mUnk_2bd != 0) {
        v3 = v1.mUnk_04 + MUL_FIXED12_ROUNDED(mUnk_f0, 0x6000);
        v4 = v1.mUnk_04 - MUL_FIXED12_ROUNDED(mUnk_f0, 0x22000);
    } else {
        v3 = v1.mUnk_04 + MUL_FIXED12_ROUNDED(mUnk_f0, 0x22000);
        v4 = v1.mUnk_04 - MUL_FIXED12_ROUNDED(mUnk_f0, 0x6000);
    }
    mUnk_4b8[1].mUnk_64 = v2;
    mUnk_4b8[1].func_0201bc18(v3);
    mUnk_4b8[1].func_0201bc00(v4);
}

BOOL func_ov047_02147454(void) {
    func_02009c64(0x4f5, 0);
    func_02009c64(0x4f4, 0);
    return 1;
}

// non-matching: size: lsr r1, r1, #16 / lsl r1, r1, #16 / lsr ip, r1, #16 after each lsl r1, r1, #4 (at +0x1e0 and
// +0x2b4), not a single lsr ip, r1, #16; size 0x3c8 vs 0x3b8
void UnkStruct_021482f4::func_ov047_02147488() {
    mUnk_688.func_ov010_020f9fdc(&mUnk_714);
    if ((u16) (mUnk_688.mUnk_2a & 4) == 0) {
        func_02012314(0xf1, &mUnk_5c);
        UnkStruct_02039208 v1;
        v1.mUnk_04 = mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_5c.mUnk_08;
        v1.mUnk_0c = mUnk_5c.mUnk_0c;
        if (mUnk_718 < mUnk_6e8.mUnk_08) {
            v1.mUnk_08 = data_ov000_020cae0c[data_02085a7c] + 0x8000;
            mUnk_71c = func_02022890(mUnk_71c, data_ov047_0214829c[mUnk_70c], v1, 0, 0, 0, 0);
        }
    }
    if (mUnk_726 != 0) {
        mUnk_726 = mUnk_726 - 1;
        if (mUnk_726 == 0) {
            mUnk_714 = 0x1000;
            mUnk_72a |= 4;
        }
    } else {
        s32 i;
        for (i = 0; i < 4; i++) {
            if ((u8) (mUnk_678[i]->mUnk_54 & 1) != 0) {
                mUnk_710 = 0x8000;
                mUnk_722 = 0x8000;
                mUnk_72a |= 8;
                mUnk_714 = 0x2000;
                mUnk_726 = 300;
                break;
            }
        }
    }
    if ((u16) (mUnk_688.mUnk_2c & 0x100) != 0) {
        mUnk_72a |= 2;
        mUnk_72b = 1;
    } else if ((u16) (mUnk_688.mUnk_2c & 0x200) != 0) {
        mUnk_72a |= 1;
        mUnk_72b = 0;
    }
    if ((mUnk_72a & 10) != 0) {
        if (mUnk_729 != 1) {
            if (mUnk_728 == 3) {
                mUnk_3f4.func_02018fb8(1, 10, 0x40000000, -0x800, (u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16);
            } else {
                mUnk_3f4.func_02018fb8(2, 10, 0x40000000, 0x800, 0);
            }
            mUnk_728 = 1;
            mUnk_729 = 1;
        }
        mUnk_72a &= ~10;
    }
    if ((mUnk_72a & 5) != 0) {
        if (mUnk_729 != 0) {
            s32 v2 = 0;
            if ((mUnk_72a & 1) != 0) {
                if (mUnk_726 == 0) {
                    v2 = 1;
                }
            }
            if ((mUnk_72a & 4) != 0) {
                if (mUnk_72b == 0) {
                    v2 = 1;
                }
            }
            if (v2 != 0) {
                if (mUnk_728 == 1) {
                    mUnk_3f4.func_02018fb8(2, 10, 0x40000000, -0x800, ((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16);
                } else {
                    mUnk_3f4.func_02018fb8(1, 10, 0x40000000, 0x800, 0);
                }
                mUnk_728 = 3;
                mUnk_729 = 0;
            }
        }
        mUnk_72a &= ~5;
    }
    mUnk_3f4.func_02019138();
    if (mUnk_3f4.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    if (mUnk_728 == 1) {
        mUnk_728 = 2;
        mUnk_3f4.func_02018fb8(3, 10, 0, 0x800, 0);
    } else if (mUnk_728 == 3) {
        mUnk_728 = 0;
        mUnk_3f4.func_02018fb8(0, 10, 0, 0x800, 0);
    }
}

static inline BOOL func_ov047_02147840_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

void UnkStruct_021482f4::func_ov047_02147840() {
    s32 i;
    for (i = 0; i < 4; i++) {
        Unk0201b0e8B *v1 = mUnk_678[i]->mUnk_10;
        while (v1 != 0) {
            if (func_ov047_02147840_inline(v1->mUnk_04)) {
                mUnk_708 = 3;
            }
            v1 = v1->mUnk_0c;
        }
    }
}

void UnkStruct_021482f4::func_ov047_021478a0() {
    if (func_02043674(&mUnk_9c.mUnk_06, data_ov047_02148260[mUnk_2bd], 8, 0x100, 0x10) != 0) {
        return;
    }
    s32 i;
    for (i = 0; i < 2; i++) {
        UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) func_02020608(i);
        if (v1 != 0) {
            v1->func_ov000_0209d2a0();
        }
    }
    mUnk_708 = 3;
    for (i = 0; i < 4; i++) {
        mUnk_678[i]->func_0201c080();
    }
}

void UnkStruct_021482f4::func_ov047_0214793c() {
    if ((data_0208af3c & mUnk_334) != 0) {
        mUnk_708 = 1;
    }
}

BOOL UnkStruct_021482f4::func_v20() {
    mUnk_6f8.mUnk_08 = MUL_FIXED12_ROUNDED(data_02080304[(mUnk_720 >> 4) * 2], 0x2000);
    mUnk_720 = mUnk_720 + 0x200;
    if ((mUnk_724 & 0x7fff) != 0 || (mUnk_708 == 3 && (u16) (mUnk_688.mUnk_2a & 4) == 0)) {
        mUnk_9c.mUnk_06 =
            data_ov047_02148260[mUnk_2bd] + MUL_FIXED12_ROUNDED(data_02080304[(mUnk_724 >> 4) * 2], 0x800);
        mUnk_724 = mUnk_724 + 0x200;
    }
    (this->*data_ov047_02148400[mUnk_708])();
    {
        UnkStruct_02039208 v1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
            &mUnk_6e8, (Vec3 *) &mUnk_6f8.mUnk_04);
        mUnk_5c.mUnk_04 = v1.mUnk_04;
        mUnk_5c.mUnk_08 = v1.mUnk_08;
        mUnk_5c.mUnk_0c = v1.mUnk_0c;
    }
    func_ov047_021472f8();
    s32 i;
    for (i = 0; i < 2; i++) {
        mUnk_4b8[i].func_v2();
    }
    func_ov047_02146f74();
    s32 j;
    for (j = 0; j < 2; j++) {
        mUnk_598[j].func_v2();
    }
    func_ov000_0209adb0(2);
    return 1;
}

BOOL UnkStruct_021482f4::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    v1.mUnk_08 = v1.mUnk_08 + 0x8000;
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    mUnk_3f4.func_020196dc(4, (Unk020196dc *) &mUnk_6b8);
    mUnk_3f4.func_020196dc(3, (Unk020196dc *) &mUnk_6c8);
    mUnk_3f4.func_020196dc(8, (Unk020196dc *) &mUnk_6d8);
    return 1;
}

void UnkStruct_021482f4::func_v12() {}

BOOL UnkStruct_021482f4::func_v3() {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (mUnk_678[i] != 0) {
            mUnk_678[i]->func_0201c01c();
        }
    }
    return 1;
}

BOOL UnkStruct_021482f4::func_v15() {
    NNSG3dResFileHeader *v1 = (NNSG3dResFileHeader *) func_02009cb4(0x4f5);
    return mUnk_3f4.func_020192a8(v1, func_02009cb4(0x4f4), 0, 0, 0) != 0;
}

BOOL UnkStruct_021482f4::func_ov047_02147d44() {
    Unk021482f4A v1 = *(Unk021482f4A *) &mUnk_08;
    s32 i;
    for (i = 0; i < 4; i++) {
        mUnk_678[i] = 0;
    }
    if (v1.mUnk_00 != 0xff) {
        if (data_02085a1c != 0) {
            if (v1.mUnk_00 == 0) {
                return 0;
            }
        } else {
            if (v1.mUnk_00 != 0) {
                return 0;
            }
        }
    }
    if (func_v13(0xa0, data_0208b720) == 0) {
        return 0;
    }
    mUnk_3f4.func_02018fb8(0, 10, 0, 0x800, 0);
    mUnk_2bd = v1.mUnk_18;
    mUnk_70c = v1.mUnk_14 & 3;
    s32 v3 = data_ov047_021482ac[mUnk_70c];
    mUnk_f0 = v3;
    mUnk_f4 = v3;
    mUnk_f8 = v3;
    UnkStruct_02039208 *v2 = &mUnk_6b8;
    mUnk_6b8.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_6b8.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_6b8.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_6e8.mUnk_04 = v2->mUnk_04;
    mUnk_6e8.mUnk_08 = v2->mUnk_08;
    mUnk_6e8.mUnk_0c = v2->mUnk_0c;
    mUnk_6f8.mUnk_04 = 0;
    mUnk_6f8.mUnk_08 = 0;
    mUnk_6f8.mUnk_0c = 0;
    mUnk_720 = 0;
    mUnk_724 = 0;
    mUnk_728 = 0;
    mUnk_729 = 0;
    mUnk_72a = 0;
    mUnk_72b = 0;
    mUnk_714 = 0x1000;
    mUnk_726 = 0;
    mUnk_71c = 0;
    mUnk_688.func_ov010_020fa33c(v1.mUnk_1c, &mUnk_6e8, (UnkStruct_02039208 *) ((u8 *) this + 0xcc), &mUnk_b4,
                                 v1.mUnk_00, 0);
    mUnk_5c.mUnk_04 = mUnk_6e8.mUnk_04;
    mUnk_5c.mUnk_08 = mUnk_6e8.mUnk_08;
    mUnk_5c.mUnk_0c = mUnk_6e8.mUnk_0c;
    mUnk_718 = mUnk_5c.mUnk_08 - 0x8000;
    mUnk_4b8[0].func_0201bc50((Unk0201a834A *) this, &data_ov047_021482bc[mUnk_2bd],
                              (UnkStruct_020030d8 *) ((u8 *) this + 0xec));
    mUnk_4b8[1].func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0, 0, 0, 0, 0);
    for (i = 0; i < 2; i++) {
        mUnk_598[i].func_0201b918((Unk0201a834A *) this, 0, 0, 0, 0);
    }
    mUnk_598[0].mUnk_50 = 3;
    mUnk_598[0].mUnk_4e = 8;
    mUnk_598[1].mUnk_51 = 1;
    func_ov047_021472f8();
    func_ov047_02146f74();
    mUnk_678[0] = &mUnk_4b8[0];
    mUnk_678[1] = &mUnk_4b8[1];
    mUnk_678[2] = &mUnk_598[0];
    mUnk_678[3] = &mUnk_598[1];
    mUnk_678[0]->mUnk_4e |= 0xc00;
    mUnk_678[1]->mUnk_4e |= 0x800;
    mUnk_678[2]->mUnk_4e |= 0xc00;
    mUnk_678[3]->mUnk_4e |= 0x400;
    for (i = 0; i < 4; i++) {
        mUnk_678[i]->mUnk_55 = 11;
    }
    if (data_ov000_020ca2cc.mUnk_00 == 0 || (data_0208af3c & data_ov000_020ca2cc.mUnk_00) != 0) {
        mUnk_9c.mUnk_06 = data_ov047_02148260[mUnk_2bd];
        mUnk_708 = 2;
        for (i = 0; i < 4; i++) {
            mUnk_678[i]->func_0201c080();
        }
    } else {
        mUnk_9c.mUnk_06 = 0;
        mUnk_708 = 0;
    }
    return 1;
}

Unk021482f4Fn data_ov047_02148400[4] = {
    &UnkStruct_021482f4::func_ov047_021478a0,
    &UnkStruct_021482f4::func_ov047_0214793c,
    &UnkStruct_021482f4::func_ov047_02147488,
    &UnkStruct_021482f4::func_ov047_02147840,
};

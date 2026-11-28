#include "ov008/code_020e0634.h"

void UnkStruct_020e0590::func_ov008_020e0634() {
    if (data_ov008_020f1464 == 0 && mUnk_90.func_0201fd1c(0x2d) == 0 && mUnk_90.func_0201fd1c(10) != 0) {
        func_02012398(0x16d, (Unk02012038 *) &mUnk_e4);
    }
    if (mUnk_f8 == 1 && (u16) (mUnk_90.mUnk_04 >> 12) == 0 && mUnk_e4.mUnk_04 >= 0x80000) {
        data_ov008_020f146c = 0;
        func_ov008_020e0834(2);
        return;
    }
    mUnk_e4.mUnk_04 = mUnk_e4.mUnk_04 + 0x51f;
    func_02019138();
}

BOOL UnkStruct_020e0590::func_ov008_020e06f4() {
    func_02018fb8(1, 0, 0, 0x1800, 0);
    mUnk_90.mUnk_04 = 0;
    return 1;
}

void UnkStruct_020e0590::func_ov008_020e0730() {
    if (data_ov008_020f146c != 0) {
        func_ov008_020e0834(1);
    }
}

BOOL UnkStruct_020e0590::func_ov008_020e0760() {
    return 1;
}

void UnkStruct_020e0590::func_ov008_020e0768() {
    static void (UnkStruct_020e0590::*v1[4])() = {
        &UnkStruct_020e0590::func_ov008_020e0730, &UnkStruct_020e0590::func_ov008_020e0634,
        &UnkStruct_020e0590::func_ov008_020e0590, &UnkStruct_020e0590::func_ov008_020e0558};
    if (mUnk_f8 < 4) {
        (this->*v1[mUnk_f8])();
    }
}

BOOL UnkStruct_020e0590::func_ov008_020e0834(s32 a) {
    static BOOL (UnkStruct_020e0590::*v1[4])() = {
        &UnkStruct_020e0590::func_ov008_020e0760, &UnkStruct_020e0590::func_ov008_020e06f4,
        (BOOL(UnkStruct_020e0590::*)()) & UnkStruct_020e0590::func_ov008_020e05ec,
        &UnkStruct_020e0590::func_ov008_020e0564};
    if (a < 4) {
        if ((this->*v1[a])() != 0) {
            mUnk_f8 = a;
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_020e0590::func_ov008_020e090c() {
    return 1;
}

BOOL UnkStruct_020e0590::func_ov008_020e0914() {
    UnkStruct_02039208 v1(0x1000, 0x1000, 0x1000);
    func_02044814(&data_0208b6e8, mUnk_e4.mUnk_04, mUnk_e4.mUnk_08, mUnk_e4.mUnk_0c);
    func_02044888(&data_0208b6e8, -0x4000);
    mUnk_60 = data_0208b6e8;
    func_v3((Vec3 *) &v1.mUnk_04);
    return 1;
}

BOOL UnkStruct_020e0590::func_ov008_020e09ac() {
    func_ov008_020e0768();
    func_ov008_020e0534(&mUnk_e4);
    return 1;
}

BOOL UnkStruct_020e0590::func_ov008_020e09c8() {
    func_02018fb8(1, 0, 0, 0x1800, 0);
    mUnk_90.mUnk_04 = 0;
    mUnk_e4.mUnk_04 = data_ov008_020f14c0.mUnk_04;
    mUnk_e4.mUnk_08 = data_ov008_020f14c0.mUnk_08;
    mUnk_e4.mUnk_0c = data_ov008_020f14c0.mUnk_0c;
    return 1;
}

BOOL UnkStruct_020e0590::func_ov008_020e0a24() {
    void *v1 = func_02009cb4(0x57e);
    void *v2 = func_02009cb4(0x432);
    return func_020192a8((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

void UnkStruct_020e0a7c::func_ov008_020e0a7c() {
    Vec3 *v1 = (Vec3 *) &func_ov008_020e0528()->mUnk_04;
    mUnk_c4.mUnk_04 = v1->x;
    mUnk_c4.mUnk_08 = v1->y;
    mUnk_c4.mUnk_0c = v1->z;
    func_02019138();
    if (mUnk_c4.mUnk_04 < 0xb4000) {
        return;
    }
    if (mUnk_d4 == 0) {
        mUnk_dc.mUnk_5bc[data_02085a7c] |= 1;
        mUnk_dc.mUnk_5bc[data_02085a7c] &= ~2;
        mUnk_dc.func_020083cc(2, 0, 0);
        mUnk_dc.mUnk_5bc[0] |= 1;
        mUnk_dc.mUnk_5bc[0] &= ~2;
        mUnk_dc.func_02007cf8(0x4b, 0);
        mUnk_d4 = 1;
        mUnk_dc.mUnk_5a8 = 2;
        u32 v2 = func_ov008_020e20f4();
        if (v2 != -1) {
            do {
                u32 v3 = v2 % 105;
                if (v3 < 128) {
                    data_02088bdc.mUnk_44.mUnk_00[v3 >> 5] |= 1 << (v3 & 31);
                }
                v2 = func_ov008_020e206c((s16) v2);
            } while (v2 != -1);
        }
        func_ov008_020df0a8();
        func_02012398(0x19b, 0);
    }
    if (mUnk_d4 == 0) {
        return;
    }
    BOOL v4 = (mUnk_dc.mUnk_5be[0] & 8) == 0;
    if (v4 == 0) {
        return;
    }
    if (mUnk_d5 == 60) {
        return;
    }
    if (mUnk_d5 == 0) {
        data_ov008_020f1464 = 1;
    }
    if (mUnk_d5 >= 60) {
        return;
    }
    mUnk_d5 = mUnk_d5 + 1;
    if (mUnk_d5 != 60) {
        return;
    }
    func_ov008_020e2550();
    data_ov008_020f146c = 0;
    mUnk_d6 = 1;
}

BOOL UnkStruct_020e0a7c::func_ov008_020e0c74() {
    func_02018fb8(1, 4, 0, 0x1800, 0);
    mUnk_90.mUnk_04 = 0;
    return 1;
}

void UnkStruct_020e0a7c::func_ov008_020e0cb0() {
    if (data_ov008_020f146c != 0 && func_ov008_020e0ec0(3) != 0) {
        return;
    }
    func_02019138();
}

BOOL UnkStruct_020e0a7c::func_ov008_020e0ce8() {
    func_02018fb8(0, 4, 0x40000000, 0x1000, 0);
    mUnk_90.mUnk_04 = 0;
    return 1;
}

void UnkStruct_020e0a7c::func_ov008_020e0d24() {
    Vec3 *v1 = (Vec3 *) &func_ov008_020e0528()->mUnk_04;
    mUnk_c4.mUnk_04 = v1->x;
    mUnk_c4.mUnk_08 = v1->y;
    mUnk_c4.mUnk_0c = v1->z;
    if (data_ov008_020f146c == 0 && func_ov008_020e0ec0(2) != 0) {
        return;
    }
    func_02019138();
}

BOOL UnkStruct_020e0a7c::func_ov008_020e0d80() {
    func_02018fb8(1, 0, 0, 0x1800, 0);
    mUnk_90.mUnk_04 = 0;
    return 1;
}

void UnkStruct_020e0a7c::func_ov008_020e0dbc() {
    if (data_ov008_020f146c != 0) {
        func_ov008_020e0ec0(1);
    }
}

BOOL UnkStruct_020e0a7c::func_ov008_020e0dec() {
    return 1;
}

void UnkStruct_020e0a7c::func_ov008_020e0df4() {
    static void (UnkStruct_020e0a7c::*v1[4])() = {
        &UnkStruct_020e0a7c::func_ov008_020e0dbc, &UnkStruct_020e0a7c::func_ov008_020e0d24,
        &UnkStruct_020e0a7c::func_ov008_020e0cb0, &UnkStruct_020e0a7c::func_ov008_020e0a7c};
    if (mUnk_d8 < 4) {
        (this->*v1[mUnk_d8])();
    }
}

BOOL UnkStruct_020e0a7c::func_ov008_020e0ec0(s32 a) {
    static BOOL (UnkStruct_020e0a7c::*v1[4])() = {
        &UnkStruct_020e0a7c::func_ov008_020e0dec, &UnkStruct_020e0a7c::func_ov008_020e0d80,
        &UnkStruct_020e0a7c::func_ov008_020e0ce8, &UnkStruct_020e0a7c::func_ov008_020e0c74};
    if (a < 4) {
        if ((this->*v1[a])() != 0) {
            mUnk_d8 = a;
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_020e0a7c::func_ov008_020e0f98() {
    return 1;
}

BOOL UnkStruct_020e0a7c::func_ov008_020e0fa0() {
    UnkStruct_02039208 v1(0x1000, 0x1000, 0x1000);
    func_02044814(&data_0208b6e8, mUnk_c4.mUnk_04, mUnk_c4.mUnk_08, mUnk_c4.mUnk_0c);
    func_02044888(&data_0208b6e8, -0x4000);
    mUnk_60 = data_0208b6e8;
    func_v3((Vec3 *) &v1.mUnk_04);
    if (mUnk_d4 != 0 && mUnk_d6 == 0) {
        mUnk_dc.func_02007f70();
    }
    return 1;
}

BOOL UnkStruct_020e0a7c::func_ov008_020e1058() {
    func_ov008_020e0df4();
    return 1;
}

BOOL UnkStruct_020e0a7c::func_ov008_020e1070() {
    func_02018fb8(1, 0, 0, 0x1800, 0);
    mUnk_90.mUnk_04 = 0;
    mUnk_c4.mUnk_04 = data_ov008_020f14c0.mUnk_04;
    mUnk_c4.mUnk_08 = data_ov008_020f14c0.mUnk_08;
    mUnk_c4.mUnk_0c = data_ov008_020f14c0.mUnk_0c;
    return 1;
}

BOOL UnkStruct_020e0a7c::func_ov008_020e10cc() {
    void *v1 = func_02009cb4(0x431);
    void *v2 = func_02009cb4(0x430);
    return func_020192a8((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

void UnkStruct_020e1120::func_ov008_020e1120() {}

BOOL UnkStruct_020e1120::func_ov008_020e1124() {
    return 1;
}

void UnkStruct_020e1120::func_ov008_020e112c() {
    if (mUnk_183 == 0) {
        u32 v1 = mUnk_17e;
        if (v1 < 105) {
            u32 v2 = v1 % 105;
            func_ov008_020e17e8(data_ov008_020e4198[v2].mUnk_00);
            u32 v3 = func_ov008_020e20a4(mUnk_17e);
            u32 v4 = (v3 + 1) & 1;
            u8 *v5 = func_ov008_020e17b4();
            u8 *v6 = func_ov008_020e17b4() + 0x10000;
            if ((data_02088bdc.mUnk_08 & 0x20) != 0 && ((data_02088c20.mUnk_00[v2 >> 5] >> (v2 & 31)) & 1) == 0) {
                func_ov008_020e16d4();
            }
            if (func_ov008_020e2ba0(mUnk_58, data_ov008_020e418c, v5, 0x10000, v6, 0x200, data_ov008_020e417c[v4],
                                    data_ov008_020e4184[v4]) != 0) {
                mUnk_183 = 1;
            }
        }
    }
    if (mUnk_90.func_0201fe34() != 0) {
        if (mUnk_17e == -1) {
            if (func_ov008_020e1614(2) != 0) {
                mUnk_185 = 1;
                return;
            }
        }
        func_ov008_020e17c4();
        if (mUnk_17c != 0) {
            mUnk_17c = mUnk_17c - 1;
        }
        if (mUnk_17c == 0) {
            s16 v7 = mUnk_17e;
            mUnk_17e = func_ov008_020e206c(v7);
            if (func_ov008_020e1614(1) == 0) {
                mUnk_17e = v7;
            } else {
                if (mUnk_17e == -1) {
                    mUnk_184 = 1;
                }
                return;
            }
        }
    }
    if (func_ov008_020e2c70() == 0 && mUnk_180 >= 5) {
        if (mUnk_184 != 0) {
            data_ov008_020f146c = 1;
        }
        mUnk_186 = 0;
        mUnk_90.func_0201feb8();
        mUnk_a8.mUnk_90.func_0201feb8();
        return;
    }
    mUnk_180 = mUnk_180 + 1;
}

BOOL UnkStruct_020e1120::func_ov008_020e1378() {
    mUnk_186 = 1;
    if (mUnk_17e == -1) {
        mUnk_194 = (mUnk_194 + 1) & 1;
    } else {
        mUnk_194 = func_ov008_020e20a4(mUnk_17e);
    }
    func_02019440(0, 0x40000000, 0x1000, 0);
    mUnk_a8.func_02019440(0, 0x40000000, 0x1000, 0);
    mUnk_90.mUnk_04 = 0;
    mUnk_a8.mUnk_90.mUnk_04 = 0;
    mUnk_150.func_02018c74(0, 0x40000000, 0, 1);
    mUnk_150.func_02018c3c(mUnk_194);
    if (mUnk_192 < mUnk_190) {
        mUnk_17c = (s32) data_ov008_020ee214 + 1;
    } else {
        mUnk_17c = (s32) data_ov008_020ee214;
    }
    if (mUnk_17e == 104) {
        mUnk_17c = mUnk_17c << 1;
    }
    mUnk_183 = 0;
    mUnk_180 = 0;
    mUnk_192 = mUnk_192 + 1;
    return 1;
}

void UnkStruct_020e1120::func_ov008_020e1488() {
    if (func_ov008_020df0bc() != 0) {
        func_ov008_020e1614(1);
    }
}

BOOL UnkStruct_020e1120::func_ov008_020e14ac() {
    mUnk_186 = 1;
    mUnk_192 = 0;
    mUnk_190 = 0x3f48 - ((s32) data_ov008_020ee214 + 0x41) * data_ov008_020ee210;
    func_ov008_020e17e8(0x4a0);
    func_ov008_020e1e50(mUnk_58, data_ov008_020e418c, func_ov008_020e17b4(), 0x10000, func_ov008_020e17b4() + 0x10000,
                        0x200);
    func_ov008_020e17c4();
    mUnk_17e = func_ov008_020e20f4();
    return 1;
}

void UnkStruct_020e1120::func_ov008_020e1560() {
    static void (UnkStruct_020e1120::*v1[3])() = {&UnkStruct_020e1120::func_ov008_020e1488,
                                                  &UnkStruct_020e1120::func_ov008_020e112c,
                                                  &UnkStruct_020e1120::func_ov008_020e1120};
    if (mUnk_198 < 3) {
        (this->*v1[mUnk_198])();
    }
}

BOOL UnkStruct_020e1120::func_ov008_020e1614(s32 a) {
    static BOOL (UnkStruct_020e1120::*v1[3])() = {&UnkStruct_020e1120::func_ov008_020e14ac,
                                                  &UnkStruct_020e1120::func_ov008_020e1378,
                                                  &UnkStruct_020e1120::func_ov008_020e1124};
    if (a < 3) {
        if ((this->*v1[a])() != 0) {
            mUnk_198 = a;
            return 1;
        }
    }
    return 0;
}

void UnkStruct_020e1120::func_ov008_020e16d4() {
    u8 *v1 = mUnk_18c;
    if (v1 == 0) {
        return;
    }
    u16 *v2 = (u16 *) (v1 + 0x1000);
    u16 *v3 = (u16 *) (func_ov008_020e17b4() + 0x10000);
    for (u32 i = 1; i < 5; i++) {
        (v3 + i)[-1] = v2[i];
    }
    u8 *v4 = func_ov008_020e17b4();
    for (u32 a = 0; a < 64; a++) {
        for (u32 b = 0, e = a; b < 64; b++, e += 64) {
            u32 d = a + 0xb6 + ((b + 0x80) << 8);
            u8 c = v1[e];
            if (c != 0) {
                v4[d] = c - 1;
            }
        }
    }
}

void UnkStruct_020e1120::func_ov008_020e1768() {
    if (mUnk_18c != 0) {
        func_020087c0(mUnk_18c);
        mUnk_18c = 0;
    }
}

void UnkStruct_020e1120::func_ov008_020e178c() {
    if (mUnk_18c == 0) {
        mUnk_18c = (u8 *) func_0200869c(0x4a1);
    }
}

u8 *UnkStruct_020e1120::func_ov008_020e17b4() {
    if (mUnk_188 == 0) {
        return 0;
    }
    return mUnk_188;
}

void UnkStruct_020e1120::func_ov008_020e17c4() {
    if (mUnk_188 != 0) {
        func_020087c0(mUnk_188);
        mUnk_188 = 0;
    }
}

void UnkStruct_020e1120::func_ov008_020e17e8(u32 a) {
    if (mUnk_188 == 0) {
        mUnk_188 = (u8 *) func_0200869c(a);
    }
}

BOOL UnkStruct_020e1120::func_ov008_020e180c() {
    func_ov008_020e2d0c();
    func_ov008_020e17c4();
    func_ov008_020e1768();
    return 1;
}

// non-matching: the pool word at +0x204 is _ZN18UnkStruct_02039208D1Ev, not _ZN18UnkStruct_02003080D1Ev; 1 word differs
BOOL UnkStruct_020e1120::func_ov008_020e1830() {
    if (mUnk_185 == 0) {
        if (mUnk_186 != 0) {
            func_ov008_020e1cac(0, mUnk_58, data_ov008_020e417c[mUnk_194], data_ov008_020e4184[mUnk_194]);
        } else {
            static UnkStruct_02039208 v1(0x80000, -0x60000, 0);
            static UnkStruct_02039208 v2(0x80000, -0x60000, 0x4000);
            UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
            func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
            mUnk_60 = data_0208b6e8;
            func_v3((Vec3 *) &v3.mUnk_04);
            func_02044814(&data_0208b6e8, v2.mUnk_04, v2.mUnk_08, v2.mUnk_0c);
            mUnk_a8.mUnk_60 = data_0208b6e8;
            mUnk_a8.func_v3((Vec3 *) &v3.mUnk_04);
        }
    }
    if (mUnk_184 == 0) {
        u8 v4 = (mUnk_194 + 1) & 1;
        func_ov008_020e1cac(-0x1000, mUnk_58, data_ov008_020e417c[v4], data_ov008_020e4184[v4]);
    }
    return 1;
}

BOOL UnkStruct_020e1120::func_ov008_020e1a4c() {
    func_ov008_020e1560();
    return 1;
}

BOOL UnkStruct_020e1120::func_ov008_020e1a64() {
    mUnk_188 = 0;
    func_ov008_020e178c();
    func_ov008_020e1614(0);
    return 1;
}

BOOL UnkStruct_020e1120::func_ov008_020e1a8c() {
    void *v1 = func_02009cb4(0x434);
    void *v2 = func_02009cb4(0x433);
    if (func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    void *v3 = func_02009cb4(0x49f);
    void *v4 = func_02009cb4(0x433);
    if (mUnk_a8.func_02019530((NNSG3dResFileHeader *) v3, v4, 0, 0, 0) == 0) {
        return 0;
    }
    return mUnk_150.func_02018cf4((Unk02018e74B *) &mUnk_04, func_02009cb4(0x435), 0, (u32) mUnk_5c) != 0;
}

BOOL UnkStruct_020ee2dc::func_ov008_020e1b60() {
    ((UnkStruct_020e1120 *) &mUnk_8c0)->func_ov008_020e180c();
    ((UnkStruct_020e0a7c *) &mUnk_120)->func_ov008_020e0f98();
    ((UnkStruct_020e0590 *) &mUnk_7c4)->func_ov008_020e090c();
    return 1;
}

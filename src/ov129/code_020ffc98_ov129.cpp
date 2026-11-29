#include "ov129/code_020ffc98_ov129.h"

BOOL UnkStruct_020fc7e8::func_ov129_020ffc98() {
    reg_G2_BG2CNT &= ~3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1210;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1418;
    void *v1 = func_020087f0(0xe808);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG2CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe807);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG2ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe808);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe806);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe809);
    func_02007684(v1, 416);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1210;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1410;
    v1 = func_020087f0(0xe804);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG2CharPtr());
    func_020087c0(v1);
    switch (data_02088804) {
        case 2:
            v1 = func_020087f0(0xe800);
            break;
        case 3:
            v1 = func_020087f0(0xe801);
            break;
        case 4:
            v1 = func_020087f0(0xe802);
            break;
        default:
            v1 = 0;
            break;
    }
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG2ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe803);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe805);
    func_02007684(v1, 416);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    data_0208b594 |= 12;
    data_0208b590 |= 12;
    v1 = func_020087f0(0xe80b);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    func_02067258((u8 *) v1, (u16 *) HW_DB_OBJ_VRAM);
    func_020087c0(v1);
    v1 = func_020087f0(0xe80a);
    func_02007684(v1, 256);
    GX_LoadOBJPltt(v1, 0, 256);
    GXS_LoadOBJPltt(v1, 0, 256);
    func_020087c0(v1);
    mUnk_380.func_ov129_020c0b54();
    mUnk_380.func_ov129_020c0530(0xa0000, 1, -1);
    mUnk_380.func_ov129_020c04c0(0xb0000, 1, -1);
    data_ov129_02122468 = 0;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 4, 4, 10);
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, 4, 10);
    mUnk_3798.func_ov129_020bcaf0(mUnk_bc);
    func_v19(-1);
    mUnk_380.func_ov129_020c0160(0x28000);
    return 1;
}

void UnkStruct_020fca40::func_ov129_02100074() {
    if (mUnk_28 <= 0) {
        return;
    }
    mUnk_28 = 0;
    if (mUnk_18 >= 0) {
        func_ov129_020fdbd0(mUnk_18, -1);
    }
    func_ov129_020fdbd0(mUnk_1c, 1);
    mUnk_18 = mUnk_1c;
}

void UnkStruct_020fca40::func_ov129_021000bc(s32 a, s32 b) {
    mUnk_1c = a;
    mUnk_28 = b;
    if (b > 0) {
        return;
    }
    if (mUnk_18 >= 0) {
        func_ov129_020fdbd0(mUnk_18, -1);
    }
    mUnk_18 = mUnk_1c;
    func_ov129_020fdbd0(mUnk_1c, 1);
}

void UnkStruct_020fca40::func_ov129_02100100() {
    if (mUnk_2c.mUnk_31 == 0) {
        return;
    }
    mUnk_2c.func_ov130_021257a8(mUnk_00.mUnk_04 >> 12, mUnk_00.mUnk_08 >> 12);
}

void UnkStruct_020fca40::func_ov129_02100138() {
    Unk020391e8 v3;
    Unk020391e8 v1;
    Unk020391e8 v4;
    mUnk_2c.func_ov130_021259e8();
    if (mUnk_2c.mUnk_31 == 0) {
        mUnk_2c.func_ov130_02125750();
    }
    if (func_02045e2c((Unk020391e8 *) &mUnk_0c, &mUnk_00.mUnk_04) != 0) {
        func_02045fb8(&v1, (Unk020391e8 *) &mUnk_0c, &mUnk_00.mUnk_04);
        BOOL v2 = func_02045e10(&v1) <= 0x2000;
        v1.mUnk_00 = data_020391e8;
        if (v2) {
            mUnk_00.mUnk_04 = mUnk_0c.mUnk_04;
            mUnk_00.mUnk_08 = mUnk_0c.mUnk_08;
        } else {
            v3.mUnk_00 = data_020391e8;
            func_02045fb8(&v4, (Unk020391e8 *) &mUnk_0c, &mUnk_00.mUnk_04);
            v3.mUnk_04 = v4.mUnk_04;
            v3.mUnk_08 = v4.mUnk_08;
            v4.mUnk_00 = data_020391e8;
            if (func_02045cd0(&v3) != 0) {
                func_02045f14(&v3, 0x2000);
                mUnk_00.mUnk_04 += v3.mUnk_04;
                mUnk_00.mUnk_08 += v3.mUnk_08;
            }
            v3.mUnk_00 = data_020391e8;
        }
    }
    if (mUnk_28 <= 0) {
        return;
    }
    mUnk_28--;
    if (mUnk_28 > 0) {
        return;
    }
    if (mUnk_18 >= 0) {
        func_ov129_020fdbe4();
        func_ov129_020fdbd0(mUnk_18, -1);
        mUnk_2c.func_ov130_02125760(1);
        mUnk_2c.mUnk_31 = 1;
    }
    func_ov129_020fdbd0(mUnk_1c, 1);
    mUnk_18 = mUnk_1c;
}

void UnkStruct_020fca40::func_ov129_021002a0(UnkStruct_020391e8 *a, s32 b) {
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c.mUnk_04 = mUnk_00.mUnk_04;
    mUnk_0c.mUnk_08 = mUnk_00.mUnk_08;
    mUnk_18 = b;
    mUnk_1c = b;
    mUnk_20 = 0;
    mUnk_28 = 0;
    mUnk_2c.func_ov130_02125a7c(&data_ov129_0211ede8, 1, 1, 1, 1);
    mUnk_2c.mUnk_31 = 0;
    mUnk_2c.mUnk_28 = func_ov127_02099ae0();
}

inline UnkStruct_020fc7e8::UnkStruct_020fc7e8() : mUnk_128(0), mUnk_174(0), mUnk_188(0) {}

UnkStruct_020fc7e8 *func_ov129_02100318(void) {
    return new UnkStruct_020fc7e8();
}

UnkStruct_020fca40::UnkStruct_020fca40() : mUnk_00(0), mUnk_0c(0) {}

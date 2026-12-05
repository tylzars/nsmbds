#include "autoload_2/data_02080304.h"
#include "ov128/code_020ecbfc_ov128.h"
#include "ov128/code_020eb6b4_ov128.h"
#include "ov128/code_020e8c54_ov128.h"
#include "ov128/code_020ea1ac_ov128.h"
#include "ov128/code_020e4e88_ov128.h"
#include "ov128/code_020edff4_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"

static inline s32 func_ov128_020eb6b4_inline(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

UnkStruct_020ee494 *func_ov128_020ee494(void) {
    return new UnkStruct_020ee494();
}

s32 data_ov128_021006c4 = 1;
const u16 data_ov128_020fbbf8[16] = {0, 0, 32767};
const s32 data_ov128_020fbbf0[2] = {-48, 120};

typedef struct Unk021006fc {
    /* 00 */ UnkStruct_020ee494 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk021006fc;

void UnkStruct_020ee494::func_ov128_020ee328() {
    void *v1 = func_020087f0(0xda01);
    void *v2 = func_020087f0(0xda00);
    void *v3 = func_020087f0(0xda02);
    void *v4 = func_020087f0(0xda05);
    void *v5 = func_020087f0(0xda04);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9110;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x4000);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG2CharPtr() + 0x4c00));
    func_02067258((u8 *) v2, (u16 *) G2_GetBG2ScrPtr());
    GX_LoadBGPltt(v3, 288, 224);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1318;
    reg_G2_BG3CNT &= ~0x40;
    func_02067258((u8 *) v4, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v5, 0, 96);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
    func_020087c0(v4);
    func_020087c0(v5);
    func_ov128_020ed024(3);
}

s32 UnkStruct_020ee494::func_v0() {
    mUnk_3e40 = 32;
    mUnk_3e44 = mUnk_3e40;
    func_ov128_020ee328();
    data_0208b594 = 29;
    G3X_SetFog(0, 0, 2, 4096);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    s32 v1 = FX_Div(0xc0000, data_02080304[0x100]);
    mUnk_2524[0].mUnk_a0.x = 0;
    mUnk_2524[0].mUnk_a0.y = -0x64000;
    mUnk_2524[0].mUnk_a0.z = 0;
    mUnk_2524[0].mUnk_ac.x = 0;
    mUnk_2524[0].mUnk_ac.y = 0;
    mUnk_2524[0].mUnk_ac.z = v1;
    mUnk_2524[0].mUnk_c4 = 1024;
    mUnk_2524[0].func_ov127_0209d094();
    mUnk_2524[1].mUnk_a0.x = 0;
    mUnk_2524[1].mUnk_a0.y = 0x82000;
    mUnk_2524[1].mUnk_a0.z = 0;
    mUnk_2524[1].mUnk_ac.x = 0;
    mUnk_2524[1].mUnk_ac.y = 0;
    mUnk_2524[1].mUnk_ac.z = v1;
    mUnk_2524[1].mUnk_c4 = 1024;
    mUnk_2524[1].func_ov127_0209d094();
    if (mUnk_2eb4->func_ov128_020c26c8(4) == 0) {
        return 0;
    }
    mUnk_3d40->func_ov128_020ecea4(5);
    func_ov128_020c43f4();
    func_ov127_02099af0(16);
    func_v19(-1);
    return 1;
}

inline UnkStruct_020ee494::UnkStruct_020ee494() {
    mUnk_3e30.func_ov128_020ecba0();
}

void UnkStruct_020ee494::func_v19(s32 a) {
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 62, 16, 16);
    mUnk_3e60.mUnk_00 = data_0208b674.mUnk_00;
    mUnk_3e60.mUnk_02 = data_0208b674.mUnk_02;
    mUnk_3e5c.mUnk_00 = data_0208b674.mUnk_00;
    mUnk_3e5c.mUnk_02 = data_0208b674.mUnk_02;
    func_ov128_020ed810();
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 9998) {
        mUnk_64 = 9998;
    }
    s32 v1 = mUnk_64 % 5;
    s32 v2 = (v1 << 12) / 4;
    mUnk_3e40 = (s32) (((s64) (4096 - v2) * 32 + 0x800) >> 12) + (s32) (((s64) v2 * 80 + 0x800) >> 12);
    mUnk_3e44 = mUnk_3e40;
    mUnk_3e48 = 0;
    func_ov128_020c249c(mUnk_64, mUnk_3e40);
    func_ov128_020c43cc(mUnk_64);
    func_ov128_020ecdc8();
    func_ov127_020a4c58(0, &data_ov127_020b387c);
    mUnk_3e30.func_ov128_020ecb90();
    mUnk_3e64 = 0;
    mUnk_3e6e = 0;
    mUnk_3e68 = (func_0200e6a4() * 720 >> 12) + 720;
    mUnk_3e6a = 0;
    mUnk_3e6c = 1;
    mUnk_3e50 = 0;
    mUnk_3e54 = 0;
    func_ov128_020ed838(0);
    MIi_CpuClear16(0, G2_GetBG3CharPtr(), 0x6000);
    func_ov128_020edf6c();
}

BOOL UnkStruct_020ee494::func_v20(s32 a) {
    func_ov127_020a4c58(0, &data_ov127_020b387c);
    return 1;
}

void UnkStruct_020ee494::func_ov128_020edf6c() {
    mUnk_3e3c = 90;
    s16 a = data_ov128_020fb348[0];
    mUnk_3e60.mUnk_00 = a;
    s16 b = data_ov128_020fb340[0];
    mUnk_3e60.mUnk_02 = b;
    mUnk_3e5c.mUnk_00 = a;
    mUnk_3e5c.mUnk_02 = b;
    mUnk_3e58 = 0;
    mUnk_2eac = &UnkStruct_020ee494::func_ov128_020ede00;
}

void UnkStruct_020ee494::func_ov128_020ede00() {
    func_ov128_020c438c();
    mUnk_3e3c--;
    if (mUnk_3e3c == 0) {
        if (mUnk_b3 == 0) {
            mUnk_b2 = 1;
            mUnk_b3 = 1;
            mUnk_b0 = 0;
        }
        MIi_CpuClear16(0, G2_GetBG3CharPtr(), 0x6000);
        func_ov128_020c446c();
        func_ov130_02123270(318, 0x8000);
        func_ov128_020edd94();
        return;
    }
    s32 a = FX_Div(mUnk_3e3c << 12, 368640);
    Unk02044280 v1 = mUnk_3e5c;
    s32 b = data_ov128_020fb348[0] * a + data_ov128_020fb344[0] * (4096 - a);
    mUnk_3e5c.mUnk_00 = b >> 12;
    mUnk_3e5c.mUnk_02 = data_ov128_020fb340[0];
    mUnk_3e5c.mUnk_02 += (func_0200e6a4() - 2048) * 4 >> 12;
    func_ov127_02099044(v1.mUnk_00, v1.mUnk_02, mUnk_3e5c.mUnk_00, mUnk_3e5c.mUnk_02, 2, 12);
    mUnk_3e58 = func_ov130_02123120(mUnk_3e58, 1, 319, 2, 0, func_ov130_02123200(b), 0, 0);
}

void UnkStruct_020ee494::func_ov128_020edd94() {
    mUnk_3e3c = 30;
    mUnk_3e64 = 1;
    mUnk_3e30.func_ov128_020ecb64(mUnk_3e66);
    mUnk_3e58 = 0;
    func_ov130_021232a8(325);
    mUnk_2eac = &UnkStruct_020ee494::func_ov128_020ed9c8;
}

void UnkStruct_020ee494::func_ov128_020edc78() {
    s32 a = data_ov128_02104ca0 / 10;
    s32 b = mUnk_64;
    func_ov128_020c269c(mUnk_3e40);
    func_ov128_020c2584((a << 8) + 4096);
    if (b != a) {
        mUnk_64 = a;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
        if (mUnk_3e44 < 80) {
            mUnk_3e48 = 120;
            func_ov130_021232a8(321);
        }
    }
    if (func_02043464(&mUnk_3e48, 0, 1)) {
        if (mUnk_3e40 == mUnk_3e44) {
            mUnk_3e44 = a * 8 + 32;
            s32 c = mUnk_3e44;
            if (c > 80) {
                c = 80;
            }
            mUnk_3e44 = c;
        }
        func_02043464(&mUnk_3e40, mUnk_3e44, 2);
        mUnk_3e4c = 0;
        return;
    }
    mUnk_3e4c = (mUnk_3e48 & 2) >> 1;
}

void UnkStruct_020ee494::func_ov128_020ed9c8() {
    s32 a = data_ov128_02104ca0;
    s32 i;
    func_ov128_020c438c();
    func_ov128_020c2424();
    if (data_ov128_02104ca0 > a) {
        if (data_ov128_02104ca0 == 3) {
            mUnk_b2 = 0;
        }
    }
    func_ov128_020edc78();
    if (data_ov128_020fe614 == 0) {
        mUnk_3e64 = 0;
        func_ov128_020ed990();
    } else if (func_02043464(&mUnk_3e3c, 0, 1)) {
        if (data_ov128_02104ca0 >= 5 || data_ov128_02104c9c < 3) {
            for (i = 0; i < 4; i++) {
                if (mUnk_2eb4[i].func_ov128_020c1d4c()) {
                    mUnk_2eb4[i].func_ov128_020c1a24();
                    break;
                }
            }
        }
        mUnk_3e3c = 360;
        s32 b = data_ov128_02104ca0 * 2;
        if (b > 180) {
            b = 180;
        }
        mUnk_3e3c -= b;
    }
    if (data_ov128_021064f8 == 0 && func_0204354c(&mUnk_3e68, 0, 1)) {
        if (func_ov128_020ed850() != 0) {
            func_ov128_020ed838(0);
            mUnk_3e30.func_ov128_020ecb64(mUnk_3e66);
        } else {
            func_ov128_020ed838(1);
            mUnk_3e30.func_ov128_020ecb64(mUnk_3e66);
        }
        func_ov130_021232a8(325);
        mUnk_3e68 = ((func_0200e6a4() * 720) >> 12) + 720;
        mUnk_3e6a = 0;
        mUnk_3e6c = 1;
    }
    if (mUnk_3e68 <= 60 && func_0204354c(&mUnk_3e6a, 0, 1)) {
        mUnk_3e6a = 10;
        if (mUnk_3e6c != 0) {
            mUnk_3e6c = 0;
        } else {
            mUnk_3e6c = 1;
        }
    }
    if (mUnk_3e66 != 0) {
        func_02043464(&mUnk_3e50, 0, 1);
        func_02043464(&mUnk_3e54, 32, 1);
        return;
    }
    func_02043464(&mUnk_3e50, 32, 1);
    func_02043464(&mUnk_3e54, 0, 1);
}

void UnkStruct_020ee494::func_ov128_020ed990() {
    func_ov128_020c225c();
    mUnk_3e3c = 90;
    mUnk_2eac = &UnkStruct_020ee494::func_ov128_020ed91c;
}

void UnkStruct_020ee494::func_ov128_020ed91c() {
    func_ov128_020c2424();
    if (func_02043464(&mUnk_3e3c, 0, 1) == 0) {
        return;
    }
    if (func_ov128_020c21d4() == 0) {
        return;
    }
    func_ov128_020ba26c(18);
    mUnk_b2 = 0;
    mUnk_3e3c = 180;
    mUnk_2eac = &UnkStruct_020ee494::func_ov128_020ed860;
}

void UnkStruct_020ee494::func_ov128_020ed860() {
    func_02043464(&mUnk_3e3c, 0, 1);
    if (mUnk_3e3c >= 120) {
        return;
    }
    if (mUnk_3e3c != 0) {
        s32 v1 = 0;
        if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
            if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
                v1 = 1;
            }
        }
        if (v1 == 0) {
            return;
        }
    }
    MIi_CpuClear16(0, G2_GetBG3CharPtr(), 0x6000);
    mUnk_3e6e = 1;
    mUnk_2eac = &UnkStruct_020ee494::func_ov128_020ed85c;
}

void UnkStruct_020ee494::func_ov128_020ed85c() {}

s16 UnkStruct_020ee494::func_ov128_020ed850() {
    return mUnk_3e66;
}

void UnkStruct_020ee494::func_ov128_020ed838(s16 a) {
    data_ov128_02104c54 = a;
    mUnk_3e66 = a;
}

void UnkStruct_020ee494::func_ov128_020ed824() {
    data_ov128_021064f8 = 1;
}

void UnkStruct_020ee494::func_ov128_020ed810() {
    data_ov128_021064f8 = 0;
}

void UnkStruct_020ee494::func_ov128_020ed648() {
    if (mUnk_3e64 == 0) {
        mUnk_3e70 = 0;
        return;
    }
    s32 v1 = 0;
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
            v1 = 1;
        }
    }
    if (v1 != 0) {
        mUnk_3e5c.mUnk_00 = data_0208b4c8[data_0208b4c4].mUnk_02;
        mUnk_3e60.mUnk_00 = mUnk_3e5c.mUnk_00;
        mUnk_3e5c.mUnk_02 = data_0208b4c8[data_0208b4c4].mUnk_03;
        mUnk_3e60.mUnk_02 = mUnk_3e5c.mUnk_02;
        mUnk_3e70 = 1;
        mUnk_3e58 = 0;
    }
    if (mUnk_3e70 != 1) {
        return;
    }
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        func_ov127_02099044(mUnk_3e5c.mUnk_00, mUnk_3e5c.mUnk_02, data_0208b4c8[data_0208b4c4].mUnk_02,
                            data_0208b4c8[data_0208b4c4].mUnk_03, 2, 4);
        mUnk_3e5c.mUnk_00 = data_0208b4c8[data_0208b4c4].mUnk_02;
        mUnk_3e5c.mUnk_02 = data_0208b4c8[data_0208b4c4].mUnk_03;
        mUnk_3e58 = func_ov130_02123120(mUnk_3e58, 1, 319, 2, 0, func_ov130_02123200(mUnk_3e5c.mUnk_00 << 12), 0, 0);
        return;
    }
    s32 v2 = data_0208b4c8[data_0208b4c4].mUnk_00 == 0 && data_0208b4c8[data_0208b4c4].mUnk_01 != 0;
    if (v2 != 0) {
        mUnk_3e71 = 1;
    }
}

s32 UnkStruct_020ee494::func_v6() {
    s32 a = data_ov128_02104ca0;
    func_ov128_020ecd70();
    (this->*mUnk_2eac)();
    func_ov128_020ed648();
    mUnk_3e30.func_ov128_020ecb00();
    if (a != data_ov128_02104ca0) {
        func_ov128_020b949c(data_ov128_02104ca0);
    }
    return 1;
}

s32 UnkStruct_020ee494::func_v9() {
    mUnk_3e30.func_ov128_020eca9c(mUnk_3e40);
    func_ov128_020ecd40();
    if (data_ov127_020b6f48 == 1) {
        s32 a = data_ov128_020fe614;
        s32 y;
        s32 i;
        for (y = 110, i = 0; i < 3; i++, y += 18) {
            if (i >= a) {
                func_ov127_02099fd0(data_ov128_02100dec[1], y, 12, 0);
            } else {
                func_ov127_02099ea8(data_ov127_020b38d0, y, 12, -1, -1);
            }
        }
    }
    func_ov128_020baeb4(data_ov128_02104ca0, 4);
    s32 v1 = 1;
    s32 v2 = 1;
    if (mUnk_3e66 == 0) {
        if (mUnk_3e6c != 0) {
            v1 = 0;
        }
    }
    if (mUnk_3e66 != 0) {
        if (mUnk_3e6c != 0) {
            v2 = 0;
        }
    }
    s32 b = data_ov128_020fbbf0[0] - (mUnk_3e40 + mUnk_3e4c);
    func_ov127_0209a024(data_ov128_02101544, mUnk_3e50 + 248, b, -1, 2);
    func_ov127_0209a024(data_ov128_0210152c[v1], 240, b - 32, -1, 2);
    b = data_ov128_020fbbf0[1] - (mUnk_3e40 + mUnk_3e4c);
    func_ov127_0209a024(data_ov128_02101544, mUnk_3e54 + 248, b, -1, 2);
    func_ov127_0209a024(data_ov128_0210152c[v2], 240, b - 32, -1, 2);
    if (mUnk_3e6e == 0) {
        func_ov128_020c22e4();
        func_ov128_020c4298();
    }
    return 1;
}

s32 UnkStruct_020ee494::func_v3() {
    func_ov128_020b92a0();
    return 1;
}

s32 UnkStruct_020ee494::func_v24() {
    if (UnkStruct_020bb4d0::func_v24() == 0) {
        return 0;
    }
    if (func_v28() == 0) {
        if (data_ov127_020b6f48 == 0) {
            data_0208b594 &= ~8;
            func_02023b94(0, mUnk_3e40 + mUnk_3e4c);
            reg_G2_BG2OFS = (mUnk_3e40 + mUnk_3e4c << 16) & 0x1ff0000;
        } else {
            data_0208b594 |= 8;
            func_02023b94(0, mUnk_3e40 + 192 + mUnk_3e4c + func_ov127_02099ae0());
            reg_G2_BG2OFS = (mUnk_3e40 + 192 + mUnk_3e4c + func_ov127_02099ae0() << 16) & 0x1ff0000;
        }
    }
    return 1;
}

s32 UnkStruct_020ee494::func_v25() {
    return UnkStruct_020bb4d0::func_v25() != 0;
}

s32 UnkStruct_020ee494::func_v23() {
    if (UnkStruct_020bb3b4::func_v23() == 0) {
        return 0;
    }
    if (data_0208b614->func_v5() != 0) {
        data_ov128_021006c4 = 0;
    } else if (data_0208b614->func_v7() != 0) {
        data_ov128_021006c4 = 1;
    }
    if (data_ov128_021006c4 != 0) {
        return 0;
    }
    if (func_v28() != 0) {
        return 0;
    }
    if (mUnk_3e71 != 0) {
        if ((mUnk_3e60.mUnk_00 < 36 && mUnk_3e5c.mUnk_00 < 36) ||
            (mUnk_3e60.mUnk_00 > 212 && mUnk_3e5c.mUnk_00 > 212)) {
            func_ov130_021232bc(9);
        } else {
            Unk02044280 v1 = mUnk_3e60;
            Unk02044280 v2 = mUnk_3e5c;
            if (func_ov128_020c44c8(&v1, &v2) != NULL) {
                func_ov130_02123270(318, (mUnk_3e60.mUnk_00 + mUnk_3e5c.mUnk_00) << 11);
            } else {
                func_ov130_021232bc(9);
            }
        }
        MIi_CpuClear16(0, G2_GetBG3CharPtr(), 0x6000);
        mUnk_3e70 = 0;
        mUnk_3e71 = 0;
    }
    return 1;
}

void UnkStruct_020ee494::func_ov128_020ed024(s32 a) {
    u16 v3 = 0x7000;
    u8 *v1;
    u8 *v2;
    s32 i;
    mUnk_6c = 1;
    mUnk_70 = a;
    switch (mUnk_70) {
        case 0:
            v1 = (u8 *) G2_GetBG0ScrPtr();
            v2 = (u8 *) G2_GetBG0CharPtr();
            break;
        case 1:
            v1 = (u8 *) G2_GetBG1ScrPtr();
            v2 = (u8 *) G2_GetBG1CharPtr();
            break;
        case 2:
            v1 = (u8 *) G2_GetBG2ScrPtr();
            v2 = (u8 *) G2_GetBG2CharPtr();
            break;
        case 3:
            v1 = (u8 *) G2_GetBG3ScrPtr();
            v2 = (u8 *) G2_GetBG3CharPtr();
            break;
        default:
            return;
    }
    for (i = 0; i < 768; i++) {
        MIi_CpuClear16(v3, (void *) v1, 2);
        v3++;
        v1 += 2;
    }
    MIi_CpuClear16(0, (void *) v2, 0x6000);
    GX_LoadBGPltt(data_ov128_020fbbf8, 224, 32);
}

void UnkStruct_020ee494::func_v18(s32 a, s32 b, s32 c, s32 d) {
    s32 v1;
    s32 i;
    s32 x;
    s32 y;
    u32 *t;
    s32 j;
    u8 *p;
    v1 = d / 2;
    for (i = 0; i < d; i++) {
        for (j = 0; j < d; j++) {
            x = a - v1 + j;
            y = b - v1 + i;
            if (x >= 0 && x < 256 && y >= 0 && y < 192) {
                switch (mUnk_70) {
                    case 0:
                        p = (u8 *) G2_GetBG0CharPtr();
                        break;
                    case 1:
                        p = (u8 *) G2_GetBG1CharPtr();
                        break;
                    case 2:
                        p = (u8 *) G2_GetBG2CharPtr();
                        break;
                    case 3:
                        p = (u8 *) G2_GetBG3CharPtr();
                        break;
                    default:
                        return;
                }
                t = (u32 *) (p + (x / 8 + y / 8 * 32) * 32) + (y & 7);
                MIi_CpuCopy32(t, &data_ov128_021064f4, 4);
                data_ov128_021064f4 = (data_ov128_021064f4 & (-1 ^ (15 << (x & 7) * 4))) | (c << (x & 7) * 4);
                MIi_CpuCopy32(&data_ov128_021064f4, t, 4);
            }
        }
    }
}

void UnkStruct_020eca84::func_ov128_020ecea4(s32 b) {
    data_ov128_021064f0 = this;
    data_ov128_021064ec = b;
}

void func_ov128_020ece30(s32 a, s32 b) {
    s32 i;
    for (i = data_ov128_021064ec - 1; i >= 0; i--) {
        if (data_ov128_021064f0[i].mUnk_2c == 0) {
            data_ov128_021064f0[i].func_ov128_020ecc68(a, b);
            return;
        }
    }
}

void func_ov128_020ecdc8(void) {
    s32 i;
    for (i = 0; i < data_ov128_021064ec; i++) {
        data_ov128_021064f0[i].mUnk_2c = 0;
    }
    data_ov128_021064e8 = NULL;
}

void func_ov128_020ecd70(void) {
    s32 i;
    for (i = 0; i < data_ov128_021064ec; i++) {
        data_ov128_021064f0[i].func_ov128_020ecbfc();
    }
}

void func_ov128_020ecd40(void) {
    UnkStruct_020eca84 *p = data_ov128_021064e8;
    if (p == NULL) {
        return;
    }
    do {
        p->func_ov128_020ecbb0();
        p = p->mUnk_00;
    } while (p != NULL);
}

void UnkStruct_020eca84::func_ov128_020ecd00() {
    mUnk_00 = data_ov128_021064e8;
    data_ov128_021064e8 = this;
    UnkStruct_020eca84 *p = mUnk_00;
    s32 b = mUnk_04.mUnk_08 - 65536;
    if (p == NULL) {
        return;
    }
    do {
        p->mUnk_10.mUnk_08 = b;
        p = p->mUnk_00;
        b -= 65536;
    } while (p != NULL);
}

void UnkStruct_020eca84::func_ov128_020eccb4() {
    UnkStruct_020eca84 *p = data_ov128_021064e8;
    if (p == this) {
        data_ov128_021064e8 = mUnk_00;
        return;
    }
    UnkStruct_020eca84 *q = p->mUnk_00;
    while (q != NULL) {
        if (q == this) {
            p->mUnk_00 = mUnk_00;
            return;
        }
        p = q;
        q = q->mUnk_00;
    }
}

void UnkStruct_020eca84::func_ov128_020ecc68(s32 b, s32 c) {
    mUnk_04.mUnk_04 = 0x110000;
    mUnk_04.mUnk_08 = b;
    mUnk_1c.mUnk_04 = -16384;
    mUnk_1c.mUnk_08 = 0;
    mUnk_10.mUnk_04 = 0xc0000;
    mUnk_10.mUnk_08 = b;
    mUnk_28 = 128;
    mUnk_2c = 1;
    mUnk_2a = c;
    func_ov128_020ecd00();
}

void UnkStruct_020eca84::func_ov128_020ecbfc() {
    if (mUnk_2c == 0) {
        return;
    }
    if (func_0204354c(&mUnk_28, 0, 1)) {
        func_ov128_020eccb4();
        mUnk_2c = 0;
    }
    mUnk_04.mUnk_04 += mUnk_1c.mUnk_04;
    func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, 6144);
    ((UnkStruct_020391e8 *) &mUnk_1c)->func_02045f14(3840);
}

void UnkStruct_020eca84::func_ov128_020ecbb0() {
    if (mUnk_2c == 0) {
        return;
    }
    func_ov128_020b8ecc(mUnk_04.mUnk_04 >> 12, mUnk_04.mUnk_08 >> 12, mUnk_2a, -1, -1, 0, 0);
}

void UnkStruct_020eca9c::func_ov128_020ecba0() {
    mUnk_04 = 0;
    mUnk_08 = 0;
}

void UnkStruct_020eca9c::func_ov128_020ecb90() {
    mUnk_04 = 0;
    mUnk_08 = 0;
}

void UnkStruct_020eca9c::func_ov128_020ecb64(s16 a) {
    mUnk_00 = a;
    mUnk_02 = 60;
    mUnk_08 = 1;
    mUnk_04 = 1;
    func_ov130_021232a8(0x146);
}

void UnkStruct_020eca9c::func_ov128_020ecb00() {
    if (mUnk_04 == 0) {
        return;
    }
    if (func_0204354c(&mUnk_02, 0, 1)) {
        mUnk_04 = 0;
    }
    if ((mUnk_02 / 10 & 1) != 0) {
        mUnk_08 = 0;
    } else {
        mUnk_08 = 1;
    }
}

void UnkStruct_020eca9c::func_ov128_020eca9c(s32 a) {
    if (mUnk_04 == 0) {
        return;
    }
    if (mUnk_08 == 0) {
        return;
    }
    func_ov127_0209a024(data_ov128_02101558, 208, data_ov128_020fbbf0[mUnk_00] - a - 8, -1, -1);
}

UnkStruct_020ee494::~UnkStruct_020ee494() {}

UnkStruct_020eca84 *data_ov128_021064e8;
s32 data_ov128_021064ec;
UnkStruct_020eca84 *data_ov128_021064f0;
u32 data_ov128_021064f4;
s32 data_ov128_021064f8;

s32 data_ov128_021006f0[3] = {19, 26, 47};
Unk021006fc data_ov128_021006fc = {func_ov128_020ee494, 352, 352, 1, 13, data_ov128_021006f0};

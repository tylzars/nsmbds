#include "ov128/code_020ba9ac_ov128.h"
#include "ov130/code_021251b0_ov130.h"
#include "ov128/unk_types.h"
#include "ov128/code_020ba334_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bce54_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "autoload_2/data_02080304.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208fb98.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"

UnkStruct_020bb3b4 *data_ov128_02104384;
s32 data_ov128_02104388;
s16 data_ov128_02104380;

static inline void *func_v32_inline() {
    return (void *) HW_OBJ_VRAM;
}

static inline void *func_v33_inline(UnkStruct_020bb3b4 *a) {
    return a->mUnk_20e8;
}

static inline s16 func_ov128_020b9850_inline(s16 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

const s32 data_ov128_020fb2a8[7] = {0, 9, 99, 999, 9999, 99999, 999999};

UnkStruct_020bb3b4::UnkStruct_020bb3b4() {
    mUnk_24e8 = 0;
    mUnk_24ec = 0;
    mUnk_24f0 = 0;
    mUnk_2508 = 0;
    data_ov128_02104384 = this;
    mUnk_64 = data_ov130_02139604.mUnk_24;
    mUnk_251e = data_ov128_02104380;
    mUnk_08 &= 0xffff;
    mUnk_80 = 0;
    mUnk_84 = 0;
    if (mUnk_0c == 0x155 || mUnk_0c == 0x161) {
        mUnk_88 = 60;
    } else {
        mUnk_88 = 120;
    }
    mUnk_8c = 0;
    mUnk_250c = 0;
    mUnk_2514 = 0;
    mUnk_2518 = 0;
    mUnk_90 = -1;
    func_ov128_020b956c(func_02012824(func_ov128_020b95a8(), 0));
    func_02009134(data_0208fb98[mUnk_0c]->mUnk_10, 0, 0);
}

UnkStruct_020bb3b4::~UnkStruct_020bb3b4() {
    data_ov128_02104384 = 0;
}

void UnkStruct_020bb3b4::func_v29() {}

void UnkStruct_020bb3b4::func_v34() {}

void UnkStruct_020bb3b4::func_v35(s32 param_1) {
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x4f00;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    func_02023ba8(0, 200);
    data_0208b594 = data_0208b594 & ~2;
    MIi_CpuClearFast(0, (u32 *) G2_GetBG1CharPtr(), 32);
    MIi_CpuClearFast(0, (u32 *) G2_GetBG1ScrPtr(), 2048);
    u8 *a = (u8 *) G2_GetBG1CharPtr();
    u8 *b = (u8 *) G2_GetBG1ScrPtr();
    func_02018a3c((u8 *) a, 128, 0, (u16 *) (b + 2048), 100, 24, 12);
    func_0201846c(161, 0, 0, 1, 0);
    MIi_CpuClear16(0xffff, (void *) 0x0500001e, 2);
    mUnk_98 = GX_GetBankForSubOBJ();
    GX_SetBankForSubOBJ(256);
    func_02008784(0xd405, (void *) HW_DB_OBJ_VRAM);
    func_0200e944(222, mUnk_60, 0);
    GX_SetBankForSubOBJ(mUnk_98);
}

void UnkStruct_020bb3b4::func_v36() {
    data_ov127_020b6f54 = 0;
    reg_GXS_DB_DISPCNT |= 0x10000;
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_ov127_0209a3d8();
    func_ov127_0209a368();
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(16);
    data_0208b594 = 16;
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    void *a = func_020087f0(0xd404);
    u16 *b = (u16 *) HW_OBJ_VRAM;
    u16 *c = (u16 *) HW_DB_OBJ_VRAM;
    func_02067258((const u8 *) a, b + 0x2000);
    func_02067258((const u8 *) a, c + 0x2000);
    func_020087c0(a);
    a = func_020087f0(0xd403);
    func_02007684(a, 256);
    GX_LoadOBJPltt(a, 256, 256);
    GXS_LoadOBJPltt(a, 256, 256);
    func_020087c0(a);
    data_0208b590 = 16;
    func_ov127_020998f8();
    func_ov127_020996ac(47);
    func_02006674(1);
}

void UnkStruct_020bb3b4::func_ov128_020bb07c(s32 a, s32 b, s32 c) {
    func_ov128_020ba334(mUnk_a8);
}

void UnkStruct_020bb3b4::func_ov128_020bafe4(s32 a, s32 b, s32 c) {
    func_ov128_020b907c(a, b, c, -1);
    if (mUnk_a0 < 100) {
        func_ov128_020b8ecc(a + 18, b, mUnk_a0, c, -1, 2, 0);
    } else {
        func_ov128_020b8934(a + 12, b, mUnk_a0, c, -1, 2, 50);
    }
}

void UnkStruct_020bb3b4::func_ov128_020bafbc(s32 a) {
    s32 b = mUnk_9c + a;
    if (b < 0) {
        b = 0;
    } else if (b > 9999) {
        b = 9999;
    }
    mUnk_9c = b;
}

void UnkStruct_020bb3b4::func_ov128_020baf94(s32 a) {
    s32 b = mUnk_9c - a;
    if (b < 0) {
        b = 0;
    } else if (b > 9999) {
        b = 9999;
    }
    mUnk_9c = b;
}

void func_ov128_020baf64(s32 a) {
    if (data_ov128_02104384 == 0) {
        return;
    }
    data_ov128_02104384->func_ov128_020bafbc(a);
}

void func_ov128_020baf34(s32 a) {
    if (data_ov128_02104384 == 0) {
        return;
    }
    data_ov128_02104384->func_ov128_020baf94(a);
}

void func_ov128_020baeb4(s32 a, s32 b) {
    s32 x = 244;
    if (a >= data_ov128_020fb2a8[b]) {
        a = data_ov128_020fb2a8[b];
    }
    func_ov128_020b8934(x, 12, a, 1, -1, 1, 10);
    func_ov127_02099ea8(data_ov128_02100dec[4], x -= (68 - ((6 - b) << 3)), 12, -1, -1);
}

void func_ov128_020bae54(s32 a) {
    func_ov127_02099ea8(data_ov128_02100dec[8], 32, 12, -1, -1);
    func_ov128_020b8934(72, 12, a, 1, -1, 2, 10);
}

void UnkStruct_020bb3b4::func_ov128_020babc0(s32 a, s32 b, s32 c) {
    s32 d = 0;
    if (data_ov130_02139604.mUnk_04 == 5) {
        if (c < 0) {
            return;
        }
        func_ov128_020b8934(a - 24, b, c / 60, d, -1, 1, 10);
        func_ov127_02099dc8(data_ov128_02100dec[7], a - 16, b, -1, -1);
        func_ov128_020b8934(a - 8, b, (c % 60) * 100 / 600, 0, -1, 1, 10);
        func_ov128_020b8934(a, b, (c % 60) * 100 / 60 % 10, 0, -1, 1, 10);
        return;
    }
    if (data_ov130_02139604.mUnk_04 == 3) {
        d = 1;
    }
    switch (data_ov130_02139604.mUnk_04) {
        case 1:
            func_ov127_02099dc8(data_ov128_02100dec[9], 88, b, -1, -1);
            func_ov127_02099dc8(data_ov128_02100dec[1], 104, b, -1, -1);
            break;
        case 2:
            func_ov127_02099dc8(data_ov128_02100dec[2], 88, b, -1, -1);
            func_ov127_02099dc8(data_ov128_02100dec[1], 104, b, -1, -1);
            break;
        case 3:
            d = 1;
            break;
    }
    if (d == 1) {
        a -= 4;
    }
    if (c < 0) {
        return;
    }
    if (d == 1) {
        func_ov128_020b8934(a, b, c, 0, -1, 1, 10);
    } else {
        func_ov128_020b8ecc(a, b, c, 0, -1, 1, 0);
    }
}

void UnkStruct_020bb3b4::func_ov128_020ba9ac() {
    s32 c = 40;
    s32 a;
    s32 b;
    mUnk_8c++;
    if (mUnk_8c >= 140) {
        mUnk_8c = 100;
    }
    a = func_ov128_020b90b4(mUnk_2518);
    if (a >= 0) {
        for (b = 0; b < a; b++) {
            if (mUnk_8c >= (5 - b) * 20) {
                func_ov128_020babc0(168, c, func_02012824(func_ov128_020b95a8(), b));
            }
            c += 24;
        }
        if (mUnk_8c >= (5 - a) * 20) {
            if (mUnk_8c < 100 || mUnk_8c - 100 < 20) {
                func_ov128_020babc0(168, c, mUnk_2518);
            } else {
                func_ov128_020babc0(168, c, -1);
            }
        }
        b = a + 1;
        c += 24;
        for (; b < 5; b++) {
            if (mUnk_8c >= (5 - b) * 20) {
                func_ov128_020babc0(168, c, func_02012824(func_ov128_020b95a8(), b));
            }
            c += 24;
        }
        return;
    }
    for (b = 0; b < 5; b++) {
        if (mUnk_8c >= (5 - b) * 20) {
            func_ov128_020babc0(168, c, func_02012824(func_ov128_020b95a8(), b));
        }
        c += 24;
    }
    if (mUnk_8c < 100) {
        return;
    }
    if (mUnk_8c - 100 < 20) {
        func_ov128_020babc0(168, c + 16, -1);
    } else {
        func_ov128_020babc0(168, c + 16, mUnk_2518);
    }
}

void UnkStruct_020bb3b4::func_ov128_020ba334(s32 a) {
    s32 b;
    if (mUnk_80 < a) {
        mUnk_84 = 1;
        mUnk_80 = a;
        func_ov130_021232bc(330);
    } else if (mUnk_80 > a) {
        mUnk_84 = 0;
        mUnk_80 = a;
    } else if (mUnk_84 > 0) {
        if (func_v27() == 2) {
            mUnk_84 += 2;
        } else {
            mUnk_84 += 1;
        }
    }
    b = 168;
    if (a < 5) {
        b -= 8;
        for (s32 c = 0; c < a; c++) {
            if (c == a - 1 && mUnk_84 > 0 && mUnk_84 % 60 >= 30) {
                break;
            }
            func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
            b -= 16;
        }

        if (mUnk_84 >= mUnk_88) {
            mUnk_84 = 0;
        }
        return;
    }
    if (a == 5) {
        if (mUnk_84 == 0) {
            func_ov128_020b8934(240, b, 5, 1, 0, 0, 20);
            func_ov127_02099ea8(data_ov128_02100dec[20], 240, b, -1, -1);
        } else if (mUnk_84 < mUnk_88) {
            b -= 8;
            for (s32 c = 0; c < 4; c++) {
                func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
                b -= 16;
            }

            if (mUnk_84 % 60 < 30) {
                func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
            }
        } else {
            b -= (mUnk_88 + 32 - mUnk_84) / 4;
            for (s32 c = 0; c < 5; c++) {
                func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
                b -= (mUnk_88 + 32 - mUnk_84) / 2;
            }
        }
        if (func_v27() == 2) {
            if (mUnk_84 == mUnk_88 || mUnk_84 == mUnk_88 + 1) {
                func_ov130_021232bc(329);
            }
        } else if (mUnk_84 == mUnk_88) {
            func_ov130_021232bc(329);
        }
        if (mUnk_84 >= mUnk_88 + 32) {
            mUnk_84 = 0;
        }
        return;
    }
    if (a % 5 == 0) {
        if (mUnk_84 == 0) {
            func_ov128_020b8934(240, b, a, 1, 0, 0, 20);
            func_ov127_02099ea8(data_ov128_02100dec[20], 240, b, -1, -1);
        } else if (mUnk_84 < mUnk_88) {
            func_ov128_020b8934(240, b, a - 5, 1, 0, 0, 20);
            func_ov127_02099ea8(data_ov128_02100dec[20], 240, b, -1, -1);
            b -= 24;
            for (s32 c = 0; c < 5; c++) {
                if (c == 4 && mUnk_84 > 0 && mUnk_84 % 60 >= 30) {
                    break;
                }
                func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
                b -= 16;
            }

        } else {
            func_ov128_020b8934(240, b, a - 5, 1, 0, 0, 20);
            func_ov127_02099ea8(data_ov128_02100dec[20], 240, b, -1, -1);
            b -= (mUnk_88 + 32 - mUnk_84) / 4;
            for (s32 c = 0; c < 5; c++) {
                b -= (mUnk_88 + 32 - mUnk_84) / 2;
                func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
            }
        }
        if (func_v27() == 2) {
            if (mUnk_84 == mUnk_88 || mUnk_84 == mUnk_88 + 1) {
                func_ov130_021232bc(329);
            }
        } else if (mUnk_84 == mUnk_88) {
            func_ov130_021232bc(329);
        }
        if (mUnk_84 >= mUnk_88 + 32) {
            mUnk_84 = 0;
        }
        return;
    }
    func_ov128_020b8934(240, b, a / 5 * 5, 1, 0, 0, 20);
    func_ov127_02099ea8(data_ov128_02100dec[20], 240, b, -1, -1);
    b -= 24;
    for (s32 c = 0; c < a % 5; c++) {
        if (c == a % 5 - 1 && mUnk_84 > 0 && mUnk_84 % 60 >= 30) {
            break;
        }
        func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
        b -= 16;
    }

    if (mUnk_84 >= mUnk_88) {
        mUnk_84 = 0;
    }
}

void UnkStruct_020bb3b4::func_ov128_020ba2b0() {
    if (mUnk_b2 == 0) {
        return;
    }
    if (mUnk_b3 < 4) {
        mUnk_b0++;
        if (mUnk_b0 >= 48) {
            mUnk_b0 = 0;
            mUnk_b3++;
        }
        if (mUnk_b0 >= 24) {
            return;
        }
    }
    func_ov127_02099ea8(data_ov128_02100dec[16], 192, 176, -1, -1);
}

void func_ov128_020ba26c(s32 a) {
    if (data_ov128_02104384 == 0) {
        return;
    }
    data_ov128_02104384->mUnk_b4.func_ov128_020bde4c(a);
    data_ov128_02104384->mUnk_8c = 0;
}

s32 UnkStruct_020bb3b4::func_v1() {
    if (UnkStruct_0203d2d0::func_v1() == 0) {
        return 0;
    }
    if (func_v27() == 0) {
        func_02023bd0();
    } else {
        func_02023bfc();
    }
    if (data_ov128_02104384 != 0) {
        data_ov128_02104384->mUnk_a4 = 0;
    }
    mUnk_a8 = 0;
    mUnk_ac = 0;
    mUnk_251c = 0;
    func_ov128_020be0f0();
    func_v36();
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(0);
    data_0208b588 = 0;
    data_0208b58c = 0;
    func_v34();
    mUnk_5c = 512;
    mUnk_60 = 14;
    return 1;
}

void UnkStruct_020bb3b4::func_v2(s32 a) {
    func_v35(a);
    func_ov127_02098df8();
    UnkStruct_02099be0::func_v2(a);
}

void UnkStruct_020bb3b4::func_v5(s32 a) {
    if (a == 2) {
        func_ov128_020b92a0();
        func_ov127_020996ac(47);
        if (mUnk_24e8 != 0) {
            func_ov130_021235d0();
            func_ov130_02123688(1);
        }
        func_020090d0(data_0208fb98[mUnk_0c]->mUnk_10);
    }
    UnkStruct_02099be0::func_v5(a);
}

s32 UnkStruct_020bb3b4::func_v7() {
    if (UnkStruct_0203d2d0::func_v7() == 0) {
        return 0;
    }
    if (data_0208b614->func_v5() != 0) {
        if (func_0200a4c8(0, 8) != 0 || func_0200a4c8(0, 4) != 0 || func_0200a4c8(0, 1) != 0 ||
            func_0200a4c8(0, 2) != 0) {
            if (func_v28() != 0) {
                if (mUnk_2506 < 0) {
                    func_v31();
                }
            } else if (func_02021580(0) == 0 && data_ov127_020b6f70 == 0) {
                func_v30();
            }
        }
    }
    if (func_v28() != 0) {
        func_ov128_020b9850();
        return 0;
    }
    if (mUnk_24ec != 0) {
        return 0;
    }
    if (mUnk_b4.mUnk_24 == 0) {
        mUnk_b4.func_ov128_020bddf0();
        func_ov127_0209a468();
    }
    func_ov127_0209c9ac();
    if (mUnk_68 == 0) {
        if (data_0208b614->func_v5() == 0) {
            return 0;
        }
    }
    func_02043464(&mUnk_a0, mUnk_9c, data_0203996c);
    mUnk_7c++;
    if (mUnk_7c >= 40) {
        mUnk_7c = 0;
    }
    return 1;
}

s32 UnkStruct_020bb3b4::func_v6() {
    return 1;
}

s32 UnkStruct_020bb3b4::func_v10() {
    if (UnkStruct_0203d2d0::func_v10() == 0) {
        return 0;
    }
    if (func_v28() != 0) {
        func_ov128_020b96d8();
        return 0;
    }
    if (mUnk_b4.mUnk_24 == 0) {
        func_ov127_0209a3e4();
        mUnk_b4.func_ov128_020bdd98();
    }
    func_ov127_0209c96c();
    func_ov128_020ba2b0();
    return 1;
}

s32 UnkStruct_020bb3b4::func_v9() {
    return 1;
}

void UnkStruct_020bb3b4::func_v12() {}

BOOL UnkStruct_020bb3b4::func_v27() {
    return 0;
}

s32 UnkStruct_020bb3b4::func_v28() {
    return mUnk_24e8;
}

void UnkStruct_020bb3b4::func_v30() {
    mUnk_24e8++;
    if (mUnk_24e8 != 1) {
        return;
    }
    func_ov130_02123624();
    mUnk_24f4.mUnk_00 = -128;
    mUnk_24f4.mUnk_02 = 64;
    mUnk_24f8.mUnk_00 = 384;
    mUnk_24f8.mUnk_02 = 128;
    mUnk_24fc.mUnk_00 = 128;
    mUnk_24fc.mUnk_02 = 240;
    mUnk_b2 = 0;
    mUnk_2506 = -1;
    mUnk_2500 = 0;
}

void UnkStruct_020bb3b4::func_v32() {
    if (func_v27()) {
        func_02023bd0();
    }
    mUnk_e4 = (reg_GX_POWCNT & 0x8000) >> 15;
    mUnk_dc = data_0208b594;
    mUnk_e0 = data_0208b590;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    data_0208b594 = 0;
    data_0208b590 = 0;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0xe000;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
    mUnk_98 = GX_GetBankForSubOBJ();
    GX_SetBankForSubOBJ(256);
    MIi_CpuCopy32((u32 *) (HW_OBJ_PLTT + 0x20), mUnk_20e8, 480);
    MIi_CpuCopy32((u32 *) HW_DB_OBJ_PLTT, (u32 *) ((u8 *) func_v33_inline(this) + 0x300), 64);
    GX_LoadOBJPltt(&data_ov130_021387c8, 32, 160);
    GXS_LoadOBJPltt(data_ov128_020fdfc0, 0, 64);
    MIi_CpuClear16(0, (void *) HW_BG_PLTT, 2);
    MIi_CpuClear16(0, (void *) HW_DB_BG_PLTT, 2);
    void *const v1 = func_v32_inline();
    MIi_CpuCopy32(v1, mUnk_e8, 4096);
    func_02067258(data_ov128_020fe000, (u16 *) v1);
    func_02007684(mUnk_e8, 4096);
    func_02007684(mUnk_20e8, 1024);
    data_0208b594 = 18;
    data_0208b590 = 16;
}

void UnkStruct_020bb3b4::func_v31() {
    mUnk_24e8--;
    if (mUnk_24e8 == 0) {
        func_ov130_021235d0();
        if (func_v27()) {
            func_02023bfc();
        }
    }
}

void UnkStruct_020bb3b4::func_v33() {
    data_0208b594 = 0;
    data_0208b590 = 0;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    reg_GX_POWCNT = (mUnk_e4 << 15) | (reg_GX_POWCNT & ~0x8000);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | (data_0208b588 << 13);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | (data_0208b58c << 13);
    GX_SetBankForSubOBJ(mUnk_98);
    GX_LoadOBJPltt(mUnk_20e8, 32, 480);
    GXS_LoadOBJPltt((u8 *) func_v33_inline(this) + 0x300, 0, 64);
    MIi_CpuCopy32((u32 *) mUnk_e8, (u32 *) HW_OBJ_VRAM, 4096);
    data_0208b594 = mUnk_dc;
    data_0208b590 = mUnk_e0;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (data_0208b594 << 8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
}

void UnkStruct_020bb3b4::func_ov128_020b9850() {
    u32 a;
    Unk02044280 b;
    u16 f = data_02087650[data_02087634].mPressedBits;
    if ((f & 0x40) || (f & 0x80) || (f & 0x20) || (f & 0x10)) {
        func_ov130_021232bc(9);
    }
    func_0204354c(&mUnk_24f4.mUnk_00, 128, 16);
    func_0204354c(&mUnk_24f8.mUnk_00, 128, 16);
    func_0204354c(&mUnk_24fc.mUnk_02, 144, 5);
    a = data_020887f0;
    if (func_02021514(&a) && mUnk_2506 < 0) {
        b.mUnk_00 = data_0208b4c8[a].mUnk_02;
        b.mUnk_02 = data_0208b4c8[a].mUnk_03;
        Unk02044280 c = b.func_02044280(&mUnk_24f4);
        Unk02044280 d = b.func_02044280(&mUnk_24f8);
        Unk02044280 e = b.func_02044280(&mUnk_24fc);
        if (func_ov128_020b9850_inline(c.mUnk_00) < 96 && func_ov128_020b9850_inline(c.mUnk_02) < 24) {
            func_ov130_021232bc(30);
            mUnk_2506 = 0;
            mUnk_2504 = 16;
        } else if (func_ov128_020b9850_inline(d.mUnk_00) < 64 && func_ov128_020b9850_inline(d.mUnk_02) < 19) {
            func_ov130_021232bc(31);
            mUnk_2506 = 1;
            mUnk_2504 = 0;
        }
    }
    if (mUnk_2506 < 0) {
        return;
    }
    if (!func_02043464(&mUnk_2500, 0x10000, 0x1000)) {
        return;
    }
    if (!func_0204354c(&mUnk_2504, 0, 1)) {
        return;
    }
    switch (mUnk_2506) {
        case 0:
            func_v31();
            break;
        case 1:
            func_02024ad0(&data_ov130_0213ad08);
            data_ov130_0213ad08.func_ov130_02135230(1);
            func_ov127_02099558();
            if (mUnk_2508 == 0) {
                func_ov130_02123588(60);
                mUnk_2508 = 1;
            }
            break;
        default:
            func_v31();
            break;
    }
}

void UnkStruct_020bb3b4::func_ov128_020b96d8() {
    Unk02044280 *p[3];
    s32 i;
    Unk0200bed4A *q;
    s32 k;
    s32 v;
    p[0] = &mUnk_24f4;
    p[1] = &mUnk_24f8;
    p[2] = &mUnk_24fc;
    for (i = 0; i < 2; i++) {
        if (i == mUnk_2506) {
            func_ov127_02099c38(data_ov128_02100e44[i * 2 + 1], p[i]->mUnk_00, p[i]->mUnk_02, 0);
        } else {
            func_ov127_02099c38(data_ov128_02100e44[i * 2], p[i]->mUnk_00, p[i]->mUnk_02, 0);
        }
    }
    q = data_ov128_02101214;
    k = data_ov128_02104388 >> 1;
    for (;;) {
        if (k >= 0 && k < 4) {
            v = 4096 - (k << 8);
        } else if (k >= 4 && k < 8) {
            v = 4096 - ((8 - k) << 8);
        } else {
            v = 4096;
        }
        func_ov130_0212632c(0, q, 128, 96, -1, -1, v, 0);
        if (q->mUnk_06 == 0xffff) {
            break;
        }
        q++;
        k -= 4;
    }
    data_ov128_02104388--;
    if (data_ov128_02104388 < 0) {
        data_ov128_02104388 = 50;
    }
}

s32 func_ov128_020b96b4(void) {
    if (data_ov128_02104384 != 0) {
        return data_ov130_02139604.mUnk_04;
    }
    return -1;
}

s32 UnkStruct_020bb3b4::func_v23() {
    return 1;
}

BOOL UnkStruct_020bb3b4::func_v22() {
    return 1;
}

s32 UnkStruct_020bb3b4::func_v24() {
    if (mUnk_24ec != func_v28()) {
        if (func_v28() == 0) {
            func_v33();
        } else if (func_v28() == 1 && mUnk_24ec == 0) {
            func_v32();
        }
        mUnk_24ec = func_v28();
    }
    return 1;
}

s32 UnkStruct_020bb3b4::func_v25() {
    return func_v28() == 0;
}

void UnkStruct_020bb3b4::func_v26() {
    func_02024bec(0x153, 0, 0);
}

u32 UnkStruct_020bb3b4::func_ov128_020b95a8() {
    return (mUnk_08 & 0xff00) >> 8;
}

u32 func_ov128_020b9588(void) {
    if (data_ov128_02104384 != 0) {
        return data_ov128_02104384->mUnk_2510;
    }
    return 0;
}

void func_ov128_020b956c(s32 a) {
    if (data_ov128_02104384 != 0) {
        data_ov128_02104384->mUnk_2510 = a;
    }
}

u8 func_ov128_020b954c(void) {
    if (data_ov128_02104384 != 0) {
        return data_ov128_02104384->mUnk_251c;
    }
    return 0;
}

s32 func_ov128_020b952c(void) {
    if (data_ov128_02104384 != 0) {
        return data_ov128_02104384->mUnk_250c;
    }
    return 0;
}

void func_ov128_020b949c(u32 a) {
    u32 b;
    if (data_ov128_02104384 == 0) {
        return;
    }
    if (data_ov130_02139604.mUnk_04 == 5) {
        data_ov128_02104384->mUnk_250c = a;
        if (func_ov128_020b947c() != 0) {
            if (a >= func_ov128_020b947c()) {
                return;
            }
        }
        func_ov128_020b93d8(a);
    } else {
        b = data_ov130_02139604.mUnk_08;
        if (b != 0) {
            if (a > b) {
                a = b;
            }
        }
        data_ov128_02104384->mUnk_250c = a;
        if (a <= func_ov128_020b947c()) {
            return;
        }
        func_ov128_020b93d8(a);
    }
}

s32 func_ov128_020b947c(void) {
    if (data_ov128_02104384 != 0) {
        return data_ov128_02104384->mUnk_2514;
    }
    return 0;
}

void func_ov128_020b93d8(u32 a) {
    if (data_ov128_02104384 == 0) {
        return;
    }
    data_ov128_02104384->mUnk_2514 = a;
    if (data_ov130_02139604.mUnk_04 == 5) {
        if (a == 0) {
            return;
        }
        if (func_ov128_020b9588() != 0) {
            if (a >= func_ov128_020b9588()) {
                return;
            }
        }
        func_ov128_020b956c(a);
        data_ov128_02104384->mUnk_251c = 1;
    } else {
        if (a <= func_ov128_020b9588()) {
            return;
        }
        func_ov128_020b956c(a);
        data_ov128_02104384->mUnk_251c = 1;
    }
}

void func_ov128_020b93b8(void) {
    if (data_ov128_02104384 != 0) {
        data_ov128_02104384->mUnk_251c = 0;
    }
}

void UnkStruct_020bb3b4::func_ov128_020b92cc() {
    s32 i;
    if (data_ov130_02139604.mUnk_0c != 0) {
        return;
    }
    mUnk_90 = func_ov128_020b90bc(func_ov128_020b947c());
    if (mUnk_90 < 0) {
        func_ov128_020b93b8();
        mUnk_2518 = func_ov128_020b947c();
        func_ov128_020b93d8(0);
        return;
    }
    for (i = 4; i > mUnk_90; i--) {
        func_02012788(func_ov128_020b95a8(), i, func_02012824(func_ov128_020b95a8(), i - 1));
    }
    func_02012788(func_ov128_020b95a8(), mUnk_90, func_ov128_020b952c());
    data_ov130_021395e0 = 1;
    func_ov128_020b93b8();
    mUnk_2518 = func_ov128_020b947c();
    func_ov128_020b93d8(0);
}

void func_ov128_020b92a0(void) {
    if (data_ov128_02104384 == 0) {
        return;
    }
    data_ov128_02104384->func_ov128_020b92cc();
}

s32 func_ov128_020b9254(void) {
    u32 a;
    if (data_ov128_02104384 != 0) {
        a = func_02012824(data_ov128_02104384->func_ov128_020b95a8(), 0);
        if (a == 0) {
            a = data_ov130_02139604.mUnk_10;
        }
        return a;
    }
    return 0;
}

s32 func_ov128_020b921c(void) {
    if (data_ov128_02104384 == 0) {
        return 0;
    }
    return func_02012824(data_ov128_02104384->func_ov128_020b95a8(), 1);
}

void func_ov128_020b914c(s32 a, s32 b) {
    if (data_ov128_02104384 == 0) {
        return;
    }
    if (a <= 0) {
        a = data_ov130_02139604.mUnk_10;
        b = data_ov130_02139604.mUnk_14;
    } else if (a > 9999) {
        a = 9999;
    }
    if (b <= 0) {
        b = data_ov130_02139604.mUnk_14;
    } else if (b > 9999) {
        b = 9999;
    }
    if (a == func_ov128_020b9254() && b == func_ov128_020b921c()) {
        return;
    }
    func_02012788(data_ov128_02104384->func_ov128_020b95a8(), 0, a);
    func_02012788(data_ov128_02104384->func_ov128_020b95a8(), 1, b);
    data_ov130_021395e0 = 1;
}

s32 UnkStruct_020bb3b4::func_ov128_020b90bc(s32 a) {
    s32 i;
    if (data_ov130_02139604.mUnk_04 == 5) {
        if (a <= 0) {
            return -1;
        }
        for (i = 0; i < 5; i++) {
            if (func_02012824(func_ov128_020b95a8(), i) > a) {
                return i;
            }
        }
    } else {
        for (i = 0; i < 5; i++) {
            if (func_02012824(func_ov128_020b95a8(), i) < a) {
                return i;
            }
        }
    }
    return -1;
}

s32 UnkStruct_020bb3b4::func_ov128_020b90b4(s32 a) {
    return mUnk_90;
}

void func_ov128_020b907c(s32 a, s32 b, s32 c, s32 d) {
    func_ov127_02099a64(data_ov128_02100dec[2], a, b, c, d);
}

void func_ov128_020b9028(s32 a) {
    func_ov128_020b8ecc(128, 12, a, 1, -1, 0, 0);
    func_ov127_02099fd0(data_ov128_02100dec[3], 96, 12, 0);
}

void UnkStruct_020bb3b4::func_ov128_020b8ff0(s32 a, s32 b) {
    s32 i;
    if (mUnk_7c < 20) {
        i = 14;
    } else {
        i = 15;
    }
    func_ov127_02099dc8(data_ov128_02100dec[i], a, b, -1, -1);
}

void func_ov128_020b8ecc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    u32 t = c;
    s32 n;
    s32 o;
    n = 0;
    if (c != 0) {
        do {
            t /= 10;
            n++;
        } while (t != 0);
    }
    o = 0;
    switch (f) {
        case 0:
            o = n * 8 - 8;
            break;
        case 1:
            break;
        case 2:
            o = n * 16 - 16;
            break;
    }
    if (c == 0) {
        func_ov127_02099a64(data_ov128_02103088[g], a, b, d, e);
        return;
    }
    while (c > 0) {
        func_ov127_02099a64(data_ov128_02103088[c % 10 + g], a + o, b, d, e);
        c /= 10;
        o -= 16;
    }
}

void func_ov128_020b8cac(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, u16 g) {
    s32 j;
    s32 i;
    s32 h;
    s32 m[4];
    if (c >= 9999) {
        c = 9999;
    }
    h = 0;
    i = 0;
    j = 0;
    while (c >= 1000) {
        c -= 1000;
        h++;
    }
    while (c >= 100) {
        c -= 100;
        i++;
    }
    while (c >= 10) {
        c -= 10;
        j++;
    }
    data_02080304_inline4(m, g, f);
    if (h != 0) {
        func_ov127_02099984(data_ov128_02103088[h], a - 48, b, d, e, m);
        func_ov127_02099984(data_ov128_02103088[i], a - 16, b, d, e, m);
        func_ov127_02099984(data_ov128_02103088[j], a + 16, b, d, e, m);
        a += 48;
    } else if (i != 0) {
        func_ov127_02099984(data_ov128_02103088[i], a - 32, b, d, e, m);
        func_ov127_02099984(data_ov128_02103088[j], a, b, d, e, m);
        a += 32;
    } else if (j != 0) {
        func_ov127_02099984(data_ov128_02103088[j], a - 16, b, d, e, m);
        a += 16;
    }
    func_ov127_02099984(data_ov128_02103088[c], a, b, d, e, m);
}

void func_ov128_020b8934(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    s32 v[6];
    s32 i;
    s32 j;
    if (c >= 999999) {
        c = 999999;
    }
    for (i = 0; i < 6; i++) {
        v[i] = 0;
    }
    v[0] = c;
    while (v[0] >= 100000) {
        v[5]++;
        v[0] -= 100000;
    }
    while (v[0] >= 10000) {
        v[4]++;
        v[0] -= 10000;
    }
    while (v[0] >= 1000) {
        v[3]++;
        v[0] -= 1000;
    }
    while (v[0] >= 100) {
        v[2]++;
        v[0] -= 100;
    }
    while (v[0] >= 10) {
        v[1]++;
        v[0] -= 10;
    }
    if (g == 0) {
        g = 10;
    } else if (g == 0) {
        g = 10;
    } else if (g == 20) {
        g = 30;
    } else if (g == 10) {
        g = 10;
    }
    if (v[5] != 0) {
        if (f == 0) {
            a -= 20;
        } else if (f == 1) {
            a -= 40;
        }
        for (j = 5, i = 0; i < 5; i++, j--) {
            func_ov127_02099a64(data_ov128_02103088[g + v[j]], a, b, d, e);
            a += 8;
        }
    } else if (v[4] != 0) {
        if (f == 0) {
            a -= 16;
        } else if (f == 1) {
            a -= 32;
        }
        for (i = 4, j = 0; j < 4; j++, i--) {
            func_ov127_02099a64(data_ov128_02103088[g + v[i]], a, b, d, e);
            a += 8;
        }
    } else if (v[3] != 0) {
        if (f == 0) {
            a -= 12;
        } else if (f == 1) {
            a -= 24;
        }
        for (i = 3, j = 0; j < 3; j++, i--) {
            func_ov127_02099a64(data_ov128_02103088[g + v[i]], a, b, d, e);
            a += 8;
        }
    } else if (v[2] != 0) {
        if (f == 0) {
            a -= 8;
        } else if (f == 1) {
            a -= 16;
        }
        for (i = 2, j = 0; j < 2; j++, i--) {
            func_ov127_02099a64(data_ov128_02103088[g + v[i]], a, b, d, e);
            a += 8;
        }
    } else if (v[1] != 0) {
        if (f == 0) {
            a -= 4;
        } else if (f == 1) {
            a -= 8;
        }
        func_ov127_02099a64(data_ov128_02103088[g + v[1]], a, b, d, e);
        a += 8;
    }
    func_ov127_02099a64(data_ov128_02103088[v[0] + g], a, b, d, e);
}

BOOL UnkStruct_020bb3b4::func_v37() {
    return (mUnk_08 & 0xff) != 0;
}

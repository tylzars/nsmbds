#include "main/code_02023898.h"
#include "main/code_020046d8.h"
#include "main/code_02007f70.h"
#include "main/code_020236bc.h"
#include "main/code_020247a8.h"
#include "code_02066e98.h"
#include "code_01ffc968.h"
#include "code_01ff9010.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02043380.h"
#include "code_020624c8.h"
#include "registers.h"

#pragma thumb on
void func_02023e6c(void) {
    func_020446b0();
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    GX_VBlankIntr(1);
    func_02061474(0x1ff);
    func_02066edc(0, (u32 *) 0x06800000, 0xa4000);
    func_02060fac();
    func_02066edc(0xc0, (u32 *) 0x07000000, 0x400);
    func_02066edc(0, (u32 *) 0x05000000, 0x400);
    data_0208b5e4 = 0;
    data_0208b5d8 = 0;
    data_0208b5dc = 0;
    data_0208b5e0 = 0;
    func_02023700();
    func_020236c0();
}

void func_02023e50(void) {
    if (data_0208b5e4 != 0) {
        data_0208b5e4->func_v1();
    }
}

void func_02023e00(void) {
    if (data_0208b5e4 != 0) {
        if (data_0208b5e4->func_v0() == 0) {
            func_02023adc();
            func_02023b14();
            return;
        }
    }
    func_0202486c();
    if (data_0203d07c != 0) {
        func_020236c4();
    }
    func_020236bc();
    func_02023adc();
    func_02023b14();
    func_02023af8();
}

void func_02023c78(void) {
    if (data_0208b5e4 != 0) {
        if (data_0208b5e4->func_v2() == 0) {
            return;
        }
    }
    func_020248dc();
    func_02024904();
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffffe0ff) | (data_0208b594 << 8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffffe0ff) | (data_0208b590 << 8);
    if ((reg_GX_DISPCNT & 8) == 0) {
        reg_G2_BG0OFS = (data_0208b5d4 & 0x1ff) | ((data_0208b5d0 << 16) & 0x01ff0000);
    } else {
        G2Bg0OfsWrite(data_0208b5d4);
    }
    reg_G2_BG1OFS = (data_0208b5cc & 0x1ff) | ((data_0208b5a8 << 16) & 0x01ff0000);
    reg_G2_BG2OFS = (data_0208b5c4 & 0x1ff) | ((data_0208b5c0 << 16) & 0x01ff0000);
    reg_G2_BG3OFS = (data_0208b5b8 & 0x1ff) | ((data_0208b5bc << 16) & 0x01ff0000);
    reg_GXS_DB_DISPCNT;
    reg_G2S_DB_BG0OFS = (data_0208b5b4 & 0x1ff) | ((data_0208b598 << 16) & 0x01ff0000);
    reg_G2S_DB_BG1OFS = (data_0208b59c & 0x1ff) | ((data_0208b5a0 << 16) & 0x01ff0000);
    reg_G2S_DB_BG2OFS = (data_0208b5a4 & 0x1ff) | ((data_0208b5ac << 16) & 0x01ff0000);
    reg_G2S_DB_BG3OFS = (data_0208b5b0 & 0x1ff) | ((data_0208b5c8 << 16) & 0x01ff0000);
}

void func_02023c54(void) {
    if (data_0208b5e4 != 0) {
        data_0208b5e4->func_v3();
    }
    data_0208b584 = 0;
}

void func_02023c28(void) {
    if (data_0203d07c != 0) {
        func_01ff9010();
        reg_G3_SWAP_BUFFERS = 3;
        data_0208b584 = 1;
    }
}

void func_02023bfc(void) {
    func_02023c28();
    reg_GX_POWCNT |= 8;
    reg_GX_POWCNT |= 4;
    data_0203d07c = 1;
}

void func_02023bd0(void) {
    func_02023c28();
    reg_GX_POWCNT &= ~8;
    reg_GX_POWCNT &= ~4;
    data_0203d07c = 0;
}

void func_02023bbc(u32 a, u32 b) {
    data_0208b5d4 = a;
    data_0208b5d0 = b;
}

void func_02023ba8(u32 a, u32 b) {
    data_0208b5cc = a;
    data_0208b5a8 = b;
}

void func_02023b94(u32 a, u32 b) {
    data_0208b5c4 = a;
    data_0208b5c0 = b;
}

void func_02023b80(u32 a, u32 b) {
    data_0208b5b8 = a;
    data_0208b5bc = b;
}

void func_02023b6c(u32 a, u32 b) {
    data_0208b5b4 = a;
    data_0208b598 = b;
}

void func_02023b58(u32 a, u32 b) {
    data_0208b59c = a;
    data_0208b5a0 = b;
}

void func_02023b44(u32 a, u32 b) {
    data_0208b5a4 = a;
    data_0208b5ac = b;
}

void func_02023b30(u32 a, u32 b) {
    data_0208b5b0 = a;
    data_0208b5c8 = b;
}

void func_02023b14(void) {
    if (data_0208b5d8 != 0) {
        data_0208b5d8->func_v2();
    }
}

void func_02023af8(void) {
    if (data_0208b5dc != 0) {
        data_0208b5dc->func_v2();
    }
}

void func_02023adc(void) {
    if (data_0208b5e0 != 0) {
        data_0208b5e0->func_v2();
    }
}

BOOL func_02023ad8(void) {
    return 1;
}

BOOL func_02023ad4(void) {
    return 1;
}

BOOL func_02023ad0(void) {
    return 1;
}

BOOL func_02023acc(void) {
    return 1;
}

UnkStruct_0203d054::~UnkStruct_0203d054() {}

UnkStruct_0203d054::UnkStruct_0203d054() {}

UnkStruct_02023a8c::~UnkStruct_02023a8c() {}

UnkStruct_02023a8c::UnkStruct_02023a8c() {}

void UnkStruct_02023a8c::func_v2() {
    s32 a = mUnk_04;
    func_02023934();
    if (mUnk_04 != a) {
        a = -(mUnk_04 << 4) >> 12;
        GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, a);
        GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, a);
        if (a <= -16) {
            func_02007684(&data_0208b580, 2);
            GX_LoadBGPltt(&data_0208b580, 0, 2);
            GXS_LoadBGPltt(&data_0208b580, 0, 2);
        }
    }
}

s32 UnkStruct_02023a8c::func_v3(s32 a, s32 b) {
    if (a == 0) {
        mUnk_08 = -0x1000;
    } else {
        mUnk_08 = func_01ffc9c0(-0x1000, a << 12);
    }
    return func_v5();
}

s32 UnkStruct_02023a8c::func_v4(s32 a) {
    if (a == 0) {
        mUnk_08 = 0x1000;
    } else {
        mUnk_08 = func_01ffc9c0(0x1000, a << 12);
    }
    return func_v6();
}

s32 UnkStruct_02023a8c::func_v5() {
    if (mUnk_04 == 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_02023a8c::func_v6() {
    if (mUnk_04 == 0x1000) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_02023a8c::func_v7() {
    if (func_v5() == 0 && func_v6() == 0) {
        return 1;
    }
    return 0;
}

void UnkStruct_02023a8c::func_v8() {
    mUnk_04 = 0x1000;
}

void UnkStruct_02023a8c::func_v9() {
    mUnk_04 = 0;
}

void UnkStruct_02023a8c::func_02023934() {
    s32 a = mUnk_08;
    s32 b = a >= 0 ? 0x1000 : 0;
    if (a < 0) {
        a = -a;
    }
    func_02043464(&mUnk_04, b, a);
}

UnkStruct_02023920::~UnkStruct_02023920() {}

UnkStruct_02023920::UnkStruct_02023920() {}

void UnkStruct_02023920::func_v2() {
    s32 a = mUnk_04;
    func_02023934();
    if (mUnk_04 != a) {
        s32 b = mUnk_0c != 0 ? 16 : -16;
        a = (mUnk_04 * b) >> 12;
        if (a != 0) {
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 63, a);
            G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 63, a);
        } else {
            reg_G2_BLDCNT = 0;
            reg_G2S_DB_BLDCNT = 0;
        }
    }
}
#pragma thumb off

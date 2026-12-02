#include "main/code_02023f80.h"
#include "registers.h"

u32 func_02024760(void) {
    switch (data_0203bcd4) {
    case 'J':
        return 0x00000103;
    case 'E':
        return 0x00800056;
    case 'U':
    default:
        return 0x00400151;
    }
}

Unk02010aa8 *func_02024718(void) {
    switch (data_0203bcd4) {
    case 'J':
        return &data_0203d130;
    case 'E':
        return &data_0203d0f4;
    case 'U':
    default:
        return &data_0203d16c;
    }
}

void func_020246f4(void) {
    func_020103bc(func_02024620, func_0202411c, func_02024650);
}

void func_020246d0(void) {
    data_02088858 = func_02024760();
    func_0200f6b0();
}

BOOL func_020246a8(void) {
    data_02088858 = func_02024760();
    return func_02001198(func_02024718());
}

BOOL func_02024684(void) {
    data_02088858 = func_02024760();
    return func_020010e8();
}

void func_02024650(u32 a, u32 b) {
    func_020247c8(0, 8, 184, a, b, 0x40000000, 0);
}

void func_02024620(void) {
    func_02005924();
    if (data_0208b578 != 0) {
        func_ov130_02123768();
    }
}

void func_02024564(void) {
    u32 p;
    func_02008784(0xc80d, (void *) G2_GetBG3CharPtr());
    func_02008784(0xc80d, (void *) G2S_GetBG3CharPtr());
    p = (u32) func_020087f0(0xc809);
    GX_LoadBGPltt((void *) p, 0, 512);
    MIi_CpuClear16(0, (void *) HW_BG_PLTT, 2);
    GXS_LoadBGPltt((void *) p, 0, 512);
    MIi_CpuClear16(0, (void *) HW_DB_BG_PLTT, 2);
    func_020087c0((void *) p);
    func_02008784(0xc808, (void *) G2_GetBG3ScrPtr());
    func_02008784(0xc808, (void *) G2S_GetBG3ScrPtr());
    func_02008784(0xc805, (void *) G2S_GetBG2ScrPtr());
}

void func_02024244(u32 a, u32 b) {
    MIi_CpuClear16(0, (void *) HW_BG_PLTT, 2);
    MIi_CpuClear16(0, (void *) HW_DB_BG_PLTT, 2);
    data_0208b594 = 0;
    data_0208b590 = 0;
    reg_GX_DISPCNT &= ~0x1f00;
    reg_GXS_DB_DISPCNT &= ~0x1f00;
    func_02023bd0();
    func_02024ee0();
    func_02061ac4(1);
    func_02061958(0x60);
    func_020613c8(4);
    func_0206134c(8);
    func_02060d78(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GX_DISPCNT &= 0xffcfffef;
    reg_GXS_DB_DISPCNT &= 0xffcfffef;
    reg_GX_DISPCNT &= ~0x7000000;
    reg_GX_DISPCNT &= ~0x38000000;
    reg_GX_POWCNT |= 0x8000;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    reg_GX_DISPCNT &= ~0xe000;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    data_0208b5e4 = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x810;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x8;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x610;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x810;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3CNT &= ~0x3;
    reg_G2_BG3OFS = 0;
    func_02023b80(0, 0);
    reg_G2S_DB_BG1CNT &= ~0x40;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG1CNT &= ~0x3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~0x3) | 0x1;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~0x3) | 0x2;
    reg_G2S_DB_BG1OFS = 0x01ff0000 & (b << 16);
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    func_02023b58(0, b);
    func_02023b44(0, 0);
    func_02023b30(0, 0);
    func_02024564();
    data_0208b594 = 8;
    data_0208b590 = 14;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x800;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0xe00;
    {
        u32 p = G2S_GetBG1CharPtr();
        u32 q = G2S_GetBG1ScrPtr();
        func_02018a3c((u8 *)p, 0, 15, (u16 *)q, 228, 24, 12);
    }
    func_0201846c(a, 0, 0, 1, 0);
}

s32 func_02024190(void) {
    BOOL x;
    if (data_0208b578 != 0) {
        func_ov130_02123768();
    }
    x = data_020887fc == 9;
    if (x && func_02046c88() == 0) {
        func_02010094();
        func_0200a594();
        if (data_02087652[data_02087634].mUnk_00 & 1) {
            reg_GX_DISPCNT &= ~0x1f00;
            reg_GXS_DB_DISPCNT &= ~0x1f00;
            func_0200514c(0x00020100);
        }
    }
    return 0;
}

void func_0202411c(void) {
    u32 a;
    u32 b;
    if (func_02046c88() != 0) {
        a = 0xa5;
        b = 8;
    } else {
        a = 0xa6;
        b = 0;
    }
    func_02024244(a, b);
    func_020051ec();
    if (data_0208b578 != 0) {
        func_ov130_02122e5c();
        func_ov130_021232bc(50);
        func_ov130_02122e94();
        func_ov130_02123688(0);
        data_02039824 = func_02024190;
    }
    func_02005198();
}

void func_02023f80(u32 a, u32 b, BOOL c) {
    BOOL y = 0;
    BOOL x = 0;
    u8 d = data_020887fc;
    if (d != 0 && d != 9) {
        x = 1;
    }
    if (x && d != 8) {
        y = 1;
    }
    if (y) {
        func_0200f3d8();
    }
    if (c) {
        func_02024244(a, b);
    } else {
        data_0208b594 = 8;
        data_0208b590 = 8;
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x800;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x800;
        func_02024564();
        {
            u32 p = G2S_GetBG1CharPtr();
            u32 q = G2S_GetBG1ScrPtr();
            func_02018a3c((u8 *)p, 0, 15, (u16 *)q, 228, 24, 12);
        }
        func_0201846c(a, 0, 0, 1, 0);
        func_02023b58(0, b);
        func_02023b44(0, 0);
        reg_G2S_DB_BG1OFS = 0x01ff0000 & (b << 16);
        reg_G2S_DB_BG2OFS = 0;
        data_0208b590 = 14;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0xe00;
    }
    func_020051ec();
    if (data_0208b578 != 0) {
        func_ov130_02122e94();
        func_ov130_02123688(0);
        func_ov130_02123768();
    }
    func_020045cc();
}

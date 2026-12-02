#include "ov008/code_020cc2e0_ov008.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

UnkStruct_020e5888 *func_ov008_020ccbd8(void) {
    return new UnkStruct_020e5888();
}

s32 UnkStruct_020e5888::func_v0() {
    u8 b;
    u32 p = mUnk_08;
    data_02085ac4 = p;
    data_02088bdc.mUnk_28 = 0;
    func_0200f3d8();
    data_02085a7c = 0;
    data_02085abc = data_02085abc & 0x7fffffff;
    func_02006c7c();
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    func_02061274();
    func_02061260();
    func_0206123c();
    func_02061218();
    func_02061204();
    func_020611f0();
    func_020611dc();
    func_020611c8();
    func_020611b4();
    func_0206118c();
    func_02061164();
    func_02061588(3);
    func_02061ac4(8);
    func_02061494(0x10);
    func_02061958(0x20);
    func_02061844(0x40);
    func_020613c8(4);
    func_0206134c(0x100);
    func_020612c0(0x80);
    data_02085b18 = 0;
    func_02060d78(1, 5, 1);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    func_02056f40(2, 1);
    func_020571c4(0x10000, 1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    data_02085a88 = 0x11;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xf080;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xac00;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xb400;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
    MIi_CpuClearFast(0, (u32 *) G2_GetBG1ScrPtr(), 0x800);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x100;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x2004;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x108;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    MIi_CpuClearFast(0, (u32 *) G2S_GetBG0ScrPtr(), 0x800);
    data_02085e0c = 0;
    func_ov008_020cd478();
    func_02009a30(0xc0080787, 0, 0);
    u8 *e = (u8 *) 0x6400000;
    b = 0xff;
    for (s32 i = 0; i < 0x80; i++) {
        MI_CpuCopy8(&b, e, 1);
        e++;
    }
    data_02085c24 = 0x10;
    data_02085c34 = 0x37;
    data_02085c30 = 0x10;
    data_02085c2c = 0x10;
    s32 k;
    u8 *q = (u8 *) G2S_GetBG0CharPtr();
    k = 0;
    b = 0;
    for (; k < 0x20; k++) {
        MI_CpuCopy8(&b, q, 1);
        q++;
    }
    data_ov000_020caa38 = (UnkStruct_020a0edc *) func_02013188(0x13e, this, 0, 0);
    func_ov000_020a0b64(0x13d, p, 0, 0, 0, 0);
    func_02011c34(-1);
    return 1;
}

s32 UnkStruct_020e5888::func_v3() {
    func_02009b64();
    func_02011d40();
    return 1;
}

void UnkStruct_020e5888::func_v12() {}

s32 UnkStruct_020e5888::func_v9() {
    return 1;
}

s32 UnkStruct_020e5888::func_v6() {
    if ((u16) (data_02087650[data_02087634].mUnk_00 & 0xc) != 0xc) {
        return 1;
    }
    func_02011e3c(0x1e);
    func_020131fc(2, 0);
    return 1;
}

UnkStruct_020e5888::~UnkStruct_020e5888() {}

UnkStruct_020e5830 *func_ov008_020cc604(void) {
    return new UnkStruct_020e5830();
}

s32 UnkStruct_020e5830::func_v0() {
    func_0200f3d8();
    func_02061274();
    func_02061260();
    func_0206123c();
    func_02061218();
    func_02061204();
    func_020611f0();
    func_020611dc();
    func_020611c8();
    func_020611b4();
    func_0206118c();
    func_02061164();
    func_02061588(6);
    func_02061494(0x10);
    func_02061ac4(8);
    func_02061958(1);
    func_02061844(0x40);
    func_0206178c(0x20);
    func_02060d78(1, 0, 1);
    data_02085a88 = 0x12;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & 0xffcfffef;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x2810;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG1OFS = 0;
    MIi_CpuClearFast(0, (u32 *) G2_GetBG1ScrPtr(), 0x800);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    GXS_LoadBGPltt(&data_ov008_020ee340, 0, 2);
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3f, -16);
    mUnk_64 = 0;
    mUnk_68 = 0;
    func_02011c34(-1);
    return 1;
}

s32 UnkStruct_020e5830::func_v3() {
    return 1;
}

void UnkStruct_020e5830::func_v12() {}

s32 UnkStruct_020e5830::func_v9() {
    return 1;
}

s32 UnkStruct_020e5830::func_v6() {
    if (data_02088f48.func_02007cb0() == 0) {
        return 1;
    }
    if ((u16) (data_02087650[data_02087634].mUnk_00 & 0xc) == 0xc) {
        func_020131fc(2, 0);
    } else if ((data_02087650[data_02087634].mUnk_02 & 1) != 0) {
        if (mUnk_68 < 3) {
            func_02012e08(mUnk_68, 0, &data_02088bdc);
            func_020131fc(func_02012934(mUnk_68), data_02088bdc.mUnk_20);
        } else {
            for (s32 i = 0; i < 3; i++) {
                func_02012ee0(i, &data_02088bdc);
                func_02012ee0(i + 3, &data_02088bdc);
            }
        }
    } else {
        u16 k = data_02087648[0];
        if ((k & 0x80) != 0) {
            mUnk_68 = mUnk_68 + 1;
            if (mUnk_68 > 3) {
                mUnk_68 = 0;
            }
        } else if ((k & 0x40) != 0) {
            mUnk_68 = mUnk_68 - 1;
            if (mUnk_68 < 0) {
                mUnk_68 = 3;
            }
        }
    }
    return 1;
}

UnkStruct_020e5830::~UnkStruct_020e5830() {}

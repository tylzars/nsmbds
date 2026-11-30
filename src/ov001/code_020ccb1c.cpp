#include "ov001/code_020ccb1c.h"

inline UnkStruct_0203d054::UnkStruct_0203d054() {}

UnkStruct_020ccf0c::UnkStruct_020ccf0c() {
    func_ov001_020cd084(0, 0);
}

void UnkStruct_020ccf0c::func_ov001_020cd094() {}

s32 UnkStruct_020ccf0c::func_ov001_020cd084(s32 a, s32 b) {
    mUnk_04 = 1;
    return 1;
}

s32 UnkStruct_020ccf0c::func_ov001_020cd074() {
    mUnk_04 = 2;
    return 1;
}

s32 UnkStruct_020ccf0c::func_ov001_020cd060() {
    if (mUnk_04 == 1) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020ccf0c::func_ov001_020cd04c() {
    if (mUnk_04 == 2) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020ccf0c::func_ov001_020cd038() {
    if (mUnk_04 != 1) {
        return 1;
    }
    return 0;
}

void UnkStruct_020ccf0c::func_ov001_020cd034() {}

void UnkStruct_020ccf0c::func_ov001_020cd030() {}

UnkStruct_020ceb64 *func_ov001_020ccffc(void) {
    return new UnkStruct_020ceb64();
}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

inline UnkStruct_020ccf0c::~UnkStruct_020ccf0c() {}

UnkStruct_020ceb64::~UnkStruct_020ceb64() {}

void func_ov001_020cceb4(void) {
    func_02009410(0x7a5);
    u16 a = func_0200936c((u32) data_ov001_020cd138);
    u32 b = a - 1;
    func_020093f8(1, a);
    for (u32 i = 0; i < 0x7a5; i++) {
        func_020093f8(i, (u16) (i + b));
    }
}

UnkStruct_020cd0f0 *func_ov001_020cce88(void) {
    return new UnkStruct_020cd0f0();
}

s32 UnkStruct_020cd0f0::func_ov001_020ccb30() {
    data_02088f48.func_020083cc(0, 1, 0);
    if (func_0200563c() == 0) {
        ::func_0201325c();
        func_02061ac4(1);
        func_02061958(2);
        func_020613c8(4);
        func_0206134c(8);
        reg_GX_DISPCNT = reg_GX_DISPCNT & 0xffcfffef;
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
        func_02060d78(1, 0, 0);
        GXS_SetGraphicsMode(0);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
        reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
        func_02060dec();
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x10000;
        reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
        reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x1700;
        reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
        reg_G2_BG0OFS = 0;
        func_02067258(data_ov001_020cd144, (u16 *) G2_GetBG0CharPtr());
        GX_LoadBGPltt(data_ov001_020cd734, 0, 0x200);
        func_02067258(data_ov001_020cd934, (u16 *) G2_GetBG0ScrPtr());
        reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
        reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1100;
        reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
        reg_G2_BG3OFS = 0;
        reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
        reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x18;
        reg_G2_BG0OFS = 0;
        reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~3;
        reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x118;
        reg_G2_BG1OFS = 0;
        reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
        reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
        reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x310;
        reg_G2_BG2OFS = 0;
        func_02067258(data_ov001_020cdb24, (u16 *) G2S_GetBG2CharPtr());
        GXS_LoadBGPltt(data_ov001_020ce84c, 0, 0x20);
        func_02067258(data_ov001_020ce86c, (u16 *) G2S_GetBG2ScrPtr());
        data_02085a88 = 1;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x400;
    }
    if (func_0200563c() == 0) {
        mUnk_78 = 0x78;
    } else {
        mUnk_78 = 0;
    }
    mUnk_7a = 0;
    mUnk_7c = 0;
    mUnk_7d = 0;
    func_02006674(1);
    if (func_0200563c() == 0) {
        func_02011c34(-1);
        func_02012398(0xe8, 0);
    }
    data_ov001_020cebc0 = func_02004cb8((void (*)(u32)) func_02004d90, 0, 0xf, 0, 0x1000);
    if (func_0200563c() == 0) {
        data_02088f48.mUnk_5ac[0] = 0x1000;
        data_02088f48.mUnk_5ac[1] = 0x1000;
    }
    return 1;
}

s32 UnkStruct_020cd0f0::func_ov001_020ccb28() {
    return 1;
}

void UnkStruct_020cd0f0::func_ov001_020ccb24() {}

s32 UnkStruct_020cd0f0::func_ov001_020ccb1c() {
    return 1;
}

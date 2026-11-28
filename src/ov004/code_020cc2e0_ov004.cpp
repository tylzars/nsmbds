#include "ov004/code_020cc2e0_ov004.h"

UnkStruct_020ccb0c *func_ov004_020ccbf0(void) {
    return new UnkStruct_020ccb0c();
}

UnkStruct_020ccb0c::UnkStruct_020ccb0c() {}

UnkStruct_020ccb0c::~UnkStruct_020ccb0c() {}

UnkStruct_020ccaf4::UnkStruct_020ccaf4() {
    mUnk_00 = 0;
    mUnk_01 = 0;
    mUnk_04 = 0;
}

UnkStruct_020ccaf4::~UnkStruct_020ccaf4() {}

s32 UnkStruct_020ccb0c::func_ov004_020cca44() {
    data_0208588c[0] = (Unk02003bf8E *) func_02009c64(0x78b, 0);
    for (s32 i = 0; i < 8; i++) {
        mUnk_120[i].mUnk_1c = i;
    }
    mUnk_2a4 = 20;
    mUnk_298 = 0;
    mUnk_29c = 300;
    mUnk_2a0 = 0;
    mUnk_220.func_020144a8();
    mUnk_220.func_0201443c();
    void *p = func_020087f0(func_02017190(3));
    mUnk_220.func_02014268();
    s32 v = 12;
    mUnk_220.func_020146d0(p, &v);
    func_020087c0(p);
    return 1;
}

s32 UnkStruct_020ccb0c::func_ov004_020cca3c() {
    return 1;
}

s32 UnkStruct_020ccb0c::func_ov004_020cc9ac() {
    switch (mUnk_298) {
        case 0:
            for (s32 i = 0; i < 8; i++) {
                mUnk_120[i].func_ov004_020cc90c();
            }
            break;
        case 1:
        case 2:
            mUnk_220.func_020144bc(mUnk_2a0, 0, 0);
            mUnk_220.func_020145f8(0, 0);
            func_0201486c(0, 0, 0);
            break;
    }
    return 1;
}

void UnkStruct_020ccaf4::func_ov004_020cc90c() {
    if (mUnk_00 == 1) {
        func_0200d87c(data_ov004_020ccd3c[mUnk_1c], mUnk_14, mUnk_08, 0, 0, 0, 0, 0, 0, 0);
    } else if (mUnk_00 == 2) {
        func_0200421c(mUnk_1c, data_ov004_020ccd3c[mUnk_1c], 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
}

void UnkStruct_020ccb0c::func_ov004_020cc89c() {
    if (mUnk_2a4 != 0) {
        mUnk_2a4 = mUnk_2a4 - 1;
        if (mUnk_2a4 == 0) {
            func_02011e7c(20, 0);
        }
    }
    for (s32 i = 0; i < 8; i++) {
        mUnk_120[i].func_ov004_020cc720();
    }
    if (mUnk_29c > 0) {
        mUnk_29c = mUnk_29c - 1;
    } else {
        mUnk_298 = 1;
    }
}

void UnkStruct_020ccb0c::func_ov004_020cc7ac() {
    u16 a = data_02087650[data_02087634].mUnk_02;
    if ((a & 1) != 0) {
        func_02012398(0xe9, 0);
        if (mUnk_2a0 == 0) {
            if (func_02012e08(data_02088bdc.mUnk_34c, 5, &data_02088bdc) != 0) {
                func_020131fc(9, data_02088bdc.mUnk_20 | 0x200);
            }
        } else {
            func_020131fc(4, 0);
        }
        mUnk_298 = 2;
    } else if ((a & 0x40) != 0) {
        if (mUnk_2a0 > 0) {
            func_02012398(0xe5, 0);
            mUnk_2a0 = mUnk_2a0 - 1;
        }
    } else if ((a & 0x80) != 0) {
        if (mUnk_2a0 < 1) {
            func_02012398(0xe5, 0);
            mUnk_2a0 = mUnk_2a0 + 1;
        }
    }
}

s32 UnkStruct_020ccb0c::func_ov004_020cc774() {
    switch (mUnk_298) {
        case 0:
            func_ov004_020cc89c();
            break;
        case 1:
            func_ov004_020cc7ac();
            break;
    }
    return 1;
}

void UnkStruct_020ccaf4::func_ov004_020cc720() {
    if (data_ov004_020ccdc0[mUnk_00] != 0) {
        (this->*data_ov004_020ccdc0[mUnk_00])();
    }
}

void UnkStruct_020ccaf4::func_ov004_020cc6a8() {
    u8 b = mUnk_1c;
    Unk02003bf8A *a = data_0208588c[0]->mEntries;
    mUnk_14 = a[b].mX;
    mUnk_18 = a[b].mY;
    mUnk_08 = data_ov004_020ccc38[mUnk_1c];
    mUnk_0c = data_ov004_020ccc38[mUnk_1c] << 12;
    mUnk_01 = 0;
    mUnk_04 = 0;
    mUnk_00 = 1;
}

// non-matching: ldrb r3, [r0, #1] with no stmfd sp!, {lr} / sub sp, sp, #4 at entry and bxcs lr, not ldrb lr, [r0, #1]
// and addcs sp, sp, #4; mul r2, r1, ip, sub r1, r3, r2, mul r1, ip, r1, not mul r2, ip, ip first and mul r3, ip, r3 /
// mul r1, r2, r1 before sub r1, r3, r1; size 0xac vs 0xc0
void UnkStruct_020ccaf4::func_ov004_020cc5e8() {
    s32 a = mUnk_04;
    s32 b = (a * data_ov004_020ccc18[mUnk_01] - a * a * data_ov004_020ccc28[mUnk_01]) >> 1;
    mUnk_0c = mUnk_0c - b * 5;
    mUnk_08 = mUnk_0c >> 12;
    if (mUnk_0c > (mUnk_18 << 12) && mUnk_10 < mUnk_0c) {
        mUnk_04 = 0;
        mUnk_01 = mUnk_01 + 1;
        if (mUnk_01 >= 4) {
            mUnk_00 = 2;
            return;
        }
    }
    mUnk_10 = mUnk_0c;
    mUnk_04 = mUnk_04 + 1;
}

void UnkStruct_020ccaf4::func_ov004_020cc5e4() {}

UnkStruct_020cc59c *func_ov004_020cc5bc(void) {
    return new UnkStruct_020cc59c();
}

UnkStruct_020cc59c::UnkStruct_020cc59c() {}

UnkStruct_020cc59c::~UnkStruct_020cc59c() {}

s32 UnkStruct_020cc59c::func_ov004_020cc31c() {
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
    func_02061588(6);
    func_02061ac4(8);
    func_02061494(0x10);
    func_02061958(1);
    func_02061844(0x40);
    func_0206178c(0x20);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    func_02056f40(2, 1);
    func_020571c4(0x10000, 1);
    func_02060d78(1, 5, 1);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1000;
    data_02085a88 = 16;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    data_02085e0c = 0;
    func_0200b87c();
    func_0200b83c(0);
    func_0200b83c(6);
    func_02009a30(0x75c, 0, 1);
    func_02011c34(20);
    func_ov000_020a0b64(0x13b, 0, 0, 0, 0, 0);
    data_02088f48.func_02007bd8();
    return 1;
}

s32 UnkStruct_020cc59c::func_ov004_020cc2f4() {
    func_02009b64();
    func_02011d40();
    data_02088f48.func_02007bfc();
    return 1;
}

void UnkStruct_020cc59c::func_ov004_020cc2f0() {}

s32 UnkStruct_020cc59c::func_ov004_020cc2e8() {
    return 1;
}

s32 UnkStruct_020cc59c::func_ov004_020cc2e0() {
    return 1;
}

void (UnkStruct_020ccaf4::*data_ov004_020ccdc0[3])() = {&UnkStruct_020ccaf4::func_ov004_020cc6a8,
                                                        &UnkStruct_020ccaf4::func_ov004_020cc5e8,
                                                        &UnkStruct_020ccaf4::func_ov004_020cc5e4};

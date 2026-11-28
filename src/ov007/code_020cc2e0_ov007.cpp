#include "ov007/code_020cc2e0_ov007.h"

UnkStruct_020cc5d8 *func_ov007_020cc5d8(void) {
    return new UnkStruct_020cc5d8();
}

s32 UnkStruct_020cc5d8::func_ov007_020cc460() {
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
    func_02061494(0x10);
    func_02061ac4(4);
    func_02061958(0x60);
    func_02061474(8);
    func_02060d78(1, 0, 1);
    data_02085a88 = 18;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x2810;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG1OFS = 0;
    func_02066edc(0, (u32 *) G2_GetBG1ScrPtr(), 0x800);
    mUnk_64 = 0;
    for (s32 i = 0; i < 6; i++) {
        s32 j;
        u16 a = ((u16 *) data_020876b0)[data_ov007_020cc634[i]];
        for (j = 0; j < 6; j++) {
            if (a == data_ov007_020cc628[j]) {
                break;
            }
        }
        if (j == 6) {
            j = 0;
        }
        mUnk_68[i] = j;
    }
    return 1;
}

s32 UnkStruct_020cc5d8::func_ov007_020cc458() {
    return 1;
}

void UnkStruct_020cc5d8::func_ov007_020cc454() {}

s32 UnkStruct_020cc5d8::func_ov007_020cc44c() {
    return 1;
}

s32 UnkStruct_020cc5d8::func_ov007_020cc328() {
    if (data_02088f48.func_02007cb0() == 0) {
        return 1;
    }
    if ((u16) (data_02087650[data_02087634].mUnk_00 & 0xc) == 0xc) {
        for (s32 i = 0; i < 6; i++) {
            ((u16 *) data_020876b0)[data_ov007_020cc634[i]] = data_ov007_020cc628[mUnk_68[i]];
        }
        func_020131fc(2, 0);
    }
    func_0200a42c(&mUnk_64, 6);
    func_0200a3d0(&mUnk_68[mUnk_64], 6);
    s32 k;
    u16 b = data_02087650[data_02087634].mUnk_02;
    if ((b & 0xf03) != 0) {
        for (k = 0; k < 6; k++) {
            if (b == data_ov007_020cc628[k]) {
                break;
            }
        }
        if (k < 6) {
            mUnk_68[mUnk_64] = k;
        }
    }
    return 1;
}

UnkStruct_020cc5d8::~UnkStruct_020cc5d8() {}

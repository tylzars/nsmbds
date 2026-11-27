#include "ov000/code_020c0fa0.h"

void func_ov000_020c0fa0(void) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 i;
    u8 e;
    u8 f;

    if (data_ov000_020cc2c0 == 2) {
        return;
    }
    if (((reg_GX_POWCNT & 0x8000) >> 15) == 0) {
        a = -1;
    } else {
        a = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
    }
    f = data_ov000_020cc2b8 != 0;
    c = data_ov000_020cc2c8;
    func_0200419c(2, data_0216e3cc, 0, f, 0, 0, 0, 0, 0, c, 0);
    func_0200419c(data_ov000_020ca240[data_ov000_020cc2d0], data_ov000_020ca24c[data_ov000_020cc2d0], 0, f, 0, 0, 0, 0, 0, c, 0);
    func_0200419c(0, data_0216e5c4, 0, f, 0, 0, 0, 0, 0, c, 0);
    for (i = 0; i < 2; i++) {
        if ((i == 0 && a == 2) || (i == 1 && a == 3) || (data_ov000_020cc2b8 == 0 && ((i == 0 && (data_02087650[data_02087634].mUnk_00 & 0x20) != 0) || (i == 1 && (data_02087650[data_02087634].mUnk_00 & 0x10) != 0)))) {
            e = 1;
        } else if (data_ov000_020cc2b8 == 0) {
            e = 0;
        } else {
            e = 2;
        }
        func_0200419c(data_ov000_020ca230[i], data_ov000_020ca210[i], 0, e, 0, 0, 0, 0, 0, c, 0);
    }
    b = data_ov000_020cc2c8 + data_ov000_020cc2dc;
    if (data_ov000_020cc2d4 == 1) {
        if (data_ov000_020cc2b8 == 1) {
            e = 0xfd;
        } else {
            e = 0xff;
        }
    } else {
        if (data_ov000_020cc2b8 == 1) {
            e = 0xfe;
        } else {
            e = 0;
        }
    }
    func_0200419c(9, data_0216e40c, 0, e, 0, 0, 0, 0, 0, b, 0);
    f = data_ov000_020cc2b8 != 1;
    func_0200419c(6, data_0216e49c, 0, f, 0, 0, 0, 0, 0, b, 0);
    for (i = 0; i < 2; i++) {
        func_0200419c(data_ov000_020ca258[data_ov000_020cc2d4][i], data_ov000_020ca220[i], 0, f, 0, 0, 0, 0, 0, b, 0);
    }
    func_0200419c(data_ov000_020ca228[data_ov000_020cc2d4], data_ov000_020ca218[data_ov000_020cc2d4], 0, f, 0, 0, 0, 0, 0, b, 0);
    func_0200419c(1, data_0216e674, 0, f, 0, 0, 0, 0, 0, b, 0);
    for (i = 0; i < 2; i++) {
        if ((i == 0 && a == 4) || (i == 1 && a == 5) || (data_ov000_020cc2b8 == 1 && ((i == 0 && (data_02087650[data_02087634].mUnk_00 & 0x20) != 0) || (i == 1 && (data_02087650[data_02087634].mUnk_00 & 0x10) != 0)))) {
            e = 1;
        } else if (data_ov000_020cc2b8 == 1) {
            e = 0;
        } else {
            e = 2;
        }
        func_0200419c(data_ov000_020ca238[i], data_ov000_020ca210[i], 0, e, 0, 0, 0, 0, 0, b, 0);
    }
    if (data_ov000_020cc2b8 == 2) {
        if ((u8) (data_ov000_020cc2c0 + 251) <= 1) {
            e = 2;
        } else {
            e = 0;
        }
    } else {
        e = 1;
    }
    d = data_ov000_020cc2cc;
    func_0200419c(0x12, data_0216e4cc, 0, e, 0, 0, 0, 0, 0, d, data_ov000_020cc2d8 + d);
}

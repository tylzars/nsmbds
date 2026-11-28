#include "ov000/code_020c14e0.h"

static inline u32 func_020c14e0_inline1(void) {
    return (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
}

static inline void func_020c14e0_inline2(u32 a) {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (a << 8);
}

static inline BOOL func_020c18f0_inline1(void) {
    return data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0;
}

void func_ov000_020c14e0(void) {
    func_ov000_020bd240();
    func_020c14e0_inline2(func_020c14e0_inline1() | 7);
    data_ov000_020cc2b4 = 12;
    data_ov000_020cc2c0 = 10;
}

void func_ov000_020c153c(void) {
    func_ov000_020bd364();
    if ((data_02085acc & 0x20) != 0 || data_02085a9c == 16) {
        func_020c14e0_inline2(func_020c14e0_inline1() | 4);
    } else {
        func_020c14e0_inline2(func_020c14e0_inline1() | 6);
    }
    data_ov000_020cc2b4 = 12;
    data_ov000_020cc2c0 = 10;
}

void func_ov000_020c15e8(void) {
    func_ov000_020bd2e0();
    data_ov000_020cc2b8 = 0;
    data_ov000_020cc2d4 = data_02085ad4[0];
    data_ov000_020cc2d0 = data_02088bdc.mUnk_344;
    data_ov000_020cc2c0 = 3;
}

void func_ov000_020c164c(void) {
    u32 v1;

    if (data_ov000_020cc2b4 != 0) {
        data_ov000_020cc2b4--;
        data_ov000_020cc2c4 = (Unk020cc2c4 *) (data_ov000_020cc2b4 * 250 / 12);
        v1 = data_0203bd34 == 9 ? 4 : 0;
        func_020056d4(0, (s32) data_ov000_020cc2c4, v1);
        func_020056d4(1, (s32) data_ov000_020cc2c4, v1);
        func_020056d4(2, (s32) data_ov000_020cc2c4, v1);
    } else {
        data_ov000_020cc2c0 = 0;
    }
}

void func_ov000_020c1708(void) {
    if (data_ov000_020cc2b4 < 15) {
        data_ov000_020cc2b4++;
        data_ov000_020cc2c8 = data_ov000_020cc2b4 * 320 / 12;
        if (data_ov000_020cc2b4 < 3) {
            data_ov000_020cc2dc = -data_ov000_020cc2c8;
        } else {
            data_ov000_020cc2dc = -80;
        }
        data_ov000_020cc2d8 = (data_ov000_020cc2c8 + data_ov000_020cc2dc) >> 2;
    } else {
        data_ov000_020cc2c0++;
        if (func_0201301c(&data_02088f18) == 0) {
            func_020131d8(15);
        }
    }
}

void func_ov000_020c17e4(void) {
    if (data_ov000_020cc2bc != 0) {
        data_ov000_020cc2bc--;
        return;
    }
    data_ov000_020cc2c0++;
    data_ov000_020cc2b4 = 0;
    data_ov000_020cc2dc = 0;
    data_ov000_020cc2c8 = 0;
    data_ov000_020cc2d8 = 0;
}

void func_ov000_020c1850(void) {
    if (data_ov000_020cc2bc == 0) {
        data_ov000_020cc2c0++;
        data_ov000_020cc2bc = 10;
    } else {
        data_ov000_020cc2bc--;
        data_ov000_020cc2cc = data_ov000_020cc2bc;
    }
}

void func_ov000_020c189c(void) {
    if (data_ov000_020cc2bc == 0) {
        data_ov000_020cc2c0++;
        data_ov000_020cc2bc = 3;
        return;
    }
    data_ov000_020cc2bc--;
    data_ov000_020cc2cc = 3 - data_ov000_020cc2bc;
}

void func_ov000_020c18f0(void) {
    s32 v1 = data_ov000_020cc2d0;
    s32 v2 = data_ov000_020cc2d4;
    u16 v3;
    u16 v4;
    u32 v5;

    func_02021808();
    if (func_020c18f0_inline1() && ((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
        switch (func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0])) {
            case 0:
            case 3:
                data_ov000_020cc2b8 = 0;
                if (data_ov000_020cc2d0 == 2) {
                    data_ov000_020cc2d0 = 0;
                } else {
                    data_ov000_020cc2d0++;
                }
                func_02012398(229, 0);
                break;
            case 2:
                data_ov000_020cc2b8 = 0;
                if (data_ov000_020cc2d0 == 0) {
                    data_ov000_020cc2d0 = 2;
                } else {
                    data_ov000_020cc2d0--;
                }
                func_02012398(229, 0);
                break;
            case 1:
            case 4:
            case 5:
                data_ov000_020cc2b8 = 1;
                data_ov000_020cc2d4 = data_ov000_020cc2d4 ^ 1;
                func_02012398(229, 0);
                break;
            case 6:
                data_ov000_020cc2b8 = 2;
                data_ov000_020cc2c0 = 5;
                data_ov000_020cc2bc = 3;
                func_02012398(233, 0);
                if (func_0201301c(&data_02088f18) == 0) {
                    func_020131d8(15);
                }
                break;
        }
    } else {
        v3 = data_02087650[0].mUnk_02;
        if (((v3 & 1) != 0 && data_ov000_020cc2b8 == 2) || (v3 & 2) != 0) {
            data_ov000_020cc2b8 = 2;
            data_ov000_020cc2c0 = 5;
            data_ov000_020cc2bc = 3;
            if ((v3 & 2) != 0) {
                func_02012398(234, 0);
            } else {
                func_02012398(233, 0);
                if (func_0201301c(&data_02088f18) == 0) {
                    func_020131d8(15);
                }
            }
        } else {
            v4 = data_02087650[data_02087634].mUnk_02;
            if ((v4 & 0x80) != 0 || (v4 & 1) != 0) {
                if (data_ov000_020cc2b8 < 2) {
                    data_ov000_020cc2b8++;
                    func_02012398(229, 0);
                }
            } else if ((v4 & 0x40) != 0) {
                if (data_ov000_020cc2b8 != 0) {
                    data_ov000_020cc2b8--;
                    func_02012398(229, 0);
                }
            } else if ((v4 & 0x20) != 0) {
                v5 = data_ov000_020cc2b8;
                if (v5 == 0) {
                    if (data_ov000_020cc2d0 == 0) {
                        data_ov000_020cc2d0 = 2;
                    } else {
                        data_ov000_020cc2d0--;
                    }
                } else if (v5 == 1) {
                    data_ov000_020cc2d4 = data_ov000_020cc2d4 ^ 1;
                }
                if (v5 != 2) {
                    func_02012398(229, 0);
                }
            } else if ((v4 & 0x10) != 0) {
                v5 = data_ov000_020cc2b8;
                if (v5 == 0) {
                    if (data_ov000_020cc2d0 == 2) {
                        data_ov000_020cc2d0 = 0;
                    } else {
                        data_ov000_020cc2d0++;
                    }
                } else if (v5 == 1) {
                    data_ov000_020cc2d4 = data_ov000_020cc2d4 ^ 1;
                }
                if (v5 != 2) {
                    func_02012398(229, 0);
                }
            }
        }
    }
    if (data_ov000_020cc2d0 != v1) {
        func_02006444(data_ov000_020cc2d0);
    }
    if (data_ov000_020cc2d4 != v2) {
        data_02085ad4[0] = data_ov000_020cc2d4;
        data_02088bdc.mUnk_348 = data_ov000_020cc2d4;
        func_0200a784(data_ov000_020cc2d4, 0);
    }
}

void func_ov000_020c1cd4(void) {
    if (data_ov000_020cc2b4 != 0) {
        data_ov000_020cc2b4--;
    } else {
        data_ov000_020cc2c0++;
        data_ov000_020cc2dc = 0;
    }
    if (data_ov000_020cc2b4 < 3) {
        data_ov000_020cc2c8 = 0;
        data_ov000_020cc2dc = data_ov000_020cc2b4 * 80 / 3;
    } else {
        data_ov000_020cc2c8 = (data_ov000_020cc2b4 - 3) * 320 / 12;
    }
    data_ov000_020cc2d8 = (data_ov000_020cc2c8 + data_ov000_020cc2dc) >> 2;
}

void func_ov000_020c1dac(void) {
    u32 v1;

    if (data_ov000_020cc2b4 < 12) {
        data_ov000_020cc2b4++;
        data_ov000_020cc2c4 = (Unk020cc2c4 *) (data_ov000_020cc2b4 * 250 / 12);
        v1 = data_0203bd34 == 9 ? 4 : 0;
        func_020056d4(0, (s32) data_ov000_020cc2c4, v1);
        func_020056d4(1, (s32) data_ov000_020cc2c4, v1);
        func_020056d4(2, (s32) data_ov000_020cc2c4, v1);
        return;
    }
    if (data_0203bd34 == 9) {
        func_020c14e0_inline2(func_020c14e0_inline1() & ~7);
    } else {
        func_020c14e0_inline2(func_020c14e0_inline1() & ~6);
    }
    data_ov000_020cc2b4 = 15;
    data_ov000_020cc2dc = 80;
    data_ov000_020cc2c8 = 320;
    data_ov000_020cc2d8 = 80;
    data_ov000_020cc2cc = 0;
    data_ov000_020cc2c0++;
}

void func_ov000_020c1f14(void) {
    data_ov000_020cc2b4 = 0;
    data_ov000_020cc2c0 = 1;
}

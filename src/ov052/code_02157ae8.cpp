#include "ov052/code_02157ae8.h"

s32 UnkStruct_021570b0::func_v9() {
    s32 i;
    mUnk_220.func_02018060();
    mUnk_2d0.func_02018060();
    if (mUnk_140.mUnk_10) {
        (this->*mUnk_140.mUnk_10)();
    }
    for (i = 0; i < 3; i++) {
        if (mUnk_134[i] != 0) {
            mUnk_134[i]->func_v1();
        }
    }
    return 1;
}

s32 UnkStruct_021570b0::func_v6() {
    s32 i;
    func_02021808();
    for (i = 0; i < 3; i++) {
        if (mUnk_134[i] != 0) {
            mUnk_134[i]->func_v0();
        }
    }
    if (mUnk_160 > 0) {
        mUnk_160--;
        if (mUnk_160 <= 0) {
            func_ov052_02158d24(mUnk_15c);
        }
    } else if (mUnk_140.mUnk_08) {
        (this->*mUnk_140.mUnk_08)();
    }
    return 1;
}

s32 UnkStruct_021570b0::func_v3() {
    mUnk_220.func_020180a4();
    mUnk_2d0.func_020180a4();
    func_020094b8((s32) SDK_OVERLAY_OV010_ID);
    func_020094b8((s32) SDK_OVERLAY_OV011_ID);
    func_020094b8((s32) SDK_OVERLAY_OV052_ID);
    if (data_0203bd30 == 5) {
        func_020090f8(5);
        func_0200917c(9, 0);
    } else {
        func_020090f8(5);
        func_02008970();
    }
    func_0200f608();
    func_02011e3c(0);
    return 1;
}

void UnkStruct_021570b0::func_ov052_02158de4(UnkStruct_0215ca6c *a, s32 b, s32 c) {
    mUnk_15c = a;
    mUnk_160 = b;
    if (c) {
        if (mUnk_17f != 0) {
            func_02012398(0xea, 0);
        } else {
            func_02012398(0xe9, 0);
        }
    }
}

void UnkStruct_021570b0::func_ov052_02158d24(UnkStruct_0215ca6c *a) {
    s32 i;
    if (a == 0) {
        func_020131fc(4, 0);
        func_02011e3c(30);
        return;
    }
    mUnk_140 = *a;
    mUnk_17f = 0;
    for (i = 0; i < 3; i++) {
        mUnk_134[i] = 0;
    }
    if (mUnk_140.mUnk_00) {
        (this->*mUnk_140.mUnk_00)();
    }
}

void UnkStruct_021570b0::func_ov052_02158bf0() {
    void *a = func_02009c64(0x790, 0);
    func_02004564(0, (Unk02003bf8E *) func_02009c64(0x791, 0), a);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (data_02085a88 << 8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    func_ov052_02157638();
    func_0200f65c();
    mUnk_dc[0].func_ov052_021572c8(1, -256, 0, 5);
    mUnk_dc[0].func_ov052_021571dc(0, 0, this);
    mUnk_134[0] = &mUnk_dc[0];
    mUnk_dc[1].func_ov052_021572c8(2, 256, 0, 5);
    mUnk_dc[1].func_ov052_021571dc(0, 0, this);
    mUnk_134[1] = &mUnk_dc[1];
    mUnk_220.mUnk_98 = -256;
    mUnk_220.mUnk_9c = 0;
    mUnk_220.mUnk_a0 = 256;
    mUnk_220.mUnk_a4 = 0;
    mUnk_64[2].mUnk_25 = 0;
    mUnk_134[2] = &mUnk_64[2];
    func_ov052_0215765c(mUnk_17b);
    mUnk_16c = 0;
}

void UnkStruct_021570b0::func_ov052_021589e0() {
    s32 a;
    s32 b;
    u16 c;
    if (mUnk_16c == 0) {
        BOOL d = mUnk_dc[0].mUnk_26 == 0;
        if (!d) {
            return;
        }
        BOOL e = mUnk_dc[1].mUnk_26 == 0;
        if (e) {
            mUnk_16c = 1;
        }
        return;
    }
    a = mUnk_17b;
    b = -1;
    c = data_02087652[data_02087634].mUnk_00;
    if (c & 1) {
        b = a;
    } else if (c & 2) {
        b = 2;
    } else {
        BOOL d;
        if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0) {
            d = 1;
        } else {
            d = 0;
        }
        if (d) {
            b = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
        }
    }
    switch (b) {
        case 0:
        case 1:
            mUnk_17b = b;
            mUnk_17c = 0;
            mUnk_dc[mUnk_17b].func_ov052_0215727c();
            func_ov052_02158de4(&data_ov052_0215ca6c, 30, 1);
            break;
        case 2:
            mUnk_17f = 1;
            mUnk_64[2].func_ov052_0215727c();
            func_ov052_02158de4(0, 30, 1);
            break;
        default:
            if (mUnk_17b == 0) {
                if (data_02087652[data_02087634].mUnk_00 & 0x80) {
                    mUnk_17b = 1;
                }
            } else {
                if (data_02087652[data_02087634].mUnk_00 & 0x40) {
                    mUnk_17b = 0;
                }
            }
            if (mUnk_17b != a) {
                func_02012398(0xe5, 0);
            }
            break;
    }
    if (mUnk_17b == a && mUnk_160 == 0) {
        return;
    }
    func_ov052_0215765c(mUnk_17b);
    func_ov052_02157638();
}

void UnkStruct_021570b0::func_ov052_021589dc() {}

void UnkStruct_021570b0::func_ov052_021588c0() {
    void *a = func_02009c64(0x792, 0);
    s32 b;
    func_02004564(0, (Unk02003bf8E *) func_02009c64(0x793, 0), a);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (data_02085a88 << 8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    b = 2;
    mUnk_220.func_02017ff8(&b);
    func_0200f65c();
    mUnk_64[0].func_ov052_021572c8(1, -256, 0, 1);
    mUnk_64[0].func_ov052_02157298(0, 0);
    mUnk_134[0] = &mUnk_64[0];
    mUnk_64[1].func_ov052_021572c8(2, 256, 0, 2);
    mUnk_64[1].func_ov052_02157298(0, 0);
    mUnk_134[1] = &mUnk_64[1];
    mUnk_64[2].mUnk_25 = 0;
    mUnk_134[2] = &mUnk_64[2];
    func_ov052_0215765c(mUnk_17c);
    mUnk_16c = 0;
}

void UnkStruct_021570b0::func_ov052_021586bc() {
    s32 a;
    s32 b;
    u16 c;
    if (mUnk_16c == 0) {
        BOOL d = mUnk_64[0].mUnk_26 == 0;
        if (!d) {
            return;
        }
        BOOL e = mUnk_64[1].mUnk_26 == 0;
        if (e) {
            mUnk_16c = 1;
        }
        return;
    }
    a = mUnk_17c;
    b = -1;
    c = data_02087652[data_02087634].mUnk_00;
    if (c & 1) {
        b = a;
    } else if (c & 2) {
        b = 2;
    } else {
        BOOL d;
        if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0) {
            d = 1;
        } else {
            d = 0;
        }
        if (d) {
            b = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
        }
    }
    switch (b) {
        case 0:
        case 1:
            mUnk_17c = b;
            mUnk_64[mUnk_17c].func_ov052_0215727c();
            func_ov052_02158de4(&data_ov052_0215caa4, 30, 1);
            break;
        case 2:
            mUnk_17f = 1;
            mUnk_64[2].func_ov052_0215727c();
            func_ov052_02158de4(&data_ov052_0215cb30, 30, 1);
            break;
        default:
            if (mUnk_17c == 0) {
                if (data_02087652[data_02087634].mUnk_00 & 0x80) {
                    mUnk_17c = 1;
                }
            } else {
                if (data_02087652[data_02087634].mUnk_00 & 0x40) {
                    mUnk_17c = 0;
                }
            }
            if (mUnk_17c != a) {
                func_02012398(0xe5, 0);
            }
            break;
    }
    if (mUnk_17c == a && mUnk_160 == 0) {
        return;
    }
    func_ov052_0215765c(mUnk_17c);
}

void UnkStruct_021570b0::func_ov052_0215867c() {
    func_0200d87c(&data_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_021570b0::func_ov052_021585e4() {
    s32 a;
    if (mUnk_168 == 3) {
        if (mUnk_17b != 0) {
            mUnk_168 = 0;
        } else if (mUnk_17c != 0) {
            mUnk_168 = 2;
        } else {
            mUnk_168 = 1;
        }
    }
    a = data_ov052_0215af24[mUnk_168];
    mUnk_220.func_02017ff8(&a);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    mUnk_64[2].mUnk_25 = 0;
    mUnk_134[2] = &mUnk_64[2];
    mUnk_16c = 0;
}

// non-matching: regs: d in r2, not r1 (movne r2, #1 and cmp r2, #0), e in r1, not r2 (movne r1, #1 and cmp r1, #0); 4
// words differ (first +0x110)
void UnkStruct_021570b0::func_ov052_021583d8() {
    u8 *a;
    mUnk_220.func_02017a90();
    if (mUnk_164 > 0) {
        mUnk_164--;
    } else {
        mUnk_180 = 0;
    }
    if ((data_02087652[data_02087634].mUnk_00 & 2) != 0 ||
        ((data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) &&
         func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]) == 2)) {
        mUnk_17f = 1;
        mUnk_64[2].func_ov052_0215727c();
        func_ov052_02158de4(&data_ov052_0215ca6c, 30, 1);
        mUnk_168 = 3;
        mUnk_180 = 0;
        mUnk_164 = 0;
        func_0200f3d8();
        mUnk_220.func_02017a80();
        return;
    }
    if (mUnk_16c == 0) {
        u8 c = data_020887fc;
        BOOL d = 0;
        BOOL e = 0;
        if (c != 0 && c != 9) {
            d = 1;
        }
        if (d && c != 8) {
            e = 1;
        }
        if (e) {
            return;
        }
        if (func_ov052_021575a8() != 0) {
            func_0200e944(mUnk_5c, mUnk_60, 0);
            mUnk_16c = 1;
            mUnk_220.func_02017b94();
            return;
        }
        func_ov052_02158de4(&data_ov052_0215cadc, 1, 1);
        return;
    }
    if (mUnk_164 >= 540) {
        return;
    }
    a = func_ov052_021574a4();
    if (a == 0) {
        return;
    }
    func_ov052_02158de4(&data_ov052_0215cac0, 1, 1);
    func_02016438(data_0208adcc, a + 2, a[1]);
    mUnk_220.func_02017a80();
}

void UnkStruct_021570b0::func_ov052_02158398() {
    func_0200d87c(&data_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_021570b0::func_ov052_021582b8() {
    s32 a;
    s32 b;
    mUnk_17d = 0;
    if (mUnk_17c == 1) {
        a = 6;
        mUnk_220.func_02017ff8(&a);
    } else {
        b = 5;
        mUnk_220.func_02017ff8(&b);
    }
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    mUnk_64[0].func_ov052_021572c8(3, -256, 0, 3);
    mUnk_64[0].func_ov052_02157298(0, 0);
    mUnk_134[0] = &mUnk_64[0];
    mUnk_64[1].func_ov052_021572c8(4, 256, 0, 4);
    mUnk_64[1].func_ov052_02157298(0, 0);
    mUnk_134[1] = &mUnk_64[1];
    func_ov052_0215765c(mUnk_17d);
    mUnk_16c = 0;
}

void UnkStruct_021570b0::func_ov052_02157f24() {
    s32 a;
    s32 b;
    u16 c;
    switch (mUnk_16c) {
        case 0: {
            BOOL d = mUnk_64[0].mUnk_26 == 0;
            if (!d) {
                return;
            }
            BOOL e = mUnk_64[1].mUnk_26 == 0;
            if (e) {
                mUnk_16c = 1;
            }
            return;
        }
        case 1:
            if (func_02046c78() != 0 && data_02088804 < 2) {
                func_02012398(0xe9, 0);
                mUnk_16c = 4;
                return;
            }
            a = mUnk_17d;
            b = -1;
            c = data_02087652[data_02087634].mUnk_00;
            if (c & 1) {
                b = a;
            } else if (c & 2) {
                b = 1;
            } else {
                BOOL d;
                if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0) {
                    d = 1;
                } else {
                    d = 0;
                }
                if (d) {
                    b = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
                }
            }
            switch (b) {
                case 0:
                    mUnk_17d = b;
                    mUnk_64[mUnk_17d].func_ov052_0215727c();
                    mUnk_64[mUnk_17d ^ 1].mUnk_25 = 2;
                    if (mUnk_168 == 0) {
                        func_020010a8();
                        mUnk_170 = 30;
                        mUnk_16c = 2;
                        func_02012398(0xe9, 0);
                    } else if (mUnk_168 == 1) {
                        func_02001000();
                        func_ov052_02158de4(&data_ov052_0215caf8, 30, 1);
                    } else {
                        func_ov052_02158de4(&data_ov052_0215cb14, 30, 1);
                    }
                    data_02088f30 = 0;
                    return;
                case 1:
                    mUnk_17d = b;
                    mUnk_64[mUnk_17d].func_ov052_0215727c();
                    mUnk_64[mUnk_17d ^ 1].mUnk_25 = 2;
                    func_02012398(0xe9, 0);
                    mUnk_16c = 3;
                    return;
                default:
                    if (mUnk_17d == 0) {
                        if (data_02087652[data_02087634].mUnk_00 & 0x80) {
                            mUnk_17d = 1;
                        }
                    } else {
                        if (data_02087652[data_02087634].mUnk_00 & 0x40) {
                            mUnk_17d = 0;
                        }
                    }
                    if (mUnk_17d != a) {
                        mUnk_134[mUnk_17d]->mUnk_25 = 0;
                        mUnk_134[mUnk_17d ^ 1]->mUnk_25 = 2;
                        func_02012398(0xe5, 0);
                    }
                    break;
            }
            break;
        case 2:
            mUnk_170--;
            if (mUnk_170 > 0) {
                return;
            }
            data_02088f48.func_02007c20();
            data_02088f48.func_02007b90();
            func_02011e3c(30);
            func_ov052_02158de4(&data_ov052_0215caf8, 33, 0);
            break;
        case 3:
            func_0200f3d8();
            func_ov052_02158de4(&data_ov052_0215caa4, 30, 0);
            break;
        case 4:
            func_0200f3d8();
            func_ov052_02158de4(&data_ov052_0215ca88, 30, 0);
            break;
    }
}

void UnkStruct_021570b0::func_ov052_02157ee4() {
    func_0200d87c(&data_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_021570b0::func_ov052_02157e84() {
    s32 a;
    mUnk_16c = 0;
    a = 9;
    mUnk_220.func_02017ff8(&a);
    mUnk_220.func_02017b94();
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    mUnk_64[2].mUnk_25 = 0;
    mUnk_134[2] = &mUnk_64[2];
}

void UnkStruct_021570b0::func_ov052_02157cd8() {
    BOOL b;
    mUnk_220.func_02017a90();
    if ((data_02087652[data_02087634].mUnk_00 & 2) != 0 ||
        ((data_0208b4c8[data_0208b4c4].mUnk_00 != 0 && data_0208b4c8[data_0208b4c4].mUnk_01 != 0 ? 1 : 0) &&
         func_02055a0c(data_02085884[1], data_0208b4c8[data_0208b4c4].mUnk_02, data_0208b4c8[data_0208b4c4].mUnk_03) ==
             2)) {
        mUnk_17f = 1;
        mUnk_64[2].func_ov052_0215727c();
        func_ov052_02158de4(&data_ov052_0215caa4, 30, 1);
        func_0200f3d8();
        data_02088f30 = 1;
        mUnk_220.func_02017a80();
        return;
    }
    if (mUnk_16c == 0) {
        if (func_0200f1b4(mUnk_17a) != 0) {
            mUnk_16c = 1;
            return;
        }
    } else {
        b = data_02088800 == 2;
        if (b) {
            func_ov052_02158de4(&data_ov052_0215caf8, 30, 1);
            mUnk_220.func_02017a80();
            return;
        }
        if ((u16) (data_0208883c & 4) == 0) {
            return;
        }
    }
    func_0200f3d8();
    func_ov052_02158de4(&data_ov052_0215ca88, 1, 1);
    data_02088f30 = 1;
    mUnk_220.func_02017a80();
}

void UnkStruct_021570b0::func_ov052_02157c98() {
    func_0200d87c(&data_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_021570b0::func_ov052_02157c2c() {
    s32 a;
    s32 b;
    if (mUnk_17c == 1) {
        a = 8;
        mUnk_220.func_02017ff8(&a);
    } else {
        b = 7;
        mUnk_220.func_02017ff8(&b);
    }
    mUnk_170 = 0x78;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
}

void UnkStruct_021570b0::func_ov052_02157be8() {
    mUnk_170--;
    if (mUnk_170 > 0) {
        return;
    }
    mUnk_17f = 1;
    func_ov052_02158de4(&data_ov052_0215caa4, 30, 1);
}

void UnkStruct_021570b0::func_ov052_02157ba8() {
    func_0200d87c(&data_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_021570b0::func_ov052_02157ae8() {
    s32 a = 9;
    mUnk_220.func_02017ff8(&a);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    if (mUnk_168 == 0 && mUnk_17c == 1) {
        data_0208ae54[0] = 1;
        data_0208ae54[1] = 0;
    } else {
        data_0208ae54[0] = 0;
        data_0208ae54[1] = 1;
    }
    if (mUnk_168 != 0) {
        mUnk_16c = 1;
    } else {
        mUnk_184.func_02003f3c();
        data_02088f48.func_02007bb4();
        mUnk_16c = 0;
    }
    mUnk_170 = 0;
}

UnkStruct_0215ca6c data_ov052_0215cb30(&UnkStruct_021570b0::func_ov052_02158bf0,
                                       &UnkStruct_021570b0::func_ov052_021589e0,
                                       &UnkStruct_021570b0::func_ov052_021589dc);
UnkStruct_0215ca6c data_ov052_0215ca6c(&UnkStruct_021570b0::func_ov052_021588c0,
                                       &UnkStruct_021570b0::func_ov052_021586bc,
                                       &UnkStruct_021570b0::func_ov052_0215867c);
UnkStruct_0215ca6c data_ov052_0215caa4(&UnkStruct_021570b0::func_ov052_021585e4,
                                       &UnkStruct_021570b0::func_ov052_021583d8,
                                       &UnkStruct_021570b0::func_ov052_02158398);
UnkStruct_0215ca6c data_ov052_0215cac0(&UnkStruct_021570b0::func_ov052_021582b8,
                                       &UnkStruct_021570b0::func_ov052_02157f24,
                                       &UnkStruct_021570b0::func_ov052_02157ee4);
UnkStruct_0215ca6c data_ov052_0215cb14(&UnkStruct_021570b0::func_ov052_02157e84,
                                       &UnkStruct_021570b0::func_ov052_02157cd8,
                                       &UnkStruct_021570b0::func_ov052_02157c98);
UnkStruct_0215ca6c data_ov052_0215ca88(&UnkStruct_021570b0::func_ov052_02157c2c,
                                       &UnkStruct_021570b0::func_ov052_02157be8,
                                       &UnkStruct_021570b0::func_ov052_02157ba8);
UnkStruct_0215ca6c data_ov052_0215caf8(&UnkStruct_021570b0::func_ov052_02157ae8,
                                       &UnkStruct_021570b0::func_ov052_021577ec,
                                       &UnkStruct_021570b0::func_ov052_02157790);
UnkStruct_0215ca6c data_ov052_0215cadc(&UnkStruct_021570b0::func_ov052_02157748,
                                       &UnkStruct_021570b0::func_ov052_021576d8,
                                       &UnkStruct_021570b0::func_ov052_02157698);

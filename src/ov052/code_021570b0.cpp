#include "ov052/code_021570b0.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_021570b0::func_ov052_021577ec() {
    if (data_02088f48.func_02007cb0() != 0) {
        data_02088f48.func_02007c44();
    }
    switch (mUnk_16c) {
        case 0: {
            BOOL a = data_020887fc == 1;
            if (a) {
                mUnk_170++;
                if (mUnk_170 >= 0x708) {
                    data_0208883c |= 0x8000;
                }
            } else {
                mUnk_16c = 1;
                mUnk_170 = 0;
            }
            break;
        }
        case 1: {
            BOOL a = data_02088800 == 2;
            if (a) {
                if (data_02088804 != 2) {
                    data_0208883c |= 0x8000;
                    break;
                }
                if (func_02046c78() != 0) {
                    func_02046b80();
                }
                if (func_0200ec2c() == 0) {
                    data_02085a84 = 1;
                } else {
                    data_02085a84 = 2;
                }
                mUnk_16c = 2;
                mUnk_170 = 0;
            } else {
                mUnk_170++;
                if (mUnk_170 >= 900) {
                    data_0208883c |= 0x8000;
                }
            }
            break;
        }
        case 2:
            if (func_0200ec2c() == 0 || func_02047694() != 0) {
                func_02004cb8(func_ov052_0215934c, 0, 20, 0, 0x1000);
                mUnk_16c = 3;
            }
            break;
        case 3: {
            BOOL a = data_02088800 == 2;
            if (!a || func_02004c30() == 0) {
                break;
            }
            mUnk_16c = 4;
        }
        case 4:
            if (mUnk_204.func_02010b34((s32 *) &mUnk_21c) != 0) {
                mUnk_16c = 5;
            }
            break;
        case 5: {
            u8 a = mUnk_17e;
            BOOL b = 1;
            s32 i;
            for (i = 0; i < 2; i++) {
                if ((a & (1 << i)) == 0) {
                    b = 0;
                    break;
                }
            }
            if (b) {
                func_0200e7c4(0);
                mUnk_16c = 6;
            }
            break;
        }
        case 6:
            if (func_0200e7ac(0) != 0) {
                func_0200e7b8(0);
                func_0200e748();
                func_0201e00c();
                if (func_0200ec2c() == 0) {
                    func_020131fc(5, 1);
                    func_02011e3c(30);
                } else {
                    func_020131fc(5, 0);
                }
                mUnk_16c = 7;
            }
            break;
    }
    if (mUnk_16c >= 2 && mUnk_16c < 7) {
        mUnk_170++;
        if (mUnk_170 >= 0x1518) {
            data_0208883c |= 0x8000;
        }
    }
    if (mUnk_168 == 0) {
        mUnk_184.func_02003ed8();
    }
}

void UnkStruct_021570b0::func_ov052_02157790() {
    func_0200d87c(&data_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
    if (mUnk_168 == 0) {
        mUnk_184.func_02003e20();
    }
}

void UnkStruct_021570b0::func_ov052_02157748() {
    s32 a = 0x12;
    mUnk_2d0.func_02017ff8(&a);
    mUnk_170 = 0x78;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
}

void UnkStruct_021570b0::func_ov052_021576d8() {
    if (mUnk_16c == 0) {
        if ((data_02087652[data_02087634].mUnk_00 & 1) == 0) {
            return;
        }
        data_02088f48.func_02007b90();
        mUnk_16c = 1;
    } else if (data_02088f48.func_02007c68() != 0) {
        func_0200514c(0x10100);
    }
}

void UnkStruct_021570b0::func_ov052_02157698() {
    func_0200d87c(&data_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_021570b0::func_ov052_0215765c(s32 a) {
    if (mUnk_17f == 0) {
        if (mUnk_160 == 0) {
            mUnk_134[a]->mUnk_25 = 0;
        }
    }
    mUnk_134[a ^ 1]->mUnk_25 = 2;
}

void UnkStruct_021570b0::func_ov052_02157638() {
    mUnk_220.func_02017e2c(mUnk_17b == 0, 1);
}

void UnkStruct_021570b0::func_ov052_02157604() {
    s32 a = mUnk_dc[0].mUnk_04.mUnk_04;
    s32 b = mUnk_dc[1].mUnk_04.mUnk_08;
    s32 c = mUnk_dc[1].mUnk_04.mUnk_04;
    s32 d = mUnk_dc[0].mUnk_04.mUnk_08;
    mUnk_220.mUnk_98 = a >> 12;
    mUnk_220.mUnk_9c = d >> 12;
    mUnk_220.mUnk_a0 = c >> 12;
    mUnk_220.mUnk_a4 = b >> 12;
}

BOOL UnkStruct_021570b0::func_ov052_021575a8() {
    BOOL a = 0;
    switch (mUnk_168) {
        case 1:
            a = func_02010a60();
            break;
        case 2:
            a = func_02010a3c();
            break;
        case 0:
            a = func_02010a14(mUnk_17c);
            break;
    }
    return a;
}

u8 *UnkStruct_021570b0::func_ov052_021574a4() {
    if (mUnk_168 == 2) {
        s32 i;
        for (i = 0; i < 4; i++) {
            u8 *a = func_02001050(i);
            if (a != 0) {
                u8 *b = func_0200102c(i);
                if (mUnk_180 == 0 || func_0207d2a4(b, mUnk_174, 6) != 0) {
                    mUnk_17a = i;
                    MI_CpuCopy8(b, mUnk_174, 6);
                    mUnk_180 = 1;
                    mUnk_164 = 600;
                    return a;
                }
            }
        }
    } else if (data_02088804 == 2) {
        s32 i;
        for (i = 1; i < 4; i++) {
            Unk02088850 *a = &data_02088850[i];
            u8 *b;
            if (a->mUnk_1d != 0) {
                b = (u8 *) a;
            } else {
                b = 0;
            }
            if (b != 0) {
                return b;
            }
        }
    }
    return 0;
}

void UnkStruct_021570b0::func_ov052_02157454(s32 a) {
    u8 *b = mUnk_204.mUnk_04[a];
    if (mUnk_168 == 0 && a != 0) {
        data_02085ad4[a] = data_02085ad4[0];
    } else {
        data_02085ad4[a] = *b;
    }
    mUnk_17e |= 1 << a;
}

void UnkStruct_02157190::func_v0() {
    if (data_02088f48.func_02007cb0() == 0) {
        return;
    }
    switch (mUnk_26) {
        case 1:
            func_02043fe0((Unk02043fe0 *) &mUnk_04, (Unk02043fe0 *) &mUnk_10, 0x400, 0x30000, 0x800);
            if ((mUnk_04.mUnk_04 >> 12) == 0) {
                mUnk_26 = 0;
            }
            break;
        case 2:
            mUnk_24++;
            switch (mUnk_24) {
                case 1:
                case 3:
                    func_ov052_021572b4((mUnk_04.mUnk_04 >> 12) + 1, (mUnk_04.mUnk_08 >> 12) + 1);
                    break;
                case 7:
                    mUnk_26 = 0;
                case 5:
                    func_ov052_021572b4((mUnk_04.mUnk_04 >> 12) - 1, (mUnk_04.mUnk_08 >> 12) - 1);
                    break;
            }
            break;
    }
}

void UnkStruct_02157190::func_v1() {
    func_0200419c(mUnk_1c, data_ov052_0215befc[mUnk_20], 0, mUnk_25, 0, 0, 0, 0, 0, mUnk_04.mUnk_04 >> 12,
                  mUnk_04.mUnk_08 >> 12);
}

void UnkStruct_02157190::func_ov052_021572c8(s32 a, s32 b, s32 c, s32 d) {
    mUnk_04.mUnk_04 = b << 12;
    mUnk_04.mUnk_08 = c << 12;
    mUnk_1c = a;
    mUnk_20 = d;
    mUnk_25 = 0;
}

void UnkStruct_02157190::func_ov052_021572b4(s32 a, s32 b) {
    mUnk_04.mUnk_04 = a << 12;
    mUnk_04.mUnk_08 = b << 12;
}

void UnkStruct_02157190::func_ov052_02157298(s32 a, s32 b) {
    mUnk_10.mUnk_04 = a << 12;
    mUnk_10.mUnk_08 = b << 12;
    mUnk_26 = 1;
}

void UnkStruct_02157190::func_ov052_0215727c() {
    mUnk_25 = 1;
    mUnk_24 = 0;
    mUnk_26 = 2;
}

void UnkStruct_02159464::func_v0() {
    UnkStruct_02157190::func_v0();
    if (mUnk_28 != 0) {
        mUnk_28->func_ov052_02157604();
    }
}

void UnkStruct_02159464::func_v1() {
    func_0200419c(mUnk_1c, data_ov052_0215befc[mUnk_20], 0x30, mUnk_25, 0, 0, 0, 0, 0, mUnk_04.mUnk_04 >> 12,
                  mUnk_04.mUnk_08 >> 12);
}

void UnkStruct_02159464::func_ov052_021571dc(s32 a, s32 b, UnkStruct_021570b0 *c) {
    func_ov052_02157298(a, b);
    mUnk_28 = c;
}

UnkStruct_02159464::~UnkStruct_02159464() {}

UnkStruct_021570b0::~UnkStruct_021570b0() {}

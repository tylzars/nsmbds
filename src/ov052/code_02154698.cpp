#include "ov052/code_02154698.h"

void UnkStruct_0215ae64::func_v12() {}

s32 UnkStruct_0215ae64::func_v3() {
    mUnk_74.func_020180a4();
    func_02005700();
    return 1;
}

void UnkStruct_0215ae64::func_ov052_021554dc() {
    if (mUnk_144 != 0) {
        return;
    }
    func_020437f4(&mUnk_12c.mUnk_08, 0, 0x400, 0x28000, 0x5000);
}

s32 UnkStruct_0215ae64::func_v6() {
    static Unk0215ae64Fn data_ov052_0215c8c0[20] = {
        &UnkStruct_0215ae64::func_ov052_02155210, &UnkStruct_0215ae64::func_ov052_021551e4,
        &UnkStruct_0215ae64::func_ov052_0215515c, &UnkStruct_0215ae64::func_ov052_02154c9c,
        &UnkStruct_0215ae64::func_ov052_02154bb4, &UnkStruct_0215ae64::func_ov052_02154a60,
        &UnkStruct_0215ae64::func_ov052_0215476c, &UnkStruct_0215ae64::func_ov052_021546d0,
        &UnkStruct_0215ae64::func_ov052_02154698, &UnkStruct_0215ae64::func_ov052_0215459c,
        &UnkStruct_0215ae64::func_ov052_02154698, &UnkStruct_0215ae64::func_ov052_02155178,
        &UnkStruct_0215ae64::func_ov052_02154b64, &UnkStruct_0215ae64::func_ov052_02154af4,
        &UnkStruct_0215ae64::func_ov052_02154a24, &UnkStruct_0215ae64::func_ov052_0215454c,
        &UnkStruct_0215ae64::func_ov052_021544a0, &UnkStruct_0215ae64::func_ov052_02154c68,
        &UnkStruct_0215ae64::func_ov052_02154c34, &UnkStruct_0215ae64::func_ov052_021549f8,
    };
    func_02021808();
    if (mUnk_144 > 0) {
        mUnk_144--;
    }
    (this->*data_ov052_0215c8c0[mUnk_64])();
    return 1;
}

void UnkStruct_0215ae64::func_ov052_02155210() {
    func_ov052_021554dc();
    mUnk_138.mUnk_04 = mUnk_12c.mUnk_04;
    mUnk_138.mUnk_08 = mUnk_12c.mUnk_08;
    if (data_02088f48.func_02007cb0() == 0) {
        return;
    }
    if (data_02085a84 == 0) {
        mUnk_64 = 11;
        return;
    }
    func_0200e7c4(1);
    mUnk_64 = 1;
}

void UnkStruct_0215ae64::func_ov052_021551e4() {
    if (func_0200e7ac(1) != 0) {
        func_0200e7b8(1);
        mUnk_64 = 11;
    }
}

void UnkStruct_0215ae64::func_ov052_02155178() {
    func_ov052_021554dc();
    mUnk_138.mUnk_04 = mUnk_12c.mUnk_04;
    mUnk_138.mUnk_08 = mUnk_12c.mUnk_08;
    if (mUnk_12c.mUnk_08 != 0) {
        return;
    }
    mUnk_64 = 2;
    if (func_02046c78() != 0) {
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
    } else {
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1d00;
    }
}

void UnkStruct_0215ae64::func_ov052_0215515c() {
    mUnk_64 = 3;
    mUnk_138.mUnk_04 = mUnk_12c.mUnk_04;
    mUnk_138.mUnk_08 = mUnk_12c.mUnk_08;
}

void UnkStruct_0215ae64::func_ov052_02154c9c() {
    u8 d;
    u8 f;
    u8 e;
    u8 a = data_ov052_0215c894;
    Unk02087650 *i;
    u8 b = data_ov052_0215c88c;
    u8 c = data_ov052_0215c89c;
    u8 j;
    u16 g;
    d = data_ov052_0215c888;
    j = data_0208b4f0[0];
    e = mUnk_64;
    f = mUnk_65;
    if ((j != 0 && data_0208b4ec[0] != 0) ? (1) : (0)) {
        switch (func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0])) {
            case 2:
                mUnk_65 = 0;
                if (data_ov052_0215c894 == 0) {
                    data_ov052_0215c894 = 2;
                } else {
                    data_ov052_0215c894--;
                }
                break;

            case 3:
                mUnk_65 = 0;
                if (data_ov052_0215c894 == 2) {
                    data_ov052_0215c894 = 0;
                } else {
                    data_ov052_0215c894++;
                }
                break;

            case 4:
                mUnk_65 = 1;
                if (data_ov052_0215c88c == 0) {
                    data_ov052_0215c88c = 2;
                } else {
                    data_ov052_0215c88c--;
                }
                break;

            case 5:
                mUnk_65 = 1;
                if (data_ov052_0215c88c == 2) {
                    data_ov052_0215c88c = 0;
                } else {
                    data_ov052_0215c88c++;
                }
                break;

            case 6:
                mUnk_65 = 2;
                if (data_ov052_0215c89c == 0) {
                    data_ov052_0215c89c = 2;
                } else {
                    data_ov052_0215c89c--;
                }
                break;

            case 7:
                mUnk_65 = 2;
                if (data_ov052_0215c89c == 2) {
                    data_ov052_0215c89c = 0;
                } else {
                    data_ov052_0215c89c++;
                }
                break;

            case 8:

            case 9:
                mUnk_65 = 3;
                data_ov052_0215c888 ^= 1;
                break;

            case 1:
                mUnk_64 = 17;
                mUnk_65 = 4;
                break;
        }

    } else {
        i = (Unk02087650 *) (&data_02087650[0]);
        g = *((volatile u16 *) (&i->mUnk_02));
        if ((g & 1) != 0) {
            if (f == 4) {
                mUnk_64 = 17;
            } else {
                mUnk_65++;
            }
        } else if ((g & 0x80) != 0) {
            if (f != 4) {
                mUnk_65++;
            }
        } else if ((g & 0x40) != 0) {
            if (f != 0) {
                mUnk_65--;
            }
        } else if ((g & 0x20) != 0) {
            switch (f) {
                case 0:
                    if (a == 0) {
                        data_ov052_0215c894 = 2;
                    } else {
                        data_ov052_0215c894--;
                    }
                    break;

                case 1:
                    if (b == 0) {
                        data_ov052_0215c88c = 2;
                    } else {
                        data_ov052_0215c88c--;
                    }
                    break;

                case 2:
                    if (c == 0) {
                        data_ov052_0215c89c = 2;
                    } else {
                        data_ov052_0215c89c--;
                    }
                    break;

                case 3:
                    data_ov052_0215c888 ^= 1;
                    break;
            }

        } else if ((g & 0x10) != 0) {
            switch (f) {
                case 0:
                    if (a == 2) {
                        data_ov052_0215c894 = 0;
                    } else {
                        data_ov052_0215c894++;
                    }
                    break;

                case 1:
                    if (b == 2) {
                        data_ov052_0215c88c = 0;
                    } else {
                        data_ov052_0215c88c++;
                    }
                    break;

                case 2:
                    if (c == 2) {
                        data_ov052_0215c89c = 0;
                    } else {
                        data_ov052_0215c89c++;
                    }
                    break;

                case 3:
                    data_ov052_0215c888 ^= 1;
                    break;
            }
        }
    }
    if (e != mUnk_64) {
        mUnk_144 = 3;
        MI_CpuCopy8((void *) 0x05000474, (void *) 0x050004b4, 6);
        func_02012398(0xe9, 0);
    } else if (a != data_ov052_0215c894 || b != data_ov052_0215c88c || c != data_ov052_0215c89c ||
               d != data_ov052_0215c888 || f != mUnk_65) {
        func_02012398(0xe5, 0);
    }
    if (mUnk_65 >= 4) {
        func_020056d4(0, 0, 0x40);
    } else {
        func_020056d4(0, 0, mUnk_65 * -36);
    }
    if (f != mUnk_65) {
        if (mUnk_65 == 4) {
            MI_CpuCopy8((void *) 0x05000454, (void *) 0x050004b4, 6);
        } else if (f == 4) {
            MI_CpuCopy8((void *) 0x050004ba, (void *) 0x050004b4, 6);
        }
    }
    mUnk_138.mUnk_04 = mUnk_12c.mUnk_04;
    mUnk_138.mUnk_08 = mUnk_12c.mUnk_08;
}

void UnkStruct_0215ae64::func_ov052_02154c68() {
    s32 a = (mUnk_144 - 3) << 12;
    mUnk_138.mUnk_04 = a;
    mUnk_138.mUnk_08 = a;
    if (mUnk_144 == 0) {
        mUnk_64 = 18;
        mUnk_144 = 3;
    }
}

void UnkStruct_0215ae64::func_ov052_02154c34() {
    s32 a = -mUnk_144 << 12;
    mUnk_138.mUnk_04 = a;
    mUnk_138.mUnk_08 = a;
    if (mUnk_144 == 0) {
        mUnk_64 = 4;
        mUnk_66 = 30;
    }
}

void UnkStruct_0215ae64::func_ov052_02154bb4() {
    if (mUnk_66 == 0) {
        if (data_ov052_0215c888 != 0) {
            mUnk_64 = 12;
        } else {
            data_ov052_0215c890 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            func_ov052_02153a1c();
        }
    } else {
        mUnk_66--;
    }
    mUnk_138.mUnk_04 = mUnk_12c.mUnk_04;
    mUnk_138.mUnk_08 = mUnk_12c.mUnk_08;
}

void UnkStruct_0215ae64::func_ov052_02154b64() {
    if (func_020437f4(&mUnk_12c.mUnk_08, -0xa000, 0x300, 0x28000, 0x3000) == 0) {
        mUnk_64 = 13;
    }
    mUnk_138.mUnk_04 = mUnk_12c.mUnk_04;
    mUnk_138.mUnk_08 = mUnk_12c.mUnk_08;
}

void UnkStruct_0215ae64::func_ov052_02154af4() {
    if (func_020437f4(&mUnk_12c.mUnk_08, 0x100000, 0x300, 0x28000, 0x3000) == 0) {
        MI_CpuCopy8((void *) 0x050004ba, (void *) 0x050004b4, 6);
        mUnk_64 = 5;
        func_ov052_02155b00();
    }
    mUnk_138.mUnk_04 = mUnk_12c.mUnk_04;
    mUnk_138.mUnk_08 = mUnk_12c.mUnk_08;
}

void UnkStruct_0215ae64::func_ov052_02154a60() {
    func_ov052_02155ba8();
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1c00;
    s32 a = mUnk_128;
    void *c = (void *) G2S_GetBG1ScrPtr();
    MI_CpuFill8(c, 0, a);
    mUnk_12c.mUnk_04 = 0x100000;
    func_ov052_02153780();
    mUnk_64 = 14;
    mUnk_68 = 0;
    s32 b = func_02046c78() != 0 ? 12 : 13;
    mUnk_74.func_02017e14(&b);
    mUnk_138.mUnk_04 = mUnk_12c.mUnk_04;
    mUnk_138.mUnk_08 = mUnk_12c.mUnk_08;
}

void UnkStruct_0215ae64::func_ov052_02154a24() {
    func_ov052_021554dc();
    if (mUnk_12c.mUnk_08 != 0) {
        mUnk_138.mUnk_04 = mUnk_12c.mUnk_04;
        mUnk_138.mUnk_08 = mUnk_12c.mUnk_08;
    } else {
        func_ov052_021539c8();
        mUnk_64 = 19;
    }
}

void UnkStruct_0215ae64::func_ov052_021549f8() {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1e00;
    mUnk_64 = 6;
    func_ov052_021539c8();
}

void UnkStruct_0215ae64::func_ov052_0215476c() {
    u8 b;
    u8 a = data_ov052_0215c890;
    u16 c;
    b = mUnk_64;
    s32 d;
    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        d = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
        switch (d) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
                data_ov052_0215c890 = d;
                mUnk_64 = 7;
                func_ov052_02153760();
                break;
            case 5:
                if (data_ov052_0215c884 == 0) {
                    mUnk_68 = 1;
                    mUnk_64 = 7;
                }
                break;
        }
    } else {
        c = data_02087650[0].mUnk_02;
        if ((c & 2) != 0) {
            if (data_ov052_0215c884 == 0) {
                mUnk_68 = 1;
                mUnk_64 = 7;
            }
        } else if ((c & 1) != 0) {
            mUnk_64 = 7;
            func_ov052_02153760();
        } else {
            switch (a) {
                case 0:
                    if ((c & 0x10) != 0) {
                        data_ov052_0215c890 = 1;
                    } else if ((c & 0x80) != 0) {
                        data_ov052_0215c890 = 3;
                    }
                    break;
                case 1:
                    if ((c & 0x20) != 0) {
                        data_ov052_0215c890 = 0;
                    } else if ((c & 0x10) != 0) {
                        data_ov052_0215c890 = 2;
                    } else if ((c & 0x80) != 0) {
                        data_ov052_0215c890 = 4;
                    }
                    break;
                case 2:
                    if ((c & 0x20) != 0) {
                        data_ov052_0215c890 = 1;
                    } else if ((c & 0x80) != 0) {
                        data_ov052_0215c890 = 4;
                    }
                    break;
                case 3:
                    if ((c & 0x10) != 0) {
                        data_ov052_0215c890 = 4;
                    } else if ((c & 0x40) != 0) {
                        data_ov052_0215c890 = 0;
                    }
                    break;
                case 4:
                    if ((c & 0x20) != 0) {
                        data_ov052_0215c890 = 3;
                    } else if ((c & 0x40) != 0) {
                        data_ov052_0215c890 = 1;
                    }
                    break;
            }
        }
    }
    func_ov052_021539c8();
    if (b != mUnk_64) {
        mUnk_66 = 30;
        if (mUnk_68 != 0) {
            func_02012398(0xea, 0);
        } else {
            func_02012398(0xe9, 0);
        }
    } else if (a != data_ov052_0215c890) {
        func_02012398(0xe5, 0);
    }
}

void UnkStruct_0215ae64::func_ov052_021546d0() {
    if (mUnk_66 == 0) {
        if (mUnk_68 != 0) {
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1c00;
            mUnk_65 = 0;
            data_ov052_0215c890 = 0;
            mUnk_64 = 15;
            s32 a = func_02046c78() != 0 ? 10 : 11;
            mUnk_74.func_02017e14(&a);
        } else {
            func_ov052_02153a1c();
        }
    } else {
        mUnk_66--;
    }
}

void UnkStruct_0215ae64::func_ov052_02154698() {
    if (data_02088f48.func_02007c68() == 0) {
        return;
    }
    if (mUnk_64 == 8) {
        mUnk_64 = 9;
    } else {
        mUnk_64 = 0;
    }
}

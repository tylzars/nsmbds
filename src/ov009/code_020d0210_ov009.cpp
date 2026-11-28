#include "ov009/code_020d0210_ov009.h"

void UnkStruct_020ce6c4::func_ov009_020d0210() {
    if (mUnk_67 == 0) {
        switch (mUnk_6d) {
            case 3:
                mUnk_70 = 0;
                mUnk_71 = 0;
                mUnk_65 = 6;
                mUnk_77 = 0;
                break;
            case 0:
            case 1:
            case 2:
                mUnk_65 = 7;
                mUnk_77 = 0;
                break;
            case 4:
                mUnk_65 = 12;
                mUnk_67 = 120;
                break;
            case 5:
                mUnk_65 = 9;
                mUnk_77 = 0;
                break;
        }
    } else {
        mUnk_67--;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d02a8() {
    if (mUnk_67 == 0) {
        mUnk_65 = 5;
        mUnk_67 = 10;
        mUnk_71 = 0;
        return;
    }
    mUnk_67--;
    func_ov009_020d0624(mUnk_67);
}

void UnkStruct_020ce6c4::func_ov009_020d02f4() {
    if (mUnk_67 == 0) {
        mUnk_65 = 4;
        mUnk_67 = 3;
        return;
    }
    mUnk_67--;
    func_ov009_020d0624(3 - mUnk_67);
}

void UnkStruct_020ce6c4::func_ov009_020d0338() {
    if (mUnk_7a != 0) {
        mUnk_7a--;
        if (mUnk_7a > 12) {
            mUnk_94 = ((24 - mUnk_7a) << 6) / 12;
        } else {
            mUnk_94 = (mUnk_7a << 6) / 12;
        }
        if (mUnk_7a == 12) {
            s32 a = 9;
            mUnk_ab4.func_02017bc4(&a, 0, 0);
        }
        s32 b = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = b;
        return;
    }
    if ((data_02087650[data_02087634].mUnk_02 & 1) != 0 || (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0)) {
        mUnk_65 = 6;
        mUnk_77 = 0;
        mUnk_68 = 0;
        func_02012398(233, 0);
    }
}

void UnkStruct_020ce6c4::func_ov009_020d0478() {
    if (mUnk_67 == 0) {
        if (func_02012ee0(mUnk_6c, &data_02088bdc) == 0) {
            func_020131d8(16);
            mUnk_7d = 1;
        }
        if (data_0203bd30 != 11) {
            mUnk_65 = 13;
            func_ov009_020ce7a4();
            if (data_0203bd30 == 11) {
                func_020131d8(16);
                mUnk_7d = 1;
            }
        }
        mUnk_7a = 24;
        data_02085974 &= ~0x10;
        data_02088f30 = 1;
        func_02012398(0x115, 0);
    } else {
        func_ov009_020d054c();
        mUnk_67 = mUnk_67 - 1;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d054c() {
    if (mUnk_7a != 0) {
        mUnk_7a--;
        if (mUnk_7a > 12) {
            mUnk_94 = ((24 - mUnk_7a) << 6) / 12;
            mUnk_80 = mUnk_94;
        } else {
            mUnk_94 = (mUnk_7a << 6) / 12;
        }
        if (mUnk_7a == 12) {
            s32 a = 8;
            mUnk_ab4.func_02017bc4(&a, 0, 0);
            mUnk_73 = 0;
        }
        s32 b = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = b;
    }
    func_02012314(0x114, 0);
}

void UnkStruct_020ce6c4::func_ov009_020d0624(s32 a) {
    u8 b = mUnk_6d;
    switch (b) {
        case 0:
        case 1:
        case 2:
            mUnk_f4[b].mUnk_00 = a;
            mUnk_f4[b].mUnk_04 = a;
            break;
        case 3:
            mUnk_9c = a;
            break;
        case 4:
            mUnk_84 = a;
            break;
        case 5:
            mUnk_88 = a;
            break;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d0674() {
    mUnk_6f = 1;
    mUnk_65 = 3;
    mUnk_67 = 3;
    mUnk_6d = 5;
    func_02012398(234, 0);
}

void UnkStruct_020ce6c4::func_ov009_020d06a4() {
    mUnk_6f = 0;
    data_02088f30 = 0;
    data_02085974 |= 0x10;
    mUnk_65 = 3;
    mUnk_67 = 3;
    mUnk_6d = 4;
    mUnk_7a = 24;
    func_02012398(233, 0);
}

void UnkStruct_020ce6c4::func_ov009_020d0700() {
    u8 a = mUnk_65;
    u8 b = mUnk_6f;
    u16 c;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        switch (func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0])) {
            case 3:
                if (data_0208b4e8[0] >= 40) {
                    func_ov009_020d06a4();
                }
                break;
            case 4:
                if (data_0208b4e8[0] <= 120) {
                    func_ov009_020d06a4();
                } else if (data_0208b4e8[0] >= 136) {
                    func_ov009_020d0674();
                }
                break;
            case 5:
                func_ov009_020d06a4();
                break;
            case 6:
                func_ov009_020d0674();
                break;
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        if (b == 0) {
            func_ov009_020d06a4();
        } else {
            func_ov009_020d0674();
        }
    } else if ((data_02087650[0].mUnk_02 & 2) != 0) {
        mUnk_6f = 1;
        func_ov009_020d0674();
        return;
    } else {
        c = data_02087650[data_02087634].mUnk_02;
        if ((c & 0x10) != 0 && b == 0) {
            mUnk_6f++;
        } else if ((c & 0x20) != 0 && b == 1) {
            mUnk_6f--;
        }
    }
    if (a != mUnk_65) {
        return;
    }
    func_ov009_020ce7b4(a, a, b, mUnk_6f, 120);
}

void UnkStruct_020ce6c4::func_ov009_020d08e0() {
    mUnk_65 = 3;
    mUnk_6d = 3;
    mUnk_67 = 3;
    mUnk_70 = 1;
    mUnk_71 = 1;
}

void UnkStruct_020ce6c4::func_ov009_020d0900() {
    mUnk_79 = 1;
    mUnk_65 = 3;
    mUnk_67 = 3;
    mUnk_6d = mUnk_6c;
    mUnk_6f = 1;
}

void UnkStruct_020ce6c4::func_ov009_020d0924() {
    u8 a = mUnk_65;
    u8 b = mUnk_6c;
    s32 c;
    s32 d;
    u16 e;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        if (func_ov009_020ce6f0() == 1) {
            func_ov009_020d08e0();
        } else {
            c = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
            switch (c) {
                case 0:
                case 1:
                case 2:
                    if ((mUnk_164[c].mUnk_00 & 2) != 0) {
                        mUnk_6c = c;
                        func_ov009_020d0900();
                    }
                    break;
            }
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        func_ov009_020d0900();
    } else if ((data_02087650[0].mUnk_02 & 2) != 0) {
        func_ov009_020d08e0();
    } else {
        e = data_02087650[data_02087634].mUnk_02;
        if ((e & 0x80) != 0 && b < 2) {
            d = b + 1;
            if ((mUnk_164[d].mUnk_00 & 2) != 0) {
                mUnk_6c++;
            } else if (d < 2) {
                if ((mUnk_164[b + 2].mUnk_00 & 2) != 0) {
                    mUnk_6c += 2;
                }
            }
        } else if ((e & 0x40) != 0 && b != 0) {
            d = b - 1;
            if ((mUnk_164[d].mUnk_00 & 2) != 0) {
                mUnk_6c--;
            } else if (d > 0) {
                if ((mUnk_164[b - 2].mUnk_00 & 2) != 0) {
                    mUnk_6c -= 2;
                }
            }
        }
    }
    func_ov009_020ce7b4(a, mUnk_65, b, mUnk_6c, 3);
}

void UnkStruct_020ce6c4::func_ov009_020d0b20() {
    if (mUnk_77 == 0) {
        mUnk_65 = 2;
        mUnk_94 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
}

void UnkStruct_020ce6c4::func_ov009_020d0b80() {
    s32 i;
    s32 a;

    mUnk_94 = 64;
    mUnk_80 = 64;
    mUnk_88 = 0;
    mUnk_84 = 0;
    mUnk_72 = 0;
    mUnk_79 = 0;
    mUnk_73 = 0;
    a = 6;
    mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
    for (i = 0; i < 3; i++) {
        if ((mUnk_164[i].mUnk_00 & 2) != 0) {
            break;
        }
    }
    if (i == 3) {
        mUnk_6c = 0;
    } else {
        mUnk_6c = i;
    }
    mUnk_65 = 1;
    mUnk_77 = 12;
}

void UnkStruct_020ce6c4::func_ov009_020d0c20() {
    static Unk020ce6c4Fn v1[14] = {
        &UnkStruct_020ce6c4::func_ov009_020d0b80, &UnkStruct_020ce6c4::func_ov009_020d0b20,
        &UnkStruct_020ce6c4::func_ov009_020d0924, &UnkStruct_020ce6c4::func_ov009_020d02f4,
        &UnkStruct_020ce6c4::func_ov009_020d02a8, &UnkStruct_020ce6c4::func_ov009_020d0210,
        &UnkStruct_020ce6c4::func_ov009_020d018c, &UnkStruct_020ce6c4::func_ov009_020d00cc,
        &UnkStruct_020ce6c4::func_ov009_020d0064, &UnkStruct_020ce6c4::func_ov009_020cffb4,
        &UnkStruct_020ce6c4::func_ov009_020cff4c, &UnkStruct_020ce6c4::func_ov009_020d0700,
        &UnkStruct_020ce6c4::func_ov009_020d0478, &UnkStruct_020ce6c4::func_ov009_020d0338,
    };
    (this->*v1[mUnk_65])();
}

void UnkStruct_020ce6c4::func_ov009_020d0dd8() {
    s32 a;

    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 b = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = b;
    } else {
        mUnk_73 = 0;
        mUnk_94 = 64;
        a = 2;
        mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
        mUnk_65 = 6;
        mUnk_72 = 0;
        mUnk_98 = mUnk_94;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d0e94() {
    s32 a;

    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 b = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = b;
    } else {
        mUnk_73 = 0;
        a = 4;
        mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
        mUnk_65 = 9;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d0f38() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_98 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
        mUnk_f4[mUnk_6b].mUnk_00 = mUnk_77 * 320 / 12;
    } else {
        mUnk_72 = 1;
        mUnk_77 = 12;
        mUnk_94 = 64;
        if (mUnk_6b > mUnk_6a) {
            mUnk_a8[mUnk_6a] += 40;
            mUnk_f4[mUnk_6a].mUnk_0c = 3;
        }
        if ((mUnk_164[mUnk_6a].mUnk_00 & 2) != 0) {
            s32 b = 3;
            mUnk_ab4.func_02017bc4(&b, 0, -mUnk_94);
            mUnk_65 = 7;
            mUnk_6f = 1;
            mUnk_73 = 1;
            mUnk_80 = mUnk_94;
        } else {
            s32 c = 4;
            mUnk_ab4.func_02017bc4(&c, 0, -mUnk_94);
            mUnk_65 = 9;
        }
    }
}

void UnkStruct_020ce6c4::func_ov009_020d10a8() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_65 = 0;
        func_ov009_020d21c0();
    }
}

void UnkStruct_020ce6c4::func_ov009_020d1120() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_64 = 1;
        mUnk_65 = 0;
        mUnk_78 = 1;
        func_ov009_020d2cd8();
    }
}

void UnkStruct_020ce6c4::func_ov009_020d11a4() {
    s32 i;

    if (mUnk_67 == 0) {
        switch (mUnk_7b) {
            case 6:
                mUnk_70 = 0;
                mUnk_71 = 0;
                mUnk_65 = mUnk_66;
                mUnk_77 = 0;
                if (mUnk_65 == 17) {
                    mUnk_7c = 0;
                    for (i = 0; i < 3; i++) {
                        if (mUnk_a8[i] != 0) {
                            mUnk_f4[i].mUnk_0c = mUnk_a8[i] / 12;
                            mUnk_a8[i] = 0;
                            if (mUnk_f4[i].mUnk_0c < 0) {
                                mUnk_f4[i].mUnk_0c = -mUnk_f4[i].mUnk_0c;
                            }
                        }
                    }
                }
                break;
            case 0:
            case 1:
            case 2:
                mUnk_65 = 3;
                mUnk_77 = 0;
                switch (mUnk_7b) {
                    case 1:
                        mUnk_a8[0] = 40;
                        mUnk_f4[0].mUnk_0c = 3;
                        mUnk_a8[1] = -40;
                        mUnk_f4[1].mUnk_0c = 3;
                        break;
                    case 2:
                        mUnk_a8[0] = 40;
                        mUnk_f4[0].mUnk_0c = 3;
                        mUnk_a8[1] = 40;
                        mUnk_f4[1].mUnk_0c = 3;
                        mUnk_a8[2] = -80;
                        mUnk_f4[2].mUnk_0c = 6;
                        break;
                }
                break;
            case 3:
            case 4:
            case 5:
                mUnk_65 = 18;
                mUnk_77 = 0;
                break;
            case 7:
                mUnk_65 = 19;
                mUnk_77 = 0;
                break;
            case 8:
                mUnk_65 = 20;
                mUnk_77 = 0;
                if (mUnk_6b > mUnk_6a) {
                    mUnk_a8[mUnk_6a] -= 40;
                    mUnk_f4[mUnk_6a].mUnk_0c = 3;
                }
                break;
        }
    } else {
        mUnk_67--;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d1378() {
    if (mUnk_67 == 0) {
        mUnk_65 = 15;
        mUnk_67 = 10;
        mUnk_71 = 0;
        return;
    }
    mUnk_67--;
    func_ov009_020d1408(mUnk_67);
}

void UnkStruct_020ce6c4::func_ov009_020d13c4() {
    if (mUnk_67 == 0) {
        mUnk_65 = 14;
        mUnk_67 = 3;
        return;
    }
    mUnk_67--;
    func_ov009_020d1408(3 - mUnk_67);
}

void UnkStruct_020ce6c4::func_ov009_020d1408(s32 a) {
    s32 b = mUnk_7b;
    switch (b) {
        case 0:
        case 1:
        case 2:
            mUnk_f4[b].mUnk_00 = a;
            mUnk_f4[b].mUnk_04 = a + mUnk_a8[b];
            break;
        case 3:
        case 4:
        case 5:
            b -= 3;
            mUnk_f4[b].mUnk_00 = a;
            mUnk_f4[b].mUnk_04 = a + mUnk_a8[b];
            break;
        case 6:
            mUnk_9c = a;
            break;
        case 7:
            mUnk_84 = a;
            break;
        case 8:
            mUnk_88 = a;
            break;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d1490() {
    if (mUnk_77 < 14) {
        mUnk_77++;
        mUnk_f4[mUnk_69].mUnk_00 = mUnk_77 * 320 / 12;
        if (mUnk_77 > 2) {
            mUnk_f4[mUnk_6a].mUnk_00 = (mUnk_77 - 2) * 320 / 12;
        }
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_73 = 0;
        mUnk_64 = 1;
        mUnk_65 = 0;
        mUnk_68 = 0;
        func_ov009_020d2cd8();
    }
}

void UnkStruct_020ce6c4::func_ov009_020d1568() {
    if (mUnk_7a != 0) {
        mUnk_7a--;
        if (mUnk_7a > 12) {
            mUnk_94 = ((24 - mUnk_7a) << 6) / 12;
        } else {
            mUnk_94 = (mUnk_7a << 6) / 12;
        }
        if (mUnk_7a == 12) {
            s32 a = 5;
            mUnk_ab4.func_02017bc4(&a, 0, 0);
            mUnk_75 = 1;
        }
        s32 b = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = b;
        return;
    }
    if ((data_02087650[data_02087634].mUnk_02 & 1) != 0 || (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0)) {
        mUnk_65 = 12;
        mUnk_74 = 0;
        mUnk_77 = 0;
        func_02012398(233, 0);
    }
}

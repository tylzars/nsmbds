#include "ov009/code_020d16b0.h"

void UnkStruct_020ce6c4::func_ov009_020d16b0() {
    if (mUnk_67 == 0) {
        if (func_02012e08(mUnk_69, 0, &data_02088bdc) == 0) {
            func_020131d8(17);
            mUnk_7d = 1;
        }
        if (func_02012d98(mUnk_6a, &data_02088bdc) != 1) {
            func_020131d8(17);
            mUnk_7d = 1;
        }
        if (data_0203bd30 != 11) {
            mUnk_65 = 11;
            func_ov009_020ce7a4();
            if (data_0203bd30 == 11) {
                func_020131d8(17);
                mUnk_7d = 1;
            }
        }
        mUnk_7a = 24;
        data_02085974 &= ~0x10;
        data_02088f30 = 1;
        func_02012398(0x113, 0);
    } else {
        func_02012314(0x112, 0);
        mUnk_67 = mUnk_67 - 1;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d17b8() {
    if (mUnk_77 == 0) {
        mUnk_65 = 10;
        mUnk_94 = 0;
        mUnk_67 = 120;
        mUnk_74 = 1;
        mUnk_75 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    s32 a = mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = -a;
}

void UnkStruct_020ce6c4::func_ov009_020d1830() {
    mUnk_6f = 1;
    mUnk_65 = 13;
    mUnk_7b = 8;
    mUnk_67 = 3;
    func_02012398(234, 0);
}

void UnkStruct_020ce6c4::func_ov009_020d1864() {
    data_02088f30 = 0;
    data_02085974 |= 0x10;
    mUnk_6f = 0;
    mUnk_65 = 13;
    mUnk_7b = 7;
    mUnk_67 = 3;
    func_02012398(233, 0);
}

void UnkStruct_020ce6c4::func_ov009_020d18bc() {
    u8 a = mUnk_65;
    u8 b = mUnk_6f;
    u16 c;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        switch (func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0])) {
            case 3:
                if (data_0208b4e8[0] >= 40) {
                    func_ov009_020d1864();
                }
                break;
            case 4:
                if (data_0208b4e8[0] <= 120) {
                    func_ov009_020d1864();
                } else if (data_0208b4e8[0] >= 136) {
                    func_ov009_020d1830();
                }
                break;
            case 5:
                func_ov009_020d1864();
                break;
            case 6:
                func_ov009_020d1830();
                break;
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        if (b == 0) {
            func_ov009_020d1864();
        } else {
            func_ov009_020d1830();
        }
    } else if ((data_02087650[0].mUnk_02 & 2) != 0) {
        func_ov009_020d1830();
    } else {
        c = data_02087650[data_02087634].mUnk_02;
        if ((c & 0x10) != 0 && b == 0) {
            mUnk_6f++;
        } else if ((c & 0x20) != 0 && b == 1) {
            mUnk_6f--;
        }
    }
    mUnk_67 = 3;
    if (a != mUnk_65) {
        return;
    }
    func_ov009_020ce7b4(a, a, b, mUnk_6f, 3);
}

void UnkStruct_020ce6c4::func_ov009_020d1a94() {
    if (mUnk_77 == 0) {
        mUnk_65 = 8;
        mUnk_94 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
    mUnk_80 = mUnk_94;
}

void UnkStruct_020ce6c4::func_ov009_020d1afc() {
    mUnk_65 = 13;
    mUnk_7b = 6;
    mUnk_66 = 17;
    mUnk_67 = 3;
    mUnk_70 = 1;
    mUnk_71 = 1;
}

void UnkStruct_020ce6c4::func_ov009_020d1b2c() {
    for (s32 i = 0; i < 3; i++) {
        if (i != mUnk_69 && i != mUnk_6a) {
            mUnk_6b = i;
        }
    }
    if ((mUnk_164[mUnk_6a].mUnk_00 & 2) == 0) {
        data_02088f30 = 0;
        data_02085974 |= 0x10;
    }
    mUnk_7b = mUnk_6a + 3;
    mUnk_67 = 3;
    mUnk_65 = 13;
}

void UnkStruct_020ce6c4::func_ov009_020d1bb0() {
    if (mUnk_77 == 0) {
        mUnk_65 = 5;
        mUnk_94 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
    mUnk_f4[mUnk_6b].mUnk_00 = mUnk_77 * 320 / 12;
    mUnk_98 = mUnk_94;
}

void UnkStruct_020ce6c4::func_ov009_020d1c50() {
    u8 a = mUnk_65;
    u8 b = mUnk_6a;
    s32 c;
    u16 d;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        if (func_ov009_020ce6f0() == 1) {
            func_ov009_020d1afc();
        } else {
            c = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
            switch (c) {
                case 1:
                case 2:
                    mUnk_6a = data_ov009_020d9620[mUnk_69][c - 1];
                    func_ov009_020d1b2c();
                    break;
            }
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        func_ov009_020d1b2c();
    } else if ((data_02087650[0].mUnk_02 & 2) != 0) {
        func_ov009_020d1afc();
    } else {
        d = data_02087650[data_02087634].mUnk_02;
        if ((d & 0x80) != 0 && b == data_ov009_020d9620[mUnk_69][0]) {
            mUnk_6a = data_ov009_020d9620[mUnk_69][1];
        } else if ((d & 0x40) != 0 && b == data_ov009_020d9620[mUnk_69][1]) {
            mUnk_6a = data_ov009_020d9620[mUnk_69][0];
        }
    }
    func_ov009_020ce7b4(a, mUnk_65, b, mUnk_6a, 3);
}

void UnkStruct_020ce6c4::func_ov009_020d1dec() {
    if (mUnk_77 == 0) {
        mUnk_65 = 5;
        mUnk_94 = 0;
        for (s32 i = 0; i < 3; i++) {
            if (i != mUnk_69) {
                mUnk_6a = i;
                break;
            }
        }
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
}

void UnkStruct_020ce6c4::func_ov009_020d1e6c() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        s32 b = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = b;
    } else {
        mUnk_65 = 4;
        s32 a = 2;
        mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
        mUnk_77 = 12;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d1f0c() {
    mUnk_65 = 13;
    mUnk_7b = 6;
    mUnk_66 = 16;
    mUnk_67 = 3;
    mUnk_70 = 1;
    mUnk_71 = 1;
}

void UnkStruct_020ce6c4::func_ov009_020d1f3c() {
    mUnk_65 = 13;
    mUnk_7b = mUnk_69;
    mUnk_67 = 3;
    mUnk_7c = 1;
    mUnk_6a = 3;
}

void UnkStruct_020ce6c4::func_ov009_020d1f64() {
    u8 a = mUnk_65;
    u8 b = mUnk_69;
    s32 c;
    s32 d;
    u16 e;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        if (func_ov009_020ce6f0() == 1) {
            func_ov009_020d1f0c();
        } else {
            c = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
            switch (c) {
                case 0:
                case 1:
                case 2:
                    if ((mUnk_164[c].mUnk_00 & 2) != 0) {
                        mUnk_69 = c;
                        func_ov009_020d1f3c();
                    }
                    break;
            }
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        func_ov009_020d1f3c();
    } else if ((data_02087650[0].mUnk_02 & 2) != 0) {
        func_ov009_020d1f0c();
    } else {
        e = data_02087650[data_02087634].mUnk_02;
        if ((e & 0x80) != 0 && b < 2) {
            d = b + 1;
            if ((mUnk_164[d].mUnk_00 & 2) != 0) {
                mUnk_69++;
            } else if (d < 2) {
                if ((mUnk_164[b + 2].mUnk_00 & 2) != 0) {
                    mUnk_69 += 2;
                }
            }
        } else if ((e & 0x40) != 0 && b != 0) {
            d = b - 1;
            if ((mUnk_164[d].mUnk_00 & 2) != 0) {
                mUnk_69--;
            } else if (d > 0) {
                if ((mUnk_164[b - 2].mUnk_00 & 2) != 0) {
                    mUnk_69 -= 2;
                }
            }
        }
    }
    func_ov009_020ce7b4(a, mUnk_65, b, mUnk_69, 3);
}

void UnkStruct_020ce6c4::func_ov009_020d2160() {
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

void UnkStruct_020ce6c4::func_ov009_020d21c0() {
    s32 i;
    s32 a;
    s32 b;

    mUnk_94 = 64;
    mUnk_80 = 64;
    mUnk_88 = 0;
    mUnk_84 = 0;
    mUnk_72 = 0;
    mUnk_7c = 0;
    mUnk_73 = 0;
    mUnk_77 = 12;
    mUnk_74 = 0;
    a = 1;
    mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
    for (i = 0; i < 3; i++) {
        if ((mUnk_164[i].mUnk_00 & 2) != 0) {
            break;
        }
    }
    if (i == 3) {
        mUnk_69 = 0;
    } else {
        mUnk_69 = i;
    }
    for (b = 0; b < 3; b++) {
        mUnk_a8[b] = 0;
    }
    mUnk_65 = 1;
    mUnk_77 = 12;
}

void UnkStruct_020ce6c4::func_ov009_020d2288() {
    static Unk020ce6c4Fn v1[21] = {
        &UnkStruct_020ce6c4::func_ov009_020d21c0, &UnkStruct_020ce6c4::func_ov009_020d2160,
        &UnkStruct_020ce6c4::func_ov009_020d1f64, &UnkStruct_020ce6c4::func_ov009_020d1e6c,
        &UnkStruct_020ce6c4::func_ov009_020d1dec, &UnkStruct_020ce6c4::func_ov009_020d1c50,
        &UnkStruct_020ce6c4::func_ov009_020d1bb0, &UnkStruct_020ce6c4::func_ov009_020d1a94,
        &UnkStruct_020ce6c4::func_ov009_020d18bc, &UnkStruct_020ce6c4::func_ov009_020d17b8,
        &UnkStruct_020ce6c4::func_ov009_020d16b0, &UnkStruct_020ce6c4::func_ov009_020d1568,
        &UnkStruct_020ce6c4::func_ov009_020d1490, &UnkStruct_020ce6c4::func_ov009_020d13c4,
        &UnkStruct_020ce6c4::func_ov009_020d1378, &UnkStruct_020ce6c4::func_ov009_020d11a4,
        &UnkStruct_020ce6c4::func_ov009_020d1120, &UnkStruct_020ce6c4::func_ov009_020d10a8,
        &UnkStruct_020ce6c4::func_ov009_020d0f38, &UnkStruct_020ce6c4::func_ov009_020d0e94,
        &UnkStruct_020ce6c4::func_ov009_020d0dd8,
    };
    (this->*v1[mUnk_65])();
}

void UnkStruct_020ce6c4::func_ov009_020d24ec() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
        return;
    }
    switch (mUnk_68) {
        case 3:
            mUnk_64 = 2;
            mUnk_65 = 0;
            func_ov009_020d21c0();
            break;
        case 4:
            mUnk_64 = 3;
            mUnk_65 = 0;
            func_ov009_020d0b80();
            break;
        default:
            mUnk_64 = 2;
            mUnk_65 = 0;
            func_ov009_020d21c0();
            break;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d25bc() {
    if (mUnk_77 < 16) {
        mUnk_77++;
        s32 i = 0;
        s32 j = 0;
        for (; i < 3; i++) {
            mUnk_f4[i].mUnk_00 = (mUnk_77 - j) * 320 / 12;
            j += 2;
            if (mUnk_f4[i].mUnk_00 < 0) {
                mUnk_f4[i].mUnk_00 = 0;
            }
        }
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_98 = mUnk_94;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_64 = 0;
        mUnk_65 = 0;
    }
}

// non-matching: mUnk_164[mUnk_68] is loaded with ldrb r1 and mov r0, #24, not ldrb r0 and mov r1, #24;
// the mla at +0x7c, the ldr and the ands then use r0, not r1; 5 words differ (first +0x74)
void UnkStruct_020ce6c4::func_ov009_020d2690() {
    if (mUnk_67 == 0) {
        if (mUnk_70 == 1) {
            mUnk_65 = 6;
            mUnk_77 = 0;
            mUnk_70 = 0;
            mUnk_71 = 0;
            return;
        }
        switch (mUnk_68) {
            case 0:
            case 1:
            case 2:
                if (func_02012e08(mUnk_68, 0, &data_02088bdc) == 0) {
                    return;
                }
                if ((mUnk_164[mUnk_68].mUnk_00 & 2) == 0) {
                    func_020131fc(4, 1);
                } else {
                    func_020131fc(func_02012934(), data_02088bdc.mUnk_20);
                }
                data_02088f48.func_02007c44();
                data_02088f48.func_02007bfc();
                break;
            case 3:
                mUnk_65 = 7;
                mUnk_77 = 0;
                break;
            case 4:
                mUnk_65 = 7;
                mUnk_77 = 0;
                break;
        }
    } else {
        mUnk_67--;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d278c() {
    if (mUnk_67 == 0) {
        mUnk_65 = 5;
        if (mUnk_70 == 1) {
            mUnk_67 = 10;
        } else {
            switch (mUnk_68) {
                case 0:
                case 1:
                case 2:
                    mUnk_67 = 68;
                    break;
                default:
                    mUnk_67 = 10;
                    break;
            }
        }
        mUnk_71 = 0;
    } else {
        mUnk_67--;
        func_ov009_020d2858(mUnk_67);
    }
}

void UnkStruct_020ce6c4::func_ov009_020d2814() {
    if (mUnk_67 == 0) {
        mUnk_65 = 4;
        mUnk_67 = 3;
        return;
    }
    mUnk_67--;
    func_ov009_020d2858(3 - mUnk_67);
}

void UnkStruct_020ce6c4::func_ov009_020d2858(s32 a) {
    if (mUnk_70 == 1) {
        mUnk_9c = a;
        return;
    }
    u8 b = mUnk_68;
    switch (b) {
        case 0:
        case 1:
        case 2:
            mUnk_f4[b].mUnk_00 = a;
            mUnk_f4[b].mUnk_04 = a;
            break;
        case 3:
            mUnk_84 = a;
            break;
        case 4:
            mUnk_88 = a;
            break;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d28ac() {
    u8 a = mUnk_65;
    u8 b = mUnk_68;
    s32 c;
    u16 d;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        if (func_ov009_020ce6f0() == 1) {
            mUnk_65 = 3;
            mUnk_70 = 1;
            mUnk_71 = 1;
        } else {
            c = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
            switch (c) {
                case 0:
                case 1:
                case 2:
                    mUnk_68 = c;
                    mUnk_65 = 3;
                    func_02011e3c(30);
                    func_02012398(0x111, 0);
                    mUnk_67 = 3;
                    if ((data_02087650[data_02087634].mUnk_00 & 0x300) != 0x300) {
                        data_02085a50 = 0;
                    } else {
                        data_02085a50 = 1;
                        func_02012398(0x100, 0);
                    }
                    func_0204dad8(data_02085a50);
                    return;
                case 3:
                    if (func_ov009_020ce6c4() == 1) {
                        mUnk_68 = 3;
                        mUnk_65 = 3;
                    }
                    break;
                case 4:
                    if (func_ov009_020ce6c4() == 1) {
                        mUnk_68 = 4;
                        mUnk_65 = 3;
                    }
                    break;
            }
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        mUnk_65 = 3;
        switch (mUnk_68) {
            case 0:
            case 1:
            case 2:
                func_02012398(0x111, 0);
                func_02011e3c(30);
                if ((data_02087650[data_02087634].mUnk_00 & 0x300) != 0x300) {
                    data_02085a50 = 0;
                } else {
                    data_02085a50 = 1;
                    func_02012398(0x100, 0);
                }
                func_0204dad8(data_02085a50);
                break;
            default:
                func_02012398(233, 0);
                break;
        }
        mUnk_67 = 3;
        return;
    } else if ((data_02087650[0].mUnk_02 & 2) != 0) {
        mUnk_65 = 3;
        mUnk_70 = 1;
        mUnk_71 = 1;
    } else {
        d = data_02087650[data_02087634].mUnk_02;
        if ((d & 0x80) != 0 && b <= 2) {
            if (b + 1 == 3) {
                if (func_ov009_020ce6c4() == 0) {
                    return;
                }
            }
            mUnk_68++;
        } else if ((d & 0x10) != 0 && b == 3) {
            mUnk_68 = 4;
        } else if ((d & 0x20) != 0 && b == 4) {
            mUnk_68 = 3;
        } else if ((d & 0x80) != 0 && b < 2) {
            mUnk_68++;
        } else if ((d & 0x40) != 0 && b != 0) {
            if (b == 4) {
                mUnk_68 = 2;
            } else {
                mUnk_68--;
            }
        }
    }
    func_ov009_020ce7b4(a, mUnk_65, b, mUnk_68, 3);
}

#include "ov009/code_020cecec.h"

void UnkStruct_020ce6c4::func_ov009_020cecec() {
    s32 i;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    u8 e;
    u8 f;

    if (mUnk_65 == 0) {
        return;
    }
    a = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
    f = mUnk_6e != 0;
    c = mUnk_84;
    func_0200419c(2, data_0216e3cc, 0, f, 0, 0, 0, 0, 0, c, 0);
    func_0200419c(data_ov009_020da9fc[mUnk_a0], data_ov009_020daa08[mUnk_a0], 0, f, 0, 0, 0, 0, 0, c, 0);
    func_0200419c(0, data_0216e5c4, 0, f, 0, 0, 0, 0, 0, c, 0);
    for (i = 0; i < 2; i++) {
        if ((i == 0 && a == 2) || (i == 1 && a == 3) ||
            (mUnk_6e == 0 && ((i == 0 && (data_02087650[data_02087634].mUnk_00 & 0x20) != 0) ||
                              (i == 1 && (data_02087650[data_02087634].mUnk_00 & 0x10) != 0)))) {
            e = 1;
        } else if (mUnk_6e == 0) {
            e = 0;
        } else {
            e = 2;
        }
        func_0200419c(data_ov009_020da80c[i], data_ov009_020da81c[i], 0, e, 0, 0, 0, 0, 0, c, 0);
    }
    b = mUnk_84 + mUnk_88;
    if (mUnk_a4 == 1) {
        if (mUnk_6e == 1) {
            e = 0xfd;
        } else {
            e = 0xff;
        }
    } else {
        if (mUnk_6e == 1) {
            e = 0xfe;
        } else {
            e = 0;
        }
    }
    func_0200419c(9, data_0216e40c, 0, e, 0, 0, 0, 0, 0, b, 0);
    f = mUnk_6e != 1;
    func_0200419c(6, data_0216e49c, 0, f, 0, 0, 0, 0, 0, b, 0);
    for (i = 0; i < 2; i++) {
        func_0200419c(data_ov009_020daa44[mUnk_a4][i], data_ov009_020da8fc[i], 0, f, 0, 0, 0, 0, 0, b, 0);
    }
    func_0200419c(data_ov009_020da9ac[mUnk_a4], data_ov009_020da92c[mUnk_a4], 0, f, 0, 0, 0, 0, 0, b, 0);
    func_0200419c(1, data_0216e674, 0, f, 0, 0, 0, 0, 0, b, 0);
    for (i = 0; i < 2; i++) {
        if ((i == 0 && a == 4) || (i == 1 && a == 5) ||
            (mUnk_6e == 1 && ((i == 0 && (data_02087650[data_02087634].mUnk_00 & 0x20) != 0) ||
                              (i == 1 && (data_02087650[data_02087634].mUnk_00 & 0x10) != 0)))) {
            e = 1;
        } else if (mUnk_6e == 1) {
            e = 0;
        } else {
            e = 2;
        }
        func_0200419c(data_ov009_020da954[i], data_ov009_020da81c[i], 0, e, 0, 0, 0, 0, 0, b, 0);
    }
    d = mUnk_90;
    if (mUnk_6e == 2) {
        if ((u8) (mUnk_65 + 253) <= 1) {
            e = 2;
        } else {
            e = 0;
        }
    } else {
        e = 1;
    }
    func_0200419c(0x12, data_0216e4cc, 0, e, 0, 0, 0, 0, 0, d, mUnk_8c + d);
}

void UnkStruct_020ce6c4::func_ov009_020cf1b4() {
    s32 i;

    mUnk_ab4.func_02018060();
    for (i = 0; i <= 2; i++) {
        func_ov009_020ceaec(i, func_ov009_020ce944(i));
    }
    if (mUnk_73 != 0) {
        u8 a = func_ov009_020ce824(0);
        func_0200419c(23, data_ov009_020db7f4, 0, a, 0, 0, 0, 0, 0, mUnk_84, mUnk_80 + mUnk_84);
        a = func_ov009_020ce824(1);
        func_0200419c(24, data_ov009_020db8b4, 0, a, 0, 0, 0, 0, 0, mUnk_88, mUnk_80 + mUnk_88);
    }
    if (mUnk_65 == 13 && mUnk_7a == 0) {
        func_0200419c(1, data_ov009_020db644, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    if (mUnk_72 == 0) {
        func_ov009_020cea8c();
    }
    func_ov009_020cea44(4);
}

void UnkStruct_020ce6c4::func_ov009_020cf314() {
    s32 i;

    mUnk_ab4.func_02018060();
    for (i = 2; i >= 0; i--) {
        if (mUnk_a8[i] > mUnk_f4[i].mUnk_04) {
            mUnk_f4[i].mUnk_04 += mUnk_f4[i].mUnk_0c;
            if (mUnk_a8[i] < mUnk_f4[i].mUnk_04) {
                mUnk_f4[i].mUnk_04 = mUnk_a8[i];
                mUnk_f4[i].mUnk_0c = 0;
            }
        } else if (mUnk_a8[i] < mUnk_f4[i].mUnk_04) {
            mUnk_f4[i].mUnk_04 -= mUnk_f4[i].mUnk_0c;
            if (mUnk_a8[i] > mUnk_f4[i].mUnk_04) {
                mUnk_f4[i].mUnk_04 = mUnk_a8[i];
                mUnk_f4[i].mUnk_0c = 0;
            }
        }
        func_ov009_020ceaec(i, func_ov009_020ce944(i));
    }
    if (mUnk_73 != 0) {
        u8 a = func_ov009_020ce824(0);
        func_0200419c(23, data_ov009_020db7f4, 0, a, 0, 0, 0, 0, 0, mUnk_84, mUnk_80 + mUnk_84);
        a = func_ov009_020ce824(1);
        func_0200419c(24, data_ov009_020db8b4, 0, a, 0, 0, 0, 0, 0, mUnk_88, mUnk_80 + mUnk_88);
    }
    if (mUnk_74 != 0) {
        if (mUnk_75 != 0 && mUnk_76 == 0) {
            mUnk_76 = 0;
        } else if ((data_0208b668 & 3) == 0) {
            if (mUnk_76 >= 5) {
                mUnk_76 = 0;
            } else {
                mUnk_76++;
            }
        }
        func_0200419c(20, data_ov009_020db64c, 0, mUnk_76, 0, 0, 0, 0, 0, 0, 0);
    }
    if (mUnk_65 == 11 && mUnk_7a == 0) {
        func_0200419c(1, data_ov009_020db644, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    if (mUnk_72 == 0) {
        func_ov009_020cea8c();
    }
    func_ov009_020cea44(8);
}

void UnkStruct_020ce6c4::func_ov009_020cf564() {
    s32 i;

    if (mUnk_65 == 0) {
        return;
    }
    mUnk_ab4.func_02018060();
    for (i = 0; i <= 2; i++) {
        func_ov009_020ceaec(i, func_ov009_020ce944(i));
    }
    u8 a = func_ov009_020ce8d8();
    func_0200419c(21, data_ov009_020db914, 0, a, 0, 0, 0, 0, 0, mUnk_84, mUnk_80 + mUnk_84);
    a = func_ov009_020ce86c();
    func_0200419c(22, data_ov009_020db854, 0, a, 0, 0, 0, 0, 0, mUnk_88, mUnk_80 + mUnk_88);
    func_ov009_020cea8c();
    func_ov009_020cea44(0);
}

void UnkStruct_020ce6c4::func_ov009_020cf668() {
    s32 a;
    s32 i;
    s32 b;
    u8 c;
    if (mUnk_65 == 0) {
        return;
    }
    func_0200419c(0, data_ov009_020db304, 0, 0, 0, 0, 0, 0, 0, 0, -(mUnk_77 << 6) / 12);
    a = mUnk_77 * 250 / 12;
    i = 0;
    if (i < 4) {
        do {
            if (i == data_ov009_020dbb84) {
                b = a + mUnk_b4[i].mUnk_00 - (mUnk_80 << 1);
                if ((u8) (mUnk_65 + 253) <= 1) {
                    c = 1;
                } else {
                    c = 0;
                }
            } else {
                b = a + (mUnk_b4[i].mUnk_00 + 24);
                c = 2;
            }
            func_0200419c(data_ov009_020daa24[i], data_ov009_020daa34[i], 0, c, 0, 0, 0, 0, 0, b, -4);
            i++;
        } while (i < 4);
    }
}

BOOL UnkStruct_020ce6c4::func_ov009_020cf7bc() {
    static Unk020ce6c4Fn v1[5] = {
        &UnkStruct_020ce6c4::func_ov009_020cf668, &UnkStruct_020ce6c4::func_ov009_020cf564,
        &UnkStruct_020ce6c4::func_ov009_020cf314, &UnkStruct_020ce6c4::func_ov009_020cf1b4,
        &UnkStruct_020ce6c4::func_ov009_020cecec,
    };
    (this->*v1[mUnk_64])();
    mUnk_1ac.func_ov009_020cd994();
    return 1;
}

void UnkStruct_020ce6c4::func_ov009_020cf8a4() {
    if (mUnk_77 < 15) {
        mUnk_77++;
        mUnk_84 = mUnk_77 * 320 / 12;
        if (mUnk_77 < 3) {
            mUnk_88 = -mUnk_84;
        } else {
            mUnk_88 = -80;
        }
        mUnk_8c = (mUnk_84 + mUnk_88) >> 2;
    } else {
        mUnk_64 = 0;
        mUnk_65 = 0;
        if (func_0201301c(&data_02088f18) == 0) {
            func_020131d8(15);
            mUnk_7d = 1;
        }
    }
}

void UnkStruct_020ce6c4::func_ov009_020cf950() {
    if (mUnk_67 != 0) {
        mUnk_67--;
        return;
    }
    mUnk_65 = 6;
    mUnk_77 = 0;
    mUnk_88 = 0;
    mUnk_84 = 0;
    mUnk_8c = 0;
}

void UnkStruct_020ce6c4::func_ov009_020cf984() {
    if (mUnk_67 == 0) {
        mUnk_65 = 5;
        mUnk_67 = 10;
    } else {
        mUnk_67--;
        mUnk_90 = mUnk_67;
    }
}

void UnkStruct_020ce6c4::func_ov009_020cf9b0() {
    if (mUnk_67 == 0) {
        mUnk_65 = 4;
        mUnk_67 = 3;
    } else {
        mUnk_67--;
        mUnk_90 = 3 - mUnk_67;
    }
}

// non-matching: the data_02087650[0].mUnk_02 & 2 test is ands r0, r1, #2 on the earlier ldrh r1, not ldr r0 at +0x15c
// and ldrh r0, [r0, #2] at +0x164 after the strb to mUnk_65; the 3 is in r0 (mov r0, #3), not r1; size 0x308 vs
// 0x310
void UnkStruct_020ce6c4::func_ov009_020cf9e0() {
    s32 b;
    s32 a = mUnk_a0;
    u16 c;

    b = mUnk_a4;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        switch (func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0])) {
            case 0:
            case 3:
                mUnk_6e = 0;
                if (mUnk_a0 == 2) {
                    mUnk_a0 = 0;
                } else {
                    mUnk_a0++;
                }
                func_02012398(229, 0);
                break;
            case 2:
                mUnk_6e = 0;
                if (mUnk_a0 == 0) {
                    mUnk_a0 = 2;
                } else {
                    mUnk_a0--;
                }
                func_02012398(229, 0);
                break;
            case 1:
            case 4:
            case 5:
                mUnk_6e = 1;
                mUnk_a4 ^= 1;
                func_02012398(229, 0);
                break;
            case 6:
                mUnk_6e = 2;
                mUnk_65 = 3;
                mUnk_67 = 3;
                func_02012398(233, 0);
                break;
        }
    } else if (((data_02087650[0].mUnk_02 & 1) != 0 && mUnk_6e == 2) || (data_02087650[0].mUnk_02 & 2) != 0) {
        mUnk_6e = 2;
        mUnk_65 = 3;
        mUnk_67 = 3;
        if ((data_02087650[0].mUnk_02 & 2) != 0) {
            func_02012398(234, 0);
        } else {
            func_02012398(233, 0);
        }
    } else {
        c = data_02087650[data_02087634].mUnk_02;
        if ((c & 0x80) != 0 || (c & 1) != 0) {
            if (mUnk_6e < 2) {
                mUnk_6e++;
                func_02012398(229, 0);
            }
        } else if ((c & 0x40) != 0) {
            if (mUnk_6e != 0) {
                mUnk_6e--;
                func_02012398(229, 0);
            }
        } else if ((c & 0x20) != 0) {
            if (mUnk_6e == 0) {
                if (a == 0) {
                    mUnk_a0 = 2;
                } else {
                    mUnk_a0--;
                }
            } else if (mUnk_6e == 1) {
                mUnk_a4 ^= 1;
            }
            if (mUnk_6e != 2) {
                func_02012398(229, 0);
            }
        } else if ((c & 0x10) != 0) {
            if (mUnk_6e == 0) {
                if (a == 2) {
                    mUnk_a0 = 0;
                } else {
                    mUnk_a0++;
                }
            } else if (mUnk_6e == 1) {
                mUnk_a4 ^= 1;
            }
            if (mUnk_6e != 2) {
                func_02012398(229, 0);
            }
        }
    }
    if (mUnk_a0 != a) {
        func_02006444(mUnk_a0);
    }
    if (mUnk_a4 != b) {
        data_02085ad4[0] = mUnk_a4;
        data_02088bdc.mUnk_348 = mUnk_a4;
    }
}

void UnkStruct_020ce6c4::func_ov009_020cfcf0() {
    if (mUnk_77 != 0) {
        mUnk_77--;
    } else {
        mUnk_65 = 2;
        mUnk_88 = 0;
    }
    if (mUnk_77 < 3) {
        mUnk_84 = 0;
        mUnk_88 = mUnk_77 * 80 / 3;
    } else {
        mUnk_84 = (mUnk_77 - 3) * 320 / 12;
    }
    mUnk_8c = (mUnk_84 + mUnk_88) >> 2;
}

void UnkStruct_020ce6c4::func_ov009_020cfd88() {
    void *a = func_02009c64(0x79a, 0);
    func_02004564(0, (Unk02003bf8E *) func_02009c64(0x79b, 0), a);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02008784(0x79c, (void *) HW_DB_OBJ_VRAM);
    func_02008784(0x775, (void *) HW_DB_OBJ_PLTT);
    mUnk_65 = 1;
    mUnk_6e = 0;
    mUnk_77 = 15;
    mUnk_88 = 80;
    mUnk_84 = 320;
    mUnk_8c = 80;
    mUnk_90 = 0;
}

void UnkStruct_020ce6c4::func_ov009_020cfe44() {
    static Unk020ce6c4Fn v1[7] = {
        &UnkStruct_020ce6c4::func_ov009_020cfd88, &UnkStruct_020ce6c4::func_ov009_020cfcf0,
        &UnkStruct_020ce6c4::func_ov009_020cf9e0, &UnkStruct_020ce6c4::func_ov009_020cf9b0,
        &UnkStruct_020ce6c4::func_ov009_020cf984, &UnkStruct_020ce6c4::func_ov009_020cf950,
        &UnkStruct_020ce6c4::func_ov009_020cf8a4,
    };
    (this->*v1[mUnk_65])();
}

void UnkStruct_020ce6c4::func_ov009_020cff4c() {
    if (mUnk_77 == 0) {
        mUnk_65 = 2;
        mUnk_94 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    mUnk_98 = mUnk_94;
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
}

void UnkStruct_020ce6c4::func_ov009_020cffb4() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_72 = 0;
        mUnk_65 = 10;
        mUnk_79 = 0;
        mUnk_73 = 0;
        mUnk_80 = mUnk_94;
        s32 a = 6;
        mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
    }
}

void UnkStruct_020ce6c4::func_ov009_020d0064() {
    if (mUnk_77 == 0) {
        mUnk_65 = 11;
        mUnk_94 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    mUnk_80 = mUnk_94;
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
}

void UnkStruct_020ce6c4::func_ov009_020d00cc() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_98 = mUnk_94;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_72 = 1;
        mUnk_65 = 8;
        s32 a = 7;
        mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
        mUnk_77 = 12;
        mUnk_73 = 1;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d018c() {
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

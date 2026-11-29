#include "ov129/code_020ccd94_ov129.h"

void UnkStruct_020ccd94::func_ov129_020ccd94() {
    u8 v1 = data_020887f0;
    if (mUnk_8a8 == 0) {
        return;
    }
    if (mUnk_8a9 == 0) {
        if (func_02010f68(v1, mUnk_8b0.mUnk_04) != 0) {
            mUnk_8a4 = 0;
        } else {
            mUnk_8a4++;
            if (mUnk_8a4 >= 180) {
                mUnk_8a4 = 0;
                mUnk_8a9 = 1;
                mUnk_8ab = 1;
                mUnk_8aa = 1;
                mUnk_8ac = 0;
                func_ov127_02099680(27, mUnk_8ab);
            }
        }
    } else {
        mUnk_8a6++;
        if (mUnk_8a6 >= 30) {
            mUnk_8a6 = 0;
            mUnk_8aa ^= 1;
            mUnk_8ab ^= 1;
            func_ov127_02099680(27, mUnk_8ab);
        }
        if (func_02010f68(v1, mUnk_8b0.mUnk_04) != 0) {
            mUnk_8ac = 1;
        }
        if (mUnk_8ac != 0 && mUnk_8aa == 0) {
            mUnk_8a9 = 0;
            mUnk_8ab = 0;
            mUnk_8a4 = 0;
            func_ov127_02099680(27, mUnk_8ab);
        }
    }
    if (func_02010f68(v1, mUnk_8b8.mUnk_04) != 0) {
        func_ov129_020ccf4c();
    }
}

void UnkStruct_020ccd94::func_ov129_020ccef0() {
    mUnk_8a8 = 1;
    mUnk_8a9 = 0;
    mUnk_8a4 = 90;
    func_ov127_0209987c(27, 128, 96, 0, -1, 16);
    func_ov127_02099680(27, mUnk_8ab);
}

void UnkStruct_020ccd94::func_ov129_020ccf4c() {
    mUnk_8a8 = 0;
    mUnk_8a9 = 0;
    mUnk_8ab = 0;
}

void UnkStruct_020ccd94::func_ov129_020ccf60() {
    if ((mUnk_3dc >> 12) >= 160) {
        return;
    }
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_85c[i].mUnk_15 != 0) {
            func_ov130_02125c28(0, (void *) data_ov127_020b6e9c, mUnk_85c[i].mUnk_00 >> 12,
                                (mUnk_85c[i].mUnk_04 - mUnk_3dc) >> 12, -1, -1, 0x1000, 0x1000, mUnk_85c[i].mUnk_10,
                                -1);
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cd004() {
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_85c[i].mUnk_16 != 0) {
            mUnk_85c[i].mUnk_10 -= 128;
            if ((s16) mUnk_85c[i].mUnk_10 <= -4096) {
                mUnk_85c[i].mUnk_10 = 0xf000;
                mUnk_85c[i].mUnk_16 = 0;
            }
        } else {
            mUnk_85c[i].mUnk_10 += 128;
            if ((s16) mUnk_85c[i].mUnk_10 >= 4096) {
                mUnk_85c[i].mUnk_10 = 4096;
                mUnk_85c[i].mUnk_16++;
            }
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cd090() {
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_85c[i].mUnk_14 == 0) {
            mUnk_85c[i].mUnk_14 = 1;
            mUnk_85c[i].mUnk_15 = 1;
            mUnk_85c[i].mUnk_00 = data_ov129_021150f0[i] << 12;
            mUnk_85c[i].mUnk_04 = 0x68000;
            mUnk_85c[i].mUnk_12 = 0;
            mUnk_85c[i].mUnk_10 = 0;
            mUnk_85c[i].mUnk_16 = 0;
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cd0fc() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_85c[i].mUnk_14 = 0;
        mUnk_85c[i].mUnk_15 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd120() {
    if (mUnk_859 == 0) {
        return;
    }
    s32 v1 = mUnk_848 >> 12;
    s32 v2 = mUnk_84c >> 12;
    func_ov127_0209a2d8(data_ov129_0211bc44[3], v1 - 40, v2, 0);
    v1 -= 8;
    if (mUnk_854 >= 10) {
        v1 += 4;
    }
    func_ov129_020b8ef4(v1, v2, mUnk_854, -1, 0, 0, 0);
    v1 += 16;
    if (mUnk_854 >= 10) {
        v1 += 4;
    }
    func_ov127_0209a2d8(data_ov129_0211bc44[25], v1, v2, 0);
    u16 v3 = mUnk_856;
    s32 v4 = (60 - v3) * 100 / 60;
    s32 v5 = 0;
    while (v4 >= 10) {
        v4 -= 10;
        v5++;
    }
    if (v3 == 0) {
        v5 = 0;
        v4 = v5;
    }
    func_ov129_020b8ef4(v1 + 16, v2, v5, -1, 0, 0, 0);
    func_ov129_020b8ef4(v1 + 32, v2, v4, -1, 0, 0, 0);
    func_ov127_0209a2d8(data_ov129_0211bc44[26], v1 + 44, v2, 0);
}

void UnkStruct_020ccd94::func_ov129_020cd284() {
    if (mUnk_858 == 0) {
        return;
    }
    mUnk_856++;
    if (mUnk_856 < 60) {
        return;
    }
    mUnk_856 = 0;
    mUnk_854--;
    if ((s16) mUnk_854 < 10) {
        if ((s16) mUnk_854 >= 6) {
            func_ov130_021232bc(69);
        } else if ((s16) mUnk_854 >= 3) {
            func_ov130_021232bc(68);
        } else if ((s16) mUnk_854 >= 0) {
            func_ov130_021232bc(67);
        }
    }
    if ((s16) mUnk_854 < 0) {
        mUnk_859 = 0;
        mUnk_858 = 0;
        mUnk_856 = 0;
        mUnk_854 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd330() {
    mUnk_859 = 1;
    mUnk_858 = 1;
    mUnk_854 = 20;
    mUnk_856 = 60;
    mUnk_848 = 0x80000;
    mUnk_84c = -0xd0000;
    mUnk_850 = 0x2000;
}

void UnkStruct_020ccd94::func_ov129_020cd370() {
    mUnk_859 = 0;
    mUnk_858 = 0;
}

void UnkStruct_020ccd94::func_ov129_020cd380() {
    if (mUnk_844 == 0) {
        return;
    }
    if (mUnk_840 == 0) {
        return;
    }
    mUnk_840--;
    if (mUnk_840 != 0) {
        return;
    }
    func_02010fd4(mUnk_8c0.mUnk_04, 1);
}

void UnkStruct_020ccd94::func_ov129_020cd3d8(u8 a) {
    mUnk_844 = 1;
    mUnk_845 = 1;
    mUnk_840 = 128;
    mUnk_846 = a;
    mUnk_83c = 128;
    mUnk_83e = 96;
}

void UnkStruct_020ccd94::func_ov129_020cd404() {
    mUnk_844 = 0;
    mUnk_845 = 0;
}

void UnkStruct_020ccd94::func_ov129_020cd414(s32 a) {
    mUnk_41c[a].mUnk_18++;
    if (mUnk_41c[a].mUnk_18 < 2) {
        return;
    }
    mUnk_41c[a].mUnk_18 = 0;
    mUnk_41c[a].mUnk_26++;
    if (mUnk_41c[a].mUnk_26 >= 3) {
        mUnk_41c[a].mUnk_26 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd488(s32 a) {
    mUnk_41c[a].mUnk_00 =
        mUnk_41c[a].mUnk_10 + (s32) (((s64) data_02080304[(mUnk_41c[a].mUnk_20 >> 4) * 2 + 1] * 0x70000 + 0x800) >> 12);
    mUnk_41c[a].mUnk_04 =
        mUnk_41c[a].mUnk_14 +
        ((s32) (((s64) data_02080304[(mUnk_41c[a].mUnk_20 >> 4) * 2] * 0x70000 + 0x800) >> 12) * 3 >> 2);
    mUnk_41c[a].mUnk_20 += 64;
    if (data_02080304[(mUnk_41c[a].mUnk_20 >> 4) * 2 + 1] >= 0) {
        mUnk_41c[a].mUnk_27 = 0;
    } else {
        mUnk_41c[a].mUnk_27 = 1;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd580(s32 a) {
    mUnk_41c[a].mUnk_1e++;
    if (mUnk_41c[a].mUnk_1e >= 32) {
        mUnk_41c[a].mUnk_27 ^= 1;
        mUnk_41c[a].mUnk_1e = 0;
    }
    if (mUnk_41c[a].mUnk_1a != 0) {
        mUnk_41c[a].mUnk_1a--;
    } else {
        mUnk_41c[a].mUnk_2a = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd60c(s32 a) {
    s32 v1 = mUnk_41c[a].mUnk_00 >> 12;
    if (mUnk_41c[a].mUnk_27 == 0) {
        if (v1 < 48) {
            if (mUnk_41c[a].mUnk_08 < -896) {
                mUnk_41c[a].mUnk_08 += 16;
            }
            if (mUnk_41c[a].mUnk_08 > -896) {
                mUnk_41c[a].mUnk_08 -= 32;
            }
        } else if (mUnk_41c[a].mUnk_08 > -3584) {
            mUnk_41c[a].mUnk_08 -= 32;
        }
    } else if (v1 >= 208) {
        if (mUnk_41c[a].mUnk_08 > 896) {
            mUnk_41c[a].mUnk_08 -= 16;
        }
        if (mUnk_41c[a].mUnk_08 < 896) {
            mUnk_41c[a].mUnk_08 += 32;
        }
    } else if (mUnk_41c[a].mUnk_08 < 3584) {
        mUnk_41c[a].mUnk_08 += 32;
    }
    mUnk_41c[a].mUnk_00 += mUnk_41c[a].mUnk_08;
    s32 v2 = mUnk_41c[a].mUnk_00 >> 12;
    s32 v3 = 0;
    if (v2 < 8) {
        mUnk_41c[a].mUnk_00 = 0x8000;
        v3++;
    }
    if (v2 > 248) {
        mUnk_41c[a].mUnk_00 = 0xf8000;
        v3++;
    }
    if (v3 != 0) {
        mUnk_41c[a].mUnk_2a = 0;
        mUnk_41c[a].mUnk_27 ^= 1;
        mUnk_41c[a].mUnk_1a = ((func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15) << 4;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd7b4(s32 a) {
    if (mUnk_41c[a].mUnk_1a != 0) {
        mUnk_41c[a].mUnk_1a--;
    } else {
        mUnk_41c[a].mUnk_2a = 1;
        mUnk_41c[a].mUnk_08 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd7f4() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_41c[i].mUnk_25 != 0) {
            func_ov127_0209a024(
                data_ov127_020b56ec[mUnk_41c[i].mUnk_26 + mUnk_41c[i].mUnk_27 * 3 + mUnk_41c[i].mUnk_29 * 6],
                mUnk_41c[i].mUnk_00 >> 12, ((mUnk_41c[i].mUnk_04 - mUnk_3dc) >> 12) - 224, -1, -1);
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cd880() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_41c[i].mUnk_24 != 0) {
            (this->*data_ov129_02121c20[mUnk_41c[i].mUnk_2a])(i);
            func_ov129_020cd414(i);
        }
    }
}

// non-matching: size, frame: v1 in r4, y in sl, i at [sp, #8] and the mUnk_41c pointer in r9, not v1 in fp, y in r4, i
// in r5 and the pointer in sl (advanced by add sl, sl, #88); v4 in fp, not stored to [sp, #4]; this in r5, the 0x7fff
// mask in r6 and the constant 1 in r7, not r6, r7 and r8; size 0x2f8 vs 0x2fc
void UnkStruct_020ccd94::func_ov129_020cd8f8() {
    s32 v1 = (s8) data_ov130_02139600;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 i = 0;
    mUnk_997 = 0;
    s32 y = 208;
    for (;;) {
        mUnk_41c[i].mUnk_24 = 1;
        mUnk_41c[i].mUnk_25 = 1;
        mUnk_41c[i].mUnk_24 = 1;
        mUnk_41c[i].mUnk_25 = 1;
        if (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
            mUnk_41c[i].mUnk_27 = 0;
        } else {
            mUnk_41c[i].mUnk_27 = 1;
        }
        v2 = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        y += 96;
        mUnk_41c[i].mUnk_00 = (v2 * 48 + 56) << 12;
        v3 = y << 12;
        mUnk_41c[i].mUnk_04 = v3;
        v4 = 0;
        if (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
            v4 = 3;
        }
        mUnk_41c[i].mUnk_29 = v4;
        mUnk_41c[i].mUnk_26 = 0;
        mUnk_41c[i].mUnk_2a = 0;
        mUnk_41c[i].mUnk_1a = 0;
        v5 = 0;
        if (v1 != 0) {
            v6 = (func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15;
            if (v1 == 1) {
                if (v6 == 1 || v6 == 6) {
                    if (mUnk_997 == 0) {
                        v5++;
                    }
                }
            } else if (v6 == 1 || v6 == 3 || v6 == 5 || v6 == 6) {
                if (mUnk_997 == 0) {
                    v5++;
                }
            }
            if (v5 != 0) {
                mUnk_41c[i].mUnk_10 = 0x80000;
                mUnk_41c[i].mUnk_14 = v3;
                v7 = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
                mUnk_41c[i].mUnk_00 = mUnk_41c[i].mUnk_10 + (data_ov129_021150fc[v7] << 12);
                mUnk_41c[i].mUnk_04 = mUnk_41c[i].mUnk_14 + (data_ov129_0211510c[v7] << 12);
                mUnk_41c[i].mUnk_20 = data_ov129_021150c0[v7];
                mUnk_41c[i].mUnk_2a = 3;
                mUnk_41c[i].mUnk_27 = data_ov129_021150b4[v7];
                if (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 & 1) == 0) {
                    mUnk_41c[i].mUnk_29 = 2;
                } else {
                    mUnk_41c[i].mUnk_29 = 1;
                }
                mUnk_997++;
            } else {
                mUnk_997 = 0;
            }
        }
        mUnk_41c[i + 1].mUnk_24 = 1;
        mUnk_41c[i + 1].mUnk_25 = 1;
        mUnk_41c[i + 1].mUnk_24 = 1;
        mUnk_41c[i + 1].mUnk_25 = 1;
        mUnk_41c[i + 1].mUnk_27 = mUnk_41c[i].mUnk_27 ^ 1;
        mUnk_41c[i + 1].mUnk_00 = ((((v2 + (func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15) + 1) & 3) * 48 + 56) << 12;
        mUnk_41c[i + 1].mUnk_04 = v3;
        mUnk_41c[i + 1].mUnk_29 = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        mUnk_41c[i + 1].mUnk_26 = 0;
        mUnk_41c[i + 1].mUnk_2a = 0;
        mUnk_41c[i + 1].mUnk_1a = 0;
        mUnk_41c[i + 1].mUnk_29 = v4;
        i += 2;
        if (y >= 640) {
            return;
        }
        if (v1 == 0) {
            y += 96;
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cdbf4() {
    for (s32 i = 0; i < 24; i++) {
        mUnk_41c[i].mUnk_24 = 0;
        mUnk_41c[i].mUnk_25 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cdc18() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_3ec[i].mUnk_09 != 0) {
            s32 x = mUnk_3ec[i].mUnk_00;
            s32 y = mUnk_3ec[i].mUnk_02 - 224 - (mUnk_3dc >> 12);
            func_ov129_020b90e4(i, x, y - 16, -1, -1);
            func_ov127_0209a024(data_ov127_020b555c[i], x, y, -1, -1);
        }
    }
}

Unk020ccd94FnC data_ov129_02121c40[4] = {
    &UnkStruct_020ccd94::func_ov129_020d0138, &UnkStruct_020ccd94::func_ov129_020d00c8,
    &UnkStruct_020ccd94::func_ov129_020cfff8, &UnkStruct_020ccd94::func_ov129_020cff64};

Unk020ccd94Fn data_ov129_02121c60[6] = {
    &UnkStruct_020ccd94::func_ov129_020cf4f0, &UnkStruct_020ccd94::func_ov129_020cf3dc,
    &UnkStruct_020ccd94::func_ov129_020cf300, &UnkStruct_020ccd94::func_ov129_020cf298,
    &UnkStruct_020ccd94::func_ov129_020cf1ec, &UnkStruct_020ccd94::func_ov129_020cf19c};

Unk020ccd94FnB data_ov129_02121c08[3] = {&UnkStruct_020ccd94::func_ov129_020ce74c,
                                         &UnkStruct_020ccd94::func_ov129_020ce3f4,
                                         &UnkStruct_020ccd94::func_ov129_020cdf4c};

Unk020ccd94Fn data_ov129_02121c20[4] = {
    &UnkStruct_020ccd94::func_ov129_020cd7b4, &UnkStruct_020ccd94::func_ov129_020cd60c,
    &UnkStruct_020ccd94::func_ov129_020cd580, &UnkStruct_020ccd94::func_ov129_020cd488};

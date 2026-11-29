#include "ov129/code_020dbc74_ov129.h"

Unk020dbc74FnB data_ov129_02121e7c[6] = {
    &UnkStruct_020dbc74::func_ov129_020dea74, &UnkStruct_020dbc74::func_ov129_020dea5c,
    &UnkStruct_020dbc74::func_ov129_020de95c, &UnkStruct_020dbc74::func_ov129_020de788,
    &UnkStruct_020dbc74::func_ov129_020de70c, &UnkStruct_020dbc74::func_ov129_020de688};

Unk020dbc74Fn data_ov129_02121eac[6] = {
    &UnkStruct_020dbc74::func_ov129_020de1e4, &UnkStruct_020dbc74::func_ov129_020de038,
    &UnkStruct_020dbc74::func_ov129_020dde78, &UnkStruct_020dbc74::func_ov129_020dddf8,
    &UnkStruct_020dbc74::func_ov129_020dddf4, &UnkStruct_020dbc74::func_ov129_020ddc4c};

Unk020dbc74Fn data_ov129_02121e2c[5] = {
    &UnkStruct_020dbc74::func_ov129_020dd614, &UnkStruct_020dbc74::func_ov129_020dd52c,
    &UnkStruct_020dbc74::func_ov129_020dd4c8, &UnkStruct_020dbc74::func_ov129_020dd480,
    &UnkStruct_020dbc74::func_ov129_020dd470};

Unk020dbc74Fn data_ov129_02121e54[5] = {
    &UnkStruct_020dbc74::func_ov129_020dcf8c, &UnkStruct_020dbc74::func_ov129_020dce8c,
    &UnkStruct_020dbc74::func_ov129_020dcda8, &UnkStruct_020dbc74::func_ov129_020dcd94,
    &UnkStruct_020dbc74::func_ov129_020dccc0};

Unk020dbc74Fn data_ov129_02121e0c[4] = {
    (Unk020dbc74Fn) &UnkStruct_020dbc74::func_ov129_020dcb0c, &UnkStruct_020dbc74::func_ov129_020dca58,
    &UnkStruct_020dbc74::func_ov129_020dc9f4, &UnkStruct_020dbc74::func_ov129_020dc840};
#include "ov129/code_020bdbb0_ov129.h"
#include "main/code_0200da60.h"

void UnkStruct_020dbc74::func_ov129_020dc840(s32 a) {
    mUnk_0e98_1.mUnk_0c[a].mUnk_00 += mUnk_0e98_1.mUnk_0c[a].mUnk_08;
    mUnk_0e98_1.mUnk_0c[a].mUnk_04 += mUnk_0e98_1.mUnk_0c[a].mUnk_0c;
    mUnk_0e98_1.mUnk_0c[a].mUnk_0c += 0x400;
    if (mUnk_0e98_1.mUnk_0c[a].mUnk_08 > 0) {
        mUnk_0e98_1.mUnk_0c[a].mUnk_10 += 0x400;
    } else {
        mUnk_0e98_1.mUnk_0c[a].mUnk_10 -= 0x400;
    }
    s32 v2 = mUnk_0e98_1.mUnk_0c[a].mUnk_04 >> 12;
    s32 v3 = mUnk_0e98_1.mUnk_0c[a].mUnk_19;
    if (v3 >= 6) {
        if (v2 >= 208) {
            mUnk_0e98_1.mUnk_0c[a].mUnk_15 = 0;
            mUnk_0e98_1.mUnk_0c[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_0e98_1.mUnk_0c[a].mUnk_18 != 0) {
        if (v2 < data_ov129_021156a8[v3] - data_ov129_02115690[v3]) {
            return;
        }
        mUnk_0e98_1.mUnk_0c[a].mUnk_08 = data_ov129_02115630[((func_0200e6f4() >> 16) & 0x7fff) * 2 >> 15];
        mUnk_0e98_1.mUnk_0c[a].mUnk_0c = -0x3000;
        mUnk_0e98_1.mUnk_0c[a].mUnk_18--;
        func_ov130_02123270(116, mUnk_0e98_1.mUnk_0c[a].mUnk_00);
        if (mUnk_0e98_1.mUnk_0c[a].mUnk_18 == 0) {
            mUnk_0e98_1.mUnk_0c[a].mUnk_19++;
        }
    } else {
        mUnk_0e98_1.mUnk_0c[a].mUnk_18 = 1;
    }
}

void UnkStruct_020dbc74::func_ov129_020dc9f4(s32 a) {
    if (mUnk_0e98_1.mUnk_0c[a].mUnk_12 != 0) {
        mUnk_0e98_1.mUnk_0c[a].mUnk_12--;
        return;
    }
    mUnk_0e98_1.mUnk_0c[a].mUnk_17 = 3;
    mUnk_0e98_1.mUnk_0c[a].mUnk_0c = 0;
    mUnk_0e98_1.mUnk_0c[a].mUnk_18 = 1;
    mUnk_0e98_1.mUnk_0c[a].mUnk_19 = 0;
    func_ov129_020de44c();
}

void UnkStruct_020dbc74::func_ov129_020dca58(s32 a) {
    mUnk_0e98_1.mUnk_0c[a].mUnk_04 += mUnk_0e98_1.mUnk_0c[a].mUnk_0c;
    mUnk_0e98_1.mUnk_0c[a].mUnk_0c -= 256;
    mUnk_0e98_1.mUnk_0c[a].mUnk_10 += 0x400;
    if ((mUnk_0e98_1.mUnk_0c[a].mUnk_04 >> 12) > -240) {
        return;
    }
    mUnk_0e98_1.mUnk_0c[a].mUnk_04 = -0xf0000;
    mUnk_0e98_1.mUnk_0c[a].mUnk_17 = 2;
    mUnk_0e98_1.mUnk_0c[a].mUnk_12 = 48;
}

void UnkStruct_020dbc74::func_ov129_020dcae8() {
    mUnk_0e98_1.mUnk_0c[0].mUnk_17 = 1;
    mUnk_0e98_1.mUnk_0c[0].mUnk_16 = 1;
    mUnk_0e98_1.mUnk_0c[0].mUnk_08 = 0;
    mUnk_0e98_1.mUnk_0c[0].mUnk_0c = -0x4000;
}

void UnkStruct_020dbc74::func_ov129_020dcb0c() {}

void UnkStruct_020dbc74::func_ov129_020dcb10() {
    if (mUnk_0e98_1.mUnk_0c[0].mUnk_14 == 0) {
        return;
    }
    (this->*data_ov129_02121e0c[mUnk_0e98_1.mUnk_0c[0].mUnk_17])(0);
}

void UnkStruct_020dbc74::func_ov129_020dcb64() {
    mUnk_0e98_1.mUnk_0c[0].mUnk_14 = 1;
    mUnk_0e98_1.mUnk_0c[0].mUnk_15 = 1;
    mUnk_0e98_1.mUnk_0c[0].mUnk_16 = 0;
    mUnk_0e98_1.mUnk_0c[0].mUnk_17 = 0;
    mUnk_0e98_1.mUnk_0c[0].mUnk_10 = 0;
    mUnk_0e98_1.mUnk_0c[0].mUnk_00 = 0x97000;
    mUnk_0e98_1.mUnk_0c[0].mUnk_04 = -0x46000;
}

void UnkStruct_020dbc74::func_ov129_020dcb9c() {
    mUnk_0e98_1.mUnk_0c[0].mUnk_14 = 0;
    mUnk_0e98_1.mUnk_0c[0].mUnk_15 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dcbac() {
    mUnk_0e98[0].mUnk_05 = 4;
    mUnk_0e98[0].mUnk_08 = 0;
    mUnk_0e98[0].mUnk_02 = 0;
    mUnk_1096 = 1;
}

void UnkStruct_020dbc74::func_ov129_020dcbd4() {
    if (mUnk_1096 != 0) {
        return;
    }
    if (mUnk_0e98[0].mUnk_05 == 2) {
        mUnk_0e98[0].mUnk_00 = 60;
        return;
    }
    mUnk_0e98[0].mUnk_00 = 60;
    mUnk_0e98[0].mUnk_05 = 2;
    mUnk_0e98[0].mUnk_08 = 0;
    mUnk_0e98[0].mUnk_02 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dcc20() {
    if (mUnk_1094 != 0) {
        s32 v1 = 144;
        if (data_0203bcd4 == 85) {
            v1 += 38;
        }
        func_ov129_020b8ef4(v1, 88, mUnk_1088, 1, -1, -1, 0);
    }
    if (mUnk_0e98[0].mUnk_06 == 0) {
        return;
    }
    func_ov127_02099ea8(data_ov127_020b44c8[mUnk_0e98[0].mUnk_07], mUnk_0e90 >> 12, mUnk_0e94 >> 12, -1, -1);
}

void UnkStruct_020dbc74::func_ov129_020dccc0(s32 a) {
    mUnk_0e98[a].mUnk_02++;
    if (mUnk_0e98[a].mUnk_02 < data_ov129_0211564c[mUnk_0e98[a].mUnk_08]) {
        return;
    }
    mUnk_0e98[a].mUnk_02 = 0;
    mUnk_0e98[a].mUnk_08++;
    if (mUnk_0e98[a].mUnk_08 >= 12) {
        if (mUnk_1080 == 5) {
            mUnk_0e98[a].mUnk_08 = 7;
            return;
        }
        mUnk_0e98[a].mUnk_05 = 3;
        mUnk_0e98[a].mUnk_08 = 0;
        mUnk_0e98[a].mUnk_02 = 0;
        mUnk_0e98[a].mUnk_00 = 0;
        mUnk_1096 = 0;
    } else {
        mUnk_0e98[a].mUnk_07 = data_ov129_02115664[mUnk_0e98[a].mUnk_08];
    }
}

void UnkStruct_020dbc74::func_ov129_020dcd94(s32 a) {
    mUnk_0e98[a].mUnk_07 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dcda8(s32 a) {
    mUnk_0e98[a].mUnk_02++;
    if (mUnk_0e98[a].mUnk_02 >= data_ov129_0211562c[mUnk_0e98[a].mUnk_08]) {
        mUnk_0e98[a].mUnk_02 = 0;
        mUnk_0e98[a].mUnk_08++;
        mUnk_0e98[a].mUnk_08 &= 3;
    }
    mUnk_0e98[a].mUnk_07 = data_ov129_02115628[mUnk_0e98[a].mUnk_08];
    if (mUnk_1080 >= 4) {
        return;
    }
    if (mUnk_0e98[a].mUnk_00 != 0) {
        mUnk_0e98[a].mUnk_00--;
        return;
    }
    mUnk_0e98[a].mUnk_05 = 3;
    mUnk_0e98[a].mUnk_08 = 0;
    mUnk_0e98[a].mUnk_02 = 0;
    mUnk_0e98[a].mUnk_00 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dce8c(s32 a) {
    mUnk_0e98[a].mUnk_02++;
    if (mUnk_0e98[a].mUnk_02 < data_ov129_02115750[mUnk_0e98[a].mUnk_08]) {
        return;
    }
    mUnk_0e98[a].mUnk_02 = 0;
    mUnk_0e98[a].mUnk_08++;
    if (mUnk_0e98[a].mUnk_08 == 4) {
        mUnk_1090 = 64;
    }
    if (mUnk_0e98[a].mUnk_08 == 5) {
        func_ov129_020dcae8();
        func_ov130_021232a8(117);
    }
    if (mUnk_0e98[a].mUnk_08 < 14) {
        mUnk_0e98[a].mUnk_07 = data_ov129_02115670[mUnk_0e98[a].mUnk_08];
        return;
    }
    mUnk_0e98[a].mUnk_00 = 180;
    mUnk_0e98[a].mUnk_05 = 2;
    mUnk_0e98[a].mUnk_08 = 0;
    mUnk_0e98[a].mUnk_02 = 0;
    mUnk_1080++;
}

void UnkStruct_020dbc74::func_ov129_020dcf8c(s32 a) {
    BOOL v1 = mUnk_01fc.mUnk_00 < 0;
    if (!v1) {
        return;
    }
    if (mUnk_0e98[a].mUnk_00 != 0) {
        mUnk_0e98[a].mUnk_00--;
        if (mUnk_0e98[a].mUnk_00 == 24) {
            func_ov130_021232a8(118);
        }
        return;
    }
    mUnk_0e98[a].mUnk_05 = 1;
    mUnk_0e98[a].mUnk_02 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dd01c() {
    if (mUnk_0e98[0].mUnk_04 == 0) {
        return;
    }
    (this->*data_ov129_02121e54[mUnk_0e98[0].mUnk_05])(0);
}

void UnkStruct_020dbc74::func_ov129_020dd070() {
    mUnk_0e98[0].mUnk_04 = 1;
    mUnk_0e98[0].mUnk_05 = 0;
    mUnk_0e98[0].mUnk_06 = 1;
    mUnk_0e98[0].mUnk_00 = 40;
    mUnk_0e98[0].mUnk_02 = 0;
    mUnk_0e98[0].mUnk_07 = 0;
    mUnk_0e98[0].mUnk_08 = 0;
    mUnk_0e90 = 0x70000;
    mUnk_0e94 = 0x8e000;
}

void UnkStruct_020dbc74::func_ov129_020dd0b0() {
    mUnk_0e98[0].mUnk_04 = 0;
    mUnk_0e98[0].mUnk_06 = 1;
}

void UnkStruct_020dbc74::func_ov129_020dd0c4() {
    if (mUnk_1080 != 5) {
        return;
    }
    if (mUnk_1084 > 128) {
        return;
    }
    if (mUnk_1084 == 0) {
        return;
    }
    func_ov129_020b910c(224, 160);
}

void UnkStruct_020dbc74::func_ov129_020dd110() {
    if (mUnk_1080 == 5 && mUnk_1084 == 0) {
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_0d10[i].mUnk_0d != 0) {
            func_ov129_020b8ef4(mUnk_0d10[i].mUnk_00 >> 12, mUnk_0d10[i].mUnk_04 >> 12, mUnk_0d10[i].mUnk_0a, 0, -1, 0,
                                60);
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd19c() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_0d10[i].mUnk_0c != 0 && mUnk_0d10[i].mUnk_08 != 0) {
            mUnk_0d10[i].mUnk_08--;
            if ((s16) mUnk_0d10[i].mUnk_08 <= 0) {
                mUnk_0d10[i].mUnk_0d = 1;
            }
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd1f4(s32 a) {
    mUnk_0d10[a].mUnk_00 = mUnk_0710[a].mUnk_00;
    mUnk_0d10[a].mUnk_04 = mUnk_0710[a].mUnk_04;
    mUnk_0d10[a].mUnk_0a = mUnk_0710[a].mUnk_17;
    mUnk_0d10[a].mUnk_0e = mUnk_0710[a].mUnk_1b;
    mUnk_0d10[a].mUnk_0c = 1;
    mUnk_0d10[a].mUnk_08 = 24;
}

void UnkStruct_020dbc74::func_ov129_020dd240() {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_0a10[i].mUnk_15 != 0) {
            func_ov127_0209a024(data_ov127_020b3fa4[mUnk_0a10[i].mUnk_12], mUnk_0a10[i].mUnk_00 >> 12,
                                mUnk_0a10[i].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd2a8() {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_0a10[i].mUnk_14 != 0) {
            mUnk_0a10[i].mUnk_10++;
            if (mUnk_0a10[i].mUnk_10 >= 4) {
                mUnk_0a10[i].mUnk_10 = 0;
                mUnk_0a10[i].mUnk_12++;
                if (mUnk_0a10[i].mUnk_12 >= 6) {
                    mUnk_0a10[i].mUnk_15 = 0;
                    mUnk_0a10[i].mUnk_14 = 0;
                }
            }
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd30c(s32 a) {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_0a10[i].mUnk_14 == 0) {
            mUnk_0a10[i].mUnk_14 = 1;
            mUnk_0a10[i].mUnk_15 = 1;
            mUnk_0a10[i].mUnk_00 = mUnk_0710[a].mUnk_00;
            mUnk_0a10[i].mUnk_04 = mUnk_0710[a].mUnk_04;
            mUnk_0a10[i].mUnk_10 = 0;
            mUnk_0a10[i].mUnk_12 = 0;
            return;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd370() {
    if (mUnk_1080 == 5 && mUnk_1084 == 0) {
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        s32 v2 = mUnk_0710[i].mUnk_00 >> 12;
        s32 v3 = mUnk_0710[i].mUnk_04 >> 12;
        s32 v1 = (mUnk_1080 == 5) ? (1) : (0);
        if (mUnk_0710[i].mUnk_14 == 4) {
            v1 = 1;
        }
        if (mUnk_1080 != 5) {
            if (mUnk_0710[i].mUnk_16 != 0) {
                func_ov127_0209a024(data_ov127_020b425c[0], v2, v3, -1, v1);
            }
        } else if (mUnk_0710[i].mUnk_19 == 0 && mUnk_0710[i].mUnk_17 != 0) {
            func_ov129_020b8ef4(v2, v3, mUnk_0710[i].mUnk_17, 0, -1, 0, 60);
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd470(s32 a) {
    mUnk_0710[a].mUnk_15 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dd480(s32 a) {
    if (mUnk_0710[a].mUnk_10 != 0) {
        mUnk_0710[a].mUnk_10--;
        return;
    }
    mUnk_0710[a].mUnk_14 = 4;
    mUnk_0710[a].mUnk_16 = 0;
    mUnk_1098 = 2;
}

void UnkStruct_020dbc74::func_ov129_020dd4c8(s32 a) {
    if (mUnk_0710[a].mUnk_10 != 0) {
        mUnk_0710[a].mUnk_10--;
        return;
    }
    mUnk_0710[a].mUnk_14 = 4;
    mUnk_0710[a].mUnk_16 = 0;
    func_ov129_020dd1f4(a);
    func_ov129_020dbd48(a);
}

void UnkStruct_020dbc74::func_ov129_020dd52c(s32 a) {
    mUnk_0710[a].mUnk_04 += mUnk_0710[a].mUnk_0c;
    mUnk_0710[a].mUnk_0c += 0x400;
    if (mUnk_0710[a].mUnk_04 < mUnk_0710[a].mUnk_08) {
        return;
    }
    mUnk_0710[a].mUnk_04 = mUnk_0710[a].mUnk_08;
    mUnk_0710[a].mUnk_1a++;
    func_ov129_020c0428(mUnk_0710[a].mUnk_1b, 1);
    func_ov129_020dcbd4();
    if (mUnk_0710[a].mUnk_17 == mUnk_0710[a].mUnk_1a) {
        mUnk_0710[a].mUnk_14 = 2;
        mUnk_0710[a].mUnk_10 = 16;
        mUnk_1098 = 2;
    } else {
        mUnk_0710[a].mUnk_0c = -0x3000;
        func_ov129_020ddab8(a);
    }
}

// non-matching: size: first data_0208b4c8 test flag in ip (mov ip, #0), not r3; second test starts with cmp r3, #0 and
// beq and has no ldrb r1, [r1, r2] of its own; size 0x2e4 vs 0x2f0
void UnkStruct_020dbc74::func_ov129_020dd614(s32 a) {
    if (mUnk_0710[a].mUnk_1c != 0 && mUnk_0710[a].mUnk_1c != 9) {
        mUnk_0710[a].mUnk_12++;
        if (mUnk_0710[a].mUnk_12 >= 4) {
            mUnk_0710[a].mUnk_12 = 0;
            mUnk_0710[a].mUnk_1c++;
            if (mUnk_0710[a].mUnk_1c >= 6) {
                mUnk_0710[a].mUnk_1c = 0;
            }
            func_ov129_020dbdfc(a);
        }
    }
    if (mUnk_1080 != 2) {
        return;
    }
    if (mUnk_1098 != 0) {
        return;
    }
    u8 v1 = mUnk_1097;
    BOOL v2 = FALSE;
    if (data_0208b4c8[v1].mUnk_00 != 0 && data_0208b4c8[v1].mUnk_01 != 0) {
        v2 = TRUE;
    }
    if (!v2) {
        return;
    }
    if ((data_02088854[v1] & 2) == 0) {
        return;
    }
    s32 v3 = data_0208b4c8[v1].mUnk_00 != 0 && data_0208b4c8[v1].mUnk_01 != 0;
    if (!v3) {
        return;
    }
    s32 v4 = data_0208b4c8[v1].mUnk_02 - (mUnk_0710[a].mUnk_00 >> 12);
    s32 v5 = data_0208b4c8[v1].mUnk_03 - (mUnk_0710[a].mUnk_04 >> 12);
    if (v4 <= -16 || v4 >= 16 || v5 <= -16 || v5 >= 16) {
        return;
    }
    mUnk_109a = 0;
    mUnk_1098 = 1;
    func_ov129_020dbeec(mUnk_1097);
    if (mUnk_0710[a].mUnk_17 != 0) {
        mUnk_0710[a].mUnk_14 = 1;
        mUnk_0710[a].mUnk_08 = mUnk_0710[a].mUnk_04;
        mUnk_0710[a].mUnk_0c = -0x3000;
        mUnk_0710[a].mUnk_1a = 0;
        mUnk_0710[a].mUnk_1b = mUnk_1097;
        mUnk_0710[a].mUnk_16 = 1;
        func_ov129_020ddab8(a);
        func_ov130_021232a8(120);
    } else {
        func_ov129_020dc6cc(mUnk_1097, mUnk_0710[a].mUnk_00, mUnk_0710[a].mUnk_04);
        func_ov129_020dd30c(a);
        mUnk_0710[a].mUnk_16 = 0;
        s32 v6 = ((mUnk_0710[a].mUnk_00 >> 12) - 128) >> 1;
        if (v6 >= 60) {
            v6 = 60;
        }
        if (v6 <= -60) {
            v6 = -60;
        }
        func_ov130_021232d0(1, 115, 0xffff, v6);
        func_ov130_021232a8(119);
        mUnk_0710[a].mUnk_14 = 3;
        mUnk_0710[a].mUnk_10 = 32;
        func_ov129_020dcbac();
    }
    mUnk_0100.func_ov129_020c02d4(mUnk_1097);
    func_ov127_020996ac(mUnk_1097 + 28);
    mUnk_0710[a].mUnk_1c = 9;
    func_ov129_020dbdfc(a);
}

void UnkStruct_020dbc74::func_ov129_020dd904() {
    for (s32 i = 0; i < 24; i++) {
        (this->*data_ov129_02121e2c[mUnk_0710[i].mUnk_14])(i);
    }
}

// non-matching: regs: v3 in r8 and v2 in r9 on both sides; mov r9, #0 then mov r8, r9, mov r7, r9, mov r4, r9, mov r5,
// r9, not mov r8, #0 then mov r9, r8 and copies from r8; 5 words differ (first +0x78)
void UnkStruct_020dbc74::func_ov129_020dd958() {
    s32 v1[3];
    s32 v4[3];
    for (s32 i = 0; i < 3; i++) {
        v1[i] = (((func_0200e6f4() >> 16) & 0x7fff) << 3) >> 15;
    }
    for (s32 j = 0; j < 3; j++) {
        v4[j] = (v1[j] + ((((func_0200e6f4() >> 16) & 0x7fff) * 6) >> 15) + 1) & 7;
    }
    s32 v2 = 0;
    s32 v3 = 0;
    for (s32 k = 0; k < 24; k++) {
        mUnk_0710[k].mUnk_00 = (v2 * 32 + 16) << 12;
        mUnk_0710[k].mUnk_04 = data_ov129_02115640[v3] << 12;
        mUnk_0710[k].mUnk_15 = 1;
        mUnk_0710[k].mUnk_16 = 0;
        mUnk_0710[k].mUnk_1d = 0;
        mUnk_0710[k].mUnk_1c = 0;
        mUnk_0710[k].mUnk_12 = 0;
        func_ov129_020dbdfc(k);
        v2++;
        if (v2 >= 8) {
            v2 = 0;
            v3++;
        }
    }
    mUnk_0710[v1[0]].mUnk_18 = 1;
    mUnk_0710[v4[0]].mUnk_18 = 1;
    mUnk_0710[v1[1] + 8].mUnk_18 = 1;
    mUnk_0710[v4[1] + 8].mUnk_18 = 1;
    mUnk_0710[v1[2] + 16].mUnk_18 = 1;
    mUnk_0710[v4[2] + 16].mUnk_18 = 1;
}

void UnkStruct_020dbc74::func_ov129_020ddab8(s32 a) {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_0210[i].mUnk_17 != 0 && mUnk_0210[i].mUnk_15 == 4 && a == mUnk_0210[i].mUnk_1b) {
            mUnk_0210[i].mUnk_04 = mUnk_0710[a].mUnk_04 - 0x20000;
            mUnk_0210[i].mUnk_16 = 1;
            mUnk_0210[i].mUnk_15 = 5;
            mUnk_0210[i].mUnk_0c = -0x4800;
            mUnk_0210[i].mUnk_10 = 0;
            mUnk_0210[i].mUnk_1c = mUnk_0710[a].mUnk_1b;
            s32 v1 = ((mUnk_0710[a].mUnk_00 >> 12) - 128) >> 1;
            if (v1 >= 60) {
                v1 = 60;
            }
            if (v1 <= -60) {
                v1 = -60;
            }
            func_ov130_021232d0(1, 116, 0xffff, v1);
            return;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020ddb80() {
    if (mUnk_1080 == 5 && mUnk_1084 == 0) {
        return;
    }
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_0210[i].mUnk_16 != 0) {
            u8 v1 = mUnk_0210[i].mUnk_15;
            s32 v2 = mUnk_0210[i].mUnk_00 >> 12;
            s32 v3 = mUnk_0210[i].mUnk_04 >> 12;
            s32 v4 = v1 >= 3 ? 1 : 0;
            if (v1 == 5 && mUnk_0210[i].mUnk_0c >= -15360) {
                v4 = 0;
            }
            func_ov127_0209a1a8(data_ov127_020b4244[mUnk_0210[i].mUnk_18], v2, v3, -1, v4, NULL);
        }
    }
}

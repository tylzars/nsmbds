#include "ov129/code_020cdca4_ov129.h"

void UnkStruct_020ccd94::func_ov129_020cdca4() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_3ec[i].mUnk_08 != 0) {
            mUnk_3ec[i].mUnk_02 = (mUnk_c0[i].mUnk_04 >> 12) - 32;
            mUnk_3ec[i].mUnk_04++;
            if (mUnk_3ec[i].mUnk_04 >= 32) {
                mUnk_3ec[i].mUnk_04 = 0;
                mUnk_3ec[i].mUnk_0a++;
                if ((mUnk_3ec[i].mUnk_0a & 1) != 0) {
                    mUnk_3ec[i].mUnk_09 = 0;
                } else {
                    mUnk_3ec[i].mUnk_09 = 1;
                }
            }
        }
    }
    if (func_02010f68(data_020887f0, mUnk_8b0.mUnk_04) != 0) {
        func_ov129_020cdde4();
    }
}

void UnkStruct_020ccd94::func_ov129_020cdd5c() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && i == data_020887f0) {
            mUnk_3ec[i].mUnk_08 = 1;
            mUnk_3ec[i].mUnk_09 = 1;
            mUnk_3ec[i].mUnk_00 = mUnk_c0[i].mUnk_00 >> 12;
            mUnk_3ec[i].mUnk_02 = (mUnk_c0[i].mUnk_04 >> 12) - 32;
            mUnk_3ec[i].mUnk_04 = 0;
            mUnk_3ec[i].mUnk_0a = 0;
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cdde4() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_3ec[i].mUnk_08 = 0;
        mUnk_3ec[i].mUnk_09 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cde08() {
    if (mUnk_3e8 == 0) {
        return;
    }
    func_ov129_020b8c9c(128, 96, mUnk_3e4, 0, 0, 0x800, 0, 0);
}

void UnkStruct_020ccd94::func_ov129_020cde54() {
    if (mUnk_3e8 == 0) {
        return;
    }
    if (mUnk_3e4 == 0) {
        return;
    }
    mUnk_3e6++;
    if (mUnk_3e6 < 60) {
        return;
    }
    mUnk_3e6 = 0;
    mUnk_3e4--;
    if (mUnk_3e4 == 0) {
        mUnk_3e8 = 0;
        mUnk_3e9 = 0;
        mUnk_97c = 0;
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else {
        func_ov130_021232bc(22);
    }
}

void UnkStruct_020ccd94::func_ov129_020cdf0c() {
    mUnk_3e8 = 1;
    mUnk_3e9 = 1;
    mUnk_3e4 = 3;
    mUnk_3e6 = 0;
    func_ov130_021232bc(22);
}

void UnkStruct_020ccd94::func_ov129_020cdf3c() {
    mUnk_3e8 = 0;
    mUnk_3e9 = 0;
}

void UnkStruct_020ccd94::func_ov129_020cdf4c(s32 a, s32 b) {
    if (mUnk_c0[a].mUnk_a9[b] == 0) {
        mUnk_c0[a].mUnk_34[b] += mUnk_c0[a].mUnk_64[b];
        if (mUnk_c0[a].mUnk_4c[b] < mUnk_c0[a].mUnk_34[b]) {
            mUnk_c0[a].mUnk_a9[b]++;
            mUnk_c0[a].mUnk_34[b] = mUnk_c0[a].mUnk_4c[b];
            mUnk_c0[a].mUnk_98[b] = 16;
            mUnk_c0[a].mUnk_64[b] = mUnk_c0[a].mUnk_64[b] * 3 >> 2;
            mUnk_c0[a].mUnk_58[b] = mUnk_c0[a].mUnk_58[b] * 3 >> 2;
            s32 v1 = mUnk_c0[a].mUnk_b5[b];
            mUnk_c0[a].mUnk_4c[b] = (func_ov129_020ceaec(a, b) - (v1 >> 2)) << 12;
            mUnk_c0[a].mUnk_40[b] = func_ov129_020ceb70(a, b) << 12;
            mUnk_c0[a].mUnk_40[b] = mUnk_c0[a].mUnk_40[b] * 3 >> 1;
        }
    } else if (mUnk_c0[a].mUnk_a9[b] == 1) {
        if (mUnk_c0[a].mUnk_98[b] != 0) {
            mUnk_c0[a].mUnk_98[b]--;
            mUnk_c0[a].mUnk_10[b] = mUnk_c0[a].mUnk_00 + mUnk_c0[a].mUnk_28[b];
            mUnk_c0[a].mUnk_1c[b] = mUnk_c0[a].mUnk_04 + mUnk_c0[a].mUnk_34[b];
        } else {
            mUnk_c0[a].mUnk_34[b] -= mUnk_c0[a].mUnk_64[b];
            if (mUnk_c0[a].mUnk_4c[b] > mUnk_c0[a].mUnk_34[b]) {
                s32 v1 = mUnk_c0[a].mUnk_b5[b];
                mUnk_c0[a].mUnk_a9[b]++;
                mUnk_c0[a].mUnk_34[b] = mUnk_c0[a].mUnk_4c[b];
                mUnk_c0[a].mUnk_4c[b] = (func_ov129_020ceaec(a, b) + (v1 * 2 >> 1)) << 12;
                if (mUnk_c0[a].mUnk_4c[b] >= -0x8000) {
                    mUnk_c0[a].mUnk_4c[b] = -0x8000;
                }
                mUnk_c0[a].mUnk_40[b] = func_ov129_020ceb70(a, b) << 12;
                mUnk_c0[a].mUnk_40[b] = mUnk_c0[a].mUnk_40[b] >> 8;
            }
        }
    } else if (mUnk_c0[a].mUnk_a9[b] == 2) {
        mUnk_c0[a].mUnk_34[b] += mUnk_c0[a].mUnk_64[b];
        if (mUnk_c0[a].mUnk_4c[b] < mUnk_c0[a].mUnk_34[b]) {
            mUnk_c0[a].mUnk_a9[b]++;
            mUnk_c0[a].mUnk_34[b] = mUnk_c0[a].mUnk_4c[b];
            mUnk_c0[a].mUnk_4c[b] = func_ov129_020ceaec(a, b) << 12;
            mUnk_c0[a].mUnk_40[b] = func_ov129_020ceb70(a, b) << 12;
        }
    } else {
        mUnk_c0[a].mUnk_34[b] -= mUnk_c0[a].mUnk_64[b];
        if (mUnk_c0[a].mUnk_4c[b] > mUnk_c0[a].mUnk_34[b]) {
            mUnk_c0[a].mUnk_34[b] = func_ov129_020ceaec(a, b) << 12;
            mUnk_c0[a].mUnk_b2[b] = 1;
            mUnk_c0[a].mUnk_58[b] = 768;
            mUnk_c0[a].mUnk_64[b] = 1024;
            s32 v1 = mUnk_c0[a].mUnk_b5[b];
            s32 v2 = func_ov129_020ceb70(a, b);
            if (v2 != 0) {
                mUnk_c0[a].mUnk_70[b] = v1 * 3 << 10;
                if (mUnk_c0[a].mUnk_70[b] >= 49152) {
                    mUnk_c0[a].mUnk_70[b] = 49152;
                }
                if (v2 > 0) {
                    mUnk_c0[a].mUnk_40[b] = (func_ov129_020ceb70(a, b) << 12) - mUnk_c0[a].mUnk_70[b];
                } else {
                    mUnk_c0[a].mUnk_40[b] = mUnk_c0[a].mUnk_70[b] + (func_ov129_020ceb70(a, b) << 12);
                }
            } else {
                mUnk_c0[a].mUnk_7c[b] = v1 * 3 << 10;
                if (mUnk_c0[a].mUnk_7c[b] >= 65536) {
                    mUnk_c0[a].mUnk_7c[b] = 65536;
                }
                mUnk_c0[a].mUnk_4c[b] = mUnk_c0[a].mUnk_7c[b] + (func_ov129_020ceaec(a, b) << 12);
            }
            mUnk_c0[a].mUnk_ac[b] = 0;
            mUnk_c0[a].mUnk_af[b] = 0;
        }
    }
    s32 v3 = mUnk_c0[a].mUnk_28[b] >> 12;
    s32 v4 = mUnk_c0[a].mUnk_40[b] >> 12;
    if (v3 > v4) {
        mUnk_c0[a].mUnk_28[b] -= mUnk_c0[a].mUnk_58[b];
    } else if (v3 < v4) {
        mUnk_c0[a].mUnk_28[b] += mUnk_c0[a].mUnk_58[b];
    }
    mUnk_c0[a].mUnk_10[b] = mUnk_c0[a].mUnk_00 + mUnk_c0[a].mUnk_28[b];
    mUnk_c0[a].mUnk_1c[b] = mUnk_c0[a].mUnk_04 + mUnk_c0[a].mUnk_34[b];
}

void UnkStruct_020ccd94::func_ov129_020ce3f4(s32 a, s32 b) {
    if (mUnk_c0[a].mUnk_be == 1) {
        s32 v1 = func_02010f68(a, mUnk_8b0.mUnk_04);
        mUnk_c0[a].mUnk_b2[b] = 2;
        mUnk_c0[a].mUnk_98[b] = 0;
        mUnk_c0[a].mUnk_a9[b] = 0;
        mUnk_c0[a].mUnk_64[b] = v1 << 8;
        mUnk_c0[a].mUnk_58[b] = 1792;
        mUnk_c0[a].mUnk_4c[b] = mUnk_c0[a].mUnk_34[b] + (v1 << 12);
        if (mUnk_c0[a].mUnk_4c[b] >= 0) {
            mUnk_c0[a].mUnk_4c[b] = 0;
        }
        if (mUnk_c0[a].mUnk_64[b] < 1024) {
            mUnk_c0[a].mUnk_64[b] = 1024;
        }
        mUnk_c0[a].mUnk_40[b] = func_ov129_020ceb70(a, b) << 12;
        mUnk_c0[a].mUnk_40[b] = mUnk_c0[a].mUnk_40[b] >> 8;
        mUnk_c0[a].mUnk_b5[b] = v1;
        return;
    }
    s32 v2;
    if (mUnk_c0[a].mUnk_70[b] != 0) {
        v2 = mUnk_c0[a].mUnk_40[b] >> 12;
    } else {
        v2 = func_ov129_020ceb70(a, b);
    }
    if ((mUnk_c0[a].mUnk_28[b] >> 12) > v2) {
        mUnk_c0[a].mUnk_28[b] -= mUnk_c0[a].mUnk_58[b];
    } else if ((mUnk_c0[a].mUnk_28[b] >> 12) < v2) {
        mUnk_c0[a].mUnk_28[b] += mUnk_c0[a].mUnk_58[b];
    } else {
        mUnk_c0[a].mUnk_70[b] = (mUnk_c0[a].mUnk_70[b] >> 12) * 3 >> 2 << 12;
        mUnk_c0[a].mUnk_ac[b] ^= 1;
        if ((mUnk_c0[a].mUnk_ac[b] & 1) != 0) {
            mUnk_c0[a].mUnk_40[b] = (func_ov129_020ceb70(a, b) << 12) - mUnk_c0[a].mUnk_70[b];
        } else {
            mUnk_c0[a].mUnk_40[b] = mUnk_c0[a].mUnk_70[b] + (func_ov129_020ceb70(a, b) << 12);
        }
    }
    s32 v3;
    if (mUnk_c0[a].mUnk_7c[b] != 0) {
        v3 = mUnk_c0[a].mUnk_4c[b] >> 12;
    } else {
        v3 = func_ov129_020ceaec(a, b);
    }
    if ((mUnk_c0[a].mUnk_34[b] >> 12) > v3) {
        mUnk_c0[a].mUnk_34[b] -= mUnk_c0[a].mUnk_58[b];
    } else if ((mUnk_c0[a].mUnk_34[b] >> 12) < v3) {
        mUnk_c0[a].mUnk_34[b] += mUnk_c0[a].mUnk_58[b];
    } else {
        mUnk_c0[a].mUnk_7c[b] = (mUnk_c0[a].mUnk_7c[b] >> 12) * 3 >> 2 << 12;
        mUnk_c0[a].mUnk_af[b] ^= 1;
        if ((mUnk_c0[a].mUnk_af[b] & 1) != 0) {
            mUnk_c0[a].mUnk_4c[b] = func_ov129_020ceaec(a, b) << 12;
        } else {
            mUnk_c0[a].mUnk_4c[b] = mUnk_c0[a].mUnk_7c[b] + (func_ov129_020ceaec(a, b) << 12);
        }
    }
    mUnk_c0[a].mUnk_10[b] = mUnk_c0[a].mUnk_00 + mUnk_c0[a].mUnk_28[b];
    mUnk_c0[a].mUnk_1c[b] = mUnk_c0[a].mUnk_04 + mUnk_c0[a].mUnk_34[b];
}

void UnkStruct_020ccd94::func_ov129_020ce74c(s32 a, s32 b) {
    mUnk_c0[a].mUnk_b2[b] = 1;
    mUnk_c0[a].mUnk_10[b] = mUnk_c0[a].mUnk_00 + mUnk_c0[a].mUnk_28[b];
    mUnk_c0[a].mUnk_1c[b] = mUnk_c0[a].mUnk_04 + mUnk_c0[a].mUnk_34[b];
}

void UnkStruct_020ccd94::func_ov129_020ce788(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_c0[a].mUnk_a0[i] != 0 && mUnk_c0[a].mUnk_a6[i] == 0) {
            mUnk_c0[a].mUnk_a6[i] = 1;
            mUnk_c0[a].mUnk_b8 = 4;
            mUnk_c0[a].mUnk_bb = 3;
            mUnk_c0[a].mUnk_8c[1] = 0;
            mUnk_c0[a].mUnk_08 = -0x1000;
            mUnk_c0[a].mUnk_bc = 0;
            mUnk_c0[a].mUnk_8c[0] = 0;
            v1++;
        }
    }
    if (v1 != 0) {
        func_ov130_021232a8(185);
    }
}

void UnkStruct_020ccd94::func_ov129_020ce818(s32 a, s32 b) {
    if (mUnk_c0[a].mUnk_a6[b] == 0) {
        return;
    }
    mUnk_c0[a].mUnk_92[b]++;
    if (mUnk_c0[a].mUnk_92[b] < 3) {
        return;
    }
    mUnk_c0[a].mUnk_92[b] = 0;
    mUnk_c0[a].mUnk_a6[b]++;
    if (mUnk_c0[a].mUnk_a6[b] >= 4) {
        mUnk_c0[a].mUnk_a0[b] = 0;
        mUnk_c0[a].mUnk_a3[b] = 0;
        mUnk_c0[a].mUnk_a6[b] = 0;
    }
}

// non-matching: regs: a * 192 in r7, not r8; this + a * 192 in r8, not r9; the second loop's i in r9, not sl; v3 in sl,
// not r7; 22 words differ
void UnkStruct_020ccd94::func_ov129_020ce8b4(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_c0[a].mUnk_a0[i] != 0 && mUnk_c0[a].mUnk_b2[i] != 1) {
            v1++;
        }
    }
    s32 v2 = func_02010f68(a, mUnk_8b0.mUnk_04);
    if (v2 != 0) {
        if (mUnk_c0[a].mUnk_be == 1) {
            mUnk_c0[a].mUnk_be++;
        }
    }
    if (v1 == 0 && v2 != 0) {
        if (mUnk_c0[a].mUnk_be == 0) {
            mUnk_c0[a].mUnk_be++;
        }
    }
    s32 v3 = 0;
    s32 i = 0;
    for (; i < 2; i++) {
        if (mUnk_c0[a].mUnk_a0[i] != 0) {
            (this->*data_ov129_02121c08[mUnk_c0[a].mUnk_b2[i]])(a, i);
            func_ov129_020ce818(a, i);
            if (mUnk_c0[a].mUnk_b2[i] != 1) {
                v3++;
            }
        }
    }
    if (v3 != 0) {
        return;
    }
    if (mUnk_c0[a].mUnk_be == 0) {
        return;
    }
    if (mUnk_c0[a].mUnk_bd == 0) {
        mUnk_c0[a].mUnk_be = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cea10() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_c0[i].mUnk_be = 0;
            for (s32 j = 0; j < 2; j++) {
                mUnk_c0[i].mUnk_b2[j] = 0;
                mUnk_c0[i].mUnk_a0[j] = 1;
                mUnk_c0[i].mUnk_a3[j] = 1;
            }
            for (s32 j = 0; j < 2; j++) {
                mUnk_c0[i].mUnk_28[j] = 0;
                mUnk_c0[i].mUnk_34[j] = -0x10000;
                mUnk_c0[i].mUnk_70[j] = 0;
                mUnk_c0[i].mUnk_7c[j] = 0;
                mUnk_c0[i].mUnk_10[j] = mUnk_c0[i].mUnk_00 + mUnk_c0[i].mUnk_28[j];
                mUnk_c0[i].mUnk_1c[j] = mUnk_c0[i].mUnk_04 + mUnk_c0[i].mUnk_34[j];
                mUnk_c0[i].mUnk_58[j] = 2816;
                mUnk_c0[i].mUnk_58[j] = 3072;
            }
            mUnk_c0[i].mUnk_bb = 1;
            mUnk_c0[i].mUnk_bc = 0;
            mUnk_c0[i].mUnk_8c[0] = 0;
        }
    }
}

s32 UnkStruct_020ccd94::func_ov129_020ceaec(s32 a, s32 b) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_c0[a].mUnk_a0[i] != 0) {
            v1++;
        }
    }
    s32 v2 = 0;
    for (s32 i = 0; i < v1; i++) {
        if (i == b) {
            break;
        }
        if (mUnk_c0[a].mUnk_a0[i] != 0) {
            v2++;
        }
    }
    return data_ov129_02119190[v1][v2];
}

s32 UnkStruct_020ccd94::func_ov129_020ceb70(s32 a, s32 b) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_c0[a].mUnk_a0[i] != 0) {
            v1++;
        }
    }
    s32 v2 = 0;
    for (s32 i = 0; i < v1; i++) {
        if (i == b) {
            break;
        }
        if (mUnk_c0[a].mUnk_a0[i] != 0) {
            v2++;
        }
    }
    return data_ov129_02119180[v1][v2];
}

void UnkStruct_020ccd94::func_ov129_020cebf4(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_c0[a].mUnk_a0[i] != 0) {
            v1++;
        }
    }
    if (v1 != 1) {
        func_ov130_021232a8(184);
        return;
    }
    func_ov129_020ccf4c();
    func_ov127_020996ac(27);
    func_ov130_021232a8(185);
    mUnk_c0[a].mUnk_b8 = 4;
    mUnk_c0[a].mUnk_bb = 3;
    mUnk_c0[a].mUnk_08 = -0x1000;
    mUnk_c0[a].mUnk_8c[1] = 0;
}

void UnkStruct_020ccd94::func_ov129_020cec94(s32 a) {
    if (a != data_020887f0) {
        return;
    }
    s32 v1 = 0;
    s32 v2;
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_41c[i].mUnk_24 != 0) {
            if (v1 == 0) {
                v1++;
                v2 = mUnk_c0[a].mUnk_04 - mUnk_41c[i].mUnk_04;
                if (v2 < 0) {
                    v2 = -v2;
                }
            } else {
                s32 v3 = mUnk_c0[a].mUnk_04 - mUnk_41c[i].mUnk_04;
                if (v3 < 0) {
                    v3 = -v3;
                }
                if (v3 < v2) {
                    v2 = v3;
                }
            }
        }
    }
    s32 v4 = 127 - (v2 >> 13);
    if (v4 < 0) {
        v4 = 0;
    }
    mUnk_c0[a].mUnk_88 = func_ov130_02123120(mUnk_c0[a].mUnk_88, 1, 186, 1, v4, 0, 0, 0);
}

void UnkStruct_020ccd94::func_ov129_020ced64(s32 a) {
    if (mUnk_c0[a].mUnk_b8 != 1) {
        return;
    }
    if (mUnk_c0[a].mUnk_8c[1] != 0) {
        mUnk_c0[a].mUnk_8c[1]--;
        s32 v1 = mUnk_c0[a].mUnk_04 - mUnk_c0[a].mUnk_0c;
        if (v1 < 0) {
            v1 = -v1;
        }
        if ((v1 >> 12) >= 40) {
            mUnk_c0[a].mUnk_8c[1] = 0;
        }
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_41c[i].mUnk_24 != 0) {
            s32 v2 = (mUnk_c0[a].mUnk_00 - mUnk_41c[i].mUnk_00) >> 12;
            s32 v3 = (mUnk_c0[a].mUnk_04 - mUnk_41c[i].mUnk_04) >> 12;
            if (v2 > 15 || v2 < -15 || v3 > 32 || v3 < -24) {
                continue;
            }
            mUnk_c0[a].mUnk_b8 = 3;
            mUnk_c0[a].mUnk_bb = 2;
            mUnk_c0[a].mUnk_bc = 0;
            mUnk_c0[a].mUnk_8c[0] = 0;
            mUnk_c0[a].mUnk_8c[1] = 192;
            mUnk_c0[a].mUnk_0c = mUnk_c0[a].mUnk_04;
            if (a == data_020887f0) {
                func_02010fd4(mUnk_8b0.mUnk_04, 0);
            }
            mUnk_c0[a].mUnk_08 = 0;
            mUnk_c0[a].mUnk_bd = 0;
            s32 v4 = 0;
            if (v2 >= 4) {
                for (s32 j = 0; j < 2; j++) {
                    if (mUnk_c0[a].mUnk_a0[j] != 0) {
                        v4 = j;
                        break;
                    }
                }
            } else if (v2 <= -4) {
                for (s32 j = 1; j >= 0; j--) {
                    if (mUnk_c0[a].mUnk_a0[j] != 0) {
                        v4 = j;
                        break;
                    }
                }
            } else if (mUnk_c0[a].mUnk_a0[2] != 0) {
                v4 = 1;
            } else {
                for (s32 j = 0; j < 2; j++) {
                    if (mUnk_c0[a].mUnk_a0[j] != 0) {
                        v4 = j;
                        break;
                    }
                }
            }
            mUnk_c0[a].mUnk_a6[v4] = 1;
            func_ov129_020cebf4(a);
            return;
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cef74(s32 a) {
    if (data_ov129_021191d4[mUnk_c0[a].mUnk_bb][mUnk_c0[a].mUnk_bc] == 255) {
        return;
    }
    mUnk_c0[a].mUnk_8c[0]++;
    if (mUnk_c0[a].mUnk_8c[0] < data_ov129_021191d4[mUnk_c0[a].mUnk_bb][mUnk_c0[a].mUnk_bc]) {
        return;
    }
    mUnk_c0[a].mUnk_8c[0] = 0;
    mUnk_c0[a].mUnk_bc++;
    if (mUnk_c0[a].mUnk_bc >= data_ov129_02119138[mUnk_c0[a].mUnk_bb]) {
        mUnk_c0[a].mUnk_bc = 0;
        if (mUnk_c0[a].mUnk_bb == 3) {
            mUnk_c0[a].mUnk_bc = 2;
        }
    }
}

// non-matching: size: v4 loaded by ldr r2, [r5], not by add r0, r7, r4 then ldr r2, [r0, #200]; size 0x154 vs 0x158
void UnkStruct_020ccd94::func_ov129_020cf044(s32 a) {
    mUnk_c0[a].mUnk_04 += mUnk_c0[a].mUnk_08;
    s32 v1 = mUnk_c0[a].mUnk_04 >> 12;
    if (v1 >= 992) {
        mUnk_c0[a].mUnk_04 = 0x3e0000;
        v1 = 992;
    }
    s32 v2 = func_02010f68(a, mUnk_8b0.mUnk_04);
    if (v2 > 0) {
        if (mUnk_c0[a].mUnk_bd > v2) {
            mUnk_c0[a].mUnk_bd--;
        } else {
            mUnk_c0[a].mUnk_bd++;
        }
    } else if (mUnk_c0[a].mUnk_bd != 0) {
        mUnk_c0[a].mUnk_bd--;
    }
    if ((s8) mUnk_c0[a].mUnk_bd > 0) {
        mUnk_c0[a].mUnk_08 -= mUnk_c0[a].mUnk_bd * 44;
        if (mUnk_c0[a].mUnk_08 < -7680) {
            mUnk_c0[a].mUnk_08 = -7680;
        }
        return;
    }
    s32 v4 = mUnk_c0[a].mUnk_08;
    s32 v3 = 4;
    if (v4 < 0) {
        v3 += 120;
    }
    mUnk_c0[a].mUnk_08 += v3;
    if (v4 < 0) {
        if (mUnk_c0[a].mUnk_08 > 0) {
            mUnk_c0[a].mUnk_08 = 0;
        }
    }
    if (mUnk_c0[a].mUnk_08 < 512) {
        return;
    }
    mUnk_c0[a].mUnk_08 = 512;
    if (v1 == 992) {
        mUnk_c0[a].mUnk_08 = mUnk_c0[a].mUnk_08 >> 1;
    }
}

void UnkStruct_020ccd94::func_ov129_020cf19c(s32 a) {
    if (mUnk_c0[a].mUnk_8c[2] == 0) {
        return;
    }
    mUnk_c0[a].mUnk_8c[2]--;
    if (mUnk_c0[a].mUnk_8c[2] != 0) {
        return;
    }
    mUnk_c0[a].mUnk_bb = 6;
    mUnk_c0[a].mUnk_8c[0] = 0;
    mUnk_c0[a].mUnk_bc = 0;
}

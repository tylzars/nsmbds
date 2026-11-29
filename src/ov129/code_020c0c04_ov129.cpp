#include "ov129/code_020c0c04_ov129.h"

void UnkStruct_020c0c04::func_ov129_020c0c04() {
    if (mUnk_88 != 0) {
        mUnk_88--;
        return;
    }
    mUnk_8a++;
    if (mUnk_8a >= 24) {
        mUnk_8a = 0;
        mUnk_08[data_020887f0].mUnk_15 ^= 1;
    }
    mUnk_8f = 1;
}

void UnkStruct_020c0c04::func_ov129_020c0c60() {
    if (mUnk_88 != 0) {
        mUnk_88--;
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_08[i].mUnk_17 == 3 && (data_02088854[i] & 2) != 0) {
            mUnk_08[i].mUnk_15 = 1;
            mUnk_8e++;
            func_ov130_021232a8(331);
            v1++;
        }
    }
    if (v1 == 0) {
        mUnk_88 = 0;
    } else {
        mUnk_88 = 48;
    }
    mUnk_00 = data_ov129_021188c4;
}

void UnkStruct_020c0c04::func_ov129_020c0d14() {
    if (mUnk_88 != 0) {
        mUnk_88--;
        return;
    }
    mUnk_88 = 48;
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_08[i].mUnk_17 == 2 && (data_02088854[i] & 2) != 0) {
            mUnk_08[i].mUnk_15 = 1;
            mUnk_8e++;
            func_ov130_021232a8(331);
            v1++;
        }
    }
    if (v1 == 0) {
        mUnk_88 = 0;
    }
    mUnk_00 = data_ov129_021188bc;
}

void UnkStruct_020c0c04::func_ov129_020c0dc8() {
    if (mUnk_88 != 0) {
        mUnk_88--;
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_08[i].mUnk_17 == 1 && (data_02088854[i] & 2) != 0) {
            mUnk_08[i].mUnk_15 = 1;
            mUnk_8e++;
            func_ov130_021232a8(331);
            v1++;
        }
    }
    if (v1 == 0) {
        mUnk_88 = 0;
    } else {
        mUnk_88 = 48;
    }
    mUnk_00 = data_ov129_021188dc;
}

void UnkStruct_020c0c04::func_ov129_020c0e7c() {
    if (mUnk_88 != 0) {
        mUnk_88--;
        return;
    }
    mUnk_88 = 48;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_08[i].mUnk_17 == 0 && (data_02088854[i] & 2) != 0) {
            mUnk_08[i].mUnk_15 = 1;
            mUnk_8e++;
            func_ov130_021232a8(331);
        }
    }
    mUnk_00 = data_ov129_021188cc;
}

// non-matching: regs: v1 base in r6 and zero in r7, not r7 and r6; v7 in fp and j in ip, not ip and fp; second branch i
// in r6 and v8 in r8, not r8 and r5; tail v5 in r2, v6 in r3 and i in r4, not r4, r4 and r3; 60 words differ (first
// +0x20)
void UnkStruct_020c0c04::func_ov129_020c0f28() {
    s32 v1[4];
    s32 v2[4];
    s32 v3[4];
    s32 v4[4];
    s32 j;
    s32 i;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (mUnk_8d == 0) {
        for (i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) == 0) {
                v1[i] = 0;
            } else {
                v1[i] = func_ov129_020c0370(i);
            }
            if (mUnk_08[i].mUnk_00 != 0) {
                v1[i] = mUnk_08[i].mUnk_00;
            } else {
                mUnk_08[i].mUnk_00 = v1[i];
            }
            v2[i] = -1;
        }
        v5 = 0;
        v6 = 0;
        while (1) {
            v7 = 0;
            for (j = 0; j < 4; j++) {
                if (v2[j] == -1) {
                    v7++;
                    v8 = v1[j];
                    break;
                }
            }
            if (v7 == 0) {
                break;
            }
            for (j = 0; j < 4; j++) {
                if (v1[j] > v8 && v2[j] == -1) {
                    v8 = v1[j];
                }
            }
            for (j = 0; j < 4; j++) {
                if (v8 == v1[j]) {
                    v2[j] = v5;
                    v6++;
                }
            }
            v5 += v6;
        }
        if (mUnk_91 == 0) {
            for (i = 0; i < 4; i++) {
                mUnk_08[i].mUnk_17 = v2[i];
            }
        }
    } else if (mUnk_8d == 1) {
        for (i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) != 0) {
                v3[i] = mUnk_08[i].mUnk_00;
                v4[i] = -1;
            } else {
                v3[i] = 0;
                v4[i] = 4;
            }
        }
        v5 = 0;
        v6 = 0;
        while (1) {
            v7 = 0;
            for (j = 0; j < 4; j++) {
                if (v4[j] == -1 && v3[j] > 0) {
                    v8 = v3[j];
                    v7++;
                    break;
                }
            }
            if (v7 == 0) {
                break;
            }
            for (j = 0; j < 4; j++) {
                if (v3[j] < v8 && v3[j] > 0 && v4[j] == -1) {
                    v8 = v3[j];
                }
            }
            v7 = 0;
            for (j = 0; j < 4; j++) {
                if (v8 == v3[j]) {
                    v4[j] = v5;
                    v7++;
                }
            }
            v5 += v7;
        }
        for (j = 0; j < 4; j++) {
            if (v4[j] == -1 && v3[j] == -1) {
                v4[j] = v5;
            }
        }
        if (mUnk_91 == 0) {
            for (i = 0; i < 4; i++) {
                mUnk_08[i].mUnk_17 = v4[i];
            }
        }
    }
    v5 = 0;
    for (i = 1; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && mUnk_08[0].mUnk_17 != mUnk_08[i].mUnk_17) {
            v5 = 1;
            break;
        }
    }
    if (v5 == 0) {
        mUnk_90 = 1;
    }
    v6 = 0;
    v7 = data_02088804;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (i == mUnk_08[j].mUnk_17 && (data_02088854[j] & 2) != 0) {
                mUnk_08[j].mUnk_12 = v6 * data_ov129_02114fb4[v7 * 2 + 1] + data_ov129_02114fb4[v7 * 2];
                v6++;
            }
        }
    }
    for (i = 0; i < 4; i++) {
        mUnk_08[i].mUnk_10 = 128;
    }
    mUnk_00 = data_ov129_021188d4;
    mUnk_88 = 48;
    mUnk_8e = 0;
}

void UnkStruct_020c0c04::func_ov129_020c1324(s32 a, s32 b) {
    mUnk_08[b].mUnk_17 = a;
    mUnk_91 = 1;
}

void UnkStruct_020c0c04::func_ov129_020c1338(s32 a, s32 b) {
    if (b == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_08[i].mUnk_19 = a;
        }
    } else {
        mUnk_08[b].mUnk_19 = a;
    }
}

void UnkStruct_020c0c04::func_ov129_020c1370(s32 a, s32 b) {
    if (b == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_08[i].mUnk_1b = a;
        }
    } else {
        mUnk_08[b].mUnk_1b = a;
    }
}

void UnkStruct_020c0c04::func_ov129_020c13a8(s32 a, s32 b) {
    mUnk_08[a].mUnk_00 = b;
}

void UnkStruct_020c0c04::func_ov129_020c13b4() {
    mUnk_00 = data_ov129_021188e4;
}

void UnkStruct_020c0c04::func_ov129_020c13d0() {
    mUnk_8d = 1;
    func_ov129_020c1338(10, -1);
    func_ov129_020c1370(1, -1);
}

void UnkStruct_020c0c04::func_ov129_020c1400() {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (mUnk_08[i].mUnk_15 == 0) {
            continue;
        }
        s32 v1 = mUnk_08[i].mUnk_10;
        s32 v2 = mUnk_08[i].mUnk_12;
        s32 v3 = mUnk_08[i].mUnk_18;
        s32 v4 = mUnk_08[i].mUnk_1a;
        s8 v5 = mUnk_08[i].mUnk_1b;
        s8 v6 = mUnk_08[i].mUnk_19;
        if (mUnk_90 == 1) {
            v1 -= 32;
        } else {
            func_ov127_02099a00(data_ov129_0211d408[mUnk_08[i].mUnk_17], v1 - 48, v2, v3, v4);
        }
        func_ov129_020b90e4(i, v1, v2, v3, -1);
        if (mUnk_8d == 1) {
            s32 v8 = mUnk_08[i].mUnk_00;
            s32 v9 = v8 / 60;
            s32 v10 = ((v8 % 60) * 100) / 60;
            if (mUnk_08[i].mUnk_1c != 0) {
                func_ov129_020b8924(v1 + 64, v2, mUnk_08[i].mUnk_0c, v3, v4, v5, v6);
                func_020247c8(1, v1 + 80, v2, 536, 10, 1073741824, 0);
            } else {
                if (v8 == -1) {
                    func_ov127_02099a00(data_ov129_0211bc44[19], v1 + 46, v2, v3, v4);
                } else {
                    func_ov129_020b8924(v1 + 48, v2, v9, v3, v4, v5, v6);
                }
                func_ov127_02099a00(data_ov129_0211bc44[27], v1 + 56, v2 - 6, v3, v4);
                if (mUnk_08[i].mUnk_00 == -1) {
                    func_ov127_02099a00(data_ov129_0211bc44[19], v1 + 70, v2, v3, v4);
                } else {
                    if (v10 < 10) {
                        func_ov129_020b8924(v1 + 64, v2, 0, v3, v4, v5, v6);
                    }
                    func_ov129_020b8924(v1 + 72, v2, v10, v3, v4, v5, v6);
                }
                func_ov127_02099a00(data_ov129_0211bc44[28], v1 + 80, v2 - 6, v3, v4);
            }
        } else {
            func_ov129_020b8ef4(v1 + 48, v2, mUnk_08[i].mUnk_00, v3, v4, v5, v6);
        }
    }
}

void UnkStruct_020c0c04::func_ov129_020c16fc() {
    if (mUnk_00 != 0) {
        (this->*mUnk_00)();
    }
}

void UnkStruct_020c0c04::func_ov129_020c173c() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_08[i].mUnk_14 = 0;
        mUnk_08[i].mUnk_15 = 0;
        mUnk_08[i].mUnk_00 = 0;
        mUnk_08[i].mUnk_04 = 0;
        mUnk_08[i].mUnk_08 = 0;
        mUnk_08[i].mUnk_17 = 0;
        mUnk_08[i].mUnk_1c = 0;
        mUnk_08[i].mUnk_0c = 0;
    }
    mUnk_00 = *(Unk020c0c04Fn *) &data_020848dc;
    mUnk_8f = 0;
    mUnk_90 = 0;
    mUnk_91 = 0;
    mUnk_8a = 0;
}

void UnkStruct_020c0c04::func_ov129_020c17a0() {
    func_ov129_020c173c();
    for (s32 i = 0; i < 4; i++) {
        mUnk_08[i].mUnk_18 = 0;
        mUnk_08[i].mUnk_19 = 0;
        mUnk_08[i].mUnk_1a = 0;
        mUnk_08[i].mUnk_1b = 0;
    }
    mUnk_8d = 0;
}

#include "ov128/code_020f8fb8_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "main/code_02021108.h"
#include "main/code_0200aed8.h"
#include "main/code_02023f04.h"
#include "main/unk_types.h"

void UnkStruct_020f7968::func_ov128_020f8fb8(s32 a, s32 b) {
    if (mUnk_2520[a].mUnk_be == 1) {
        s32 v1 = mUnk_2b24;
        mUnk_2520[a].mUnk_b2[b] = 2;
        mUnk_2520[a].mUnk_98[b] = 0;
        mUnk_2520[a].mUnk_a9[b] = 0;
        mUnk_2520[a].mUnk_64[b] = v1 << 8;
        mUnk_2520[a].mUnk_58[b] = 1792;
        mUnk_2520[a].mUnk_4c[b] = mUnk_2520[a].mUnk_34[b] + (v1 << 12);
        if (mUnk_2520[a].mUnk_4c[b] >= 0) {
            mUnk_2520[a].mUnk_4c[b] = 0;
        }
        if (mUnk_2520[a].mUnk_64[b] < 1024) {
            mUnk_2520[a].mUnk_64[b] = 1024;
        }
        mUnk_2520[a].mUnk_40[b] = func_ov128_020f9734(a, b) << 12;
        mUnk_2520[a].mUnk_40[b] = mUnk_2520[a].mUnk_40[b] >> 8;
        mUnk_2520[a].mUnk_b5[b] = v1;
        return;
    }
    s32 v2;
    if (mUnk_2520[a].mUnk_70[b] != 0) {
        v2 = mUnk_2520[a].mUnk_40[b] >> 12;
    } else {
        v2 = func_ov128_020f9734(a, b);
    }
    s32 v3 = mUnk_2520[a].mUnk_28[b] >> 12;
    if (v3 > v2) {
        mUnk_2520[a].mUnk_28[b] = mUnk_2520[a].mUnk_28[b] - mUnk_2520[a].mUnk_58[b];
    } else if (v3 < v2) {
        mUnk_2520[a].mUnk_28[b] = mUnk_2520[a].mUnk_28[b] + mUnk_2520[a].mUnk_58[b];
    } else {
        s32 v4 = mUnk_2520[a].mUnk_70[b] >> 12;
        mUnk_2520[a].mUnk_70[b] = (v4 * 3 >> 2) << 12;
        mUnk_2520[a].mUnk_ac[b] ^= 1;
        if (mUnk_2520[a].mUnk_ac[b] & 1) {
            mUnk_2520[a].mUnk_40[b] = (func_ov128_020f9734(a, b) << 12) - mUnk_2520[a].mUnk_70[b];
        } else {
            mUnk_2520[a].mUnk_40[b] = mUnk_2520[a].mUnk_70[b] + (func_ov128_020f9734(a, b) << 12);
        }
    }
    s32 v5;
    if (mUnk_2520[a].mUnk_7c[b] != 0) {
        v5 = mUnk_2520[a].mUnk_4c[b] >> 12;
    } else {
        v5 = func_ov128_020f96a8(a, b);
    }
    s32 v6 = mUnk_2520[a].mUnk_34[b] >> 12;
    if (v6 > v5) {
        mUnk_2520[a].mUnk_34[b] = mUnk_2520[a].mUnk_34[b] - mUnk_2520[a].mUnk_58[b];
    } else if (v6 < v5) {
        mUnk_2520[a].mUnk_34[b] = mUnk_2520[a].mUnk_34[b] + mUnk_2520[a].mUnk_58[b];
    } else {
        s32 v7 = mUnk_2520[a].mUnk_7c[b] >> 12;
        mUnk_2520[a].mUnk_7c[b] = (v7 * 3 >> 2) << 12;
        mUnk_2520[a].mUnk_af[b] ^= 1;
        if (mUnk_2520[a].mUnk_af[b] & 1) {
            mUnk_2520[a].mUnk_4c[b] = func_ov128_020f96a8(a, b) << 12;
        } else {
            mUnk_2520[a].mUnk_4c[b] = mUnk_2520[a].mUnk_7c[b] + (func_ov128_020f96a8(a, b) << 12);
        }
    }
    mUnk_2520[a].mUnk_10[b] = mUnk_2520[a].mUnk_00 + mUnk_2520[a].mUnk_28[b];
    mUnk_2520[a].mUnk_1c[b] = mUnk_2520[a].mUnk_04 + mUnk_2520[a].mUnk_34[b];
}

void UnkStruct_020f7968::func_ov128_020f9390(s32 a, s32 b) {
    mUnk_2520[a].mUnk_b2[b] = 1;
    mUnk_2520[a].mUnk_10[b] = mUnk_2520[a].mUnk_00 + mUnk_2520[a].mUnk_28[b];
    mUnk_2520[a].mUnk_1c[b] = mUnk_2520[a].mUnk_04 + mUnk_2520[a].mUnk_34[b];
}

void UnkStruct_020f7968::func_ov128_020f93d8(s32 a, s32 b) {
    if (mUnk_2520[a].mUnk_a6[b] == 0) {
        return;
    }
    mUnk_2520[a].mUnk_92[b]++;
    if (mUnk_2520[a].mUnk_92[b] < 3) {
        return;
    }
    mUnk_2520[a].mUnk_92[b] = 0;
    mUnk_2520[a].mUnk_a6[b]++;
    if (mUnk_2520[a].mUnk_a6[b] < 4) {
        return;
    }
    mUnk_2520[a].mUnk_a0[b] = 0;
    mUnk_2520[a].mUnk_a3[b] = 0;
    mUnk_2520[a].mUnk_a6[b] = 0;
}

// non-matching: regs: a * 192 is in r7 and the pointer to mUnk_2520[a] in r8, not r8 and r9; v3 is in r9, not r7; 17
// words differ (first +0xc)
void UnkStruct_020f7968::func_ov128_020f9480(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_2520[a].mUnk_a0[i] != 0 && mUnk_2520[a].mUnk_b2[i] != 1) {
            v1++;
        }
    }
    s32 v2 = mUnk_2b24;
    if (v2 != 0 && mUnk_2520[a].mUnk_be == 1) {
        mUnk_2520[a].mUnk_be++;
    }
    if (v1 == 0 && v2 != 0 && mUnk_2520[a].mUnk_be == 0) {
        mUnk_2520[a].mUnk_be++;
    }
    s32 i;
    s32 v3 = 0;
    for (i = 0; i < 2; i++) {
        if (mUnk_2520[a].mUnk_a0[i] != 0) {
            (this->*data_ov128_02106594[mUnk_2520[a].mUnk_b2[i]])(a, i);
            func_ov128_020f93d8(a, i);
            if (mUnk_2520[a].mUnk_b2[i] != 1) {
                v3++;
            }
        }
    }
    if (v3 != 0) {
        return;
    }
    if (mUnk_2520[a].mUnk_be != 0 && mUnk_2520[a].mUnk_bd == 0) {
        mUnk_2520[a].mUnk_be = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020f95e8() {
    mUnk_2520[0].mUnk_be = 0;
    for (s32 i = 0; i < 2; i++) {
        mUnk_2520[0].mUnk_b2[i] = 0;
        mUnk_2520[0].mUnk_a0[i] = 1;
        mUnk_2520[0].mUnk_a3[i] = 1;
    }
    for (s32 i = 0; i < 2; i++) {
        mUnk_2520[0].mUnk_28[i] = 0;
        mUnk_2520[0].mUnk_34[i] = -65536;
        mUnk_2520[0].mUnk_70[i] = 0;
        mUnk_2520[0].mUnk_7c[i] = 0;
        mUnk_2520[0].mUnk_10[i] = mUnk_2520[0].mUnk_00 + mUnk_2520[0].mUnk_28[i];
        mUnk_2520[0].mUnk_1c[i] = mUnk_2520[0].mUnk_04 + mUnk_2520[0].mUnk_34[i];
        mUnk_2520[0].mUnk_58[i] = 2816;
        mUnk_2520[0].mUnk_58[i] = 3072;
    }
    mUnk_2520[0].mUnk_bb = 1;
    mUnk_2520[0].mUnk_bc = 0;
    mUnk_2520[0].mUnk_8c = 0;
}

s32 UnkStruct_020f7968::func_ov128_020f96a8(s32 a, s32 b) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_2520[a].mUnk_a0[i] != 0) {
            v1++;
        }
    }
    s32 v2 = 0;
    for (s32 i = 0; i < v1; i++) {
        if (i == b) {
            break;
        }
        if (mUnk_2520[a].mUnk_a0[i] != 0) {
            v2++;
        }
    }
    return data_ov128_02100bf0[v1][v2];
}

s32 UnkStruct_020f7968::func_ov128_020f9734(s32 a, s32 b) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_2520[a].mUnk_a0[i] != 0) {
            v1++;
        }
    }
    s32 v2 = 0;
    for (s32 i = 0; i < v1; i++) {
        if (i == b) {
            break;
        }
        if (mUnk_2520[a].mUnk_a0[i] != 0) {
            v2++;
        }
    }
    return data_ov128_02100be0[v1][v2];
}

void UnkStruct_020f7968::func_ov128_020f97c0(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_2520[a].mUnk_a0[i] != 0) {
            v1++;
        }
    }
    if (v1 != 1) {
        func_ov130_021232a8(184);
        return;
    }
    func_ov130_021232a8(185);
    mUnk_2520[a].mUnk_b8 = 4;
    mUnk_2520[a].mUnk_bb = 3;
    mUnk_2520[a].mUnk_08 = -4096;
    mUnk_2b38 = 1;
    mUnk_2b2a = 96;
}

void UnkStruct_020f7968::func_ov128_020f9864(s32 a) {
    s32 v1 = 0;
    s32 v2;
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2618[i].mUnk_28 != 0) {
            if (v1 == 0) {
                v2 = mUnk_2520[a].mUnk_04 - mUnk_2618[i].mUnk_04;
                v1++;
                if (v2 < 0) {
                    v2 = -v2;
                }
            } else {
                s32 v4 = mUnk_2520[a].mUnk_04 - mUnk_2618[i].mUnk_04;
                if (v4 < 0) {
                    v4 = -v4;
                }
                if (v4 < v2) {
                    v2 = v4;
                }
            }
        }
    }
    s32 v3 = 127 - (v2 >> 13);
    if (v3 < 0) {
        v3 = 0;
    }
    mUnk_2520[a].mUnk_88 = func_ov130_02123120(mUnk_2520[a].mUnk_88, 1, 186, 1, v3, 0, 0, 0);
}

void UnkStruct_020f7968::func_ov128_020f9934(s32 a) {
    if (mUnk_2520[a].mUnk_b8 != 1) {
        return;
    }
    if (mUnk_2520[a].mUnk_8e != 0) {
        mUnk_2520[a].mUnk_8e--;
        s32 v1 = mUnk_2520[a].mUnk_04 - mUnk_2520[a].mUnk_0c;
        if (v1 < 0) {
            v1 = -v1;
        }
        v1 >>= 12;
        if (v1 >= 40) {
            mUnk_2520[a].mUnk_8e = 0;
        }
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2618[i].mUnk_28 == 0) {
            continue;
        }
        s32 v2 = (mUnk_2520[a].mUnk_00 - mUnk_2618[i].mUnk_00) >> 12;
        s32 v3 = (mUnk_2520[a].mUnk_04 - mUnk_2618[i].mUnk_04) >> 12;
        if (v2 > 15 || v2 < -15 || v3 > 32 || v3 < -24) {
            continue;
        }
        mUnk_2520[a].mUnk_b8 = 3;
        mUnk_2520[a].mUnk_bb = 2;
        mUnk_2520[a].mUnk_bc = 0;
        mUnk_2520[a].mUnk_8c = 0;
        mUnk_2520[a].mUnk_8e = 128;
        mUnk_2520[a].mUnk_0c = mUnk_2520[a].mUnk_04;
        if (a == data_020887f0) {
            mUnk_2b24 = 0;
        }
        mUnk_2520[a].mUnk_08 = 0;
        mUnk_2520[a].mUnk_bd = 0;
        s32 v4 = 0;
        if (v2 >= 4) {
            for (s32 j = 0; j < 2; j++) {
                if (mUnk_2520[a].mUnk_a0[j] != 0) {
                    v4 = j;
                    break;
                }
            }
        } else if (v2 <= -4) {
            for (s32 j = 1; j >= 0; j--) {
                if (mUnk_2520[a].mUnk_a0[j] != 0) {
                    v4 = j;
                    break;
                }
            }
        } else if (mUnk_2520[a].mUnk_a0[2] != 0) {
            v4 = 1;
        } else {
            for (s32 j = 0; j < 2; j++) {
                if (mUnk_2520[a].mUnk_a0[j] != 0) {
                    v4 = j;
                    break;
                }
            }
        }
        mUnk_2520[a].mUnk_a6[v4] = 1;
        func_ov128_020f97c0(a);
        return;
    }
}

void UnkStruct_020f7968::func_ov128_020f9b78(s32 a) {
    if (data_ov128_02100c34[mUnk_2520[a].mUnk_bb][mUnk_2520[a].mUnk_bc] == 255) {
        return;
    }
    mUnk_2520[a].mUnk_8c++;
    if (mUnk_2520[a].mUnk_8c < data_ov128_02100c34[mUnk_2520[a].mUnk_bb][mUnk_2520[a].mUnk_bc]) {
        return;
    }
    mUnk_2520[a].mUnk_8c = 0;
    mUnk_2520[a].mUnk_bc++;
    if (mUnk_2520[a].mUnk_bc < data_ov128_02100b88[mUnk_2520[a].mUnk_bb]) {
        return;
    }
    mUnk_2520[a].mUnk_bc = 0;
    if (mUnk_2520[a].mUnk_bb == 3) {
        mUnk_2520[a].mUnk_bc = 2;
    }
}

void UnkStruct_020f7968::func_ov128_020f9c58(s32 a) {
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_08;
    s32 v1 = mUnk_2520[a].mUnk_04 >> 12;
    if (v1 >= 992) {
        mUnk_2520[a].mUnk_04 = 4063232;
        v1 = 992;
    }
    s32 v2 = mUnk_2b24;
    if (v2 > 0) {
        if (mUnk_2520[a].mUnk_bd > v2) {
            mUnk_2520[a].mUnk_bd--;
        } else {
            mUnk_2520[a].mUnk_bd++;
        }
    } else if (mUnk_2520[a].mUnk_bd != 0) {
        mUnk_2520[a].mUnk_bd--;
    }
    if ((s8) mUnk_2520[a].mUnk_bd > 0) {
        mUnk_2520[a].mUnk_08 -= mUnk_2520[a].mUnk_bd * 44;
        if (mUnk_2520[a].mUnk_08 < -7680) {
            mUnk_2520[a].mUnk_08 = -7680;
        }
        return;
    }
    s32 v3 = 4;
    if (mUnk_2520[a].mUnk_08 < 0) {
        v3 += 120;
    }
    mUnk_2520[a].mUnk_08 += v3;
    if (mUnk_2520[a].mUnk_08 < 512) {
        return;
    }
    mUnk_2520[a].mUnk_08 = 512;
    if (v1 == 992) {
        mUnk_2520[a].mUnk_08 = mUnk_2520[a].mUnk_08 >> 1;
    }
}

void UnkStruct_020f7968::func_ov128_020f9da8(s32 a) {
    if (mUnk_2520[a].mUnk_90 == 0) {
        return;
    }
    mUnk_2520[a].mUnk_90--;
    if (mUnk_2520[a].mUnk_90 != 0) {
        return;
    }
    mUnk_2520[a].mUnk_bb = 6;
    mUnk_2520[a].mUnk_8c = 0;
    mUnk_2520[a].mUnk_bc = 0;
}

void UnkStruct_020f7968::func_ov128_020f9e04(s32 a) {
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_08;
    if (mUnk_2520[a].mUnk_08 < 12288) {
        mUnk_2520[a].mUnk_08 += 192;
    }
    if (mUnk_2520[a].mUnk_04 >> 12 < 992) {
        return;
    }
    mUnk_2520[a].mUnk_04 = 4063232;
    mUnk_2520[a].mUnk_b8 = 5;
    mUnk_2520[a].mUnk_8e = 0;
    mUnk_2520[a].mUnk_90 = 96;
    func_ov130_021232a8(187);
    mUnk_2520[a].mUnk_bc = 0;
    mUnk_2520[a].mUnk_8c = 0;
    mUnk_2520[a].mUnk_bb = 7;
}

void UnkStruct_020f7968::func_ov128_020f9ec8(s32 a) {
    if (mUnk_2520[a].mUnk_bc != data_ov128_02100b88[mUnk_2520[a].mUnk_bb] - 1) {
        return;
    }
    mUnk_2520[a].mUnk_b8 = 1;
    mUnk_2520[a].mUnk_bb = 1;
    mUnk_2520[a].mUnk_bc = 0;
    mUnk_2520[a].mUnk_8c = 0;
}

void UnkStruct_020f7968::func_ov128_020f9f3c(s32 a) {
    s32 v1 = mUnk_2520[a].mUnk_04;
    if (v1 >> 12 != 69) {
        mUnk_2520[a].mUnk_04 = v1 + mUnk_2520[a].mUnk_08;
        mUnk_2520[a].mUnk_08 += 256;
        return;
    }
    if (mUnk_2520[a].mUnk_bb != 1) {
        return;
    }
    mUnk_2520[a].mUnk_04 = 282624;
    mUnk_2520[a].mUnk_08 = 0;
    mUnk_2520[a].mUnk_bb = 5;
    mUnk_2520[a].mUnk_bc = 0;
    mUnk_2520[a].mUnk_8c = 0;
}

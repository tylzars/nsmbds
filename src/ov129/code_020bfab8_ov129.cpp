#include "ov129/code_020bfab8_ov129.h"

BOOL UnkStruct_020bfab8::func_ov129_020bfab8() {
    s16 v1 = mUnk_68[0].mUnk_08;
    for (s32 i = 1; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (v1 != mUnk_68[i].mUnk_08) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020bfab8::func_ov129_020bfb0c(s32 a) {
    s16 v1 = mUnk_68[a].mUnk_08;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && i != a) {
            if (v1 < mUnk_68[i].mUnk_08) {
                return 0;
            }
        }
    }
    return 1;
}

u8 UnkStruct_020bfab8::func_ov129_020bfb78(s32 a) {
    s32 v1[4];
    s32 v2[4];
    if ((data_02088854[a] & 2) == 0) {
        return 3;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            v1[i] = mUnk_68[i].mUnk_08;
            v2[i] = -1;
        } else {
            v2[i] = -2;
        }
    }
    s32 v3 = 0;
    s32 v4 = 0;
    while (1) {
        s32 v6 = 0;
        s32 i;
        for (i = 0; i < 4; i++) {
            if (v2[i] == -1) {
                v6++;
                v3 = v1[i];
                break;
            }
        }
        if (v6 == 0) {
            break;
        }
        for (i = 0; i < 4; i++) {
            if (v1[i] > v3 && v2[i] == -1) {
                v3 = v1[i];
            }
        }
        s32 v5 = 0;
        for (i = 0; i < 4; i++) {
            if (v3 == v1[i] && v2[i] != -2) {
                v2[i] = v4;
                v5++;
            }
        }
        v4 += v5;
    }
    return v2[a];
}

void UnkStruct_020bfab8::func_ov129_020bfcb8(s32 a, u8 b) {
    mUnk_18[a].mUnk_0f = 1;
    mUnk_18[a].mUnk_10 = 1;
    mUnk_18[a].mUnk_11 = b;
    mUnk_18[a].mUnk_08 = 0;
    mUnk_68[a].mUnk_0f = 1;
    mUnk_68[a].mUnk_10 = 1;
    mUnk_68[a].mUnk_11 = b;
    mUnk_68[a].mUnk_0a = 0;
}

void UnkStruct_020bfab8::func_ov129_020bfd00(s32 a) {
    if (a == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_68[i].mUnk_0c = 0;
            if (i == data_020887f0) {
                mUnk_ec = 0;
            }
        }
    } else {
        mUnk_68[a].mUnk_0c = 0;
        if (a == data_020887f0) {
            mUnk_ec = 0;
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020bfd78(s32 a, s32 b) {
    mUnk_68[a].mUnk_08 = mUnk_68[a].mUnk_08 - b;
    if (mUnk_fa == 0) {
        if (mUnk_68[a].mUnk_08 < 0) {
            mUnk_68[a].mUnk_08 = 0;
        }
    } else if (mUnk_68[a].mUnk_08 < -99) {
        mUnk_68[a].mUnk_08 = -99;
    }
}

void UnkStruct_020bfab8::func_ov129_020bfdd8(s32 a, s32 b) {
    mUnk_68[a].mUnk_08 += b;
    s32 v1 = 9999;
    if (mUnk_68[a].mUnk_13 == 1) {
        v1 = 99999;
    } else if (mUnk_68[a].mUnk_13 == 2) {
        v1 = 99999;
    }
    if (mUnk_68[a].mUnk_08 >= v1) {
        mUnk_68[a].mUnk_08 = v1;
    }
}

void UnkStruct_020bfab8::func_ov129_020bfe38() {
    if (mUnk_f8 == 0) {
        return;
    }
    mUnk_04.mUnk_08 = mUnk_04.mUnk_08 + mUnk_10;
    mUnk_10 = mUnk_10 + 512;
    if (mUnk_04.mUnk_08 >= mUnk_14) {
        mUnk_04.mUnk_08 = mUnk_14;
        mUnk_f8 = 0;
    }
}

void UnkStruct_020bfab8::func_ov129_020bfe7c() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_18[i].mUnk_0f != 0) {
            mUnk_18[i].mUnk_08++;
            if (mUnk_18[i].mUnk_08 >= 16) {
                mUnk_18[i].mUnk_08 = 0;
                mUnk_18[i].mUnk_10 ^= 1;
                if (mUnk_18[i].mUnk_10 == 0 && mUnk_18[i].mUnk_11 != 0) {
                    mUnk_18[i].mUnk_11--;
                    if (mUnk_18[i].mUnk_11 == 0) {
                        mUnk_18[i].mUnk_11 = 0;
                        mUnk_18[i].mUnk_0f = 0;
                        mUnk_18[i].mUnk_10 = 0;
                    }
                }
            }
        }
        if (mUnk_68[i].mUnk_0f != 0) {
            mUnk_68[i].mUnk_0a++;
            if (mUnk_68[i].mUnk_0a >= 16) {
                mUnk_68[i].mUnk_0a = 0;
                mUnk_68[i].mUnk_10 ^= 1;
                if (mUnk_68[i].mUnk_10 == 0 && mUnk_68[i].mUnk_11 != 0) {
                    mUnk_68[i].mUnk_11--;
                    if (mUnk_68[i].mUnk_11 == 0) {
                        mUnk_68[i].mUnk_11 = 0;
                        mUnk_68[i].mUnk_0f = 0;
                        mUnk_68[i].mUnk_10 = 0;
                    }
                }
            }
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020bff80() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_18[i].mUnk_0c = 0;
        mUnk_68[i].mUnk_0c = 0;
    }
    mUnk_d0 = 0;
    mUnk_f8 = 0;
    mUnk_f9 = mUnk_f8;
    mUnk_f0 = 0;
    mUnk_fa = 0;
    mUnk_e8 = 0;
    mUnk_ed = 0;
    mUnk_ee = 0;
    mUnk_ec = 0;
}

void UnkStruct_020bfab8::func_ov129_020bffd8() {
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            s32 v2 = data_02088804 * 2;
            mUnk_18[i].mUnk_00 = v1 * data_ov129_02114f8c[v2 + 1] + data_ov129_02114f8c[v2];
            v1++;
            mUnk_18[i].mUnk_00 = mUnk_18[i].mUnk_00 << 12;
            mUnk_18[i].mUnk_04 = 0x10000;
            mUnk_18[i].mUnk_0d = 1;
            mUnk_18[i].mUnk_0e = 0;
            mUnk_18[i].mUnk_0c = 1;
            mUnk_68[i].mUnk_00 = mUnk_18[i].mUnk_00;
            mUnk_68[i].mUnk_04 = mUnk_18[i].mUnk_04 + 0x10000;
            mUnk_68[i].mUnk_0d = mUnk_18[i].mUnk_0d;
            mUnk_68[i].mUnk_0e = mUnk_18[i].mUnk_0e;
            mUnk_68[i].mUnk_0c = 1;
            mUnk_68[i].mUnk_12 = 0;
            mUnk_68[i].mUnk_13 = 0;
            mUnk_68[i].mUnk_14 = data_ov129_02114f7c[i];
        }
    }
    mUnk_ec = 1;
    s32 v3 = data_020887f0;
    mUnk_d4 = mUnk_18[v3].mUnk_00;
    mUnk_d8 = mUnk_18[v3].mUnk_04;
    mUnk_dc = mUnk_68[v3].mUnk_00;
    mUnk_e0 = mUnk_68[v3].mUnk_04;
    mUnk_e4 = 0;
}

void UnkStruct_020bfab8::func_ov129_020c0108() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_18[i].mUnk_04 = 671744;
            mUnk_68[i].mUnk_04 = 737280;
        }
    }
}

s16 UnkStruct_020bfab8::func_ov129_020c0150(s32 a) {
    return mUnk_68[a].mUnk_08;
}

void UnkStruct_020bfab8::func_ov129_020c0160(s32 a) {
    mUnk_f8 = 1;
    mUnk_f9 = mUnk_f8;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && mUnk_18[i].mUnk_0d == 1) {
            s32 v1 = func_ov127_02099ae0();
            mUnk_18[i].mUnk_04 = -(786432 - mUnk_18[i].mUnk_04 + (v1 << 12));
            mUnk_18[i].mUnk_0d = 255;
            mUnk_68[i].mUnk_04 = -(786432 - mUnk_68[i].mUnk_04 + (v1 << 12));
            mUnk_68[i].mUnk_0d = 255;
        }
    }
    mUnk_10 = 4096;
    mUnk_14 = a + (func_ov127_02099ae0() << 12);
}

void UnkStruct_020bfab8::func_ov129_020c0210(u8 a) {
    for (s32 i = 0; i < 4; i++) {
        mUnk_68[i].mUnk_13 = a;
    }
}

void UnkStruct_020bfab8::func_ov129_020c022c(u8 a, s32 b) {
    if (b == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_68[i].mUnk_12 = a;
            if (i == data_020887f0) {
                mUnk_e4 = a;
            }
        }
    } else {
        mUnk_68[b].mUnk_12 = a;
        if (b == data_020887f0) {
            mUnk_e4 = a;
        }
    }
}

void func_ov129_020c029c(s32 a, u8 b) {
    if (data_ov129_02121ad8 != 0) {
        data_ov129_02121ad8->func_ov129_020bfcb8(a, b);
    }
}

void UnkStruct_020bfab8::func_ov129_020c02d4(s32 a) {
    if (a == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_18[i].mUnk_0f = 0;
            mUnk_18[i].mUnk_10 = 0;
        }
    } else {
        mUnk_18[a].mUnk_0f = 0;
        mUnk_18[a].mUnk_10 = 0;
    }
}

void UnkStruct_020bfab8::func_ov129_020c031c(s32 a) {
    mUnk_18[a].mUnk_0f = 1;
    mUnk_18[a].mUnk_10 = 1;
    mUnk_18[a].mUnk_08 = 0;
}

u8 func_ov129_020c033c(s32 a) {
    if (data_ov129_02121ad8 == 0) {
        return 3;
    }
    return data_ov129_02121ad8->func_ov129_020bfb78(a);
}

s16 func_ov129_020c0370(s32 a) {
    if (data_ov129_02121ad8 == 0) {
        return 0;
    }
    return data_ov129_02121ad8->func_ov129_020c0150(a);
}

void func_ov129_020c03a4(s32 a) {
    if (data_ov129_02121ad8 != 0) {
        data_ov129_02121ad8->func_ov129_020bfd00(a);
    }
}

void func_ov129_020c03d4(s32 a, s32 b) {
    if (data_ov129_02121ad8 == 0) {
        return;
    }
    if ((data_02088854[a] & 2) == 0) {
        return;
    }
    data_ov129_02121ad8->func_ov129_020bfd78(a, b);
}

void func_ov129_020c0428(s32 a, s32 b) {
    if (data_ov129_02121ad8 == 0) {
        return;
    }
    if ((data_02088854[a] & 2) == 0) {
        return;
    }
    data_ov129_02121ad8->func_ov129_020bfdd8(a, b);
}

void UnkStruct_020bfab8::func_ov129_020c047c() {
    mUnk_f0 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_68[i].mUnk_14 = data_ov129_02114f6c[i];
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020c04c0(s32 a, s32 b, s32 c) {
    if (c == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_68[i].mUnk_04 = a;
            mUnk_68[i].mUnk_0d = b;
            if (i == data_020887f0) {
                mUnk_e0 = a;
            }
        }
    } else {
        mUnk_68[c].mUnk_04 = a;
        mUnk_68[c].mUnk_0d = b;
        if (c == data_020887f0) {
            mUnk_e0 = a;
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020c0530(s32 a, s32 b, s32 c) {
    if (c == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_18[i].mUnk_04 = a;
            mUnk_18[i].mUnk_0d = b;
            if (i == data_020887f0) {
                mUnk_d8 = a;
            }
        }
    } else {
        mUnk_18[c].mUnk_04 = a;
        mUnk_18[c].mUnk_0d = b;
        if (c == data_020887f0) {
            mUnk_d8 = a;
        }
    }
}

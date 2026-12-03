#include "ov129/code_020dbc74_ov129.h"
#include "autoload_2/data_02080304.h"

UnkStruct_020dbc74::~UnkStruct_020dbc74() {}

void UnkStruct_020dbc74::func_ov129_020dbcd4() {
    if (mUnk_1090 == 0) {
        return;
    }
    mUnk_1090--;
    s32 v3 = mUnk_1090;
    s32 v1;
    if (v3 == 0) {
        v1 = 0;
    } else {
        s32 v2;
        if (v3 >= 48) {
            v1 = 2;
            v2 = 3;
        } else if (v3 >= 32) {
            v1 = 1;
            v2 = 3;
        } else {
            v1 = 1;
            v2 = 2;
        }
        if (((v3 >> v2) & 1) == 0) {
            v1 = -v1;
        }
    }
    func_02023b80(0, v1);
}

void UnkStruct_020dbc74::func_ov129_020dbd48(s32 a) {
    s32 x;
    u16 *p;
    s32 v1;
    u16 o;
    u16 v;
    s32 y;
    s32 i;
    s32 j;
    v1 = data_ov129_02115638[mUnk_0710[a].mUnk_1b];
    x = mUnk_0710[a].mUnk_00 >> 15;
    y = mUnk_0710[a].mUnk_04 >> 15;
    o = (u16) (x - 2 + ((y - 2) << 5));
    for (i = 0; i < 4; i++) {
        p = (u16 *) G2S_GetBG2ScrPtr() + i * 32 + o;
        v = i * 32 + v1;
        for (j = 0; j < 4; j++) {
            MIi_CpuClear16(v, p, 2);
            p++;
            v++;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dbdfc(s32 a) {
    s32 v3 = mUnk_0710[a].mUnk_00 >> 12;
    s32 v4 = mUnk_0710[a].mUnk_04 >> 12;
    u8 v1 = mUnk_0710[a].mUnk_1c;
    u16 v2 = 0xe380 + v1 * 4;
    if (v1 == 9) {
        v2 = 512;
    }
    u32 v5 = (u16) ((v3 >> 3) - 2 + ((v4 >> 3) - 2 << 5)) * 2;
    for (s32 i = 0; i < 4; i++) {
        u16 *v6 = (u16 *) ((u8 *) ((u16 *) G2S_GetBG2ScrPtr() + i * 32) + v5);
        u16 v7 = v2 + i * 32;
        for (s32 j = 0; j < 4; j++) {
            if (v2 == 512) {
                v7 = v2;
            }
            MIi_CpuClear16(v7, v6, 2);
            v6++;
            v7++;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dbed8(s32 a) {
    mUnk_1060[a].mUnk_05 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dbeec(s32 a) {
    mUnk_1060[a].mUnk_05 = 1;
    mUnk_1060[a].mUnk_00 = data_0208b4c8[mUnk_1097].mUnk_02;
    mUnk_1060[a].mUnk_02 = data_0208b4c8[mUnk_1097].mUnk_03;
    mUnk_1060[a].mUnk_02 -= 24;
}

void UnkStruct_020dbc74::func_ov129_020dbf54() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1060[i].mUnk_05 != 0 && i != data_020887f0) {
            func_ov127_02099dc8(data_ov127_020b6ef0[i], mUnk_1060[i].mUnk_00, mUnk_1060[i].mUnk_02, -1, -1);
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dbfc4() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_1060[i].mUnk_04 = 1;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dbffc() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_1060[i].mUnk_04 = 0;
        mUnk_1060[i].mUnk_05 = 0;
    }
}

void UnkStruct_020dbc74::func_ov129_020dc024() {
    if (mUnk_1080 != 2) {
        return;
    }
    if (mUnk_1098 == 1) {
        mUnk_1099 = 0;
    }
    if (mUnk_1098 != 2) {
        return;
    }
    if (mUnk_1099 < 32) {
        mUnk_1099++;
        return;
    }
    mUnk_1098 = 0;
    func_ov129_020dbed8(mUnk_1097);
    do {
        mUnk_1097++;
        if (mUnk_1097 >= 4) {
            mUnk_1097 = 0;
        }
    } while ((data_02088854[mUnk_1097] & 2) == 0);
    mUnk_0100.func_ov129_020c031c(mUnk_1097);
    func_ov127_0209987c(mUnk_1097 + 28, 128, 80, 0, -1, 4);
}

void UnkStruct_020dbc74::func_ov129_020dc118() {
    mUnk_1097 = mUnk_bc;
    mUnk_1098 = 0;
}

s32 UnkStruct_020dbc74::func_ov129_020dc130() {
    return 0;
}

void UnkStruct_020dbc74::func_ov129_020dc138() {
    u8 v1 = data_020887f0;
    if (mUnk_1040[v1].mUnk_04 == 0) {
        return;
    }
    if (v1 != mUnk_1097) {
        data_0208b590 = data_0208b590 & ~1;
    } else {
        data_0208b590 = data_0208b590 | 1;
    }
}

void UnkStruct_020dbc74::func_ov129_020dc18c() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1040[i].mUnk_04 != 0) {
            if (mUnk_1040[i].mUnk_06 == 0) {
                if (mUnk_1040[i].mUnk_04 != 0 && mUnk_1097 == i && mUnk_1080 == 2 && mUnk_1098 == 0) {
                    BOOL v1 = FALSE;
                    if (data_0208b4c8[mUnk_1097].mUnk_00 != 0 && data_0208b4c8[mUnk_1097].mUnk_01 != 0) {
                        v1 = TRUE;
                    }
                    if (v1) {
                        s32 v2 = 24;
                        if (data_0203bcd4 == 85) {
                            v2 += 16;
                        }
                        s32 v3 = data_0208b4c8[mUnk_1097].mUnk_02 - mUnk_1040[i].mUnk_00;
                        s32 v4 = data_0208b4c8[mUnk_1097].mUnk_03 - mUnk_1040[i].mUnk_02;
                        if (v3 > -v2 && v3 < v2 && v4 > -12 && v4 < 12) {
                            mUnk_109a++;
                            mUnk_0100.func_ov129_020c02d4(mUnk_1097);
                            func_ov127_020996ac(mUnk_1097 + 28);
                            if (mUnk_109a < data_02088804) {
                                func_ov127_0209987c(21, 128, 80, 0, -1, 16);
                            }
                            mUnk_1098 = 1;
                            mUnk_1040[i].mUnk_06++;
                            mUnk_1040[i].mUnk_07 = 0;
                        }
                    }
                }
            } else {
                mUnk_1040[i].mUnk_07++;
                if (mUnk_1040[i].mUnk_07 >= 96) {
                    mUnk_1040[i].mUnk_07 = 0;
                    mUnk_1040[i].mUnk_06 = 0;
                    mUnk_1040[i].mUnk_04 = 0;
                    mUnk_1040[i].mUnk_05 = 0;
                    func_ov127_020996ac(21);
                    if (i == data_020887f0) {
                        data_0208b590 = data_0208b590 & ~1;
                    }
                    mUnk_1098 = 2;
                }
            }
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dc3f8() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_1040[i].mUnk_04 = 1;
            mUnk_1040[i].mUnk_05 = 1;
            mUnk_1040[i].mUnk_06 = 0;
            mUnk_1040[i].mUnk_00 = 224;
            if (data_0203bcd4 == 85) {
                mUnk_1040[i].mUnk_00 -= 16;
            }
            mUnk_1040[i].mUnk_02 = 16;
            if (i == data_020887f0) {
                data_0208b590 = data_0208b590 | 1;
            }
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dc4a8() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_1040[i].mUnk_04 = 0;
        mUnk_1040[i].mUnk_05 = 0;
        data_0208b590 = data_0208b590 & ~1;
    }
    mUnk_109a = 0;
}

void UnkStruct_020dbc74::func_ov129_020dc4ec() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_0ec0[i].mUnk_11 != 0) {
            s32 v3 = mUnk_0ec0[i].mUnk_00 >> 12;
            s32 v1 = mUnk_0ec0[i].mUnk_04 >> 12;
            u8 v2 = mUnk_0ec0[i].mUnk_13;
            func_ov127_02099e54(data_ov129_0211bc44[v2 + 14], v3 - 8, v1, 0);
            s32 v4;
            switch (v2) {
                case 0:
                    v4 = 20;
                    break;
                case 1:
                    v4 = 80;
                    break;
                case 2:
                    v4 = 0;
                    break;
                case 3:
                    v4 = 40;
                    break;
                default:
                    v4 = 60;
                    break;
            }
            func_ov127_02099e54(data_ov129_021201a8[v4 + 2], v3 + 8, v1, 0);
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dc5d4() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_0ec0[i].mUnk_10 != 0) {
            if (mUnk_0ec0[i].mUnk_12 == 0) {
                mUnk_0ec0[i].mUnk_0c--;
                if ((s16) mUnk_0ec0[i].mUnk_0c <= 0) {
                    mUnk_0ec0[i].mUnk_0c = 48;
                    mUnk_0ec0[i].mUnk_12++;
                }
            } else if (mUnk_0ec0[i].mUnk_12 == 1) {
                mUnk_0ec0[i].mUnk_0c--;
                if ((s16) mUnk_0ec0[i].mUnk_0c <= 0) {
                    mUnk_0ec0[i].mUnk_0c = 0;
                    mUnk_0ec0[i].mUnk_12++;
                }
            } else if (mUnk_0ec0[i].mUnk_14 != 0) {
                mUnk_0ec0[i].mUnk_15++;
                if (mUnk_0ec0[i].mUnk_15 >= 8) {
                    mUnk_0ec0[i].mUnk_14--;
                    func_ov129_020c03d4(mUnk_0ec0[i].mUnk_13, 1);
                    mUnk_0ec0[i].mUnk_15 = 0;
                }
            } else {
                mUnk_0ec0[i].mUnk_10 = 0;
                mUnk_0ec0[i].mUnk_11 = 0;
            }
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dc6cc(s32 a, s32 b, s32 c) {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_0ec0[i].mUnk_10 == 0) {
            mUnk_0ec0[i].mUnk_10 = 1;
            mUnk_0ec0[i].mUnk_11 = 1;
            mUnk_0ec0[i].mUnk_00 = a;
            mUnk_0ec0[i].mUnk_04 = b;
            mUnk_0ec0[i].mUnk_08 = -4096;
            mUnk_0ec0[i].mUnk_13 = c;
            mUnk_0ec0[i].mUnk_0c = 16;
            mUnk_0ec0[i].mUnk_12 = 0;
            mUnk_0ec0[i].mUnk_14 = 2;
            mUnk_0ec0[i].mUnk_15 = 0;
            return;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dc748() {
    for (s32 i = 0; i < 16; i++) {
        mUnk_0ec0[i].mUnk_10 = 0;
        mUnk_0ec0[i].mUnk_11 = 0;
    }
}

void UnkStruct_020dbc74::func_ov129_020dc76c() {
    if (mUnk_0eb9 == 0) {
        return;
    }
    s32 x = mUnk_0ea4 >> 12;
    s32 y = mUnk_0ea8 >> 12;
    s32 k = mUnk_0eba;
    s32 m[4];
    data_02080304_inline4(m, mUnk_0eb4, 0x1000);
    func_ov127_0209a240(data_ov127_020b41fc[k], x, y, -1, m);
}

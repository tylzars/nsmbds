#include "ov128/code_020efe70_ov128.h"

void UnkStruct_020ee5b0::func_ov128_020efe70() {
    s32 i;
    for (i = 0; i < 128; i++) {
        mUnk_5d70[i] = 0;
        mUnk_63f0[i] = 0;
        mUnk_65f0[i] = 0;
    }
    for (i = 0; i < 128; i++) {
        mUnk_6670[i] = 0;
    }
    mUnk_5c10 = 0;
    s32 v3 = 2;
    s32 v4 = 13;
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v7;
    s32 v8;
    s32 v5 = 18;
    s32 v14;
    for (i = mUnk_6f24 - 1; i >= 0; i--) {
        v7 = v1;
        v8 = v2;
        v1 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15;
        v2 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15;
        if (i >= mUnk_6f24 - 8) {
            v1 = 0;
            v2 = 0;
        } else if (i <= mUnk_6f20 / 16) {
            v1 = 0;
            v2 = 0;
        } else {
            s32 v9 = v4 - v3;
            if (v9 <= 10) {
                if (v1 == 1) {
                    v1 = 0;
                }
                if (v2 == 1) {
                    v2 = 0;
                }
            } else if (v9 == 11 && v1 == 1 && v2 == 1) {
                v1 = 0;
                v2 = 0;
            } else if (v9 >= 13) {
                if (v1 == 2) {
                    v1 = 0;
                }
                if (v2 == 2) {
                    v2 = 0;
                }
            } else if (v9 == 12 && v1 == 2 && v2 == 2) {
                v1 = 0;
                v2 = 0;
            }
        }
        switch (v1) {
            case 0:
                break;
            case 1:
                if (v7 == 2) {
                    v1 = 0;
                } else if (v3 >= 7) {
                    if (v7 == 0) {
                        v1 = 2;
                        v3--;
                    } else {
                        v1 = 0;
                    }
                }
                break;
            case 2:
                if (v7 == 1) {
                    v1 = 0;
                } else if (v3 < 1) {
                    if (v7 == 0) {
                        v1 = 1;
                    } else {
                        v1 = 0;
                    }
                } else {
                    v3--;
                }
                break;
            default:
                v1 = 0;
                break;
        }
        switch (v2) {
            case 0:
                break;
            case 1:
                if (v8 == 2) {
                    v2 = 0;
                } else if (v4 <= 9) {
                    if (v8 == 0) {
                        v2 = 2;
                        v4++;
                    } else {
                        v2 = 0;
                    }
                }
                break;
            case 2:
                if (v8 == 1) {
                    v2 = 0;
                } else if (v4 >= 15) {
                    if (v8 == 0) {
                        v2 = 1;
                    } else {
                        v2 = 0;
                    }
                } else {
                    v4++;
                }
                break;
            default:
                v2 = 0;
                break;
        }
        for (s32 j = 0; j < v3; j++) {
            mUnk_2dda[j][i] = 1;
        }
        switch (v1) {
            case 0:
                mUnk_2dda[v3][i] = 2;
                mUnk_2dda[v3 + 1][i] = 0;
                break;
            case 1:
                mUnk_2dda[v3][i] = 3;
                mUnk_2dda[v3 + 1][i] = 4;
                break;
            case 2:
                mUnk_2dda[v3][i] = 5;
                mUnk_2dda[v3 + 1][i] = 6;
                break;
        }
        for (s32 j = v3 + 2; j < v4 - 1; j++) {
            mUnk_2dda[j][i] = 0;
        }
        switch (v2) {
            case 0:
                mUnk_2dda[v4 - 1][i] = 0;
                mUnk_2dda[v4][i] = 7;
                break;
            case 1:
                mUnk_2dda[v4 - 1][i] = 8;
                mUnk_2dda[v4][i] = 9;
                break;
            case 2:
                mUnk_2dda[v4 - 1][i] = 10;
                mUnk_2dda[v4][i] = 11;
                break;
        }
        for (s32 j = v4 + 1; j < 16; j++) {
            mUnk_2dda[j][i] = 1;
        }
        if (v1 == 1) {
            v3++;
        }
        if (v2 == 1) {
            v4--;
        }
        if (i == mUnk_6f20 / 16 - 1) {
            mUnk_5c10 = (v4 + v3 + 1) * 16 / 2 << 12;
        }
        if (i > mUnk_6f20 / 16 + 17) {
            if (v5 > 0) {
                v5--;
            } else {
                if (v4 - v3 >= 13) {
                    if ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15 == 0) {
                        s32 v11 =
                            v3 + ((v4 - v3 - 3) * (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) >> 15) + 2;
                        mUnk_2dda[v11][i] = 12;
                        v5 = 16;
                        for (s32 j = 0; j < 128; j++) {
                            if (mUnk_5d70[j] == 0) {
                                mUnk_5df0[j].mUnk_04 = (v11 * 16 + 8) << 12;
                                mUnk_5df0[j].mUnk_08 = (i * 16 + 8) << 12;
                                mUnk_5d70[j] = 1;
                                if (i < mUnk_6f24 / 2) {
                                    mUnk_63f0[j] = 1;
                                }
                                break;
                            }
                        }
                    }
                } else if (v4 - v3 >= 10) {
                    if ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15 == 0) {
                        s32 v11;
                        if ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15 == 0) {
                            v11 = v3 + 2;
                        } else {
                            v11 = v4 - 2;
                        }
                        mUnk_2dda[v11][i] = 12;
                        v5 = 16;
                        for (s32 j = 0; j < 128; j++) {
                            if (mUnk_5d70[j] == 0) {
                                mUnk_5df0[j].mUnk_04 = (v11 * 16 + 8) << 12;
                                mUnk_5df0[j].mUnk_08 = (i * 16 + 8) << 12;
                                mUnk_5d70[j] = 1;
                                if (i < mUnk_6f24 / 2) {
                                    mUnk_63f0[j] = 1;
                                }
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    for (s32 k = mUnk_6f20 / 16 - 1; k <= mUnk_6f20 / 16; k++) {
        for (s32 j = 0; j < 16; j++) {
            if (mUnk_2dda[j][k] == 0) {
                mUnk_2dda[j][k] = 13;
            } else if (mUnk_2dda[j][k] == 2) {
                mUnk_2dda[j][k] = 14;
            } else if (mUnk_2dda[j][k] == 7) {
                mUnk_2dda[j][k] = 15;
            }
        }
    }
    s32 v13 = 0;
    for (v14 = mUnk_6f24 - 1; v14 >= 0; v14--) {
        for (s32 j = 0; j < 16; j++) {
            if (mUnk_2dda[j][v14] == 1) {
                s32 v17 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15;
                if (v17 < 4) {
                    mUnk_2dda[j][v14] = v17 + 29;
                } else if (v17 == 4 && v13 < 128) {
                    mUnk_68f0[v13].mUnk_04 = (j * 16 + 8) << 12;
                    mUnk_68f0[v13].mUnk_08 = (v14 * 16 + 8) << 12;
                    mUnk_6670[v13] = 1;
                    mUnk_66f0[v13] = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
                    v13++;
                }
            }
        }
    }
}

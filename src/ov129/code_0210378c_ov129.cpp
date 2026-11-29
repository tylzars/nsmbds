#include "ov129/code_0210378c_ov129.h"

void UnkStruct_02105e3c::func_ov129_0210378c() {
    for (s32 i = 0; i < 128; i++) {
        mUnk_7044[i] = 0;
        mUnk_70c4[i] = 0;
        mUnk_9344[i] = 0;
        mUnk_9544[i] = 0;
        mUnk_7744[i].func_ov130_02125a7c(&data_ov129_0211e678, 2, 1, 1, 1);
        mUnk_7744[i].mUnk_31 = 0;
        mUnk_7744[i].mUnk_28 = func_ov127_02099ae0();
        mUnk_7744[i].func_ov130_02125760(0);
    }
    for (s32 i = 0; i < 128; i++) {
        mUnk_95c4[i] = 0;
    }
    mUnk_1040 = 0;
    s32 h = 2;
    s32 j = 13;
    s32 a = 0;
    s32 b = 0;
    s32 g = mUnk_103c - 1;
    s32 m;
    s32 n;
    s32 k = 18;
    for (; g >= 0; g--) {
        m = a;
        n = b;
        a = (func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15;
        b = (func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15;
        if (g >= mUnk_103c - 8) {
            a = 0;
            b = 0;
        } else if (g <= mUnk_1038 / 16) {
            a = 0;
            b = 0;
        } else {
            s32 p = j - h;
            if (p <= 11) {
                if (a == 1) {
                    a = 0;
                }
                if (b == 1) {
                    b = 0;
                }
            } else if (p == 12 && a == 1 && b == 1) {
                a = 0;
                b = 0;
            } else if (p >= 14) {
                if (a == 2) {
                    a = 0;
                }
                if (b == 2) {
                    b = 0;
                }
            } else if (p == 13 && a == 2 && b == 2) {
                a = 0;
                b = 0;
            }
        }
        switch (a) {
            case 0:
                break;
            case 1:
                if (m == 2) {
                    a = 0;
                } else if (h >= 6) {
                    if (m == 0) {
                        a = 2;
                        h--;
                    } else {
                        a = 0;
                    }
                }
                break;
            case 2:
                if (m == 1) {
                    a = 0;
                } else if (h < 1) {
                    if (m == 0) {
                        a = 1;
                    } else {
                        a = 0;
                    }
                } else {
                    h--;
                }
                break;
            default:
                a = 0;
                break;
        }
        switch (b) {
            case 0:
                break;
            case 1:
                if (n == 2) {
                    b = 0;
                } else if (j <= 10) {
                    if (n == 0) {
                        b = 2;
                        j++;
                    } else {
                        b = 0;
                    }
                }
                break;
            case 2:
                if (n == 1) {
                    b = 0;
                } else if (j >= 15) {
                    if (n == 0) {
                        b = 1;
                    } else {
                        b = 0;
                    }
                } else {
                    j++;
                }
                break;
            default:
                b = 0;
                break;
        }
        for (s32 i = 0; i < h; i++) {
            mUnk_1044[i][g] = 1;
        }
        switch (a) {
            case 0:
                mUnk_1044[h][g] = 2;
                mUnk_1044[h + 1][g] = 0;
                break;
            case 1:
                mUnk_1044[h][g] = 3;
                mUnk_1044[h + 1][g] = 4;
                break;
            case 2:
                mUnk_1044[h][g] = 5;
                mUnk_1044[h + 1][g] = 6;
                break;
        }
        for (s32 i = h + 2; i < j - 1; i++) {
            mUnk_1044[i][g] = 0;
        }
        switch (b) {
            case 0:
                mUnk_1044[j - 1][g] = 0;
                mUnk_1044[j][g] = 7;
                break;
            case 1:
                mUnk_1044[j - 1][g] = 8;
                mUnk_1044[j][g] = 9;
                break;
            case 2:
                mUnk_1044[j - 1][g] = 10;
                mUnk_1044[j][g] = 11;
                break;
        }
        for (s32 i = j + 1; i < 16; i++) {
            mUnk_1044[i][g] = 1;
        }
        if (a == 1) {
            h++;
        }
        if (b == 1) {
            j--;
        }
        if (g == mUnk_1038 / 16 - 1) {
            mUnk_1040 = ((j + h + 1) * 16 / 2) << 12;
        }
        if (g > mUnk_1038 / 16 + 17) {
            if (k > 0) {
                k--;
            } else {
                if (j - h >= 13) {
                    if (((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) == 0) {
                        s32 q = h + ((func_0200e6f4() >> 16 & 0x7fff) * (j - h - 3) >> 15) + 2;
                        mUnk_1044[q][g] = 12;
                        k = 16;
                        for (s32 i = 0; i < 128; i++) {
                            if (mUnk_7044[i] == 0) {
                                mUnk_7144[i].mUnk_04 = (q * 16 + 8) << 12;
                                mUnk_7144[i].mUnk_08 = (g * 16 + 8) << 12;
                                mUnk_7044[i] = 1;
                                break;
                            }
                        }
                    }
                } else if (j - h >= 10) {
                    if (((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) == 0) {
                        s32 q;
                        if (((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) == 0) {
                            q = h + 2;
                        } else {
                            q = j - 2;
                        }
                        mUnk_1044[q][g] = 12;
                        k = 16;
                        for (s32 i = 0; i < 128; i++) {
                            if (mUnk_7044[i] == 0) {
                                mUnk_7144[i].mUnk_04 = (q * 16 + 8) << 12;
                                mUnk_7144[i].mUnk_08 = (g * 16 + 8) << 12;
                                mUnk_7044[i] = 1;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 128; i++) {
        if (mUnk_7044[i] == 1) {
            if (mUnk_7144[i].mUnk_08 < (mUnk_103c << 16) / 2) {
                s32 q = (func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15;
                if (q <= 1) {
                    mUnk_9344[i] = 2;
                }
            } else if (((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) == 0) {
                mUnk_9344[i] = 2;
            }
        }
    }
    for (s32 i = mUnk_1038 / 16 - 1; i <= mUnk_1038 / 16; i++) {
        for (s32 q = 0; q < 16; q++) {
            u16 r = mUnk_1044[q][i];
            if (r == 0) {
                mUnk_1044[q][i] = 13;
            } else if (r == 2) {
                mUnk_1044[q][i] = 14;
            } else if (r == 7) {
                mUnk_1044[q][i] = 15;
            }
        }
    }
    s32 c = 0;
    s32 i;
    for (i = mUnk_103c - 1; i >= 0; i--) {
        for (s32 q = 0; q < 16; q++) {
            if (mUnk_1044[q][i] == 1) {
                s32 r = (func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15;
                if (r < 4) {
                    mUnk_1044[q][i] = r + 29;
                } else if (r == 4) {
                    if (c < 128) {
                        mUnk_9844[c].mUnk_04 = (q * 16 + 8) << 12;
                        mUnk_9844[c].mUnk_08 = (i * 16 + 8) << 12;
                        mUnk_95c4[c] = 1;
                        mUnk_9644[c] = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
                        c++;
                    }
                }
            }
        }
    }
}

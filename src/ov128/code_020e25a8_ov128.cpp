#include "ov128/code_020e25a8_ov128.h"

void UnkStruct_020e1544::func_ov128_020e25a8() {
    s32 v2;
    s32 v1;
    if (mUnk_3120[0].mUnk_39 != 0 && mUnk_3120[0].mUnk_34 != 0) {
        return;
    }
    if (mUnk_3120[1].mUnk_39 != 0 && mUnk_3120[1].mUnk_34 != 0) {
        return;
    }
    if (mUnk_3120[2].mUnk_39 != 0 && mUnk_3120[2].mUnk_34 != 0) {
        return;
    }
    if (mUnk_3120[0].mUnk_36 != 13 && mUnk_3120[0].mUnk_34 != 0) {
        return;
    }
    if (mUnk_3120[1].mUnk_36 != 13 && mUnk_3120[1].mUnk_34 != 0) {
        return;
    }
    if (mUnk_3120[2].mUnk_36 != 13 && mUnk_3120[2].mUnk_34 != 0) {
        return;
    }
    v2 = 0;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2520B[v1].mUnk_38 != 0) {
            v2++;
            break;
        }
    }
    if (v2 != 0) {
        return;
    }
    if (func_ov128_020b954c()) {
        func_ov128_020e2554(1);
    } else {
        func_ov128_020e2554(0);
    }
    func_ov128_020e2724();
}

void UnkStruct_020e1544::func_ov128_020e26c0() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        if (mUnk_3120[v1].mUnk_35 != 0) {
            func_ov127_0209a024(data_ov128_0210123c, mUnk_3120[v1].mUnk_00 >> 12, mUnk_3120[v1].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e2724() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        if (mUnk_3120[v1].mUnk_34 != 0) {
            mUnk_3120[v1].mUnk_36 = 14;
            mUnk_3120[v1].mUnk_32 = 136;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e2760(s32 a) {
    if (mUnk_3120[a].mUnk_34 == 0) {
        return;
    }
    mUnk_3120[a].mUnk_30 = 0;
    mUnk_3120[a].mUnk_10 = 0;
    mUnk_3120[a].mUnk_32 = 64;
    mUnk_3120[a].mUnk_36 = 12;
}

void UnkStruct_020e1544::func_ov128_020e2798(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    if (mUnk_3120[a].mUnk_36 == 0 || mUnk_3120[a].mUnk_36 >= 12) {
        return;
    }
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2520B[v1].mUnk_38 != 0 && mUnk_2520B[v1].mUnk_39 >= 2 && mUnk_2520B[v1].mUnk_0c > 0x2000) {
            v2 = (mUnk_3120[a].mUnk_00 - mUnk_2520B[v1].mUnk_00) >> 12;
            v3 = (mUnk_3120[a].mUnk_04 - mUnk_2520B[v1].mUnk_04) >> 12;
            if (v2 >= -48 && v2 <= 48 && v3 >= 0 && v3 <= 8) {
                if (v2 >= -16 && v2 <= 16) {
                    mUnk_3120[a].mUnk_39++;
                    mUnk_2520B[v1].mUnk_3a = 0;
                    mUnk_2520B[v1].mUnk_38 = 0;
                    func_ov128_020e2480(mUnk_2520B[v1].mUnk_00, mUnk_2520B[v1].mUnk_04);
                    func_ov130_02123270(312, mUnk_2520B[v1].mUnk_00);
                    func_ov128_020e3100(a);
                } else if (v2 >= -32 && v2 <= 32) {
                    if (v2 < 0) {
                        mUnk_2520B[v1].mUnk_08 = mUnk_3120[a].mUnk_08 - 6144;
                    } else {
                        mUnk_2520B[v1].mUnk_08 = mUnk_3120[a].mUnk_08 + 6144;
                    }
                    mUnk_2520B[v1].mUnk_0c = -8192;
                    func_ov130_021232a8(0x139);
                } else {
                    if (v2 < 0) {
                        mUnk_2520B[v1].mUnk_08 = 6144;
                    } else {
                        mUnk_2520B[v1].mUnk_08 = -6144;
                    }
                    mUnk_2520B[v1].mUnk_0c = -10240;
                    func_ov130_021232a8(0x139);
                }
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e29d0(s32 a) {
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        if ((s16) mUnk_3120[a].mUnk_32 > 0) {
            return;
        }
        mUnk_3120[a].mUnk_0c = 0;
        mUnk_3120[a].mUnk_08 = data_ov128_020fba58[a];
        mUnk_3120[a].mUnk_38 = a;
        return;
    }
    mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    mUnk_3120[a].mUnk_0c -= 32;
    if (mUnk_3120[a].mUnk_38 == 0) {
        if (mUnk_3120[a].mUnk_08 <= 3072) {
            mUnk_3120[a].mUnk_08 += 128;
        }
    } else if (mUnk_3120[a].mUnk_38 == 1) {
        if (mUnk_3120[a].mUnk_08 >= -3072) {
            mUnk_3120[a].mUnk_08 -= 128;
        }
    }
    if ((mUnk_3120[a].mUnk_04 >> 12) <= -288) {
        mUnk_3120[a].mUnk_34 = 0;
        mUnk_3120[a].mUnk_35 = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e2b14(s32 a) {
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        if ((s16) mUnk_3120[a].mUnk_32 < 0) {
            mUnk_3120[a].mUnk_32 = 0;
        }
        return;
    }
    if (mUnk_3120[a].mUnk_39 == 0) {
        return;
    }
    mUnk_3120[a].mUnk_39--;
    mUnk_3120[a].mUnk_32 = 48;
    func_ov128_020e4af8(mUnk_3120[a].mUnk_00 >> 12, mUnk_3120[a].mUnk_04 >> 12, mUnk_3120[a].mUnk_39 & 1);
}

// non-matching: regs: add r3, r1, #12544 and add r1, r1, #12288 off the base in r1, not add r2, r3, #12544 and add ip,
// r3, #12288 off r3; smull uses lr, r7 and the 2048 addend in ip, not r8, lr and r3; 56 words differ (first +0x7c)
void UnkStruct_020e1544::func_ov128_020e2bac(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        if ((s16) mUnk_3120[a].mUnk_32 < 0) {
            mUnk_3120[a].mUnk_32 = 0;
        }
        return;
    }
    v1 = data_ov128_020ffdd4[mUnk_3528][a];
    v2 = 128 - (mUnk_3120[a].mUnk_00 >> 12);
    mUnk_3120[a].mUnk_30 = func_02043b6c(v1 - (mUnk_3120[a].mUnk_04 >> 12), v2);
    mUnk_3120[a].mUnk_00 +=
        (s32) (((s64) data_02080304[(mUnk_3120[a].mUnk_30 >> 4) * 2 + 1] * mUnk_3120[a].mUnk_10 + 0x800) >> 12);
    mUnk_3120[a].mUnk_04 +=
        (s32) (((s64) data_02080304[(mUnk_3120[a].mUnk_30 >> 4) * 2] * mUnk_3120[a].mUnk_10 + 0x800) >> 12);
    mUnk_3120[a].mUnk_10 += 256;
    v2 = (mUnk_3120[a].mUnk_00 >> 12) - 128;
    v3 = (mUnk_3120[a].mUnk_04 >> 12) - v1;
    if (v2 < -3 || v2 > 3 || v3 < -3 || v3 > 3) {
        return;
    }
    mUnk_3120[a].mUnk_00 = 0x80000;
    mUnk_3120[a].mUnk_04 = v1 << 12;
    mUnk_3120[a].mUnk_36 = 13;
    func_ov128_020e1628();
    mUnk_3120[a].mUnk_32 = 64;
    if (a & 1) {
        mUnk_3120[a].mUnk_32 += 32;
    }
}

void UnkStruct_020e1544::func_ov128_020e2d78(s32 a) {
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        return;
    }
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    mUnk_3120[a].mUnk_0c -= 256;
    if (mUnk_3120[a].mUnk_20 < mUnk_3120[a].mUnk_04) {
        return;
    }
    mUnk_3120[a].mUnk_04 = mUnk_3120[a].mUnk_20;
    mUnk_3120[a].mUnk_36 = mUnk_3120[a].mUnk_37;
    mUnk_3120[a].mUnk_08 = mUnk_3120[a].mUnk_24;
    mUnk_3120[a].mUnk_0c = mUnk_3120[a].mUnk_28;
}

void UnkStruct_020e1544::func_ov128_020e2e18(s32 a) {
    s32 v1;
    mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
    if (mUnk_3120[a].mUnk_3a == 0) {
        mUnk_3120[a].mUnk_08 += 512;
        if (mUnk_3120[a].mUnk_08 >= 6144) {
            mUnk_3120[a].mUnk_3a = 1;
        }
    } else if (mUnk_3120[a].mUnk_3a == 1) {
        mUnk_3120[a].mUnk_08 -= 512;
        if (mUnk_3120[a].mUnk_08 <= -6144) {
            mUnk_3120[a].mUnk_3a = 0;
        }
    }
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        return;
    }
    v1 = (mUnk_3120[a].mUnk_00 - mUnk_3120[a].mUnk_1c) >> 12;
    if (v1 < -2 || v1 > 2) {
        return;
    }
    mUnk_3120[a].mUnk_32 = 16;
    mUnk_3120[a].mUnk_0c = 0;
    mUnk_3120[a].mUnk_36 = 11;
    mUnk_3120[a].mUnk_00 = mUnk_3120[a].mUnk_1c;
    mUnk_3120[a].mUnk_08 = 0;
}

void UnkStruct_020e1544::func_ov128_020e2f48(s32 a) {
    s32 v1;
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    v1 = mUnk_3120[a].mUnk_04 >> 12;
    if (mUnk_3120[a].mUnk_0c <= 16384) {
        mUnk_3120[a].mUnk_0c += 512;
    }
    if (v1 < 160) {
        return;
    }
    mUnk_3120[a].mUnk_04 = 0xa0000;
    mUnk_3120[a].mUnk_36 = 10;
    mUnk_3120[a].mUnk_0c = 0;
    mUnk_3120[a].mUnk_32 = 64;
    if (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15) != 0) {
        mUnk_3120[a].mUnk_08 = 4096;
        mUnk_3120[a].mUnk_3a = 0;
    } else {
        mUnk_3120[a].mUnk_08 = -4096;
        mUnk_3120[a].mUnk_3a = 1;
    }
}

void UnkStruct_020e1544::func_ov128_020e3048(s32 a) {
    s32 v1;
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    v1 = (mUnk_3120[a].mUnk_04 - mUnk_3120[a].mUnk_20) >> 12;
    if (v1 >= 64) {
        if (mUnk_3120[a].mUnk_0c >= 4096) {
            mUnk_3120[a].mUnk_0c -= 256;
        }
    } else {
        if (mUnk_3120[a].mUnk_0c <= 16384) {
            mUnk_3120[a].mUnk_0c += 512;
        }
    }
    if (v1 < 96) {
        return;
    }
    mUnk_3120[a].mUnk_32 = 16;
    mUnk_3120[a].mUnk_0c = 0;
    mUnk_3120[a].mUnk_36 = 11;
}

void UnkStruct_020e1544::func_ov128_020e3100(s32 a) {
    s32 v1 = mUnk_3120[a].mUnk_36;
    if (v1 >= 8) {
        return;
    }
    mUnk_3120[a].mUnk_3c++;
    if (mUnk_3120[a].mUnk_3c < 4) {
        return;
    }
    mUnk_3120[a].mUnk_1c = mUnk_3120[a].mUnk_00;
    mUnk_3120[a].mUnk_20 = mUnk_3120[a].mUnk_04;
    mUnk_3120[a].mUnk_37 = mUnk_3120[a].mUnk_36;
    mUnk_3120[a].mUnk_24 = mUnk_3120[a].mUnk_08;
    mUnk_3120[a].mUnk_28 = mUnk_3120[a].mUnk_0c;
    mUnk_3120[a].mUnk_08 = 0;
    mUnk_3120[a].mUnk_08 = 0;
    mUnk_3120[a].mUnk_0c = 0x2000;
    if (mUnk_3120[a].mUnk_3d != 0) {
        mUnk_3120[a].mUnk_36 = 9;
    } else {
        mUnk_3120[a].mUnk_36 = 8;
    }
    mUnk_3120[a].mUnk_3c = 0;
    mUnk_3120[a].mUnk_3d ^= 1;
}

void UnkStruct_020e1544::func_ov128_020e31d0(s32 a) {
    mUnk_3120[a].mUnk_2c = func_ov130_02123178(mUnk_3120[a].mUnk_2c, 1, 0x136, 0);
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        if ((s16) mUnk_3120[a].mUnk_32 < 0) {
            mUnk_3120[a].mUnk_32 = 0;
        }
        return;
    }
    if (mUnk_3528 == 3) {
        mUnk_3120[a].mUnk_36 = 3;
    } else {
        mUnk_3120[a].mUnk_36 = 2;
    }
}

// non-matching: regs: v1 in lr and v2 in ip, not v1 in ip and v2 in lr, from the ldrb [r3, #347] load to the last cmp;
// 9 words differ (first +0x70)
void UnkStruct_020e1544::func_ov128_020e3274(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        return;
    }
    mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    v1 = mUnk_3120[a].mUnk_3b;
    v2 = mUnk_3120[a].mUnk_00 >> 12;
    v3 = mUnk_3120[a].mUnk_04 >> 12;
    if (v1 == 0) {
        if (v2 >= 224) {
            mUnk_3120[a].mUnk_32 = 64;
            mUnk_3120[a].mUnk_3b++;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_0c = 0;
            return;
        } else if (v2 >= 128) {
            if (mUnk_3120[a].mUnk_08 >= 1024) {
                mUnk_3120[a].mUnk_08 -= 8;
            }
            if (a == 0) {
                if (mUnk_3120[a].mUnk_0c <= 3072) {
                    mUnk_3120[a].mUnk_0c += 16;
                }
            } else {
                if (mUnk_3120[a].mUnk_0c >= -3072) {
                    mUnk_3120[a].mUnk_0c -= 16;
                }
            }
        } else {
            if (mUnk_3120[a].mUnk_08 <= 3072) {
                mUnk_3120[a].mUnk_08 += 32;
            }
            if (a == 0) {
                if (v3 != data_ov128_020fb9f8[a]) {
                    if (mUnk_3120[a].mUnk_0c >= -3072) {
                        mUnk_3120[a].mUnk_0c -= 48;
                    }
                } else {
                    mUnk_3120[a].mUnk_0c = 0;
                }
            } else {
                if (v3 != data_ov128_020fb9f8[a]) {
                    if (mUnk_3120[a].mUnk_0c <= 3072) {
                        mUnk_3120[a].mUnk_0c += 48;
                    }
                } else {
                    mUnk_3120[a].mUnk_0c = 0;
                }
            }
        }
    } else if (v1 == 1) {
        if (v2 <= 32) {
            mUnk_3120[a].mUnk_32 = 64;
            mUnk_3120[a].mUnk_3b = 0;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_0c = 0;
            return;
        } else if (v2 <= 128) {
            if (mUnk_3120[a].mUnk_08 <= -1024) {
                mUnk_3120[a].mUnk_08 += 8;
            }
            if (a == 0) {
                if (mUnk_3120[a].mUnk_0c <= 3072) {
                    mUnk_3120[a].mUnk_0c += 16;
                }
            } else {
                if (mUnk_3120[a].mUnk_0c >= -3072) {
                    mUnk_3120[a].mUnk_0c -= 16;
                }
            }
        } else {
            if (mUnk_3120[a].mUnk_08 >= -3072) {
                mUnk_3120[a].mUnk_08 -= 32;
            }
            if (a == 0) {
                if (v3 != data_ov128_020fb9f8[a]) {
                    if (mUnk_3120[a].mUnk_0c >= -3072) {
                        mUnk_3120[a].mUnk_0c -= 48;
                    }
                } else {
                    mUnk_3120[a].mUnk_0c = 0;
                }
            } else {
                if (v3 != data_ov128_020fb9f8[a]) {
                    if (mUnk_3120[a].mUnk_0c <= 3072) {
                        mUnk_3120[a].mUnk_0c += 48;
                    }
                } else {
                    mUnk_3120[a].mUnk_0c = 0;
                }
            }
        }
    }
    mUnk_3120[a].mUnk_2c = func_ov130_02123178(mUnk_3120[a].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::func_ov128_020e3688(s32 a) {
    s32 v1;
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        return;
    }
    mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    v1 = mUnk_3120[a].mUnk_00 >> 12;
    if (mUnk_3120[a].mUnk_38 != 0) {
        if (v1 >= 128) {
            if (mUnk_3120[a].mUnk_08 >= 1024) {
                mUnk_3120[a].mUnk_08 -= 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_08 <= 4096) {
                mUnk_3120[a].mUnk_08 += 128;
            }
            if (mUnk_3120[a].mUnk_3b == 0) {
                if (mUnk_3120[a].mUnk_0c <= 4096) {
                    mUnk_3120[a].mUnk_0c += 12;
                }
            } else {
                if (mUnk_3120[a].mUnk_0c >= -4096) {
                    mUnk_3120[a].mUnk_0c -= 12;
                }
            }
        }
        if (v1 >= 224) {
            mUnk_3120[a].mUnk_00 = 0xe0000;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_0c = 0;
            mUnk_3120[a].mUnk_38 ^= 1;
            mUnk_3120[a].mUnk_3b ^= 1;
            mUnk_3120[a].mUnk_32 = 64;
        }
    } else {
        if (v1 <= 128) {
            if (mUnk_3120[a].mUnk_08 <= -1024) {
                mUnk_3120[a].mUnk_08 += 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_08 >= -4096) {
                mUnk_3120[a].mUnk_08 -= 128;
            }
            if (mUnk_3120[a].mUnk_3b == 0) {
                if (mUnk_3120[a].mUnk_0c <= 4096) {
                    mUnk_3120[a].mUnk_0c += 12;
                }
            } else {
                if (mUnk_3120[a].mUnk_0c >= -4096) {
                    mUnk_3120[a].mUnk_0c -= 12;
                }
            }
        }
        if (v1 <= 32) {
            mUnk_3120[a].mUnk_00 = 0x20000;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_0c = 0;
            mUnk_3120[a].mUnk_38 ^= 1;
            mUnk_3120[a].mUnk_3b ^= 1;
            mUnk_3120[a].mUnk_32 = 64;
        }
    }
    mUnk_3120[a].mUnk_2c = func_ov130_02123178(mUnk_3120[a].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::func_ov128_020e3978(s32 a) {
    mUnk_3120[a].mUnk_00 =
        (s32) (((s64) data_02080304[(mUnk_3120[a].mUnk_30 >> 4) * 2 + 1] * 0x50000 + 0x800) >> 12) + 0x80000;
    mUnk_3120[a].mUnk_04 =
        (s32) (((s64) data_02080304[(mUnk_3120[a].mUnk_30 >> 4) * 2] * 0x50000 + 0x800) >> 12) - 0x80000;
    if (mUnk_3120[a].mUnk_3b != 0) {
        mUnk_3120[a].mUnk_30 -= 64;
    } else {
        mUnk_3120[a].mUnk_30 += 64;
    }
    mUnk_3120[a].mUnk_2c = func_ov130_02123178(mUnk_3120[a].mUnk_2c, 1, 0x136, 0);
}

#include "ov128/code_020e3a88_ov128.h"

void UnkStruct_020e1544::func_ov128_020e3a88(s32 a) {
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        return;
    }
    if (mUnk_3120[a].mUnk_3b == 0) {
        s32 v1;
        mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
        v1 = mUnk_3120[a].mUnk_04 >> 12;
        if (v1 >= -96) {
            if (mUnk_3120[a].mUnk_0c >= 1024) {
                mUnk_3120[a].mUnk_0c -= 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_0c <= 4096) {
                mUnk_3120[a].mUnk_0c += 128;
            }
        }
        if (v1 >= -64) {
            mUnk_3120[a].mUnk_04 = -0x40000;
            mUnk_3120[a].mUnk_0c = 0;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_32 = 0;
            mUnk_3120[a].mUnk_3b++;
            return;
        }
    } else if (mUnk_3120[a].mUnk_3b == 1) {
        s32 v1;
        mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
        v1 = mUnk_3120[a].mUnk_00 >> 12;
        if (v1 >= 128) {
            if (mUnk_3120[a].mUnk_08 >= 1024) {
                mUnk_3120[a].mUnk_08 -= 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_08 <= 4096) {
                mUnk_3120[a].mUnk_08 += 128;
            }
        }
        if (v1 >= 224) {
            mUnk_3120[a].mUnk_00 = 0xe0000;
            mUnk_3120[a].mUnk_0c = 0;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_32 = 0;
            mUnk_3120[a].mUnk_3b++;
            return;
        }
    } else if (mUnk_3120[a].mUnk_3b == 2) {
        s32 v1;
        mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
        v1 = mUnk_3120[a].mUnk_04 >> 12;
        if (v1 <= -160) {
            if (mUnk_3120[a].mUnk_0c <= -1024) {
                mUnk_3120[a].mUnk_0c += 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_0c >= -4096) {
                mUnk_3120[a].mUnk_0c -= 128;
            }
        }
        if (v1 <= -192) {
            mUnk_3120[a].mUnk_04 = -0xc0000;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_0c = 0;
            mUnk_3120[a].mUnk_32 = 0;
            mUnk_3120[a].mUnk_3b++;
        }
    } else {
        s32 v1;
        mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
        v1 = mUnk_3120[a].mUnk_00 >> 12;
        if (v1 <= 128) {
            if (mUnk_3120[a].mUnk_08 <= -1024) {
                mUnk_3120[a].mUnk_08 += 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_08 >= -4096) {
                mUnk_3120[a].mUnk_08 -= 128;
            }
        }
        if (v1 <= 32) {
            mUnk_3120[a].mUnk_00 = 0x20000;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_0c = 0;
            mUnk_3120[a].mUnk_32 = 0;
            mUnk_3120[a].mUnk_3b = 0;
        }
    }
    mUnk_3120[a].mUnk_2c = func_ov130_02123178(mUnk_3120[a].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::func_ov128_020e3e14(s32 a) {
    s32 v1;
    mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
    v1 = mUnk_3120[a].mUnk_00 >> 12;
    if (mUnk_3120[a].mUnk_38 != 0) {
        if (v1 >= 128) {
            if (mUnk_3120[a].mUnk_08 >= 1024) {
                mUnk_3120[a].mUnk_08 -= 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_08 <= data_ov128_020ffdbc[mUnk_3528][a]) {
                mUnk_3120[a].mUnk_08 += 128;
            }
        }
        if (v1 >= 224) {
            mUnk_3120[a].mUnk_00 = 0xe0000;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_38 ^= 1;
            mUnk_3120[a].mUnk_32 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) * 3 + 64;
            mUnk_3120[a].mUnk_36 = 7;
        }
    } else {
        if (v1 <= 128) {
            if (mUnk_3120[a].mUnk_08 <= -1024) {
                mUnk_3120[a].mUnk_08 += 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_08 >= -data_ov128_020ffdbc[mUnk_3528][a]) {
                mUnk_3120[a].mUnk_08 -= 128;
            }
        }
        if (v1 <= 32) {
            mUnk_3120[a].mUnk_00 = 0x20000;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_38 ^= 1;
            mUnk_3120[a].mUnk_32 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) * 3 + 64;
            mUnk_3120[a].mUnk_36 = 7;
        }
    }
    mUnk_3120[a].mUnk_2c = func_ov130_02123178(mUnk_3120[a].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::func_ov128_020e4050(s32 a) {
    s32 v1;
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    v1 = data_ov128_020ffdec[mUnk_3528][a];
    if ((mUnk_3120[a].mUnk_04 >> 12) >= v1) {
        mUnk_3120[a].mUnk_04 = v1 << 12;
        mUnk_3120[a].mUnk_0c = 0;
        if ((a & 2) != 0) {
            if (mUnk_3120[a].mUnk_08 > 0) {
                mUnk_3120[a].mUnk_08 = 3200;
            } else {
                mUnk_3120[a].mUnk_08 = -3200;
            }
        }
        if (mUnk_3528 == 1) {
            mUnk_3120[a].mUnk_36 = 4;
            if (mUnk_3120[a].mUnk_08 > 0) {
                mUnk_3120[a].mUnk_30 = 0x8000;
            } else {
                mUnk_3120[a].mUnk_30 = 0;
            }
        }
        if (mUnk_3528 == 3) {
            mUnk_3120[a].mUnk_36 = 3;
            mUnk_3120[a].mUnk_08 = 0;
            if (mUnk_3120[a].mUnk_38 != 0) {
                mUnk_3120[a].mUnk_0c = 3072;
                mUnk_3120[a].mUnk_3b = 0;
            } else {
                mUnk_3120[a].mUnk_0c = -3072;
                mUnk_3120[a].mUnk_3b = 2;
            }
            return;
        }
        if (mUnk_3528 == 4) {
            mUnk_3120[a].mUnk_36 = 5;
            if (a == 0) {
                mUnk_3120[a].mUnk_3b = 0;
            } else {
                mUnk_3120[a].mUnk_3b = 1;
            }
        }
        if (mUnk_3528 == 5) {
            mUnk_3120[a].mUnk_36 = 6;
            if (mUnk_3120[a].mUnk_38 != 0) {
                mUnk_3120[a].mUnk_3b = 0;
            } else {
                mUnk_3120[a].mUnk_3b = 1;
            }
            return;
        }
    } else {
        mUnk_3120[a].mUnk_0c -= 32;
    }
    func_ov128_020e3e14(a);
}

void UnkStruct_020e1544::func_ov128_020e41f4(s32 a) {
    s32 v1;
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        if ((s16) mUnk_3120[a].mUnk_32 < 0) {
            mUnk_3120[a].mUnk_32 = 0;
        }
        return;
    }
    mUnk_3120[a].mUnk_36 = 1;
    v1 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
    if ((a & 1) != 0) {
        v1 = mUnk_3120[0].mUnk_38 ^ 1;
    }
    mUnk_3120[a].mUnk_38 = v1;
    if (v1 != 0) {
        mUnk_3120[a].mUnk_35 = 1;
        mUnk_3120[a].mUnk_00 = -0x10000;
        mUnk_3120[a].mUnk_08 = 512;
        if (mUnk_3528 == 1) {
            mUnk_3120[a].mUnk_08 = 3840;
            if (a != 0) {
                mUnk_3120[a].mUnk_3b = mUnk_3120[0].mUnk_3b;
            } else {
                mUnk_3120[a].mUnk_3b = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
            }
        }
    } else {
        mUnk_3120[a].mUnk_35 = 1;
        mUnk_3120[a].mUnk_00 = 0x110000;
        mUnk_3120[a].mUnk_08 = -512;
        if (mUnk_3528 == 1) {
            mUnk_3120[a].mUnk_08 = -3840;
            if (a != 0) {
                mUnk_3120[a].mUnk_3b = mUnk_3120[0].mUnk_3b;
            } else {
                mUnk_3120[a].mUnk_3b = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
            }
        }
    }
    mUnk_3120[a].mUnk_04 = -0xf8000;
    mUnk_3120[a].mUnk_39 = 0;
    mUnk_3120[a].mUnk_0c = 8192;
    mUnk_3120[a].mUnk_2c =
        func_ov130_02123120(mUnk_3120[a].mUnk_2c, 1, 0x136, 4, 0, 0, func_ov130_02123200(mUnk_3120[a].mUnk_00), 0);
}

void UnkStruct_020e1544::func_ov128_020e43e8() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        if (mUnk_3120[v1].mUnk_34 != 0) {
            (this->*data_ov128_0210627c[mUnk_3120[v1].mUnk_36])(v1);
            func_ov128_020e2798(v1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e4458() {
    s32 v2 = data_ov128_020fb990[mUnk_3528];
    s32 v1;
    for (v1 = 0; v1 < v2; v1++) {
        mUnk_3120[v1].mUnk_34 = 1;
        mUnk_3120[v1].mUnk_36 = 0;
        mUnk_3120[v1].mUnk_3b = 0;
        mUnk_3120[v1].mUnk_32 = 32;
        mUnk_3120[v1].mUnk_2c = 0;
        mUnk_3120[v1].mUnk_14 = 0;
        mUnk_3120[v1].mUnk_18 = 0;
        mUnk_3120[v1].mUnk_3c = 0;
        mUnk_3120[v1].mUnk_3d = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e44d4() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        mUnk_3120[v1].mUnk_34 = 0;
        mUnk_3120[v1].mUnk_35 = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e44fc() {
    if (mUnk_3534 != 0) {
        return;
    }
    func_ov128_020e2760(0);
    func_ov128_020e2760(1);
    func_ov128_020e2760(2);
    mUnk_3520 = 2;
    mUnk_352e = 64;
    MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
    mUnk_3537 = 0;
    func_ov128_020e4c74();
}

void UnkStruct_020e1544::func_ov128_020e4578() {
    if (mUnk_353a == 0) {
        return;
    }
    func_ov128_020b9028(mUnk_3534);
}

void UnkStruct_020e1544::func_ov128_020e45a8() {
    if (mUnk_3534 == 0) {
        return;
    }
    mUnk_3539++;
    if (mUnk_3539 < 60) {
        return;
    }
    mUnk_3539 = 0;
    mUnk_3534--;
    if (mUnk_3534 > 10) {
        func_ov130_021232a8(66);
    } else if (mUnk_3534 > 3) {
        func_ov130_021232a8(65);
    } else {
        func_ov130_021232a8(64);
    }
    if (mUnk_3534 == 0) {
        mUnk_353a = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e4640() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (mUnk_3536 == 0) {
        return;
    }
    v1 = mUnk_3536 - 1;
    v2 = 128 - (mUnk_2520B[v1].mUnk_00 >> 12);
    v3 = 32 - (mUnk_2520B[v1].mUnk_04 >> 12);
    if (v2 < -6) {
        return;
    }
    if (v2 > 6) {
        return;
    }
    if (v3 < -6) {
        return;
    }
    if (v3 > 6) {
        return;
    }
    if (mUnk_2520B[v1].mUnk_39 != 2) {
        return;
    }
    mUnk_3536 = 0;
    MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
}

// non-matching: order: a stays in r1 and c is copied to sl, not a copied to sl and c to r9; v1 in r9 and v2 in r8, not
// r8 and r7; ldr r1, [r4, r2] and str r0, [r4, r2] with the shifted index in r4, not [r2, r6]; size 0x78 vs 0x7c
void UnkStruct_020e1544::func_ov128_020e46e8(s32 a, s32 b, s32 c) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 *v5;
    for (v1 = 0; v1 < 2; v1++) {
        for (v2 = 0; v2 < 2; v2++) {
            v3 = b - 1 + v1;
            v4 = a - 1 + v2;
            v5 = (u32 *) (G2S_GetBG2CharPtr() + (((v3 >> 3 << 5) + (v4 >> 3)) << 5));
            v5[v3 & 7] |= c << ((v4 & 7) << 2);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e4764() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (mUnk_3536 == 0) {
        return;
    }
    v10 = mUnk_3536 - 1;
    if (mUnk_2520B[v10].mUnk_00 != mUnk_2520B[v10].mUnk_18 || mUnk_2520B[v10].mUnk_04 != mUnk_2520B[v10].mUnk_1c) {
        MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
        v1 = 0;
        if (v1 < 2) {
            do {
                if (v1 == 0) {
                    v2 = 108;
                    v6 = 34;
                    v3 = mUnk_2520B[v10].mUnk_00 >> 12;
                    v4 = mUnk_2520B[v10].mUnk_04 >> 12;
                    if (v4 >= 34) {
                        v5 = v4 + 4;
                    } else {
                        v5 = v4 - 4;
                    }
                    v3 = v3 - 4;
                } else {
                    v2 = 148;
                    v6 = 34;
                    v3 = mUnk_2520B[v10].mUnk_00 >> 12;
                    v4 = mUnk_2520B[v10].mUnk_04 >> 12;
                    if (v4 >= 34) {
                        v5 = v4 + 4;
                    } else {
                        v5 = v4 - 4;
                    }
                    v3 = v3 + 4;
                }
                v7 = v3 - v2;
                v8 = v7;
                if (v7 < 0) {
                    v8 = -v7;
                }
                v9 = v5 - v6;
                v4 = v9;
                if (v9 < 0) {
                    v4 = -v9;
                }
                if (v8 >= v4) {
                    mUnk_3524 = v8 / 2;
                    while (1) {
                        if (v7 == 0) {
                            func_ov128_020e46e8(v2, v6, 2);
                            break;
                        }
                        if (v7 > 0) {
                            v2++;
                            mUnk_3524 += v4;
                            if (mUnk_3524 > v8) {
                                if (v9 >= 0) {
                                    v6++;
                                } else {
                                    v6--;
                                }
                                mUnk_3524 -= v8;
                            }
                            func_ov128_020e46e8(v2, v6, 2);
                            if (v2 == v3) {
                                break;
                            }
                        } else {
                            v2--;
                            mUnk_3524 += v4;
                            if (mUnk_3524 > v8) {
                                if (v9 >= 0) {
                                    v6++;
                                } else {
                                    v6--;
                                }
                                mUnk_3524 -= v8;
                            }
                            func_ov128_020e46e8(v2, v6, 2);
                            if (v2 == v3) {
                                break;
                            }
                        }
                    }

                } else {
                    mUnk_3524 = v4 / 2;
                    while (1) {
                        if (v9 == 0) {
                            func_ov128_020e46e8(v2, v6, 2);
                            break;
                        }
                        if (v9 > 0) {
                            v6++;
                            mUnk_3524 += v8;
                            if (mUnk_3524 > v4) {
                                if (v7 >= 0) {
                                    v2++;
                                } else {
                                    v2--;
                                }
                                mUnk_3524 -= v4;
                            }
                            func_ov128_020e46e8(v2, v6, 2);
                            if (v6 == v5) {
                                break;
                            }
                        } else {
                            v6--;
                            mUnk_3524 += v8;
                            if (mUnk_3524 > v4) {
                                if (v7 >= 0) {
                                    v2++;
                                } else {
                                    v2--;
                                }
                                mUnk_3524 -= v4;
                            }
                            func_ov128_020e46e8(v2, v6, 2);
                            if (v6 == v5) {
                                break;
                            }
                        }
                    }
                }
                v1++;
            } while (v1 < 2);
        }
    }
    mUnk_2520B[v10].mUnk_18 = mUnk_2520B[v10].mUnk_00;
    mUnk_2520B[v10].mUnk_1c = mUnk_2520B[v10].mUnk_04;
}

void UnkStruct_020e1544::func_ov128_020e4af8(s32 a, s32 b, s32 c) {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2520B[v1].mUnk_38 == 0) {
            mUnk_2520B[v1].mUnk_38 = 1;
            mUnk_2520B[v1].mUnk_39 = 7;
            mUnk_2520B[v1].mUnk_36 = 64;
            mUnk_2520B[v1].mUnk_3a = 1;
            mUnk_2520B[v1].mUnk_3c = 0;
            if (c != 0) {
                mUnk_2520B[v1].mUnk_34 = 0xd000;
            } else {
                mUnk_2520B[v1].mUnk_34 = 0xb000;
            }
            mUnk_2520B[v1].mUnk_00 = a << 12;
            mUnk_2520B[v1].mUnk_04 = (b - 18) << 12;
            mUnk_2520B[v1].mUnk_08 =
                (s32) (((s64) data_02080304[(mUnk_2520B[v1].mUnk_34 >> 4) * 2 + 1] * 0x2000 + 0x800) >> 12);
            mUnk_2520B[v1].mUnk_0c =
                (s32) (((s64) data_02080304[(mUnk_2520B[v1].mUnk_34 >> 4) * 2] * 0x2000 + 0x800) >> 12);
            mUnk_2520B[v1].mUnk_24 = 0;
            func_ov130_021232a8(0x137);
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e4c20(s32 a) {
    mUnk_2520B[a].mUnk_39 = 4;
    mUnk_2520B[a].mUnk_0c = -mUnk_2520B[a].mUnk_0c >> 2;
    mUnk_2520B[a].mUnk_08 = 0;
    mUnk_2520B[a].mUnk_36 = 0;
    mUnk_2520B[a].mUnk_3d = 0;
    mUnk_2520B[a].mUnk_04 = 0xa8000;
    func_ov130_02123270(0x13a, mUnk_2520B[a].mUnk_00);
}

void UnkStruct_020e1544::func_ov128_020e4c74() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        mUnk_2520B[v1].mUnk_3a = 0;
        mUnk_2520B[v1].mUnk_38 = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e4c9c() {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v2;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2520B[v1].mUnk_3a != 0) {
            v3 = mUnk_2520B[v1].mUnk_00 >> 12;
            v4 = mUnk_2520B[v1].mUnk_04 >> 12;
            v2 = mUnk_2520B[v1].mUnk_3c;
            if (v2 != 0) {
                func_ov127_0209a024(data_ov128_02103250[v2 - 1], v3, v4, -1, -1);
            } else {
                func_ov127_0209a0c0(data_ov128_02103184, v3, v4, -1, -1, (void *) 0x1000, mUnk_2520B[v1].mUnk_30);
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e4d40() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2520B[v1].mUnk_38 != 0) {
            (this->*data_ov128_0210623c[mUnk_2520B[v1].mUnk_39])(v1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e4da4() {
    if (mUnk_3538 != 0) {
        return;
    }
    mUnk_3534 = 30;
    mUnk_3539 = 0;
    mUnk_353a = 1;
    mUnk_3538++;
}

void UnkStruct_020e1544::func_ov128_020e4de0(s32 a) {
    s32 v2 = 0;
    u8 v1 = data_0208b4c4;
    s32 b;
    u32 c;
    if (data_0208b4c8[v1].mUnk_00 != 0 && data_0208b4c8[v1].mUnk_01 != 0) {
        v2 = 1;
    }
    if (v2 != 0) {
        b = ((mUnk_2520B[a].mUnk_00 >> 12) - data_0208b4c8[v1].mUnk_02) * 0x1000;
        c = (mUnk_2520B[a].mUnk_04 >> 12) - data_0208b4c8[v1].mUnk_03 << 12;
        mUnk_2520B[a].mUnk_39 = 1;
        mUnk_2520B[a].mUnk_10 = b;
        mUnk_2520B[a].mUnk_14 = c;
        mUnk_2520B[a].mUnk_3b = 0;
    }
    func_ov128_020e4764();
}

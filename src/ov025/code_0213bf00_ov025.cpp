#include "ov025/code_0213bf00_ov025.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_021416c4::~UnkStruct_021416c4() {}

BOOL UnkStruct_021416c4::func_v6() {
    func_ov025_0213ce5c();
    func_ov025_0213bfec();
    return TRUE;
}

void UnkStruct_021416c4::func_ov025_0213bfec() {
    if (func_020202a0() == 1) {
        u8 v3 = func_02020608(data_020887f0)->mUnk_2be;
        if (v3 != mUnk_2be) {
            func_ov000_02099884(1);
        }
        return;
    }
    u8 v1 = func_02020608(0)->mUnk_2be;
    u8 v2 = func_02020608(1)->mUnk_2be;
    if (v1 == mUnk_2be) {
        return;
    }
    if (v2 == mUnk_2be) {
        return;
    }
    func_ov000_02099884(1);
}

BOOL UnkStruct_021416c4::func_ov025_0213c084() {
    u32 v1 = mUnk_08;
    mUnk_439 = v1 & 0xf;
    u8 v2 = (v1 >> 4) & 0xf;
    mUnk_43b = data_ov025_021413d4[v2];
    mUnk_43a = v1 >> 8;
    mUnk_428 = 0;
    mUnk_42a = 0;
    mUnk_42e = 0;
    mUnk_430 = 0;
    mUnk_42c = 0;
    mUnk_434 = 0;
    mUnk_438 = 0xff;
    for (s32 i = 0; i < 2; i++) {
        mUnk_3f4[i] = 0;
    }
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    if (mUnk_43b == 6) {
        func_ov025_0213cea4(&data_ov025_02141e20);
    } else {
        func_ov025_0213cea4(&data_ov025_02141e28);
    }
    return TRUE;
}

// non-matching: movne r8, #1 before the orrne r0, r8, #2, not orrne r0, r8, #1 and andne r8, r0, #255; moveq r5, #1,
// not addeq r0, r5, #1 and andeq r5, r0, #255, with ldrb r0, [r7, #1083] before the mov r5, #0, not after the andeq;
// size 0x400 vs 0x408
BOOL UnkStruct_021416c4::func_ov025_0213c13c() {
    if (mUnk_43c == 0) {
        mUnk_43c = mUnk_43c + 1;
        mUnk_432 = 8;
        mUnk_420 = 0;
        mUnk_436 = 0;
    } else if (mUnk_43c != -1) {
        u8 v5 = 0;
        Unk02020608 *v4;
        Unk02020608 *v6;
        if (func_020202a0() == 1) {
            v4 = (Unk02020608 *) func_020205ec();
        } else {
            v4 = func_02020608(0);
            v6 = func_02020608(1);
        }
        if (mUnk_428 != 0) {
            if (mUnk_428 == 1) {
                if (mUnk_436 != 0) {
                    mUnk_436 = mUnk_436 - 1;
                    v5 = 1;
                }
            }
            if (v5 == 0) {
                func_ov025_0213c7ec(v4);
            }
        }
        if (v4->mUnk_5c.mUnk_04 - mUnk_400.mUnk_04 >= 0) {
            func_ov025_0213c544();
        } else {
            mUnk_432 = mUnk_432 + 1;
            mUnk_400.mUnk_04 = v4->mUnk_5c.mUnk_04;
            if (func_020202a0() != 1) {
                mUnk_410.mUnk_04 = v6->mUnk_5c.mUnk_04;
            }
        }
        s32 v2;
        if (mUnk_43b != 6) {
            v2 = 0x80000;
        } else {
            v2 = 0xc0000;
        }
        if (mUnk_432 != 0) {
            mUnk_432 = mUnk_432 - 1;
        }
        if (mUnk_432 == 0 || mUnk_420 > v2) {
            v5 = 0;
            if (mUnk_432 == 0) {
                v5 = v5 + 1;
            }
            if (mUnk_43b != 6) {
                mUnk_432 = ((func_ov000_0209a0e8() >> 16) & 0x3f) + 0x140;
            } else {
                mUnk_432 = ((func_ov000_0209a0e8() >> 16) & 0x1f) + 0x240;
            }
            mUnk_420 = 0;
            if (func_020202a0() == 1) {
                u8 v7 = 1;
                v4 = (Unk02020608 *) func_020205ec();
                BOOL v8 = v4->mUnk_7a9 == 6 ? TRUE : FALSE;
                if (v8 != 0) {
                    if (v5 == 0) {
                        v7 = 0;
                    }
                }
                if (v7 != 0) {
                    if (func_ov025_0213cdec(v4) != 0) {
                        if (mUnk_43b != 6) {
                            if ((mUnk_434 & 7) == 5) {
                                mUnk_428 = 2;
                            } else {
                                mUnk_428 = 1;
                            }
                        } else {
                            if ((mUnk_434 & 7) == 5) {
                                mUnk_428 = 2;
                            } else {
                                mUnk_428 = 3;
                            }
                        }
                        mUnk_42e = 0;
                        mUnk_430 = 0;
                        mUnk_436 = data_ov025_021413d8[(func_0200e6f4() & 0x7fff) * 4 >> 15];
                        func_ov025_0213c7ec(v4);
                    }
                }
            } else {
                v4 = func_02020608(0);
                v6 = func_02020608(1);
                u8 v9 = 0;
                if (func_ov025_0213cdec(v4) != 0) {
                    v9 = v9 | 1;
                }
                if (func_ov025_0213cdec(v6) != 0) {
                    v9 = v9 | 2;
                }
                if (v5 == 0) {
                    BOOL v8 = v4->mUnk_7a9 == 6 ? TRUE : FALSE;
                    if (v8 != 0) {
                        v9 = v9 & ~1;
                    }
                    v8 = v6->mUnk_7a9 == 6 ? TRUE : FALSE;
                    if (v8 != 0) {
                        v9 = v9 & ~2;
                    }
                }
                if (v9 != 0) {
                    if (v9 == 3) {
                        v5 = (func_ov000_0209a0e8() >> 18) & 2;
                        func_ov025_0213c628(v4, v6, v5);
                        func_ov025_0213c628(v6, v4, v5 + 1);
                    } else {
                        if (v9 == 2) {
                            v4 = v6;
                        }
                        if (mUnk_43b != 6) {
                            if ((mUnk_434 & 7) == 5) {
                                mUnk_428 = 2;
                            } else {
                                mUnk_428 = 1;
                            }
                        } else {
                            if ((mUnk_434 & 7) == 5) {
                                mUnk_428 = 2;
                            } else {
                                mUnk_428 = 3;
                            }
                        }
                        mUnk_42e = 0;
                        mUnk_430 = 0;
                        mUnk_436 = data_ov025_021413d8[(func_0200e6f4() & 0x7fff) * 4 >> 15];
                        func_ov025_0213c7ec(v4);
                    }
                }
            }
        }
    }
    return TRUE;
}

// non-matching: the pointer in r0 on entry is kept in r6, not r5, and v3 in r5, not r6; 20 words differ (first +0x4)
void UnkStruct_021416c4::func_ov025_0213c544() {
    if (func_020202a0() == 1) {
        Unk02020608 *v4 = (Unk02020608 *) func_020205ec();
        if (func_ov025_0213cdec(v4) != 0) {
            s32 v2 = mUnk_400.mUnk_04 - v4->mUnk_5c.mUnk_04;
            if (v2 < 0) {
                v2 = -v2;
            }
            mUnk_420 = mUnk_420 + v2;
        }
        mUnk_400.mUnk_04 = v4->mUnk_5c.mUnk_04;
        return;
    }
    Unk02020608 *v3 = func_02020608(0);
    Unk02020608 *v1 = func_02020608(1);
    if (func_ov025_0213cdec(v3) != 0) {
        s32 v2 = mUnk_400.mUnk_04 - v3->mUnk_5c.mUnk_04;
        if (v2 < 0) {
            v2 = -v2;
        }
        mUnk_420 = mUnk_420 + v2;
    }
    mUnk_400.mUnk_04 = v3->mUnk_5c.mUnk_04;
    if (func_ov025_0213cdec(v1) != 0) {
        s32 v2 = mUnk_410.mUnk_04 - v1->mUnk_5c.mUnk_04;
        if (v2 < 0) {
            v2 = -v2;
        }
        mUnk_420 = mUnk_420 + v2;
    }
    mUnk_410.mUnk_04 = v1->mUnk_5c.mUnk_04;
}

void UnkStruct_021416c4::func_ov025_0213c628(Unk02020608 *a, Unk02020608 *b, u8 c) {
    u8 v1 = 0;
    UnkStruct_02039208 v2;
    v2.mUnk_04 = 0;
    v2.mUnk_08 = 0;
    v2.mUnk_0c = 0x80000;
    s8 v5 = b->mUnk_11e;
    u8 v3 = a->mUnk_2bd;
    s8 v4 = a->mUnk_11e;
    if (v3 != 0) {
        v2.mUnk_04 = data_ov000_020cae1c[v4] - 0x10000;
    } else {
        v1 = 1;
        v2.mUnk_04 = data_ov000_020cae1c[v4] + data_ov000_020cada4[v4] + 0x8000;
    }
    if (mUnk_439 != 0) {
        v2.mUnk_08 = a->mUnk_5c.mUnk_08 + a->mUnk_8c.mUnk_08;
    } else {
        v2.mUnk_08 = ((((func_ov000_0209a0e8() >> 18) & 0x7f) + 0x20) << 12) - data_ov000_020cad94[v4];
    }
    v2.mUnk_08 = v2.mUnk_08 + data_ov025_021413e0[c];
    Unk0200ace4 v6;
    v6.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v6.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v6.mUnk_08 = mUnk_36c.mUnk_04 << 11;
    v6.mUnk_0c = mUnk_36c.mUnk_08 << 11;
    if (func_0200ae9c((Unk0200ace4 *) &v2, &v6, v5) == 0) {
        if (v3 != 0) {
            v2.mUnk_04 = data_ov000_020cae1c[v5] - 0x10000;
        } else {
            v2.mUnk_04 = data_ov000_020cae1c[v5] + data_ov000_020cada4[v5] + 0x8000;
        }
    }
    Unk0204ccec *v7 = func_ov000_020a0b64(0x1c, mUnk_43b | (v1 << 31), &v2, 0, 0, 0);
    if (v7 != 0) {
        v2.mUnk_04 = data_ov000_020cae1c[v4] + 0x80000;
        v2.mUnk_08 = -0x10000 - data_ov000_020cad94[v4];
        ((UnkStruct_020986e0 *) v7)->func_ov000_020988f0(&v2);
    }
}

// non-matching: the pointer in r0 on entry is kept in r8, not r9, and v5 in r9, not r8; mov r2, #1 with ldrh r1, [r0,
// #48], not mov r1, #1 with ldrh r2, and mov r2, #0 as counter, not mov r1, #0; likewise r3, r2 in the loop ending cmp
// r3, #9, not r2, r3; 34 words differ (first +0x28)
void UnkStruct_021416c4::func_ov025_0213c7ec(Unk02020608 *a) {
    u8 v1 = 0;
    UnkStruct_02039208 v2(0, 0, 0x80000);
    u8 v6;
    u8 v7;
    s8 v3 = a->mUnk_11e;
    u8 v4 = a->mUnk_2bd;
    s32 v5 = a->mUnk_b4;
    v6 = (func_0200e6f4() & 0x7fff) * 4 >> 15;
    if (mUnk_42e & (1 << v6)) {
        v6 = v6 - 1;
        if ((s8) v6 < 0) {
            v6 = 3;
        }
        for (u8 i = 0; i < 4; i++) {
            if ((mUnk_42e & (1 << v6)) == 0) {
                break;
            }
            v6 = v6 - 1;
            if ((s8) v6 < 0) {
                v6 = 3;
            }
        }
    }
    v7 = (func_0200e6f4() & 0x7fff) * 9 >> 15;
    if (mUnk_430 & (1 << v7)) {
        v7 = v7 - 1;
        if ((s8) v7 < 0) {
            v7 = 8;
        }
        for (u8 i = 0; i < 8; i++) {
            if ((mUnk_430 & (1 << v7)) == 0) {
                break;
            }
            v7 = v7 - 1;
            if ((s8) v7 < 0) {
                v7 = 8;
            }
        }
    }
    if (mUnk_43b != 6) {
        if (v4 != 0) {
            v5 = 0;
            v2.mUnk_04 = data_ov000_020cae1c[v3] - 0x10000 - (v6 << 16);
        } else {
            v5 = 1;
            v2.mUnk_04 = data_ov000_020cae1c[v3] + data_ov000_020cada4[v3] + 0x8000 + (v6 << 16);
        }
    } else {
        if (v5 <= -0x800) {
            v1 = 1;
        }
        v2.mUnk_04 = data_ov000_020cae1c[v3] + data_ov000_020cada4[v3] + 0x8000 + (v6 << 16);
        v5 = 1;
    }
    u8 v8 = (func_0200e6f4() & 0x7fff) * 9 >> 15;
    s32 v9;
    if (v1 != 0) {
        v9 = 0;
    } else {
        if (mUnk_428 == 1) {
            v9 = 0;
        } else if (mUnk_428 != 2) {
            v9 = 1;
        } else {
            v9 = (func_0200e6f4() & 0x7fff) * 2 >> 15;
        }
        if (mUnk_42a & (1 << v8)) {
            v8 = v8 - 2;
            if ((s8) v8 < 0) {
                v8 = 8;
            }
            for (u8 i = 0; i < 9; i++) {
                if ((mUnk_42a & (1 << v8)) == 0) {
                    break;
                }
                v8 = v8 - 1;
                if ((s8) v8 < 0) {
                    v8 = 8;
                }
            }
        }
    }
    mUnk_42e = mUnk_42e | (1 << v6);
    mUnk_430 = mUnk_430 | (1 << v7);
    mUnk_42a = mUnk_42a | (1 << v8);
    v2.mUnk_08 = -0x20000 - (data_ov000_020cad94[v3] + (v7 << 16));
    Unk0204ccec *v10 = func_ov000_020a0b64(0x1c, mUnk_43b | (v5 << 31) | (v9 << 12), &v2, 0, 0, 0);
    if (v10 != 0) {
        v2.mUnk_04 = data_ov000_020cae1c[v3] + 0x80000;
        v2.mUnk_08 = -0x10000 - data_ov000_020cad94[v3];
        ((UnkStruct_020986e0 *) v10)->func_ov000_020988f0(&v2);
    }
    if (mUnk_428 != 0) {
        mUnk_428 = mUnk_428 - 1;
    }
    if (mUnk_428 == 0) {
        mUnk_42c = (mUnk_42c + 1) & 1;
        mUnk_434 = mUnk_434 + 1;
        if (mUnk_42c == 0) {
            mUnk_42a = 0;
        }
    }
}

BOOL UnkStruct_021416c4::func_ov025_0213cb90() {
    if (mUnk_43c == 0) {
        mUnk_43c = mUnk_43c + 1;
        mUnk_432 = 8;
    } else if (mUnk_43c != -1) {
        Unk02020608 *v1 = (Unk02020608 *) func_020205ec();
        if (func_ov025_0213cdec(v1) != 0) {
            if (mUnk_432 != 0) {
                mUnk_432 = mUnk_432 - 1;
            }
            if (mUnk_432 == 0) {
                mUnk_432 = 0x1f;
                s32 v2 = func_ov025_0213cc3c();
                if (v2 < 2) {
                    func_ov025_0213cc8c(v1, v2);
                }
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_021416c4::func_ov025_0213cc3c() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        if (mUnk_3f4[v1] == 0) {
            break;
        }
        if (func_0204d6a8(mUnk_3f4[v1]) == 0) {
            mUnk_3f4[v1] = 0;
            break;
        }
    }
    return v1;
}

// non-matching: mov r5, #524288 and mov r4, #2048, not mov r4, #524288 and mov r5, #2048; add r0, r1, #256 and ldrsb
// r4, [r0, #30] before the movle r3, #1, not add r4, r1, #256 and ldrsb r4, [r4, #30] after the cmp r3, #0; 12 words
// differ (first +0x10)
void UnkStruct_021416c4::func_ov025_0213cc8c(Unk02020608 *a, s32 b) {
    UnkStruct_02039208 v1(0, 0, 0x80000);
    u8 v2 = 0;
    if (a->mUnk_b4 <= -0x800) {
        v2 = 1;
    }
    s8 v3 = a->mUnk_11e;
    v1.mUnk_04 = data_ov000_020cae1c[v3] + data_ov000_020cada4[v3] + 0x8000;
    u32 v4;
    if (v2 != 0) {
        v4 = 0;
    } else {
        v4 = (func_0200e6f4() & 0x7fff) * 2 >> 15;
    }
    u8 v5 = (func_0200e6f4() & 0x7fff) * 8 >> 15;
    if (mUnk_438 == v5) {
        v5 = v5 + 2;
        v5 = v5 & 7;
    }
    mUnk_438 = v5;
    v1.mUnk_08 = -0x20000 - (data_ov000_020cad94[v3] + (v5 << 16));
    Unk0204ccec *v6 = func_ov000_020a0b64(0x1c, mUnk_43b | 0x80000000 | (v4 << 12), &v1, 0, 0, 0);
    if (v6 != 0) {
        mUnk_3f4[b] = ((Unk0204d2ac *) v6)->mUnk_04;
        v1.mUnk_04 = data_ov000_020cae1c[v3] + 0x80000;
        v1.mUnk_08 = -0x10000 - data_ov000_020cad94[v3];
        ((UnkStruct_020986e0 *) v6)->func_ov000_020988f0(&v1);
    }
}

// non-matching: v2 (add #92) in lr, not r1, and the loads ldr ip, [sp]; ldr r3, [sp, #8]; ldr r0, [lr, #4]; ldr r2,
// [sp, #4]; ldr r1, [sp, #12], not ldr lr, [sp]; ldr ip, [sp, #8]; ldr r0, [r1, #4]; ldr r3, [sp, #4]; ldr r2, [sp,
// #12]; 13 words differ (first +0x18)
BOOL UnkStruct_021416c4::func_ov025_0213cdec(Unk02020608 *a) {
    s32 v1[4];
    func_0201eef8(mUnk_43a, v1);
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    s32 v3 = v1[0];
    s32 v4 = v3 + v1[2];
    s32 v5 = v1[1];
    s32 v6 = v5 - v1[3];
    if (v3 <= v2->mUnk_04 && v2->mUnk_04 <= v4 && v5 >= v2->mUnk_08 && v2->mUnk_08 >= v6) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_021416c4::func_ov025_0213ce5c() {
    if (mUnk_3fc == 0) {
        func_ov025_0213cea4(&data_ov025_02141e28);
    }
    (this->*(*mUnk_3fc))();
}

BOOL UnkStruct_021416c4::func_ov025_0213cea4(Unk021416c4Fn *a) {
    if (mUnk_3fc != a) {
        if (mUnk_3fc != 0) {
            mUnk_43c = -1;
            (this->*(*mUnk_3fc))();
        }
        mUnk_3fc = a;
        mUnk_43c = 0;
        (this->*(*mUnk_3fc))();
    }
    return TRUE;
}

BOOL func_ov025_0213cf30(void) {
    func_ov025_0213ed3c();
    return TRUE;
}

UnkStruct_021416c4 *func_ov025_0213cf48(void) {
    return new UnkStruct_021416c4;
}

Unk021416c4Fn data_ov025_02141e20 = &UnkStruct_021416c4::func_ov025_0213cb90;
Unk021416c4Fn data_ov025_02141e28 = &UnkStruct_021416c4::func_ov025_0213c13c;

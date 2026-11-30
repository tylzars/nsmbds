#include "ov054/code_02153db4_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02123dc4::UnkStruct_02123dc4() : mUnk_484(0), mUnk_490(0) {}

inline UnkStruct_02123dc4::~UnkStruct_02123dc4() {}

inline UnkStruct_0216cef8::UnkStruct_0216cef8() : mUnk_510(0) {}

inline UnkStruct_0216d030::UnkStruct_0216d030() {}

Unk0216d030Fn data_ov054_02171740 = &UnkStruct_0216d030::func_ov054_02154b44;
Unk0216d030Fn data_ov054_02171748 = &UnkStruct_0216d030::func_ov054_02154918;

BOOL UnkStruct_0216cef8::func_ov054_02153db4() {
    if (mUnk_534 == 0) {
        mUnk_534 = mUnk_534 + 1;
        mUnk_524 = 0;
        mUnk_526 = 0;
        mUnk_532 = 0;
        mUnk_533 = 0;
        mUnk_e4 = -0x4000;
        mUnk_bc = -0x300;
        mUnk_d4 = 0x3000;
        mUnk_510.mUnk_04 = 0x1000;
        mUnk_510.mUnk_08 = 0x1000;
        mUnk_52c = 5;
        mUnk_52e = 0;
        mUnk_530 = 0;
        mUnk_36c.mUnk_04 = 0x10;
        mUnk_36c.mUnk_08 = 0x10;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0x10;
        mUnk_378.mUnk_04 = 0x20;
        mUnk_378.mUnk_08 = 0x20;
    } else if (mUnk_534 != -1) {
        if (mUnk_524 == 0) {
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_d4 <= -0x1800) {
                mUnk_526 = 8;
                mUnk_524 = 1;
            }
        } else if (mUnk_524 == 1) {
            if (mUnk_526 != 0) {
                mUnk_526 = mUnk_526 - 1;
            }
            if (mUnk_526 == 0) {
                if (mUnk_52a == 8) {
                    mUnk_524 = 2;
                } else {
                    func_0204d08c((Unk0204ccec *) this);
                }
            }
        }
        if (mUnk_52a == 8) {
            if (mUnk_532 == 0) {
                mUnk_510.mUnk_04 += 0x8f;
                if (mUnk_510.mUnk_04 >= 0x1664) {
                    mUnk_510.mUnk_04 = 0x1664;
                    mUnk_532 = 1;
                    if (mUnk_533 == 1) {
                        func_ov054_0215410c();
                    }
                }
            } else {
                mUnk_510.mUnk_04 -= 0x8f;
                if (mUnk_510.mUnk_04 <= 0x1000) {
                    mUnk_510.mUnk_04 = 0x1000;
                    mUnk_532 = 0;
                    mUnk_533 = mUnk_533 + 1;
                    if (mUnk_533 >= 4) {
                        func_0204d08c((Unk0204ccec *) this);
                    }
                }
            }
            mUnk_510.mUnk_08 = mUnk_510.mUnk_04;
            if (mUnk_52c != 0) {
                mUnk_52c = mUnk_52c - 1;
            }
            if (mUnk_52c == 0) {
                mUnk_52c = 5;
                mUnk_52e = mUnk_52e + 1;
                if (mUnk_52e >= 4) {
                    mUnk_52e = 0;
                }
                mUnk_530 = data_ov054_0216bfb0[mUnk_52e];
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0216cef8::func_ov054_02153ff8() {
    if (mUnk_534 == 0) {
        mUnk_534 = mUnk_534 + 1;
    } else if (mUnk_534 != -1) {
        if (func_ov054_02154208() == 0) {
            if ((*(u64 *) &mUnk_334 & data_0208af3c) == 0) {
                data_ov000_020ca2d4[mUnk_51c] = 0;
                mUnk_528 = 0;
                func_ov054_02154360(this, &data_ov054_02171728);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0216cef8::func_ov054_02154090() {
    if (mUnk_534 == 0) {
        mUnk_534 = mUnk_534 + 1;
    } else if (mUnk_534 != -1) {
        if ((*(u64 *) &mUnk_334 & data_0208af3c) != 0) {
            mUnk_528 = 1;
            func_ov054_02154360(this, &data_ov054_02171738);
        }
    }
    return TRUE;
}

void UnkStruct_0216cef8::func_ov054_0215410c() {
    UnkStruct_02039208 v1(0, 0, 0);
    Unk02020608 *v2 = func_02020608(0);
    UnkStruct_02039208 *v6 = &v2->mUnk_5c;
    UnkStruct_02039208 v3 = *v6;
    v1.mUnk_04 = v3.mUnk_04 & data_02085aa4;
    v1.mUnk_08 = -0x2000 - data_ov000_020cad94[0];
    s32 v4;
    s8 v5 = v2->mUnk_7ac;
    if (v5 == 0 || v5 == 4) {
        v4 = 0;
    } else if (v5 == 1) {
        v4 = 1;
    } else {
        v4 = 2;
    }
    if (v4 == 2) {
        func_02012398(0x17e, (Unk02012038 *) &mUnk_5c);
    }
    func_ov000_020a0b64(0x1f, data_ov054_0216bfb8[v4], &v1, 0, 0, 0);
}

BOOL UnkStruct_0216cef8::func_ov054_02154208() {
    if ((mUnk_4a4.mUnk_64 & 0x400000) != 0) {
        func_02020354(*(s8 *) (func_020205ec() + 0x11e));
        data_ov000_020ca2d4[mUnk_51c] = data_ov000_020ca2d4[mUnk_51c] + 1;
        UnkStruct_02039208 v1(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x8000, 0x200000);
        func_02022b64(0xea, &v1);
        mUnk_52a = data_ov000_020ca2d4[mUnk_51c];
        if (mUnk_52a >= 8) {
            mUnk_52a = 8;
        }
        func_02012354(0x129, &mUnk_5c, (u8) mUnk_52a);
        if (data_ov000_020ca2d4[mUnk_51c] >= 8) {
            data_ov000_020ca2d4[mUnk_51c] = 0;
        }
        func_ov054_02154360(this, &data_ov054_02171730);
        return TRUE;
    }
    mUnk_4a4.func_ov000_020ab3b4();
    return FALSE;
}

void func_ov054_02154318(UnkStruct_0216cef8 *a) {
    if (a->mUnk_4a0 == 0) {
        func_ov054_02154360(a, &data_ov054_02171738);
    }
    (a->*(*a->mUnk_4a0))();
}

BOOL func_ov054_02154360(UnkStruct_0216cef8 *a, Unk0216cef8Fn *b) {
    if (a->mUnk_4a0 != b) {
        if (a->mUnk_4a0 != 0) {
            a->mUnk_534 = -1;
            (a->*(*a->mUnk_4a0))();
        }
        a->mUnk_4a0 = b;
        a->mUnk_534 = 0;
        (a->*(*a->mUnk_4a0))();
    }
    return TRUE;
}

UnkStruct_0216cef8 *func_ov054_021543ec(void) {
    return new UnkStruct_0216cef8;
}

// non-matching: size: str r1, [r4, #1184] after str r1, [r4, #1232] vs add r0, r4, #1184 before it and a bl after it;
// size 0x94 vs 0x98 (D1), 0x9c vs 0xa0 (D0)
UnkStruct_0216d030::~UnkStruct_0216d030() {}

BOOL UnkStruct_0216d030::func_v3() {
    if (mUnk_518 != 0) {
        data_ov000_020cc0b8 = data_ov054_0216bfc4[mUnk_50c];
    }
    return TRUE;
}

BOOL UnkStruct_0216d030::func_v20() {
    func_ov054_02154d8c();
    BOOL v1 = mUnk_4cc == &data_ov054_02171748;
    if (v1 == 0) {
        func_ov000_0209adb0(0);
    }
    return TRUE;
}

BOOL UnkStruct_0216d030::func_ov054_02154600() {
    mUnk_4f0.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_4f0.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_4f0.mUnk_0c = mUnk_5c.mUnk_0c;
    if (func_ov010_020cdc4c(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08) != 0) {
        *data_ov000_020ca2ac |= 1;
        return FALSE;
    }
    u32 v1 = mUnk_08;
    mUnk_50c = (v1 >> 8) & 0xf;
    mUnk_508 = 0;
    if (func_02012a3c(mUnk_50c) != 0) {
        mUnk_508 = 1;
    } else if ((u8) (data_02085a2c & (1 << mUnk_50c)) != 0) {
        return FALSE;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (data_ov000_020cacb8[0] != 0) {
        return FALSE;
    }
    mUnk_504 = (v1 >> 20) & 0xf;
    mUnk_5c.mUnk_04 += 0x10000;
    mUnk_5c.mUnk_08 -= 0x10000;
    mUnk_5c.mUnk_0c = 0x180000;
    mUnk_510 = (v1 >> 12) & 0xf;
    mUnk_9c.mUnk_06 = data_ov010_0212945c.mUnk_06;
    mUnk_518 = 0;
    mUnk_3de = 2;
    if ((v1 & 0xf) != 0) {
        mUnk_5c.mUnk_08 -= 0x8000;
    }
    if (((v1 >> 4) & 0xf) != 0) {
        mUnk_5c.mUnk_04 += 0x8000;
    }
    mUnk_4e0.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_4e0.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_4e0.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    if (((v1 >> 16) & 0xf) != 0) {
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov054_0216bfe4, 0);
    } else {
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov054_0216bfc8, 0);
    }
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    if (mUnk_510 != 0) {
        if (mUnk_510 == 2) {
            mUnk_5c.mUnk_0c = 0x100000;
        } else {
            mUnk_5c.mUnk_0c = -0x100000;
            mUnk_1c4 = data_ov000_020c4ec0[mUnk_510];
        }
    }
    mUnk_516 = data_ov000_020ca2a4.mUnk_00b[1];
    if (mUnk_516 != 0 && mUnk_504 == 0) {
        mUnk_51d = 0x36;
    } else {
        mUnk_51d = 0;
    }
    mUnk_3b4 = 1;
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    func_ov054_02154dd4(&data_ov054_02171740);
    return TRUE;
}

BOOL UnkStruct_0216d030::func_v15() {
    if (mUnk_508 == 0) {
        if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4e9), 0, 0) == 0) {
            return FALSE;
        }
    } else {
        if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4c2), 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0216d030::func_ov054_02154918() {
    if (mUnk_51e == 0) {
        mUnk_51e = mUnk_51e + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0x3800;
        mUnk_d8 = 0;
        mUnk_bc = -0x300;
        mUnk_e0 = 0;
        mUnk_e4 = -0x6000;
        mUnk_e8 = 0;
        mUnk_51a = 0;
        mUnk_514 = 0;
        mUnk_51c = 0;
        if ((u8) (data_0208b098[0] & 1) != 0) {
            mUnk_51c = 1;
        }
    } else if (mUnk_51e != -1) {
        mUnk_9c.mUnk_06 += 0x1800;
        if (mUnk_51a == 0) {
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_d4 < 0) {
                if (mUnk_5c.mUnk_08 <= mUnk_4e0.mUnk_08) {
                    mUnk_5c.mUnk_08 = mUnk_4e0.mUnk_08;
                    mUnk_51a = 1;
                    mUnk_514 = 0x38;
                }
            }
        } else if (mUnk_51a == 1) {
            if (mUnk_514 != 0) {
                mUnk_514 = mUnk_514 - 1;
            }
            if (mUnk_514 == 0) {
                mUnk_51a = 2;
                mUnk_d4 = 0;
                mUnk_bc = -0x700;
                if (mUnk_51c != 0) {
                    mUnk_e0 = 0;
                    mUnk_e4 = 0x8000;
                    mUnk_e8 = 0;
                } else {
                    mUnk_e0 = 0;
                    mUnk_e4 = -0x8000;
                    mUnk_e8 = 0;
                }
            }
        } else {
            if (mUnk_51c == 0) {
                func_ov000_020a08a4();
            } else {
                s32 v1 = mUnk_d4 + 0x700;
                if (v1 > mUnk_e4) {
                    v1 = mUnk_e4;
                }
                mUnk_d4 = v1;
            }
            func_ov000_0209c85c();
            Unk0216d030A v2;
            v2.mUnk_00 = mUnk_384.mUnk_04 << 12;
            v2.mUnk_04 = mUnk_384.mUnk_08 << 12;
            v2.mUnk_08 = mUnk_36c.mUnk_04 << 11;
            v2.mUnk_0c = 0x80000;
            if (func_ov054_02154b8c(&mUnk_5c, &v2, (s8) data_02085a7c) != 0) {
                data_ov000_020cc0b8 = data_ov054_0216bfc4[mUnk_50c];
                mUnk_518 = 0;
                func_0204d08c((Unk0204ccec *) this);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0216d030::func_ov054_02154b44() {
    if (mUnk_51e == 0) {
        mUnk_51e = mUnk_51e + 1;
    } else if (mUnk_51e != -1) {
        func_ov054_02154c14();
        mUnk_9c.mUnk_06 = data_ov010_0212945c.mUnk_06;
    }
    return TRUE;
}

// non-matching: size: no sub sp, sp, #40 at entry and no add sp, sp, #40 before pop {r4, pc}; size 0x50 vs 0x58
BOOL UnkStruct_0216d030::func_ov054_02154b8c(UnkStruct_02039208 *a, Unk0216d030A *b, s32 c) {
    s32 v1 = a->mUnk_08 + b->mUnk_04;
    return (u32) (b->mUnk_0c * 2 - (v1 + b->mUnk_0c + data_ov000_020cad94[c])) >
           (u32) (data_ov000_020cad8c[c] + b->mUnk_0c * 2);
}

void UnkStruct_0216d030::func_ov000_0209d988() {}

void UnkStruct_0216d030::func_ov000_0209d920() {
    if (mUnk_1c7 == -1) {
        return;
    }
    func_ov054_02154c4c();
}

BOOL UnkStruct_0216d030::func_ov054_02154c14() {
    u16 v1 = mUnk_1c0 & 3;
    if (v1 == 0) {
        return FALSE;
    }
    func_ov054_02154c4c();
    return TRUE;
}

void UnkStruct_0216d030::func_ov054_02154c4c() {
    func_0202042c(mUnk_1c7);
    if (mUnk_508 == 0) {
        mUnk_518 = 1;
    }
    func_02006868(mUnk_50c);
    func_ov000_0209ab90(4, 0, 0x18000, 0);
    func_ov010_020cdb80(mUnk_4f0.mUnk_04, mUnk_4f0.mUnk_08, 1);
    func_02012398(0x123, (Unk02012038 *) &mUnk_5c);
    if (mUnk_516 != 0) {
        BOOL v2 = 0;
        if (mUnk_504 == 0) {
            v2 = 1;
        }
        func_ov000_020995a4((u8) (mUnk_516 - 1), mUnk_51d, 1, 0, v2);
    }
    UnkStruct_02039208 v1 = mUnk_5c;
    func_02022b64(0xf8, &v1);
    func_02022b64(0xf9, &v1);
    func_02022b64(0xfa, &v1);
    if (mUnk_508 != 0) {
        func_ov000_020a4658((u8 *) &mUnk_120);
        func_0204d08c((Unk0204ccec *) this);
    } else {
        func_ov000_020a4658((u8 *) &mUnk_120);
        func_ov054_02154dd4(&data_ov054_02171748);
    }
}

void UnkStruct_0216d030::func_ov054_02154d8c() {
    if (mUnk_4cc == 0) {
        func_ov054_02154dd4(&data_ov054_02171740);
    }
    (this->*(*mUnk_4cc))();
}

BOOL UnkStruct_0216d030::func_ov054_02154dd4(Unk0216d030Fn *a) {
    if (mUnk_4cc != a) {
        if (mUnk_4cc != 0) {
            mUnk_51e = -1;
            (this->*(*mUnk_4cc))();
        }
        mUnk_4cc = a;
        mUnk_51e = 0;
        (this->*(*mUnk_4cc))();
    }
    return TRUE;
}

BOOL UnkStruct_0216d030::func_ov054_02154e60() {
    func_02009c64(0x4e9, 0);
    func_02009c64(0x4c2, 0);
    return TRUE;
}

// non-matching: size: str r0, [r4, #1184] after str r1, [r4] vs add r0, r4, #1184 and a bl at that place; size 0x68 vs
// 0x6c
UnkStruct_0216d030 *func_ov054_02154e94(void) {
    return new UnkStruct_0216d030;
}

UnkStruct_0216d168::~UnkStruct_0216d168() {}

BOOL UnkStruct_0216d168::func_v26() {
    func_ov000_0209fb3c();
    mUnk_9c.mUnk_06 = 0;
    return TRUE;
}

BOOL UnkStruct_0216d168::func_ov054_02155034() {
    return mUnk_3f4.func_020196dc(2, (Unk020196dc *) &mUnk_4b4);
}

void UnkStruct_0216d168::func_ov054_02155058() {}

BOOL UnkStruct_0216d168::func_v20() {
    if (mUnk_505 != 0) {
        mUnk_505 = mUnk_505 - 1;
    }
    if (mUnk_4f2[0] != 0) {
        mUnk_4f2[0] = mUnk_4f2[0] - 1;
    }
    if (mUnk_4f2[1] != 0) {
        mUnk_4f2[1] = mUnk_4f2[1] - 1;
    }
    func_ov054_02155ca4();
    func_ov000_0209adb0(0);
    return TRUE;
}

#include "ov108/code_021899e0_ov108.h"

inline BOOL UnkStruct_ov108_021899e0::func_ov108_0218a5ec_inline(Unk021899e0Fn *a) {
    return mUnk_4cc == a;
}

UnkStruct_ov108_021899e0::~UnkStruct_ov108_021899e0() {}

BOOL UnkStruct_ov108_021899e0::func_v20() {
    if (mUnk_51a != 0) {
        mUnk_51a--;
        if (mUnk_51a == 1) {
            mUnk_4b8 = 0;
        }
    }
    func_ov108_0218ac6c();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_ov108_021899e0::func_ov108_02189a74() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0xc00;
    mUnk_f4 = 0xc00;
    mUnk_f8 = 0xc00;
    mUnk_500 = mUnk_5c.mUnk_04;
    mUnk_3b4 &= ~6;
    mUnk_4d0 = 1;
    mUnk_4d4 = -0x8000;
    mUnk_4d8 = 0x8000;
    mUnk_4dc = 0;
    mUnk_4e0 = 0;
    mUnk_4e4 = 0;
    mUnk_4e8 = 0x20000;
    mUnk_4ec = 1;
    mUnk_4f0 = 0x2000;
    mUnk_4f4 = 0x1c000;
    mUnk_4f8 = 0xc000;
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_4d0, (Unk020abcfcB *) &mUnk_4e0,
                              (Unk020abcfcB *) &mUnk_4ec, 0);
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov108_0218adb4, 0);
    mUnk_4bc = 0;
    mUnk_4c0 = MUL_FIXED12_ROUNDED(mUnk_f4, 0x16000);
    mUnk_4c4 = MUL_FIXED12_ROUNDED(mUnk_f0, 0xe000);
    mUnk_4c8 = MUL_FIXED12_ROUNDED(mUnk_f4, 0x16000);
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    mUnk_134 = mUnk_4bc;
    mUnk_138 = mUnk_4c0;
    mUnk_13c = mUnk_4c4;
    mUnk_140 = mUnk_4c8;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x10000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    s32 v1 = MUL_FIXED12_ROUNDED(mUnk_f4, 0x16000);
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = v1;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_bc = -0x300;
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x80;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x40;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_e0 = 0x2000;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_528 = 0;
    mUnk_516 = 0;
    mUnk_51a = 0;
    mUnk_518 = 0;
    mUnk_51e = 0;
    mUnk_504 = 0;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    func_ov108_0218acb4(&data_ov108_0218b020);
    return TRUE;
}

BOOL UnkStruct_ov108_021899e0::func_v15() {
    void *v1 = func_02009cb4(0x4eb);
    void *v2 = func_02009cb4(0x4ea);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    return TRUE;
}

BOOL UnkStruct_ov108_021899e0::func_v23() {
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    mUnk_3f4.mUnk_90.func_0201feb8();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_ov108_021899e0::func_ov108_02189de0() {
    s8 v1 = mUnk_529;
    if (v1 == 0) {
        mUnk_529 = v1 + 1;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_526 = 0x40;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (mUnk_526 != 0) {
            mUnk_526--;
        }
        if (mUnk_526 == 0) {
            ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
            func_ov108_0218acb4(&data_ov108_0218b030);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov108_021899e0::func_ov108_02189ec0() {
    s8 v1 = mUnk_529;
    if (v1 == 0) {
        mUnk_529 = v1 + 1;
        mUnk_51e = 1;
        mUnk_4fc = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_518 = 0;
        mUnk_522 = 0x60;
        mUnk_c4 = 0x80;
        mUnk_3f4.func_02019440(3, 0, 0, 0);
    } else if (v1 == -1) {
        mUnk_4ec = 1;
        mUnk_4e0 = 0;
    } else {
        mUnk_4ec = 0x16002201;
        if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c) && mUnk_524 == 0) {
            if (func_ov108_0218a858() != 0) {
                mUnk_524 = 1;
            } else {
                mUnk_524 = 0x20;
            }
        }
        if (mUnk_524 != 0) {
            mUnk_524--;
            if (mUnk_524 == 0) {
                u8 v2 = mUnk_2bd;
                mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                if (v2 != mUnk_2bd) {
                    mUnk_50e = 1;
                }
            }
        }
        if (mUnk_518 != 0) {
            mUnk_518--;
        }
        if (mUnk_522 != 0) {
            mUnk_522--;
        } else {
            mUnk_522 = 0x60;
        }
        if (mUnk_518 == 0) {
            func_ov108_0218a82c(0x300);
        }
        mUnk_e0 = data_ov108_0218ada4[mUnk_2bd];
        if (mUnk_518 == 0) {
            func_ov000_020a08c4();
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        u32 v3 = func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if (v3 != 0) {
            if ((v3 & 0x10000000) != 0) {
                mUnk_518 = 8;
                mUnk_4fc = 0;
            }
            mUnk_d0 = 0;
            mUnk_522 = 0x30;
        }
        if (mUnk_50e == 0 && func_ov000_02099250(0x80000, 0xa0000) == 0 &&
            func_ov108_0218a5ec_inline(&data_ov108_0218b030)) {
            func_ov108_0218acb4(&data_ov108_0218b020);
            mUnk_500 = mUnk_5c.mUnk_04;
        }
        func_ov108_0218a7e0();
        func_ov108_0218a8c0();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov108_021899e0::func_ov108_0218a150() {
    s8 v1 = mUnk_529;
    if (v1 == 0) {
        mUnk_529 = v1 + 1;
        mUnk_51e = 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0x2000;
        mUnk_3f4.func_02019440(3, 0, 0x1000, 0);
        mUnk_4e0 = 0x200;
        mUnk_4ec = 0x201;
    } else if (v1 != -1) {
        u8 v2 = mUnk_2bd;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        if (v2 != mUnk_2bd) {
            mUnk_50e = 1;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v3 = mUnk_1d0.func_ov000_020a917c();
        if (v3 != 0) {
            mUnk_d4 = 0;
            func_ov108_0218acb4(&data_ov108_0218b030);
        }
        if (mUnk_1d0.func_ov000_020aa990(v3) != 0) {
            mUnk_d4 = -0x2000;
        }
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        func_ov108_0218a7e0();
        func_ov108_0218a8c0();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov108_021899e0::func_ov108_0218a278() {
    s8 v1 = mUnk_529;
    if (v1 == 0) {
        mUnk_529 = v1 + 1;
        mUnk_51e = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_3f4.func_02019440(1, 0, 0x800, 0);
        mUnk_514 = 0;
        mUnk_512 = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if (mUnk_512 != 0) {
            mUnk_512--;
        } else if (mUnk_514 == 0) {
            if (func_020433f8(&mUnk_9c.mUnk_06, 0, 0x400) != 0) {
                mUnk_514 = 1;
                mUnk_50a = 0;
                mUnk_512 = 8;
                mUnk_528 = 1;
            }
        } else if (mUnk_514 == 1) {
            mUnk_50a += 0x400;
            if (mUnk_50a >= 0x8000) {
                mUnk_508 = 0;
                mUnk_50a = 0;
                mUnk_512 = 0x10;
                mUnk_514 = 2;
            } else if (mUnk_50a > 0x4000) {
                if (func_ov000_02099250(0x80000, 0xa0000) != 0) {
                    if (func_ov000_0209acd4(this, &mUnk_5c) == 0) {
                        mUnk_514 = 3;
                        mUnk_512 = 0x20;
                    }
                }
                mUnk_508 = 0x8000 - mUnk_50a;
            } else {
                mUnk_508 = mUnk_50a;
            }
        } else if (mUnk_514 == 2) {
            mUnk_50a += 0x400;
            if (mUnk_50a >= 0x8000) {
                mUnk_508 = 0;
                mUnk_512 = 0x10;
                mUnk_514 = 4;
            } else if (mUnk_50a > 0x4000) {
                if (func_ov000_02099250(0x80000, 0xa0000) != 0) {
                    if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
                        mUnk_514 = 3;
                        mUnk_512 = 0x20;
                    }
                }
                mUnk_508 = -(0x8000 - mUnk_50a);
            } else {
                mUnk_508 = -mUnk_50a;
            }
        } else if (mUnk_514 == 3) {
            mUnk_50e = 1;
            mUnk_528 = 0;
            mUnk_508 = 0;
            func_ov108_0218acb4(&data_ov108_0218b038);
        } else {
            mUnk_528 = 0;
            mUnk_508 = 0;
            u8 v2 = mUnk_2bd;
            func_ov108_0218acb4(&data_ov108_0218b048);
            mUnk_2bd = v2;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov108_021899e0::func_ov108_0218a524() {
    s8 v1 = mUnk_529;
    if (v1 == 0) {
        mUnk_51e = 0;
        mUnk_529 = mUnk_529 + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_2bd ^= 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            func_ov108_0218acb4(&data_ov108_0218b020);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov108_021899e0::func_ov108_0218a5ec() {
    s8 v1 = mUnk_529;
    if (v1 == 0) {
        mUnk_529 = v1 + 1;
        mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
        mUnk_d0 = data_ov108_0218adac[mUnk_2bd];
        mUnk_510 = (func_ov000_0209a0e8() & 0x3f) + 0x60;
        mUnk_51e = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            func_ov108_0218acb4(&data_ov108_0218b048);
        }
        if (func_ov000_02099250(0x80000, 0xa0000) != 0) {
            if (func_ov011_0212bba4((UnkStruct_020986e0 *) func_020205ec()) != 1 &&
                func_ov108_0218a5ec_inline(&data_ov108_0218b020)) {
                func_ov108_0218acb4(&data_ov108_0218b038);
            }
        }
        s32 v2 = 0;
        if (mUnk_5c.mUnk_04 <= mUnk_500 - 0x30000) {
            mUnk_5c.mUnk_04 = mUnk_500 - 0x30000;
            v2 = 1;
        }
        if (mUnk_5c.mUnk_04 >= mUnk_500 + 0x30000) {
            mUnk_5c.mUnk_04 = mUnk_500 + 0x30000;
            v2 = 1;
        }
        if (v2 != 0) {
            if (func_ov108_0218a5ec_inline(&data_ov108_0218b020)) {
                func_ov108_0218acb4(&data_ov108_0218b048);
            }
        }
        if (mUnk_510 != 0) {
            mUnk_510--;
        } else if (func_ov108_0218a5ec_inline(&data_ov108_0218b020)) {
            mUnk_510 = (func_ov000_0209a0e8() & 0x3f) + 0x20;
            func_ov108_0218acb4(&data_ov108_0218b040);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov108_021899e0::func_ov108_0218a7e0() {
    if (mUnk_50e != 0) {
        if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            mUnk_50e = 0;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_ov108_021899e0::func_ov108_0218a82c(s32 a) {
    mUnk_4fc += a;
    if (mUnk_4fc >= 0x1800) {
        mUnk_4fc = 0x1800;
    }
    mUnk_3f4.mUnk_90.mUnk_08 = mUnk_4fc;
    return TRUE;
}

BOOL UnkStruct_ov108_021899e0::func_ov108_0218a858() {
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = 0x20000;
    v1.mUnk_0c = mUnk_36c.mUnk_08 << 11;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, (s8) data_02085a7c) != 0) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_ov108_021899e0::func_ov108_0218a8c0() {
    if (mUnk_504 != 0) {
        mUnk_504--;
    }
    s32 v1 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
    if (v1 == 0x2000 && mUnk_504 == 0) {
        func_02012398(0xa9, (Unk02012038 *) &mUnk_5c);
        mUnk_504 = 8;
    }
    if (v1 == 0x19000 || v1 == 0x1a000) {
        if (mUnk_504 == 0) {
            func_02012398(0xa9, (Unk02012038 *) &mUnk_5c);
            mUnk_504 = 8;
        }
    }
}

void UnkStruct_ov108_021899e0::func_ov000_0209cac4() {}

void UnkStruct_ov108_021899e0::func_ov000_0209cbf8() {
    UnkStruct_020a11a8::func_ov000_0209cbf8();
    func_ov108_0218ab00();
}

void UnkStruct_ov108_021899e0::func_ov000_0209ce08() {
    UnkStruct_020a11a8::func_ov000_0209ce08();
    func_ov108_0218ab00();
}

void UnkStruct_ov108_021899e0::func_ov000_0209d43c() {
    UnkStruct_020a11a8::func_ov000_0209d43c();
    func_ov108_0218ab00();
}

void UnkStruct_ov108_021899e0::func_ov000_0209d920() {
    UnkStruct_020a11a8::func_ov000_0209d920();
    func_ov108_0218ab00();
}

void UnkStruct_ov108_021899e0::func_ov000_0209d158() {
    UnkStruct_020a11a8::func_ov000_0209d158();
    func_ov108_0218ab00();
}

void UnkStruct_ov108_021899e0::func_ov000_0209d2a0() {
    UnkStruct_020a11a8::func_ov000_0209d2a0();
    func_ov108_0218ab00();
}

void UnkStruct_ov108_021899e0::func_ov000_0209d568() {
    UnkStruct_020a11a8::func_ov000_0209d568();
    func_ov108_0218ab00();
}

void UnkStruct_ov108_021899e0::func_ov000_0209d84c() {
    UnkStruct_020a11a8::func_ov000_0209d84c();
    func_ov108_0218ab00();
}

// non-matching: frame: sub sp, sp, #12 at entry and add sp, sp, #12 before the pop vs sub sp, sp, #28 and add sp, sp,
// #28; 2 words differ (first +0x4)
void UnkStruct_ov108_021899e0::func_ov000_0209cfc0() {
    mUnk_516++;
    if (mUnk_516 >= 3) {
        mUnk_e4 = -0x4000;
        func_ov000_0209c9d0(0, 0, -0x300, 0);
        func_ov000_020a4658((u8 *) &mUnk_120);
        func_ov108_0218ab00();
    } else {
        func_ov108_0218acb4(&data_ov108_0218b028);
        mUnk_4b8 = 1;
        mUnk_51a = 0x11;
    }
    UnkStruct_0209a0f4 *v1 = (UnkStruct_0209a0f4 *) func_02020608(0);
    v1->func_v20(((Unk02020608 *) v1)->mUnk_6bc->mUnk_20 + 0x480, 0, 1, 1, 0);
    s32 v2;
    if (v1->mUnk_5c.mUnk_04 < mUnk_5c.mUnk_04) {
        v2 = -0x1000;
    } else {
        v2 = 0x1000;
    }
    v1->mUnk_b4 = v2;
    ((UnkStruct_020986e0 *) v1)->mUnk_d0 = v2;
}

void UnkStruct_ov108_021899e0::func_ov108_0218ab00() {
    mUnk_3f4.func_02019440(2, 0, 0x800, 0);
    mUnk_9c.mUnk_06 = 0;
}

void UnkStruct_ov108_021899e0::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    s32 v1 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        func_ov000_0209cfc4(b);
        return;
    }
    if (func_ov000_02098998(a, b) != 0) {
        if (func_ov108_0218a5ec_inline(&data_ov108_0218b048)) {
            return;
        }
        func_ov108_0218acb4(&data_ov108_0218b048);
        mUnk_500 = mUnk_5c.mUnk_04;
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    if (func_ov108_0218a5ec_inline(&data_ov108_0218b048)) {
        func_ov108_0218acb4(&data_ov108_0218b020);
    }
    mUnk_d0 = 0;
    mUnk_2bd = func_ov000_020a0444(b);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
}

void UnkStruct_ov108_021899e0::func_ov108_0218ac6c() {
    if (mUnk_4cc == 0) {
        func_ov108_0218acb4(&data_ov108_0218b020);
    }
    (this->*(*mUnk_4cc))();
}

BOOL UnkStruct_ov108_021899e0::func_ov108_0218acb4(Unk021899e0Fn *a) {
    if (mUnk_4cc != a) {
        if (mUnk_4cc != 0) {
            mUnk_529 = -1;
            (this->*(*mUnk_4cc))();
        }
        mUnk_4cc = a;
        mUnk_529 = 0;
        (this->*(*mUnk_4cc))();
    }
    return TRUE;
}

BOOL func_ov108_0218ad40(void) {
    func_02009c64(0x4eb, 0);
    func_02009c64(0x4ea, 0);
    return TRUE;
}

UnkStruct_ov108_021899e0 *func_ov108_0218ad74(void) {
    return new UnkStruct_ov108_021899e0;
}

Unk021899e0Fn data_ov108_0218b020 = &UnkStruct_ov108_021899e0::func_ov108_0218a5ec;
Unk021899e0Fn data_ov108_0218b048 = &UnkStruct_ov108_021899e0::func_ov108_0218a524;
Unk021899e0Fn data_ov108_0218b040 = &UnkStruct_ov108_021899e0::func_ov108_0218a278;
Unk021899e0Fn data_ov108_0218b038 = &UnkStruct_ov108_021899e0::func_ov108_0218a150;
Unk021899e0Fn data_ov108_0218b030 = &UnkStruct_ov108_021899e0::func_ov108_02189ec0;
Unk021899e0Fn data_ov108_0218b028 = &UnkStruct_ov108_021899e0::func_ov108_02189de0;

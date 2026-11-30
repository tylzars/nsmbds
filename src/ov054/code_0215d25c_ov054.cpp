#include "ov054/code_0215d25c_ov054.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0215d25cFn data_ov054_0217189c = &UnkStruct_0215d25c::func_ov054_0215d7f0;

UnkStruct_0215d25c::~UnkStruct_0215d25c() {}

void UnkStruct_0215d25c::func_v68() {
    mUnk_3f4.func_020196dc(2, (Unk020196dc *) &mUnk_550);
    mUnk_560.mUnk_04 = mUnk_550.mUnk_04;
    mUnk_560.mUnk_08 = mUnk_550.mUnk_08;
    mUnk_560.mUnk_0c = mUnk_550.mUnk_0c;
    if (func_ov054_0215dca0() == -1) {
        return;
    }
    mUnk_560.mUnk_04 += data_ov054_0216c1d4[mUnk_2bd];
    mUnk_560.mUnk_08 += 0x10000;
    mUnk_560.mUnk_0c += data_ov054_0216c1dc[mUnk_2bd];
    UnkStruct_020391f8 v1 = mUnk_570;
    func_02044814(&data_0208b6e8, mUnk_560.mUnk_04, mUnk_560.mUnk_08, mUnk_560.mUnk_0c);
    func_02044888(&data_0208b6e8, v1.mUnk_06);
    func_020448b4(&data_0208b6e8, v1.mUnk_04);
    func_0204485c(&data_0208b6e8, v1.mUnk_08);
    mUnk_4bc.mUnk_60 = data_0208b6e8;
    mUnk_4bc.func_v3((Vec3 *) &mUnk_f0);
}

void UnkStruct_0215d25c::func_v67() {
    NNSG3dResMatData *v1 = mUnk_3f4.func_0201980c(0);
    u16 v2 = data_ov054_0216c1c4[mUnk_59a];
    v1->mTexPlttBase = v2 + data_ov054_02171898;
}

BOOL UnkStruct_0215d25c::func_v20() {
    if (mUnk_594 != 0) {
        mUnk_594--;
    }
    if (mUnk_5ba != 0) {
        mUnk_5ba--;
    }
    if (mUnk_598 != 0) {
        mUnk_598--;
    }
    func_ov054_0215dd74();
    func_ov054_0215e1f0();
    func_ov054_0215dc18();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0215d25c::func_ov054_0215d500() {
    u32 v1 = mUnk_08;
    mUnk_5b4 = v1 & 0xf;
    mUnk_58c = (v1 >> 8) & 0xf;
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    func_ov054_0215d754(func_ov054_0215d77c);
    func_ov054_0215d7e8(this);
    mUnk_584 = mUnk_5c.mUnk_08 + 0x10000;
    mUnk_588 = mUnk_5c.mUnk_08 - 0x10000;
    func_ov054_0215db94();
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_570.mUnk_04 = 0;
    mUnk_570.mUnk_06 = 0;
    mUnk_570.mUnk_08 = 0;
    mUnk_5ae = 0;
    mUnk_590 = 0;
    mUnk_57c = 0;
    mUnk_5b0 = 0;
    mUnk_5b2 = 0;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, &data_ov054_0216c1f0, &data_ov054_0216c1fc, &data_ov054_0216c208, 0);
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov054_0216c214, 0);
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    mUnk_36c.mUnk_04 = 0x10;
    mUnk_36c.mUnk_08 = 0x28;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0xe;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x28;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0xe000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = -0x1000;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_59a = 0;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_3de = 1;
    mUnk_594 = 0x78;
    func_ov054_0215e238(&data_ov054_0217189c);
    return TRUE;
}

BOOL UnkStruct_0215d25c::func_v15() {
    void *v1 = func_02009cb4(0x514);
    void *v2 = func_02009cb4(0x513);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_4bc.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x527), 0, 0) != 0;
}

void UnkStruct_0215d25c::func_ov054_0215d754(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov054_0215d77c(NNSG3dRS *a) {
    if (a->mC[1] != 2) {
        return;
    }
    UnkStruct_0215d25c *v1 = (UnkStruct_0215d25c *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    if (v1->mUnk_5b0 == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    func_020446f4(&data_0208b6e8, v1->mUnk_590);
    func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
}

void UnkStruct_0215d25c::func_ov054_0215d7e8(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

// non-matching: size, frame: no cmp r0, r1 between movgt r3, #1 and the bgt that follows it; size 0x368 vs 0x364
BOOL UnkStruct_0215d25c::func_ov054_0215d7f0() {
    s8 v6 = mUnk_5bd;
    if (v6 == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
        mUnk_5bd = mUnk_5bd + 1;
        mUnk_5bc = 0;
        mUnk_5b6 = 0;
        mUnk_598 = 0;
    } else if (v6 != -1) {
        u8 v1 = mUnk_2bd;
        func_ov054_0215db94();
        if (v1 != mUnk_2bd) {
            mUnk_5ae = 1;
        }
        mUnk_592 = mUnk_592 + 1;
        if ((mUnk_592 & 0x40) != 0) {
            mUnk_d0 = 0x300;
        } else {
            mUnk_d0 = -0x300;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_5ba == 0) {
            if (mUnk_1d0.func_ov000_020a917c() != 0) {
                mUnk_d4 = 0;
                if (mUnk_594 == 0) {
                    mUnk_594 = ((func_ov000_0209a0e8() >> 16) & 0x3e) + 0xc0;
                    s32 v2 = 0;
                    if (mUnk_58c != 0) {
                        v2 = 2;
                    } else {
                        s32 v3 = mUnk_5c.mUnk_08;
                        if (mUnk_588 > v3) {
                            v2 = 1;
                        } else if (mUnk_584 >= v3) {
                            v2 = 1;
                        }
                    }
                    mUnk_d4 = data_ov054_0216c1e4[v2];
                    mUnk_5ba = data_ov054_0216c1cc[v2];
                }
            }
            func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
            if (func_ov000_0209917c(&mUnk_5c) != 0) {
                func_ov000_0209cd3c();
            }
        }
        if (mUnk_5b6 == 0) {
            if (mUnk_598 == 0) {
                mUnk_5b8 = 1;
                if ((u32) ((func_0200e6f4() & 0x7fff) * 3) >> 15 != 0) {
                    mUnk_5b8 = 3;
                }
                mUnk_5b6 = 1;
            }
        } else if (mUnk_5b6 == 1) {
            if (mUnk_598 == 0) {
                if (mUnk_5ae == 0) {
                    func_ov054_0215dda4(0x10);
                    mUnk_5b6 = 2;
                }
            }
        } else if (mUnk_5b6 == 2) {
            mUnk_598 = 0xc;
        } else if (mUnk_5b6 == 3) {
            if (mUnk_598 == 0) {
                mUnk_5b8 = mUnk_5b8 - 1;
                if (mUnk_5b8 == 0) {
                    mUnk_5b6 = 0;
                    mUnk_598 = 0x80;
                } else {
                    mUnk_5b6 = 1;
                    mUnk_598 = 0x10;
                }
            }
        }
        mUnk_570.mUnk_06 = data_ov054_0216c1c8[mUnk_2bd];
        if (func_ov054_0215dcd0() != -1) {
            UnkStruct_02039208 v4 = mUnk_560;
            UnkStruct_02039208 v5(0x1000, 0x1000, 0x1000);
            func_ov010_020e6964(1, &v4, 0, mUnk_2bd | 0x10, &v5, 0);
            func_02012398(0x135, (Unk02012038 *) &mUnk_5c);
            mUnk_5b6 = 3;
        }
        func_ov054_0215db54();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0215d25c::func_ov054_0215db54() {
    if (mUnk_5ae == 0) {
        return;
    }
    if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
        mUnk_5ae = 0;
    }
}

void UnkStruct_0215d25c::func_ov054_0215db94() {
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0) {
        return;
    }
    if (data_02085aa4 != 0xfffff) {
        return;
    }
    Unk02020608 *v1 = func_ov000_020a069c(0, 0);
    mUnk_2bd = 0;
    if (mUnk_5c.mUnk_04 >= (v1->mUnk_5c.mUnk_04 & 0xfffff)) {
        mUnk_2bd = 1;
    }
}

void UnkStruct_0215d25c::func_ov054_0215dc18() {
    if (mUnk_5b2 == 1) {
        mUnk_57c -= 0x1000;
        if (mUnk_57c <= -0x8000) {
            mUnk_57c = -0x8000;
            mUnk_5b2 = 2;
        }
        mUnk_590 = mUnk_57c;
    } else if (mUnk_5b2 == 2) {
        mUnk_57c += 0x1000;
        if (mUnk_57c >= -0x5000) {
            mUnk_57c = -0x5000;
            mUnk_5b2 = 0;
        }
        mUnk_590 = mUnk_57c;
    }
}

s32 UnkStruct_0215d25c::func_ov054_0215dca0() {
    for (s32 v1 = 0; v1 < 3; v1++) {
        if (mUnk_5a2[v1] != 0) {
            return v1;
        }
    }
    return -1;
}

s32 UnkStruct_0215d25c::func_ov054_0215dcd0() {
    for (s32 v1 = 0; v1 < 3; v1++) {
        if (mUnk_5a2[v1] == 1) {
            if (mUnk_5ae != 0) {
                mUnk_5a2[v1]++;
                return -1;
            }
            mUnk_5a2[v1] = 0;
            if (func_ov054_0215dca0() == -1) {
                mUnk_5b2 = 1;
            }
            return v1;
        }
    }
    return -1;
}

void UnkStruct_0215d25c::func_ov054_0215dd74() {
    for (u8 v1 = 0; v1 < 3; v1++) {
        if (mUnk_5a2[v1] != 0) {
            mUnk_5a2[v1] = mUnk_5a2[v1] - 1;
        }
    }
}

void UnkStruct_0215d25c::func_ov054_0215dda4(s32 a) {
    if (func_ov054_0215dca0() == -1) {
        mUnk_5b0 = 1;
        mUnk_590 = 0x2000;
        mUnk_57c = 0x2000;
    }
    for (u8 v1 = 0; v1 < 3; v1++) {
        if (mUnk_5a2[v1] == 0) {
            mUnk_5a2[v1] = a;
            return;
        }
    }
}

// non-matching: regs: mul r1, r0, r2 and ldrh r0, [r0, #180] with lsl/lsr result in r1 vs mul r2, r0, r2 and ldrh r1,
// [r0, #180] with lsl/lsr result in r0, the cmp rows after it using r1 vs r0; 11 words differ (first +0x1c)
void UnkStruct_0215d25c::func_ov054_0215de14() {
    u32 v1 = (((func_0200e6f4() & 0x7fff) * 10) << 1) >> 16;
    s32 v2;
    if (mUnk_5b4 == 0) {
        if (v1 <= 2) {
            v2 = 4;
        } else if (v1 <= 5) {
            v2 = 5;
        } else if (v1 <= 8) {
            v2 = 6;
        } else {
            v2 = 3;
        }
    } else {
        if (v1 <= 1) {
            v2 = 4;
        } else if (v1 <= 3) {
            v2 = 5;
        } else if (v1 <= 5) {
            v2 = 6;
        } else {
            v2 = 7;
        }
    }
    UnkStruct_02039208 v3(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x10000, 0);
    func_ov000_0209e49c(&v3, v2, *(s8 *) (func_020205ec() + 0x11e), 0x1000000, 1, 0);
    func_0201293c(0);
}

void UnkStruct_0215d25c::func_ov000_02098f7c() {
    func_ov000_020a4658((u8 *) &mUnk_120);
    func_ov000_0209c9d0(0, 0x2000, -0x300, 0);
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::func_ov000_0209d988() {
    UnkStruct_020986e0::func_ov000_0209d988();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::func_ov000_0209cbf8() {
    UnkStruct_020986e0::func_ov000_0209cbf8();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::func_ov000_0209d920() {
    UnkStruct_020986e0::func_ov000_0209d920();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::func_ov000_0209d568() {
    UnkStruct_020986e0::func_ov000_0209d568();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::func_ov000_0209d43c() {
    UnkStruct_020986e0::func_ov000_0209d43c();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::func_ov000_0209d84c() {
    mUnk_2bd = mUnk_3ee;
    func_ov000_020a4658((u8 *) &mUnk_120);
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    }
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::func_ov000_0209ce08() {
    UnkStruct_020986e0::func_ov000_0209ce08();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::func_ov000_0209d2a0() {
    UnkStruct_020986e0::func_ov000_0209d2a0();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::func_ov000_0209cfc0() {
    func_ov054_0215de14();
    func_ov000_020a4658((u8 *) &mUnk_120);
}

void UnkStruct_0215d25c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (mUnk_340 == 2) {
        return;
    }
    s32 v1 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        func_ov000_0209c9d0(0, 0, -0x300, 1);
        func_ov000_0209cfc4(b);
        mUnk_11e = b->mUnk_11e;
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mUnk_2bd = func_ov000_020a0444(b);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
}

void UnkStruct_0215d25c::func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {}

void UnkStruct_0215d25c::func_ov054_0215e1f0() {
    if (mUnk_54c == 0) {
        func_ov054_0215e238(&data_ov054_0217189c);
    }
    (this->*(*mUnk_54c))();
}

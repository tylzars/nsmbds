#include "ov066/code_021759a0_ov066.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0217895c::~UnkStruct_0217895c() {}

BOOL UnkStruct_0217895c::func_v6() {
    func_ov066_02175f34();
    func_ov066_02175a7c();
    return TRUE;
}

void UnkStruct_0217895c::func_ov066_02175a7c() {
    if (func_020202a0() == 1) {
        u8 v3 = func_02020608(data_020887f0)->mUnk_2be;
        if (v3 == mUnk_2be) {
            return;
        }
        func_ov000_02099884(1);
        return;
    }
    u8 v1 = func_02020608(0)->mUnk_2be;
    u8 v2 = func_02020608(1)->mUnk_2be;
    if (v1 != mUnk_2be && v2 != mUnk_2be) {
        func_ov000_02099884(1);
    }
}

BOOL UnkStruct_0217895c::func_ov066_02175b14() {
    u32 v1 = mUnk_08;
    mUnk_40c = v1 & 0xf;
    mUnk_40e = (v1 >> 4) & 0xf;
    mUnk_40d = v1 >> 8;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    func_ov066_02175f7c(&data_ov066_02178c20);
    return TRUE;
}

BOOL UnkStruct_0217895c::func_ov066_02175b64() {
    if (mUnk_410 == 0) {
        mUnk_410++;
        mUnk_408 = 0;
        mUnk_40a = 0;
        mUnk_2cc = 0;
        mUnk_400 = 0;
        mUnk_404 = 0;
    } else if (mUnk_410 != -1) {
        mUnk_3f8 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_400);
        if (func_020202a0() == 1) {
            Unk02020608 *v1 = (Unk02020608 *) func_020205ec();
            if (func_ov066_02175ec4(v1) != 0) {
                func_ov066_02175d8c(v1, 0);
            } else {
                func_ov066_02175d78(mUnk_3f8);
            }
        } else {
            mUnk_3fc = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_404);
            Unk02020608 *v2;
            Unk02020608 *v1 = func_02020608(0);
            v2 = func_02020608(1);
            if (mUnk_40c == 0) {
                u8 v3 = 0;
                if (v1 != 0) {
                    if (func_ov066_02175ec4(v1) != 0) {
                        v3 |= 1;
                    }
                }
                if (v2 != 0) {
                    if (func_ov066_02175ec4(v2) != 0) {
                        v3 |= 2;
                    }
                }
                if (v3 == 3) {
                    if (v1->mUnk_5c.mUnk_04 > v2->mUnk_5c.mUnk_04) {
                        func_ov066_02175d8c(v1, 0);
                    } else {
                        func_ov066_02175d8c(v2, 0);
                    }
                } else if (v3 & 1) {
                    func_ov066_02175d8c(v1, 0);
                } else if (v3 & 2) {
                    func_ov066_02175d8c(v2, 0);
                } else {
                    func_ov066_02175d78(mUnk_3f8);
                }
            } else {
                if (func_ov066_02175ec4(v1) != 0) {
                    func_ov066_02175d8c(v1, 0);
                } else {
                    func_ov066_02175d78(mUnk_3f8);
                }
                if (func_ov066_02175ec4(v2) != 0) {
                    func_ov066_02175d8c(v2, 1);
                } else {
                    func_ov066_02175d78(mUnk_3fc);
                }
            }
        }
    }
    return TRUE;
}

void UnkStruct_0217895c::func_ov066_02175d78(UnkStruct_020986e0 *a) {
    if (a != 0) {
        a->mUnk_2ca = 1;
    }
}

void UnkStruct_0217895c::func_ov066_02175d8c(Unk02020608 *a, s32 b) {
    if (mUnk_2cc != 0) {
        return;
    }
    if (b == 0) {
        if (mUnk_3f8 != 0) {
            return;
        }
        if (mUnk_408 != 0) {
            mUnk_408--;
            return;
        }
        mUnk_400 = func_ov066_02175e28(a)->mUnk_04;
        mUnk_408 = 0x80;
    } else {
        if (mUnk_3fc != 0) {
            return;
        }
        if (mUnk_40a != 0) {
            mUnk_40a--;
            return;
        }
        mUnk_404 = func_ov066_02175e28(a)->mUnk_04;
        mUnk_40a = 0x80;
    }
}

Unk0209bf10B *UnkStruct_0217895c::func_ov066_02175e28(Unk02020608 *a) {
    UnkStruct_02039208 v1(0, mUnk_5c.mUnk_08, 0x80000);
    s32 v3 = a->mUnk_11e;
    u32 v2 = mUnk_40e | 0x110;
    if (mUnk_40c == 0) {
        v2 = v2 | 0x2000;
    } else {
        v2 = v2 | v3 << 12;
    }
    v1.mUnk_04 = data_020cae1c[v3] + data_020cada4[v3] + 0x8000;
    Unk0209bf10B *v4 = func_ov000_0209c178(0x28, v2, &v1);
    if (v4 != 0) {
        ((UnkStruct_02178b04 *) v4)->mUnk_5b0 = mUnk_04;
    }
    return v4;
}

BOOL UnkStruct_0217895c::func_ov066_02175ec4(Unk02020608 *a) {
    s32 v1[4];
    func_0201eef8(mUnk_40d, v1);
    s32 v4 = v1[0] + v1[2];
    s32 v5 = v1[1] - v1[3];
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    if (v1[0] <= v2->mUnk_04 && v2->mUnk_04 <= v4 && v1[1] >= v2->mUnk_08 && v2->mUnk_08 >= v5) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_0217895c::func_ov066_02175f34() {
    if (mUnk_3f4 == 0) {
        func_ov066_02175f7c(&data_ov066_02178c20);
    }
    (this->*(*mUnk_3f4))();
}

BOOL UnkStruct_0217895c::func_ov066_02175f7c(Unk0217895cFn *a) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_410 = -1;
            (this->*(*mUnk_3f4))();
        }
        mUnk_3f4 = a;
        mUnk_410 = 0;
        (this->*(*mUnk_3f4))();
    }
    return TRUE;
}

BOOL func_ov066_02176008(void) {
    func_ov066_021787ac();
    return TRUE;
}

UnkStruct_0217895c *func_ov066_02176020(void) {
    return new UnkStruct_0217895c;
}

UnkStruct_02178b04::~UnkStruct_02178b04() {}

BOOL UnkStruct_02178b04::func_ov066_02176198() {
    if (data_02085abc & 2) {
        return FALSE;
    }
    Unk0200ace4 v1;
    UnkStruct_02039208 v2;
    v1.mUnk_00 = data_ov066_021788e8[0].mUnk_00;
    v1.mUnk_04 = data_ov066_021788e8[0].mUnk_04;
    v1.mUnk_08 = data_ov066_021788e8[0].mUnk_08;
    v1.mUnk_0c = data_ov066_021788e8[0].mUnk_0c;
    u8 v3 = 0;
    if (func_0200aed8((Unk0200ace4 *) &mUnk_5c, &v1, mUnk_2be) != 0 ||
        func_ov000_0209ae88(&mUnk_5c, &v1, mUnk_2be) != 0) {
        v3++;
    }
    v1.mUnk_00 = data_ov066_021788e8[1].mUnk_00;
    v1.mUnk_04 = data_ov066_021788e8[1].mUnk_04;
    v1.mUnk_08 = data_ov066_021788e8[1].mUnk_08;
    v1.mUnk_0c = data_ov066_021788e8[1].mUnk_0c;
    if (mUnk_5e0 & 2) {
        v2.mUnk_04 = mUnk_5b4.mUnk_04;
        v2.mUnk_08 = mUnk_5b4.mUnk_08;
        v2.mUnk_0c = mUnk_5b4.mUnk_0c;
    } else {
        v2.mUnk_04 = mUnk_5c.mUnk_04;
        v2.mUnk_08 = mUnk_5c.mUnk_08;
        v2.mUnk_0c = mUnk_5c.mUnk_0c;
    }
    if (func_0200aed8((Unk0200ace4 *) &v2, &v1, mUnk_2be) != 0 || func_ov000_0209ae88(&v2, &v1, mUnk_2be) != 0) {
        if (mUnk_5e0 & 2) {
            mUnk_5e1 = mUnk_5e1 | 2;
        }
        v3 = v3 + 1;
    }
    if (v3 == 2) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_02178b04::func_v21() {
    Unk0200ace4 v1;
    UnkStruct_02039208 v2;
    mUnk_5de = 0;
    if ((mUnk_5e1 & 1) == 0) {
        v1.mUnk_00 = data_ov066_021788e8[0].mUnk_00;
        v1.mUnk_04 = data_ov066_021788e8[0].mUnk_04;
        v1.mUnk_08 = data_ov066_021788e8[0].mUnk_08;
        v1.mUnk_0c = data_ov066_021788e8[0].mUnk_0c;
        if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, (s8) data_02085a7c) != 0) {
            mUnk_5de = mUnk_5de | 1;
        }
    }
    if ((mUnk_5e1 & 2) == 0) {
        v1.mUnk_00 = data_ov066_021788e8[1].mUnk_00;
        v1.mUnk_04 = data_ov066_021788e8[1].mUnk_04;
        v1.mUnk_08 = data_ov066_021788e8[1].mUnk_08;
        v1.mUnk_0c = data_ov066_021788e8[1].mUnk_0c;
        if (mUnk_5e0 & 2) {
            v2.mUnk_04 = mUnk_5b4.mUnk_04;
            v2.mUnk_08 = mUnk_5b4.mUnk_08;
            v2.mUnk_0c = mUnk_5b4.mUnk_0c;
        } else {
            v2.mUnk_04 = mUnk_5c.mUnk_04;
            v2.mUnk_08 = mUnk_5c.mUnk_08;
            v2.mUnk_0c = mUnk_5c.mUnk_0c;
        }
        if (func_0200ae9c((Unk0200ace4 *) &v2, &v1, (s8) data_02085a7c) != 0) {
            mUnk_5de = mUnk_5de | 2;
        }
    }
    return FALSE;
}

void UnkStruct_02178b04::func_ov000_0209cbf8() {
    func_02020608(mUnk_11e);
    func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    func_ov066_02177a40();
    mUnk_580 = data_ov066_021788cc;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) &mUnk_580, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    func_ov066_021785cc(data_ov066_02178ae8, 0);
}

void UnkStruct_02178b04::func_ov000_0209d568() {
    Unk02020608 *v1 = func_02020608(mUnk_11e);
    if (v1->mUnk_7b9 < 10) {
        v1->mUnk_7b9 = v1->mUnk_7b9 + 1;
    }
    if (v1->mUnk_7b9 > 8) {
        v1->mUnk_7b9 = 8;
    }
    s32 v2 = v1->mUnk_7b9;
    func_ov000_0209aa04(v2, 0, 0x18000, mUnk_11e);
    if ((u32) v2 < 8) {
        func_02012398(v2 + 0x70, (Unk02012038 *) &mUnk_5c);
    } else {
        func_02012398(0x77, (Unk02012038 *) &mUnk_5c);
    }
    func_ov066_02177a40();
    mUnk_580 = data_ov066_021788cc;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) &mUnk_580, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    func_ov066_021785cc(data_ov066_02178ac8, 0);
}

void UnkStruct_02178b04::func_ov000_0209d84c() {
    func_ov000_0209d694();
    func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    func_ov066_02177a40();
    mUnk_580 = data_ov066_021788cc;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) &mUnk_580, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    func_ov066_021785cc(data_ov066_02178a70, 0);
}

void UnkStruct_02178b04::func_ov000_0209d920() {
    func_ov066_02177a40();
    mUnk_580 = data_ov066_021788cc;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) &mUnk_580, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    func_ov066_021785cc(data_ov066_02178a68, 0);
}

void UnkStruct_02178b04::func_ov000_0209cfc0() {
    func_ov066_02177a40();
    mUnk_3e4 = 1;
    mUnk_5e1 = mUnk_5e1 | 1;
    mUnk_5e0 = mUnk_5e0 | 1;
    func_02022b64(0xca, &mUnk_5c);
}

void UnkStruct_02178b04::func_ov000_0209d988() {
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_2bd = mUnk_3e2;
    func_ov066_02177a40();
    mUnk_3e4 = 1;
    mUnk_5e1 = mUnk_5e1 | 1;
    mUnk_5e0 = mUnk_5e0 | 1;
    func_02022b64(0xca, &mUnk_5c);
}

BOOL UnkStruct_02178b04::func_v3() {
    if (mUnk_08 & 0x10) {
        UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_5b0);
        if (v1 != 0) {
            v1->mUnk_2cc = 0xff;
        }
    }
    if (mUnk_5ac != 0) {
        UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_5ac);
        if (v1 != 0) {
            v1->func_ov000_02099884(0);
        }
    }
    if (mUnk_5e2 != -1) {
        Unk02020608 *v2 = func_02020608(mUnk_5e2);
        mUnk_5e2 = -1;
        v2->mUnk_780 = v2->mUnk_780 & ~0x100000;
        v2->mUnk_754 = 0;
        data_ov000_020caccc[v2->mUnk_11e] = 0;
    }
    return TRUE;
}

void UnkStruct_02178b04::func_v12() {}

Unk02020608 *UnkStruct_02178b04::func_ov066_02176930(s32 a, s32 *b, s32 *c) {
    switch (a) {
        case 0:
        case 1: {
            Unk02020608 *v1 = func_02020608(a);
            UnkStruct_02039208 *v2 = &v1->mUnk_5c;
            UnkStruct_02039208 *v3 = &v1->mUnk_8c;
            if (b != 0) {
                *b = v2->mUnk_04 + v3->mUnk_04 - (mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x);
                *b = *b >> 12;
            }
            if (c != 0) {
                *c = v2->mUnk_08 + v3->mUnk_08 - (mUnk_5c.mUnk_08 + mUnk_8c.mUnk_04.y);
                *c = *c >> 12;
            }
            return v1;
        }
        case 2:
            break;
    }
    return func_ov000_020a069c(b, c);
}

BOOL UnkStruct_02178b04::func_v9() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    func_ov000_02099440();
    if ((mUnk_5e1 & 1) == 0) {
        v1.mUnk_04 = mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_5c.mUnk_08;
        v1.mUnk_0c = mUnk_5c.mUnk_0c;
        v2.mUnk_04 = mUnk_9c.mUnk_04;
        v2.mUnk_06 = mUnk_9c.mUnk_06;
        v2.mUnk_08 = mUnk_9c.mUnk_08;
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        mUnk_3f4[0].mUnk_60 = data_0208b6e8;
        if (mUnk_5de & 1) {
            mUnk_3f4[0].mUnk_04.mFlag = mUnk_3f4[0].mUnk_04.mFlag | 4;
        } else {
            mUnk_3f4[0].mUnk_04.mFlag = mUnk_3f4[0].mUnk_04.mFlag & ~4;
        }
        mUnk_3f4[0].func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    }
    if ((mUnk_5e1 & 2) == 0) {
        if (mUnk_5e0 & 2) {
            v1.mUnk_04 = mUnk_5b4.mUnk_04;
            v1.mUnk_08 = mUnk_5b4.mUnk_08;
            v1.mUnk_0c = mUnk_5b4.mUnk_0c;
        } else {
            v1.mUnk_04 = mUnk_5c.mUnk_04;
            v1.mUnk_08 = mUnk_5c.mUnk_08;
            v1.mUnk_0c = mUnk_5c.mUnk_0c;
        }
        v2.mUnk_04 = mUnk_9c.mUnk_04;
        v2.mUnk_06 = mUnk_9c.mUnk_06;
        v2.mUnk_08 = mUnk_9c.mUnk_08;
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        mUnk_3f4[1].mUnk_60 = data_0208b6e8;
        if (mUnk_5de & 2) {
            mUnk_3f4[1].mUnk_04.mFlag = mUnk_3f4[1].mUnk_04.mFlag | 4;
        } else {
            mUnk_3f4[1].mUnk_04.mFlag = mUnk_3f4[1].mUnk_04.mFlag & ~4;
        }
        mUnk_3f4[1].func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        mUnk_3f4[1].func_020196dc(4, (Unk020196dc *) &mUnk_59c);
    }
    return TRUE;
}

Unk0217895cFn data_ov066_02178c20 = &UnkStruct_0217895c::func_ov066_02175b64;

#include "ov129/code_020ef39c_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020b979c::~UnkStruct_020b979c() {}

void UnkStruct_020ee918::func_v1(s32 a) {
    switch (mUnk_3d) {
        case 0:
            mUnk_38--;
            if (mUnk_38 != 0) {
                return;
            }
            mUnk_0c->mUnk_5c--;
            func_ov129_020ef9cc(a);
            break;
        case 2:
            if (mUnk_3a != a) {
                func_ov129_020ef9cc(a);
                return;
            }
            if (func_ov129_020ef730() == 0) {
                return;
            }
            {
                UnkStruct_020ee93c *v1 = mUnk_0c;
                if (v1->mUnk_38 == NULL) {
                    v1->mUnk_38 = this;
                    mUnk_3d = 3;
                    func_ov130_021232a8(279);
                } else if (func_ov129_020ef810(v1->mUnk_38) != 0) {
                    mUnk_0c->mUnk_3c = this;
                    mUnk_0c->mUnk_68 = 16;
                    mUnk_3d = 3;
                    func_ov130_021232a8(280);
                } else {
                    func_ov130_021232bc(9);
                    mUnk_0c->mUnk_38->mUnk_3d = 2;
                    mUnk_0c->mUnk_38 = NULL;
                }
            }
            break;
        case 3:
            if (func_ov129_020ef730() != 0) {
                mUnk_3d = 2;
                UnkStruct_020ee93c *v2 = mUnk_0c;
                if (v2->mUnk_38 != this) {
                    return;
                }
                if (v2->mUnk_3c != NULL) {
                    return;
                }
                func_ov130_021232a8(281);
                mUnk_0c->mUnk_38 = NULL;
            } else {
                UnkStruct_020ee93c *v3 = mUnk_0c;
                if (v3->mUnk_3c != NULL) {
                    return;
                }
                if (v3->mUnk_50 != 0) {
                    mUnk_3d = 2;
                }
            }
            break;
        case 1:
        case 4:
            func_02043464(&mUnk_10.mUnk_04, mUnk_1c.mUnk_04, mUnk_28.mUnk_04);
            func_02043464(&mUnk_10.mUnk_08, mUnk_1c.mUnk_08, mUnk_28.mUnk_08);
            func_02043464(&mUnk_34, 0x4000, 0x300);
            if (func_02045ddc((Unk020391e8 *) &mUnk_10, &mUnk_1c.mUnk_04) != 0) {
                return;
            }
            if (mUnk_34 != 0x4000) {
                return;
            }
            mUnk_3d = 2;
            {
                UnkStruct_020ee93c *v4 = mUnk_0c;
                if (v4->mUnk_54 > 0) {
                    v4->mUnk_54--;
                }
            }
            mUnk_28.mUnk_04 = 0;
            mUnk_28.mUnk_08 = 0;
            break;
        case 5:
            if (func_0204354c(&mUnk_38, 0, 1) != 0) {
                func_02043464(&mUnk_10.mUnk_04, -196608, 65536);
            }
            break;
        case 6:
            func_02043464(&mUnk_10.mUnk_04, mUnk_1c.mUnk_04, mUnk_28.mUnk_04);
            func_02043464(&mUnk_10.mUnk_08, mUnk_1c.mUnk_08, mUnk_28.mUnk_08);
            func_02043464(&mUnk_34, 0, 0x300);
            if (func_0204354c(&mUnk_38, 0, 1) == 0) {
                return;
            }
            if (mUnk_34 != 0) {
                return;
            }
            mUnk_3d = 2;
            mUnk_28.mUnk_04 = 0;
            mUnk_28.mUnk_08 = 0;
            func_ov129_020ef698();
            mUnk_0c->func_ov129_020eecc0(this);
            break;
    }
}

void UnkStruct_020ee918::func_ov129_020ef648(UnkStruct_020ee918 *a) {
    mUnk_08 = a;
    a->mUnk_04 = this;
    if (mUnk_0c->mUnk_28 == this) {
        mUnk_0c->mUnk_28 = a;
    }
    if (mUnk_0c->mUnk_34 == this) {
        mUnk_0c->mUnk_34 = a;
    }
    UnkStruct_020ee918 *v1 = a;
    UnkStruct_020ee918 *v2 = a->mUnk_08;
    while (v2 != NULL) {
        v1 = v2;
        v2 = v2->mUnk_08;
    }
    v1->mUnk_08 = NULL;
}

void UnkStruct_020ee918::func_ov129_020ef698() {
    if (mUnk_0c->mUnk_24 == this) {
        mUnk_0c->mUnk_24 = mUnk_08;
    }
    if (mUnk_0c->mUnk_28 == this) {
        mUnk_0c->mUnk_28 = mUnk_04;
    }
    if (mUnk_0c->mUnk_2c == this) {
        mUnk_0c->mUnk_2c = mUnk_08;
    }
    if (mUnk_0c->mUnk_30 == this) {
        mUnk_0c->mUnk_30 = mUnk_08;
    }
    if (mUnk_0c->mUnk_34 == this) {
        mUnk_0c->mUnk_34 = mUnk_04;
    }
    if (mUnk_04 != NULL) {
        mUnk_04->mUnk_08 = mUnk_08;
    }
    if (mUnk_08 != NULL) {
        mUnk_08->mUnk_04 = mUnk_04;
    }
    mUnk_08 = NULL;
    mUnk_04 = mUnk_08;
}

BOOL UnkStruct_020ee918::func_ov129_020ef730() {
    if (mUnk_0c->mUnk_50 != 0) {
        return 0;
    }
    if (mUnk_0c->mUnk_48 == 0) {
        return 0;
    }
    s32 v1 = mUnk_0c->mUnk_40;
    if (mUnk_0c->func_ov129_020ef214() == 0) {
        BOOL v2;
        if (data_0208b4c8[v1].mUnk_00 != 0 && data_0208b4c8[v1].mUnk_01 != 0) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        if (v2 != 0) {
            s32 v3 = data_0208b4c8[v1].mUnk_02 - (mUnk_10.mUnk_04 >> 12);
            s32 v4 = data_0208b4c8[v1].mUnk_03 - (mUnk_10.mUnk_08 >> 12);
            if (v3 > 7 && v3 < 40 && v4 > 0 && v4 < 49) {
                return 1;
            }
        }
    }
    return 0;
}

BOOL UnkStruct_020ee918::func_ov129_020ef810(UnkStruct_020ee918 *a) {
    if (a->mUnk_3c == mUnk_3c) {
        s32 v1 = mUnk_3a % 5 - a->mUnk_3a % 5;
        s32 v2 = mUnk_3a / 5 - a->mUnk_3a / 5;
        if (v1 < 0) {
            v1 = -v1;
        }
        if (v1 < 2) {
            if (v2 < 0) {
                v2 = -v2;
            }
            if (v2 < 2) {
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_020ee918::func_ov129_020ef8b4(UnkStruct_020ee93c *a, s32 b) {
    mUnk_38 = b;
    mUnk_1c.mUnk_04 = 884736;
    mUnk_1c.mUnk_08 = 294912;
    s32 v1 = a->mUnk_40;
    if (mUnk_3f != 0) {
        mUnk_10.mUnk_04 = 950272 - mUnk_10.mUnk_04;
        mUnk_10.mUnk_08 = 688128 - mUnk_10.mUnk_08;
        mUnk_10.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
    }
    if (v1 != data_020887f0) {
        mUnk_1c.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
    }
    {
        UnkStruct_020391e8 v2 =
            ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&mUnk_1c, &mUnk_10.mUnk_04);
        mUnk_28.mUnk_04 = v2.mUnk_04;
        mUnk_28.mUnk_08 = v2.mUnk_08;
    }
    func_02045f14((Unk020391e8 *) &mUnk_28, 4096 / b);
    if (mUnk_28.mUnk_04 < 0) {
        mUnk_28.mUnk_04 = -mUnk_28.mUnk_04;
    }
    if (mUnk_28.mUnk_08 < 0) {
        mUnk_28.mUnk_08 = -mUnk_28.mUnk_08;
    }
    mUnk_04 = NULL;
    mUnk_08 = NULL;
    mUnk_3d = 6;
    a->func_ov129_020eed4c(this);
}

void UnkStruct_020ee918::func_ov129_020ef9cc(s32 a) {
    if (a >= 20) {
        return;
    }
    if (mUnk_3a >= 20) {
        if (mUnk_3f == 0) {
            mUnk_10.mUnk_04 = 884736;
            mUnk_10.mUnk_08 = 294912;
        } else {
            mUnk_10.mUnk_04 = 32768;
            mUnk_10.mUnk_08 = 294912;
        }
        mUnk_0c->mUnk_28 = this;
        mUnk_3d = 1;
    } else if (mUnk_3d == 0) {
        if (mUnk_3f == 0) {
            mUnk_10.mUnk_04 = 884736;
            mUnk_10.mUnk_08 = 294912;
        } else {
            mUnk_10.mUnk_04 = 32768;
            mUnk_10.mUnk_08 = 294912;
        }
        mUnk_3d = 4;
        mUnk_0c->mUnk_54++;
    } else {
        mUnk_3d = 4;
        mUnk_0c->mUnk_54++;
    }
    mUnk_1c.mUnk_04 = (a % 5 * 32 + 48) << 12;
    mUnk_1c.mUnk_08 = (a / 5 * 48) << 12;
    mUnk_3a = a;
    {
        UnkStruct_020391e8 v1 =
            ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&mUnk_1c, &mUnk_10.mUnk_04);
        mUnk_28.mUnk_04 = v1.mUnk_04;
        mUnk_28.mUnk_08 = v1.mUnk_08;
    }
    func_02045f14((Unk020391e8 *) &mUnk_28, 292);
    if (mUnk_28.mUnk_04 < 0) {
        mUnk_28.mUnk_04 = -mUnk_28.mUnk_04;
    }
    if (mUnk_28.mUnk_08 < 0) {
        mUnk_28.mUnk_08 = -mUnk_28.mUnk_08;
    }
}

void UnkStruct_020ee918::func_ov129_020efb4c(s32 a) {
    mUnk_3a = a;
    if (a >= 20) {
        mUnk_38 = 1;
    } else {
        mUnk_38 = a % 5 * 2 + 1;
    }
    mUnk_34 = 0;
    if (mUnk_0c->mUnk_40 == data_020887f0) {
        mUnk_3f = 0;
    } else {
        mUnk_3f = 1;
    }
    mUnk_3e = 1;
    mUnk_28.mUnk_04 = 0;
    mUnk_28.mUnk_08 = 0;
    mUnk_3d = 0;
    mUnk_08 = NULL;
    mUnk_04 = mUnk_08;
}

// non-matching: regs, sched: ldr r1, [r0, #1492] before ldr r2, [r0, #1488], not ldr r3, [r0, #1488] before ldr r2,
// [r0, #1492]; lsl r1, r1, #4 and lsl r0, r2, #4 before cmp sl, r3 and ldr r8, [r2, #1360], not after them; 10 words
// differ (first +0x48)
void UnkStruct_020f07e4::func_ov129_020efbf4() {
    if ((data_0208b594 & 8) == 0) {
        return;
    }
    for (s32 v1 = 0; v1 < 2; v1++) {
        s32 v5 = mUnk_35cc.mUnk_04;
        s32 v6 = mUnk_35cc.mUnk_08;
        s16 v2 = v5 >> 12;
        s16 v3 = v6 >> 12;
        s32 v4 = mUnk_34f4[v1].mUnk_5c;
        if (v1 == data_020887f0) {
            func_ov129_020b90e4(v1, v2, v3 - 24, 0, -1);
            func_ov129_020b8ef4(v2, v3, v4, 0, -1, 0, 60);
        } else {
            v3 = 192 - v3;
            func_ov129_020b90e4(v1, v2, v3 - 24, 1, -1);
            func_ov129_020b8ef4(v2, v3, v4, 1, -1, 0, 60);
        }
    }
}

void UnkStruct_020f07e4::func_ov129_020efd10() {
    if ((data_0208b594 & 8) == 0) {
        return;
    }
    for (s32 v1 = 0; v1 < 2; v1++) {
        s32 v2 = (s16) (mUnk_35cc.mUnk_04 >> 12);
        s32 v3 = (s16) (mUnk_35cc.mUnk_08 >> 12);
        if (v1 == data_020887f0) {
            func_ov127_02099dc8((void *) data_ov127_020b2d40.mUnk_00, v2, v3, -1, -1);
        } else {
            v3 = (s16) (192 - v3);
            func_ov127_02099ea8((void *) data_ov127_020b2d40.mUnk_00, v2, v3, -1, -1);
        }
    }
}

s32 UnkStruct_020f07e4::func_vd9() {
    mUnk_c0.func_ov127_0209dc5c();
    if (func_02043750(mUnk_35dc, 1, 3) != 0) {
        func_ov129_020b8c9c(128, 96, mUnk_35dc, 1, -1, 2048, 0, 60);
    }
    func_ov127_02099e54(data_ov129_0211bc44[3], 24, 16, NULL);
    func_ov129_020b8ef4(24, 32, mUnk_35d8, 0, -1, 0, 0);
    func_ov129_020efbf4();
    for (s32 v1 = 0; v1 < 2; v1++) {
        mUnk_34f4[v1].func_ov129_020ee99c();
    }
    for (s32 v2 = 0; v2 < 2; v2++) {
        mUnk_34f4[v2].func_ov129_020ee9cc();
    }
    func_ov129_020efd10();
    mUnk_984.func_ov127_0209e8bc();
    return 1;
}

s32 UnkStruct_020f07e4::func_vd6() {
    (this->*mUnk_97c)();
    mUnk_984.func_ov127_0209eb84();
    for (s32 v1 = 0; v1 < 2; v1++) {
        mUnk_34f4[v1].func_ov129_020eea50();
    }
    return 1;
}

void UnkStruct_020f07e4::func_ov129_020eff54() {}

void UnkStruct_020f07e4::func_ov129_020eff58() {
    mUnk_97c = &UnkStruct_020f07e4::func_ov129_020eff54;
}

void UnkStruct_020f07e4::func_ov129_020eff74() {
    static UnkStruct_020391e8 v1(0x80000, 0x20000);
    if (func_02043d5c((Unk020391e8 *) &mUnk_35cc, (Unk020391e8 *) &v1, 0x4000) == 0) {
        return;
    }
    if (func_0204354c(&mUnk_35ea, 0, 1) == 0) {
        return;
    }
    s32 v2 = -1;
    if (mUnk_34f4[0].mUnk_58 < mUnk_34f4[1].mUnk_58) {
        v2 = 0;
    } else if (mUnk_34f4[1].mUnk_58 < mUnk_34f4[0].mUnk_58) {
        v2 = 1;
    }
    if (v2 == -1) {
        func_ov129_020b91cc(12);
    } else if (v2 == data_020887f0) {
        mUnk_984.func_ov127_0209de3c();
        func_ov129_020b91cc(9);
    } else {
        mUnk_984.func_ov127_0209df2c();
        func_ov129_020b91cc(11);
    }
    func_ov129_020eff58();
}

void UnkStruct_020f07e4::func_ov129_020f00a4() {
    mUnk_35ea = 60;
    mUnk_97c = &UnkStruct_020f07e4::func_ov129_020eff74;
}

void UnkStruct_020f07e4::func_ov129_020f00cc() {
    s32 v1[2] = {0, 0};
    if (func_0204354c(&mUnk_35ea, 0, 1) != 0) {
        for (s32 v2 = 0; v2 < 2; v2++) {
            v1[v2] = mUnk_34f4[v2].func_ov129_020ee93c();
            if (v1[v2] != 0) {
                if (mUnk_34f4[v2].mUnk_30 != NULL) {
                    v1[v2] = 0;
                }
            }
        }
        mUnk_35ea = 4;
    }
    if (v1[0] == 0) {
        return;
    }
    if (v1[1] == 0) {
        return;
    }
    func_ov127_020996ac(47);
    func_ov129_020f00a4();
}

void UnkStruct_020f07e4::func_ov129_020f01a4() {
    mUnk_35ea = 4;
    mUnk_97c = &UnkStruct_020f07e4::func_ov129_020f00cc;
}

void UnkStruct_020f07e4::func_ov129_020f01cc() {
    if (mUnk_34f4[0].mUnk_30 != NULL) {
        return;
    }
    if (mUnk_34f4[1].func_ov129_020ef214() != 0) {
        return;
    }
    if (mUnk_34f4[1].mUnk_30 != NULL) {
        return;
    }
    if (mUnk_34f4[1].func_ov129_020ef214() != 0) {
        return;
    }
    func_ov129_020f01a4();
}

void UnkStruct_020f07e4::func_ov129_020f022c() {
    mUnk_34f4[0].mUnk_48 = 0;
    mUnk_34f4[1].mUnk_48 = 0;
    mUnk_34f4[0].mUnk_50 = 1;
    mUnk_34f4[1].mUnk_50 = 1;
    func_ov130_02122d50();
    mUnk_97c = &UnkStruct_020f07e4::func_ov129_020f01cc;
}

void UnkStruct_020f07e4::func_ov129_020f0270() {
    if (func_02043464(&mUnk_35e4, 0, 1) != 0) {
        mUnk_35e4 = 60;
        if (func_02043464(&mUnk_35d8, 0, 1) != 0) {
            func_ov130_021232a8(70);
            func_ov129_020f022c();
            return;
        }
        s32 v1 = mUnk_35d8;
        if (v1 == 59) {
            func_ov127_020996ac(47);
        } else if (v1 <= 3) {
            func_ov130_021232a8(67);
        } else if (v1 <= 6) {
            func_ov130_021232a8(68);
        } else if (v1 <= 10) {
            func_ov130_021232a8(69);
        }
        if (func_02043464(&mUnk_35e0, 0, 1) != 0) {
            mUnk_35e0 = 8;
            mUnk_34f4[0].mUnk_44 = 0;
            mUnk_34f4[1].mUnk_44 = 0;
        }
    }
    for (s32 v2 = 0; v2 < 2; v2++) {
        if (mUnk_34f4[v2].func_ov129_020ef1b8() == 0) {
            if (mUnk_34f4[v2].mUnk_48 != 0) {
                mUnk_34f4[v2].mUnk_48 = 0;
            }
            s32 v4 = mUnk_34f4[v2].mUnk_60 >> 12;
            if (mUnk_34f4[v2].mUnk_5c != 0 && v4 > 10 && v4 <= 18) {
            } else if (v4 >= 20) {
                BOOL v5;
                if (mUnk_34f4[v2].mUnk_38 != NULL && mUnk_34f4[v2].mUnk_3c != NULL) {
                    v5 = 1;
                } else {
                    v5 = 0;
                }
                if (v5 == 0) {
                    mUnk_34f4[v2].mUnk_60 = 81920;
                }
            }
        } else if (mUnk_34f4[v2].mUnk_48 == 0) {
            if (mUnk_34f4[v2].func_ov129_020ef148() != 0) {
                mUnk_34f4[v2].mUnk_48 = 1;
            } else {
                if (mUnk_34f4[v2].mUnk_58 == 0 && mUnk_34f4[v2].mUnk_30 == NULL) {
                    UnkStruct_020ee93c *v6 = mUnk_34f4[v2].mUnk_00;
                    BOOL v7;
                    if (v6->mUnk_38 != NULL && v6->mUnk_3c != NULL) {
                        v7 = 1;
                    } else {
                        v7 = 0;
                    }
                    if (v7 == 0) {
                        s32 v8 = 0;
                        if (v2 != data_020887f0) {
                            v8 = 1;
                        }
                        func_ov127_0209987c(24, 128, 96, v8, -1, 9);
                        func_ov130_021232a8(125);
                        func_ov129_020f022c();
                        return;
                    }
                }
                mUnk_34f4[v2].mUnk_48 = 0;
            }
        }
        if (mUnk_34f4[v2].func_ov129_020ef214() == 0) {
            if (mUnk_34f4[v2].mUnk_44 == 0) {
                mUnk_34f4[v2].func_ov129_020eebfc();
                mUnk_34f4[v2].mUnk_44 = 1;
            }
        }
    }
}

void UnkStruct_020f07e4::func_ov129_020f0544() {
    mUnk_35ee = 0;
    mUnk_97c = &UnkStruct_020f07e4::func_ov129_020f0270;
}

void UnkStruct_020f07e4::func_ov129_020f056c() {
    static UnkStruct_020391e8 v1(0xe8000, 0x60000);
    if (mUnk_35ee < 1) {
        return;
    }
    if ((data_0208b594 & 8) == 0) {
        data_0208b594 &= ~1;
        data_0208b594 |= 8;
    }
    if (func_02043d5c((Unk020391e8 *) &mUnk_35cc, (Unk020391e8 *) &v1, 0x10000) == 0) {
        return;
    }
    if (func_0204354c(&mUnk_35ea, 0, 1) == 0) {
        return;
    }
    mUnk_34f4[0].mUnk_60 = (mUnk_35ee - 1) * 5 << 12;
    mUnk_34f4[1].mUnk_60 = (mUnk_35ee - 1) * 5 << 12;
    if (mUnk_35ee != 5) {
        return;
    }
    if (mUnk_34f4[0].func_ov129_020ef214() != 0) {
        return;
    }
    if (mUnk_34f4[1].func_ov129_020ef214() != 0) {
        return;
    }
    if (func_02043464(&mUnk_35e4, 0, 1) == 0) {
        return;
    }
    mUnk_35e4 = 60;
    if (func_02043464(&mUnk_35dc, 0, 1) != 0) {
        func_ov130_021232bc(21);
        mUnk_34f4[0].mUnk_64 = 4096;
        mUnk_34f4[1].mUnk_64 = 4096;
        func_ov127_0209987c(13, 128, 96, 1, -1, 16);
        func_ov129_020f0544();
    } else {
        func_ov130_021232bc(22);
    }
}

void UnkStruct_020f07e4::func_ov129_020f077c() {
    mUnk_35d8 = 60;
    mUnk_35e0 = 6;
    mUnk_35e4 = 20;
    mUnk_35dc = 4;
    mUnk_35ea = 30;
    mUnk_35cc.mUnk_04 = 458752;
    mUnk_35cc.mUnk_08 = -196608;
    mUnk_97c = &UnkStruct_020f07e4::func_ov129_020f056c;
}

s32 UnkStruct_020f07e4::func_v20(s32 a) {
    return 1;
}

void UnkStruct_020f07e4::func_v19(s32 a) {
    mUnk_34f4[0].mUnk_00 = &mUnk_34f4[1];
    mUnk_34f4[1].mUnk_00 = &mUnk_34f4[0];
    mUnk_34f4[0].mUnk_40 = 0;
    mUnk_34f4[0].func_ov129_020eee04(&mUnk_cf4[0]);
    mUnk_34f4[0].mUnk_48 = 0;
    mUnk_34f4[0].mUnk_44 = 1;
    mUnk_34f4[0].mUnk_64 = 0;
    mUnk_34f4[1].mUnk_40 = 1;
    mUnk_34f4[1].func_ov129_020eefa8(&mUnk_cf4[0], &mUnk_20f4[0]);
    mUnk_34f4[1].mUnk_48 = 0;
    mUnk_34f4[1].mUnk_44 = 1;
    mUnk_34f4[1].mUnk_64 = 0;
    mUnk_35ee = 0;
    mUnk_984.mUnk_2ea = 1;
    mUnk_984.func_ov127_0209e6a8(4, 5, &mUnk_35ee);
    mUnk_984.mUnk_24 = 1;
    mUnk_35ea = 0;
    func_ov129_020f077c();
}

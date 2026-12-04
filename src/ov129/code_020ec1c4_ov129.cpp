#include "ov129/code_020ec1c4_ov129.h"
#include "ov129/code_020ed714_ov129.h"
#include "ov129/code_020ed918_ov129.h"
#include "ov129/code_020ee0fc_ov129.h"
#include "main/unk_types.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020f08d4_ov129.h"
#include "ov129/code_020ef39c_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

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

s32 UnkStruct_020f07e4::func_v20(s32 a) {
    return 1;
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

void UnkStruct_020f07e4::func_ov129_020f056c() {
    static UnkStruct_020391e8 v1(0xe8000, 0x60000);
    if (mUnk_35ee < 1) {
        return;
    }
    if ((data_0208b594 & 8) == 0) {
        data_0208b594 &= ~1;
        data_0208b594 |= 8;
    }
    if (func_02043d5c(&mUnk_35cc, &v1, 0x10000) == 0) {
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

void UnkStruct_020f07e4::func_ov129_020f0544() {
    mUnk_35ee = 0;
    mUnk_97c = &UnkStruct_020f07e4::func_ov129_020f0270;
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

void UnkStruct_020f07e4::func_ov129_020f022c() {
    mUnk_34f4[0].mUnk_48 = 0;
    mUnk_34f4[1].mUnk_48 = 0;
    mUnk_34f4[0].mUnk_50 = 1;
    mUnk_34f4[1].mUnk_50 = 1;
    func_ov130_02122d50();
    mUnk_97c = &UnkStruct_020f07e4::func_ov129_020f01cc;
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

void UnkStruct_020f07e4::func_ov129_020f01a4() {
    mUnk_35ea = 4;
    mUnk_97c = &UnkStruct_020f07e4::func_ov129_020f00cc;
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

void UnkStruct_020f07e4::func_ov129_020f00a4() {
    mUnk_35ea = 60;
    mUnk_97c = &UnkStruct_020f07e4::func_ov129_020eff74;
}

void UnkStruct_020f07e4::func_ov129_020eff74() {
    static UnkStruct_020391e8 v1(0x80000, 0x20000);
    if (func_02043d5c(&mUnk_35cc, &v1, 0x4000) == 0) {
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

void UnkStruct_020f07e4::func_ov129_020eff58() {
    mUnk_97c = &UnkStruct_020f07e4::func_ov129_020eff54;
}

void UnkStruct_020f07e4::func_ov129_020eff54() {}

s32 UnkStruct_020f07e4::func_v6() {
    (this->*mUnk_97c)();
    mUnk_984.func_ov127_0209eb84();
    for (s32 v1 = 0; v1 < 2; v1++) {
        mUnk_34f4[v1].func_ov129_020eea50();
    }
    return 1;
}

s32 UnkStruct_020f07e4::func_v9() {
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

void UnkStruct_020f07e4::func_ov129_020efd10() {
    if ((data_0208b594 & 8) == 0) {
        return;
    }
    for (s32 v1 = 0; v1 < 2; v1++) {
        s32 v2 = (s16) (mUnk_35cc.mUnk_04 >> 12);
        s32 v3 = (s16) (mUnk_35cc.mUnk_08 >> 12);
        if (v1 == data_020887f0) {
            func_ov127_02099dc8(data_ov127_020b2d40.mUnk_00, v2, v3, -1, -1);
        } else {
            v3 = (s16) (192 - v3);
            func_ov127_02099ea8(data_ov127_020b2d40.mUnk_00, v2, v3, -1, -1);
        }
    }
}

void UnkStruct_020f07e4::func_ov129_020efbf4() {
    s16 v2;
    s32 v1;
    s16 v3;
    s32 v6;
    s32 v5;
    s32 v4;
    if ((data_0208b594 & 8) == 0) {
        return;
    }
    for (v1 = 0; v1 < 2; v1++) {
        v4 = mUnk_34f4[v1].mUnk_5c;
        v5 = mUnk_35cc.mUnk_04;
        v6 = mUnk_35cc.mUnk_08;
        v2 = v5 >> 12;
        v3 = v6 >> 12;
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
        UnkStruct_020391e8 v1 = func_02045fb8(&mUnk_1c, &mUnk_10.mUnk_04);
        mUnk_28.mUnk_04 = v1.mUnk_04;
        mUnk_28.mUnk_08 = v1.mUnk_08;
    }
    mUnk_28.func_02045f14(292);
    if (mUnk_28.mUnk_04 < 0) {
        mUnk_28.mUnk_04 = -mUnk_28.mUnk_04;
    }
    if (mUnk_28.mUnk_08 < 0) {
        mUnk_28.mUnk_08 = -mUnk_28.mUnk_08;
    }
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
        UnkStruct_020391e8 v2 = func_02045fb8(&mUnk_1c, &mUnk_10.mUnk_04);
        mUnk_28.mUnk_04 = v2.mUnk_04;
        mUnk_28.mUnk_08 = v2.mUnk_08;
    }
    mUnk_28.func_02045f14(4096 / b);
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
            if (mUnk_10.func_02045ddc(&mUnk_1c.mUnk_04) != 0) {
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

s32 data_ov129_02122104;
s32 data_ov129_02122108;

s32 data_ov129_0211a694[3] = {0x26, 0x2e, 0x2f};
Unk02118e0c data_ov129_0211a6a0 = {(void *) func_ov129_020ee638, 0x1790179, 1, 0xb, data_ov129_0211a694};
s32 data_ov129_0211a77c[4] = {0x12, 0xe, 0xd, 0x2f};
Unk02118e0c data_ov129_0211a78c = {(void *) func_ov129_020f09f4, 0x17f017f, 2, 6, data_ov129_0211a77c};
u16 data_ov129_0211a7a0[46] = {0, 0,   0,   0, 0, 0, 1,    2,   4, 3, 0, 1,    2,    6,   5, 0,
                               1, 2,   8,   7, 0, 1, 2,    0xa, 9, 0, 1, 2,    0xc,  0xb, 0, 1,
                               2, 0xe, 0xd, 0, 1, 2, 0x10, 0xf, 0, 1, 2, 0x12, 0x11, 0};

void *data_ov129_0212213c[38] = {
    data_ov127_020b2d40.mUnk_00, data_ov127_020b2d40.mUnk_04, data_ov127_020b2d40.mUnk_08, data_ov127_020b2d40.mUnk_2c,
    data_ov127_020b2d40.mUnk_30, data_ov127_020b2d40.mUnk_34, data_ov127_020b2d40.mUnk_38, data_ov127_020b2d40.mUnk_0c,
    data_ov127_020b2d40.mUnk_10, data_ov127_020b2d40.mUnk_14, data_ov127_020b2d40.mUnk_18, data_ov127_020b2d40.mUnk_24,
    data_ov127_020b2d40.mUnk_28, data_ov127_020b2d40.mUnk_1c, data_ov127_020b2d40.mUnk_20, data_ov127_020b2d40.mUnk_3c,
    data_ov127_020b2d40.mUnk_40, data_ov127_020b2d40.mUnk_44, data_ov127_020b2d40.mUnk_48, data_ov127_020b2d40.mUnk_5c,
    data_ov127_020b2d40.mUnk_60, data_ov127_020b2d40.mUnk_64, data_ov127_020b2d40.mUnk_88, data_ov127_020b2d40.mUnk_8c,
    data_ov127_020b2d40.mUnk_90, data_ov127_020b2d40.mUnk_94, data_ov127_020b2d40.mUnk_68, data_ov127_020b2d40.mUnk_6c,
    data_ov127_020b2d40.mUnk_70, data_ov127_020b2d40.mUnk_74, data_ov127_020b2d40.mUnk_80, data_ov127_020b2d40.mUnk_84,
    data_ov127_020b2d40.mUnk_78, data_ov127_020b2d40.mUnk_7c, data_ov127_020b2d40.mUnk_98, data_ov127_020b2d40.mUnk_9c,
    data_ov127_020b2d40.mUnk_a0, data_ov127_020b2d40.mUnk_a4};

void UnkStruct_020ee918::func_v0() {
    if (mUnk_3e == 0) {
        return;
    }
    s32 v1 = mUnk_3d;
    if (v1 == 0) {
        return;
    }
    if (v1 == 3) {
        if ((data_0208b668 & 8) != 0) {
            return;
        }
    }
    s32 v6 = (mUnk_10.mUnk_04 >> 12) + 16;
    s32 v3 = (mUnk_10.mUnk_08 >> 12) + 24;
    s32 v4 = (mUnk_3c + 1) * 5;
    v4 += mUnk_34 >> 12;
    void *v5;
    if (mUnk_3f != 0) {
        v5 = data_ov129_0212213c[data_ov129_0211a7a0[v4] + 19];
    } else {
        v5 = data_ov129_0212213c[data_ov129_0211a7a0[v4]];
    }
    if (v1 == 6) {
        func_ov127_0209a024(v5, v6, v3, -1, -1);
        return;
    }
    if (mUnk_0c->mUnk_40 == data_020887f0) {
        func_ov127_02099dc8(v5, v6, v3, -1, -1);
        return;
    }
    func_ov127_02099ea8(v5, 256 - v6, 192 - v3, -1, -1);
}

BOOL UnkStruct_020ee93c::func_ov129_020ef214() {
    s32 v2 = (s16) (mUnk_60 >> 12);
    s32 v1 = (s16) mUnk_58;
    s32 v3 = 1;
    if (v1 > 20) {
        v1 = 20;
    }
    if (v2 == v1) {
        if (mUnk_54 == 0) {
            if (mUnk_38 == 0 || mUnk_3c == 0) {
                v3 = 0;
            }
        }
    }
    return v3;
}

BOOL UnkStruct_020ee93c::func_ov129_020ef1b8() {
    s32 v2 = (s16) (mUnk_60 >> 12);
    s32 v1 = (s16) mUnk_58;
    s32 v3 = 0;
    if (v1 > 20) {
        v1 = 20;
    }
    if (v2 == v1) {
        if (mUnk_54 == 0) {
            if (mUnk_38 == 0 || mUnk_3c == 0) {
                v3 = 1;
            }
        }
    }
    return v3;
}

BOOL UnkStruct_020ee93c::func_ov129_020ef148() {
    for (UnkStruct_020ee918 *v1 = mUnk_24; v1 != 0 && v1->mUnk_3a < 20; v1 = v1->mUnk_08) {
        for (UnkStruct_020ee918 *v2 = v1->mUnk_08; v2 != 0 && v2->mUnk_3a < 20; v2 = v2->mUnk_08) {
            if (v1->func_ov129_020ef810(v2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_020ee93c::func_ov129_020eefa8(UnkStruct_020ee918 *a, UnkStruct_020ee918 *b) {
    mUnk_50 = 0;
    data_ov129_02122104 = 6;
    data_ov129_02122108 = 5;
    mUnk_5c = 30;
    mUnk_58 = mUnk_5c;
    for (s16 i = 0; i < 8; i++) {
        if (i < data_ov129_02122108) {
            mUnk_04[i] = data_ov129_02122104;
        } else {
            mUnk_04[i] = 0;
        }
    }
    for (s16 i = 0; i < 80; i++) {
        b[i].mUnk_0c = this;
        b[i].func_ov129_020efb4c(i);
    }
    mUnk_38 = 0;
    mUnk_3c = 0;
    mUnk_68 = 0;
    mUnk_54 = 0;
    mUnk_60 = 0;
    mUnk_24 = b;
    mUnk_28 = b;
    for (s16 i = 0; i < 20; i++) {
        u8 v1 = a[i].mUnk_3c;
        b[i].mUnk_3c = v1;
        mUnk_04[v1]--;
    }
    for (s16 i = 0; i < 19; i++) {
        b[i].func_ov129_020ef648(&b[i + 1]);
    }
    if (mUnk_58 > 20) {
        mUnk_2c = &b[20];
    } else {
        mUnk_2c = 0;
    }
    mUnk_30 = 0;
    for (s16 i = 20; i < mUnk_58 - 1; i++) {
        b[i].func_ov129_020ef648(&b[i + 1]);
    }
}

void UnkStruct_020ee93c::func_ov129_020eee04(UnkStruct_020ee918 *a) {
    mUnk_50 = 0;
    data_ov129_02122104 = 6;
    data_ov129_02122108 = 5;
    mUnk_5c = 30;
    mUnk_58 = mUnk_5c;
    s16 v1 = 20;
    do {
        for (s16 i = 0; i < 8; i++) {
            if (i < data_ov129_02122108) {
                mUnk_04[i] = data_ov129_02122104;
            } else {
                mUnk_04[i] = 0;
            }
        }
        for (s16 i = 0; i < 80; i++) {
            a[i].mUnk_0c = this;
            a[i].func_ov129_020efb4c(i);
        }
        mUnk_38 = 0;
        mUnk_3c = 0;
        mUnk_68 = 0;
        mUnk_54 = 0;
        mUnk_60 = 0;
        mUnk_24 = a;
        mUnk_28 = a;
        for (s16 i = 0; i < 20; i++) {
            a[i].mUnk_3c = func_ov129_020eed80();
        }
        for (s16 i = 0; i < 19; i++) {
            a[i].func_ov129_020ef648(&a[i + 1]);
        }
        if (mUnk_58 > 20) {
            mUnk_2c = &a[20];
        } else {
            mUnk_2c = 0;
        }
        mUnk_30 = 0;
        for (s16 i = v1; i < mUnk_58 - 1; i++) {
            a[i].func_ov129_020ef648(&a[i + 1]);
        }
    } while (func_ov129_020ef148() == 0);
}

u8 UnkStruct_020ee93c::func_ov129_020eed80() {
    u8 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 8; i++) {
        v2 += mUnk_04[i];
    }
    s32 v4 = (func_0200e6f4() & 0x7fffffff) >> 19;
    s32 v3 = v2 * v4 >> 12;
    for (s32 i = 0; i < 8; i++) {
        v3 -= mUnk_04[i];
        if (v3 < 0) {
            v1 = i;
            mUnk_04[i]--;
            break;
        }
    }
    return v1;
}

void UnkStruct_020ee93c::func_ov129_020eed4c(UnkStruct_020ee918 *a) {
    a->mUnk_0c = this;
    if (mUnk_30 == 0) {
        mUnk_30 = a;
        mUnk_34 = a;
        return;
    }
    mUnk_34->func_ov129_020ef648(a);
}

void UnkStruct_020ee93c::func_ov129_020eecc0(UnkStruct_020ee918 *a) {
    mUnk_04[a->mUnk_3c]++;
    mUnk_58++;
    mUnk_5c++;
    a->func_ov129_020efb4c(21);
    a->mUnk_0c = this;
    if (mUnk_2c == 0) {
        mUnk_2c = a;
        return;
    }
    UnkStruct_020ee918 *v1 = mUnk_2c;
    while (v1->mUnk_08 != 0) {
        v1 = v1->mUnk_08;
    }
    v1->func_ov129_020ef648(a);
}

void UnkStruct_020ee93c::func_ov129_020eebfc() {
    UnkStruct_020ee918 *v1;
    v1 = mUnk_2c;
    if (v1 == 0) {
        return;
    }
    UnkStruct_020ee918 *v2 = mUnk_28;
    s32 v3;
    if (v2 == 0) {
        v1 = mUnk_2c;
        v3 = 0;
        v1->func_ov129_020ef698();
        mUnk_24 = v1;
        mUnk_28 = mUnk_24;
        v2 = mUnk_28;
        v1->mUnk_3c = func_ov129_020eed80();
    } else {
        v3 = v2->mUnk_3a;
    }
    s32 v4 = 20 - (v3 + 1);
    s32 v5 = 0;
    if (v4 != 0) {
        s32 v6 = 1;
        UnkStruct_020ee918 *a;
        do {
            a = mUnk_2c;
            if (a == 0) {
                break;
            }
            v5 = v6;
            a->func_ov129_020ef698();
            a->mUnk_3c = func_ov129_020eed80();
            v2->func_ov129_020ef648(a);
            v2 = a;
            v4--;
        } while (v4 != 0);
    }
    if (v5 == 0) {
        return;
    }
    func_ov130_021232bc(262);
}

void UnkStruct_020ee93c::func_ov129_020eea50() {
    UnkStruct_020ee918 *v1 = mUnk_24;
    if (mUnk_38 != 0 && mUnk_3c != 0) {
        mUnk_68--;
        if (mUnk_68 == 0) {
            if (mUnk_38->mUnk_3a > mUnk_3c->mUnk_3a) {
                mUnk_60 = mUnk_3c->mUnk_3a << 12;
            } else {
                mUnk_60 = mUnk_38->mUnk_3a << 12;
            }
            mUnk_38->func_ov129_020ef698();
            mUnk_38->func_ov129_020ef8b4(mUnk_00, 24);
            mUnk_3c->func_ov129_020ef698();
            mUnk_3c->func_ov129_020ef8b4(mUnk_00, 24);
            mUnk_3c = 0;
            mUnk_38 = mUnk_3c;
            func_02043464(&mUnk_58, 0, 2);
        }
        for (s16 i = 0; i < (mUnk_60 >> 12); i++, v1 = v1->mUnk_08) {
            if (v1 == 0) {
                break;
            }
            if (v1->mUnk_3d == 1) {
                v1->func_v1(i);
            }
        }
    } else {
        s32 v3 = (s16) mUnk_58;
        if (v3 > 20) {
            v3 = 20;
        }
        func_02043464(&mUnk_60, v3 << 12, mUnk_64);
        for (s16 i = 0; i < (mUnk_60 >> 12); i++, v1 = v1->mUnk_08) {
            if (v1 == 0) {
                break;
            }
            v1->func_v1(i);
        }
    }
    v1 = mUnk_30;
    s16 v5 = 21;
    for (; v1 != 0; v1 = v1->mUnk_08) {
        v1->func_v1(v5);
    }
}

void UnkStruct_020ee93c::func_ov129_020ee9cc() {
    UnkStruct_020ee918 *v1 = mUnk_28;
    for (s32 i = 0; i < 20; i++, v1 = v1->mUnk_04) {
        if (v1 == 0) {
            break;
        }
        if (v1->mUnk_28.mUnk_08 > 0) {
            v1->func_v0();
        }
    }
    v1 = mUnk_28;
    for (s32 i = 0; i < 20; i++, v1 = v1->mUnk_04) {
        if (v1 == 0) {
            break;
        }
        if (v1->mUnk_28.mUnk_08 == 0) {
            v1->func_v0();
        }
    }
}

void UnkStruct_020ee93c::func_ov129_020ee99c() {
    UnkStruct_020ee918 *v1 = mUnk_34;
    while (v1 != 0) {
        v1->func_v0();
        v1 = v1->mUnk_04;
    }
}

BOOL UnkStruct_020ee93c::func_ov129_020ee93c() {
    UnkStruct_020ee918 *v1 = mUnk_28;
    if (v1 == 0) {
        return 1;
    }
    v1->func_ov129_020ef698();
    func_02043464(&mUnk_58, 0, 1);
    v1->func_ov129_020ef8b4(this, 16);
    func_ov130_021232bc(262);
    return 0;
}

UnkStruct_020ee918::~UnkStruct_020ee918() {}

UnkStruct_020f07e4::~UnkStruct_020f07e4() {}

UnkStruct_020ec318::UnkStruct_020ec318() {}

UnkStruct_020ec36c::UnkStruct_020ec36c() {}

UnkStruct_020ec240 *func_ov129_020ee638(void) {
    return new UnkStruct_020ec240();
}

void UnkStruct_020ec318::func_ov129_020ee5c4(UnkStruct_020391e8 *a) {
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c.mUnk_04 = 0;
    mUnk_0c.mUnk_08 = 131072;
    mUnk_1c = 0;
    mUnk_18 = 0;
    for (s32 i = 0; i < 3; i++) {
        mUnk_20[i].mUnk_04 = 0;
        mUnk_20[i].mUnk_08 = 0;
        mUnk_44[i].mUnk_04 = 0;
        mUnk_44[i].mUnk_08 = 0;
    }
    mUnk_68 = 0;
    mUnk_6c.mUnk_04 = 0;
    mUnk_6c.mUnk_08 = 0;
    mUnk_78 = 0;
    mUnk_7c = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_88 = 0;
}

void UnkStruct_020ec318::func_ov129_020ee408(s32 a, s32 b) {
    for (s32 i = 0; i < 3; i++) {
        u16 v1 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
        u16 v2 = (func_0200e6f4() >> 16 & 0x7fff) >> 1;
        s32 v3 = data_02080304[(v1 >> 4) * 2 + 1];
        s32 v4 = data_02080304[(v2 >> 4) * 2 + 1];
        mUnk_20[i].mUnk_04 = (s32) (((s64) v4 * (s32) (((s64) v3 * 0x8000 + 0x800) >> 12) + 0x800) >> 12);
        s32 v5 = data_02080304[(v1 >> 4) * 2];
        mUnk_20[i].mUnk_08 = (s32) (((s64) v4 * (s32) (((s64) v5 * 0x8000 + 0x800) >> 12) + 0x800) >> 12);
        s32 v6 = (s32) (((s64) v4 * (s32) (((s64) v3 * 0x4000 + 0x800) >> 12) + 0x800) >> 12);
        mUnk_20[i].mUnk_04 += mUnk_00.mUnk_04;
        s32 v7 = (s32) (((s64) v4 * (s32) (((s64) v5 * 0x4000 + 0x800) >> 12) + 0x800) >> 12);
        mUnk_20[i].mUnk_08 += mUnk_00.mUnk_08;
        mUnk_44[i].mUnk_04 = v6;
        mUnk_44[i].mUnk_08 = v7;
    }
    mUnk_68 = 16;
    s32 v8 = mUnk_00.mUnk_08;
    s32 v9 = mUnk_00.mUnk_04;
    mUnk_6c.mUnk_04 = v9;
    mUnk_6c.mUnk_08 = v8;
    mUnk_78 = 48;
    mUnk_7c = a;
    mUnk_80 = b;
}

void UnkStruct_020ec318::func_ov129_020ee398(s32 a) {
    if (a != 0) {
        if (mUnk_1c != 0) {
            return;
        }
    }
    mUnk_88 = 0;
    if (a == 2) {
        mUnk_1c = 1;
        mUnk_88 = 1;
    } else if (a == 5) {
        mUnk_1c = 4;
        mUnk_88 = 1;
    } else {
        mUnk_1c = a;
    }
    if (mUnk_1c == 1 || mUnk_1c == 4) {
        mUnk_0c.mUnk_08 = 131072;
    }
    mUnk_18 = 0;
}

void UnkStruct_020ec318::func_ov129_020ee0fc() {
    if (mUnk_1c == 1 || mUnk_1c == 4) {
        s32 v1 = data_ov130_02139600;
        mUnk_18++;
        if (mUnk_88 == 1) {
            if ((u32) v1 <= 1) {
                if (mUnk_18 <= 64) {
                    mUnk_0c.mUnk_08 -= 3072;
                    if (mUnk_0c.mUnk_08 <= 0) {
                        mUnk_0c.mUnk_08 = 0;
                        mUnk_18 = 65;
                    }
                } else if (mUnk_18 > 96) {
                    mUnk_0c.mUnk_08 += 3072;
                }
            } else {
                if (mUnk_18 <= 32) {
                    mUnk_0c.mUnk_08 -= 6144;
                    if (mUnk_0c.mUnk_08 <= 0) {
                        mUnk_0c.mUnk_08 = 0;
                        mUnk_18 = 33;
                    }
                } else if (mUnk_18 > 48) {
                    mUnk_0c.mUnk_08 += 6144;
                }
            }
        } else {
            if ((u32) v1 <= 1) {
                if (mUnk_18 <= 64) {
                    mUnk_0c.mUnk_08 -= 2048;
                } else if (mUnk_18 > 96) {
                    mUnk_0c.mUnk_08 += 2048;
                }
            } else {
                if (mUnk_18 <= 32) {
                    mUnk_0c.mUnk_08 -= 4096;
                } else if (mUnk_18 > 48) {
                    mUnk_0c.mUnk_08 += 4096;
                }
            }
        }
        if (mUnk_0c.mUnk_08 >= 131072) {
            mUnk_0c.mUnk_08 = 131072;
            mUnk_1c = 0;
            mUnk_18 = 0;
        }
    } else if (mUnk_1c == 3 || mUnk_1c == 6) {
        if (mUnk_84 > 0) {
            mUnk_84--;
        } else {
            mUnk_0c.mUnk_08 += 4096;
            if (mUnk_0c.mUnk_08 >= 32768) {
                mUnk_0c.mUnk_08 = 32768;
                mUnk_1c = 0;
                mUnk_18 = 0;
            }
        }
    }
    if (mUnk_68 > 0) {
        mUnk_68--;
        for (s32 i = 0; i < 3; i++) {
            mUnk_20[i].mUnk_04 += mUnk_44[i].mUnk_04;
            mUnk_20[i].mUnk_08 += mUnk_44[i].mUnk_08;
            s32 v2 = mUnk_44[i].func_02045e10() * 6 / 8;
            if (mUnk_44[i].func_02045cd0() != 0) {
                mUnk_44[i].func_02045f14(v2);
            }
        }
    }
    if (mUnk_78 > 0) {
        mUnk_78--;
        if (mUnk_78 < 32) {
            return;
        }
        if (mUnk_80 >= 0) {
            mUnk_6c.mUnk_08 -= 8192;
            return;
        }
        mUnk_6c.mUnk_08 += 8192;
        if (mUnk_6c.mUnk_08 >= 720896) {
            mUnk_6c.mUnk_08 = 720896;
        }
    }
}

void UnkStruct_020ec318::func_ov129_020ed918() {
    if (mUnk_68 > 0) {
        for (s32 i = 0; i < 3; i++) {
            func_ov127_02099dc8(data_ov127_020b4a34[0], mUnk_20[i].mUnk_04 >> 12, mUnk_20[i].mUnk_08 >> 12, -1, 0);
        }
    }
    if (mUnk_78 > 0) {
        func_ov129_020b90e4(mUnk_7c, mUnk_6c.mUnk_04 >> 12, (mUnk_6c.mUnk_08 >> 12) - 8, 0, 1);
        if (mUnk_80 > 0) {
            func_ov127_02099dfc(data_ov129_0211bc44[mUnk_7c + 8], (mUnk_6c.mUnk_04 >> 12) - 8,
                                (mUnk_6c.mUnk_08 >> 12) + 8, -1, 1, 0);
            s32 v1;
            switch (mUnk_7c) {
                case 0:
                    v1 = 20;
                    break;

                case 1:
                    v1 = 80;
                    break;

                case 2:
                    v1 = 0;
                    break;

                case 3:
                    v1 = 40;
                    break;

                default:
                    v1 = 60;
                    break;
            }

            func_ov129_020b8ef4((mUnk_6c.mUnk_04 >> 12) + 8, (mUnk_6c.mUnk_08 >> 12) + 8, mUnk_80, 0, 1, 0, v1);
        } else if (mUnk_80 < 0) {
            func_ov127_02099dfc(data_ov129_0211bc44[mUnk_7c + 14], (mUnk_6c.mUnk_04 >> 12) - 8,
                                (mUnk_6c.mUnk_08 >> 12) + 8, -1, 1, 0);
            s32 v1;
            switch (mUnk_7c) {
                case 0:
                    v1 = 20;
                    break;

                case 1:
                    v1 = 80;
                    break;

                case 2:
                    v1 = 0;
                    break;

                case 3:
                    v1 = 40;
                    break;

                default:
                    v1 = 60;
                    break;
            }

            func_ov129_020b8ef4((mUnk_6c.mUnk_04 >> 12) + 8, (mUnk_6c.mUnk_08 >> 12) + 8, -mUnk_80, 0, 1, 0, v1);
        }
    }
    switch (mUnk_1c) {
        case 1: {
            s32 v2 = mUnk_0c.mUnk_08;
            if (v2 >= 0x18000) {
                break;
            }
            if (v2 >= 0x10000) {
                func_ov127_02099dc8(data_ov127_020b49c4.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
                break;
            }
            if (v2 >= 0x8000) {
                func_ov127_02099dc8(data_ov127_020b49c4.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 2);
                break;
            }
            func_ov127_02099dc8(data_ov127_020b49c4.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 2);
            func_ov127_02099dc8(data_ov127_020b49c4.mUnk_04, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            break;
        }

        case 3: {
            if (mUnk_7c != data_020887f0) {
                func_ov127_02099dfc(data_ov129_0211bc44[30], (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12) - 20, -1, 0, 0);
            }
            func_ov127_02099dc8(data_ov127_020b49c4.mUnk_08, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 2);
            s32 v2 = mUnk_0c.mUnk_08;
            if (v2 >= 0x8000) {
                break;
            }
            func_ov127_02099dc8(data_ov127_020b49c4.mUnk_0c, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
            break;
        }

        case 4: {
            s32 v2 = mUnk_0c.mUnk_08;
            if (v2 >= 0x18000) {
                func_ov127_02099dc8(data_ov127_020b4a14.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
                break;
            }
            if (v2 >= 0x10000) {
                func_ov127_02099dc8(data_ov127_020b4a14.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
                func_ov127_02099dc8(data_ov127_020b4a14.mUnk_04, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                break;
            }
            if (v2 >= 0x8000) {
                func_ov127_02099dc8(data_ov127_020b4a14.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 1);
                func_ov127_02099dc8(data_ov127_020b4a14.mUnk_04, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                func_ov127_02099dc8(data_ov127_020b4a14.mUnk_08, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                break;
            }
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 1);
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_04, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 2);
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_08, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_0c, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            break;
        }

        case 6: {
            if (mUnk_7c != data_020887f0) {
                func_ov127_02099dfc(data_ov129_0211bc44[30], (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12) - 28, -1, 0, 0);
            }
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_10, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 1);
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_14, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            s32 v2 = mUnk_0c.mUnk_08;
            if (v2 >= 0x8000) {
                break;
            }
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_18, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_1c, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            break;
        }
    }
}

BOOL UnkStruct_020ec318::func_ov129_020ed88c(s32 a) {
    s32 v1 = 0;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            v1 = 1;
        }
    }
    if (v1 == 0) {
        return 0;
    }
    if (mUnk_0c.mUnk_08 >= 0x18000) {
        return 0;
    }
    s32 v2 = data_0208b4c8[a].mUnk_02 - (mUnk_00.mUnk_04 >> 12);
    s32 v3 = data_0208b4c8[a].mUnk_03 - (mUnk_00.mUnk_08 >> 12);
    s32 v4 = v2 * v2 + v3 * v3;
    return v4 <= 256 ? 1 : 0;
}

BOOL UnkStruct_020ec318::func_ov129_020ed864(s32 a) {
    if (mUnk_1c != 1) {
        return 0;
    }
    return func_ov129_020ed88c(a);
}

BOOL UnkStruct_020ec318::func_ov129_020ed83c(s32 a) {
    if (mUnk_1c != 4) {
        return 0;
    }
    return func_ov129_020ed88c(a);
}

void UnkStruct_020ec318::func_ov129_020ed778() {
    if (mUnk_1c == 1) {
        mUnk_1c = 3;
        func_ov130_02123270(205, mUnk_00.mUnk_04);
        mUnk_84 = 20;
    } else if (mUnk_1c == 4) {
        mUnk_1c = 6;
        data_ov129_021220f8++;
        if (data_ov129_021220f8 < 10) {
            func_ov130_02123270(206, mUnk_00.mUnk_04);
        } else if (data_ov129_021220f8 < 20) {
            func_ov130_02123270(207, mUnk_00.mUnk_04);
        } else if (data_ov129_021220f8 < 30) {
            func_ov130_02123270(208, mUnk_00.mUnk_04);
        } else {
            func_ov130_02123270(209, mUnk_00.mUnk_04);
            data_ov129_021220f8 = 0;
        }
        mUnk_84 = 20;
    }
}

void UnkStruct_020ec36c::func_ov129_020ed714() {
    mUnk_6c0.func_ov129_020ed2bc();
    for (s32 i = 0; i < 40; i++) {
        mUnk_000[i].mUnk_04 = 0;
        mUnk_000[i].mUnk_08 = 0;
        mUnk_1e0[i].mUnk_04 = 0;
        mUnk_1e0[i].mUnk_08 = 0;
        mUnk_3c0[i].mUnk_04 = 0;
        mUnk_3c0[i].mUnk_08 = 0;
        mUnk_640[i] = 0;
        mUnk_668[i] = 0;
        mUnk_690[i] = 0;
        mUnk_5a0[i] = 0;
    }
    mUnk_6bc = 0;
}

void UnkStruct_020ec36c::func_ov129_020ed644() {
    mUnk_6c0.func_ov129_020ed064();
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_640[i] != 0 && mUnk_668[i] != 1) {
            mUnk_3c0[i].mUnk_08 += 512;
            mUnk_000[i].mUnk_04 += mUnk_3c0[i].mUnk_04;
            mUnk_000[i].mUnk_08 += mUnk_3c0[i].mUnk_08;
            if (mUnk_000[i].mUnk_08 >= mUnk_1e0[i].mUnk_08) {
                mUnk_3c0[i].mUnk_04 = 0;
                mUnk_3c0[i].mUnk_08 = 0;
                mUnk_000[i].mUnk_08 = mUnk_1e0[i].mUnk_08;
                mUnk_668[i] = 1;
                mUnk_6c0.func_ov129_020ed124(&mUnk_000[i]);
                if (mUnk_690[i] == 1) {
                    mUnk_640[i] = 0;
                    mUnk_668[i] = 0;
                    mUnk_690[i] = 0;
                }
            }
        }
    }
}

void UnkStruct_020ec36c::func_ov129_020ed594() {
    mUnk_6c0.func_ov129_020ecfd8();
    for (s32 i = 39; i >= 0; i--) {
        if (mUnk_640[i] != 0) {
            func_ov127_02099ea8(data_ov127_020b4aa4[i % 4], mUnk_000[i].mUnk_04 >> 12, mUnk_000[i].mUnk_08 >> 12, -1,
                                -1);
        }
    }
    if (mUnk_6bc > 0) {
        func_ov127_02099ea8(data_ov127_020b4a70, mUnk_1e0[0].mUnk_04 >> 12, mUnk_1e0[0].mUnk_08 >> 12, -1, -1);
    }
}

void UnkStruct_020ec36c::func_ov129_020ed410() {
    mUnk_6bc++;
    s32 v1 = mUnk_6bc;
    s32 v2;
    if (v1 <= 5) {
        v2 = (152 - v1 * 9) << 12;
    } else if (v1 <= 15) {
        v2 = (152 - ((v1 - 5) / 2 + 5) * 9) << 12;
    } else if (v1 <= 30) {
        v2 = (152 - ((v1 - 15) / 3 + 10) * 9) << 12;
    } else {
        v2 = -552808;
    }
    v1--;
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_640[i] == 1) {
            continue;
        }
        if (i > 30 || i == v1) {
            mUnk_000[i].mUnk_04 = mUnk_6b8;
            mUnk_000[i].mUnk_08 = -0x20000;
            mUnk_1e0[i].mUnk_04 = mUnk_6b8;
            mUnk_1e0[i].mUnk_08 = v2;
            mUnk_3c0[i].mUnk_04 = 0;
            mUnk_3c0[i].mUnk_08 = 0;
            mUnk_640[i] = 1;
            mUnk_690[i] = 0;
            mUnk_5a0[i] = mUnk_6bc;
            s32 v3 = mUnk_6bc;
            if (v3 > 5) {
                if (v3 <= 15) {
                    if ((v3 - 5) % 2 != 0) {
                        mUnk_690[i] = 1;
                    }
                } else if (v3 <= 30) {
                    if ((v3 - 15) % 3 != 0) {
                        mUnk_690[i] = 1;
                    }
                } else {
                    mUnk_690[i] = 1;
                }
            }
            return;
        }
    }
}

void UnkStruct_020ec36c::func_ov129_020ed408(s32 a) {
    mUnk_6b8 = a;
}

void UnkStruct_020ed2e4::func_ov129_020ed3b8() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_000[i].func_ov129_020ed714();
        }
    }
}

void UnkStruct_020ed2e4::func_ov129_020ed368() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_000[i].func_ov129_020ed644();
        }
    }
}

void UnkStruct_020ed2e4::func_ov129_020ed318() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_000[i].func_ov129_020ed594();
        }
    }
}

void UnkStruct_020ed2e4::func_ov129_020ed300(s32 a) {
    mUnk_000[a].func_ov129_020ed410();
}

void UnkStruct_020ed2e4::func_ov129_020ed2e4(s32 a, s32 b) {
    mUnk_000[a].func_ov129_020ed408(b);
}

void UnkStruct_020ecfd8::func_ov129_020ed2bc() {
    for (s32 i = 0; i < 40; i++) {
        mUnk_500[i] = 0;
        mUnk_3c0[i] = 0;
    }
}

void UnkStruct_020ecfd8::func_ov129_020ed124(UnkStruct_020030d8 *a) {
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 40; j++) {
            if (mUnk_500[j] == 1) {
                continue;
            }
            mUnk_000[j].mUnk_04 = a->mUnk_04;
            mUnk_000[j].mUnk_08 = a->mUnk_08;
            u16 v1 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
            u16 v2 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
            s32 v3 = data_02080304[(v2 >> 4) * 2 + 1];
            s32 v4 = data_02080304[(v1 >> 4) * 2 + 1];
            s32 v6 = (s32) (((s64) v4 * 0x4000 + 0x800) >> 12);
            mUnk_1e0[j].mUnk_04 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
            s32 v5 = data_02080304[(v1 >> 4) * 2];
            s32 v7 = (s32) (((s64) v5 * 0x2000 + 0x800) >> 12);
            mUnk_1e0[j].mUnk_08 = (s32) (((s64) v3 * v7 + 0x800) >> 12);
            mUnk_500[j] = 1;
            mUnk_3c0[j] = 0;
            mUnk_528[j] = (func_0200e6f4() >> 16 & 0x7fff) << 16 >> 15;
            mUnk_460[j] = (func_0200e6f4() >> 16 & 0x7fff) << 2 >> 15;
            break;
        }
    }
}

void UnkStruct_020ecfd8::func_ov129_020ed064() {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_500[i] != 0) {
            mUnk_000[i].mUnk_04 += mUnk_1e0[i].mUnk_04;
            mUnk_000[i].mUnk_08 += mUnk_1e0[i].mUnk_08;
            s32 v1 = (s64) (((&mUnk_1e0[i]))->func_02045e10() * 6 / 8);
            if (((&mUnk_1e0[i]))->func_02045cd0() != 0) {
                ((&mUnk_1e0[i]))->func_02045f14(v1);
            }
            mUnk_3c0[i]++;
            if (mUnk_3c0[i] >= 15) {
                mUnk_500[i] = 0;
                mUnk_3c0[i] = 0;
            }
        }
    }
}

void UnkStruct_020ecfd8::func_ov129_020ecfd8() {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_500[i] != 0) {
            func_ov127_02099f14(data_ov127_020b4a60[mUnk_460[i]], mUnk_000[i].mUnk_04 >> 12, mUnk_000[i].mUnk_08 >> 12,
                                -1, 0, (void *) 0x1000, mUnk_528[i]);
        }
    }
}

s32 UnkStruct_020ec240::func_v0() {
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xe604);
    func_02067258(v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe606);
    func_02067258(v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe605);
    func_02007684(v1, 416);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    data_0208b594 |= 8;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1010;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1810;
    v1 = func_020087f0(0xe602);
    func_02067258(v1, (u16 *) G2S_GetBG2CharPtr());
    func_02067258(v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe601);
    func_02067258(v1, (u16 *) G2S_GetBG2ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe600);
    func_02067258(v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe603);
    func_02007684(v1, 416);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    data_0208b590 |= 12;
    v1 = func_020087f0(0xe607);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    func_02067258(v1, (u16 *) HW_DB_OBJ_VRAM);
    func_020087c0(v1);
    v1 = func_020087f0(0xe608);
    func_02007684(v1, 256);
    GX_LoadOBJPltt(v1, 0, 256);
    GXS_LoadOBJPltt(v1, 0, 256);
    func_020087c0(v1);
    mUnk_c0.func_ov129_020c0b54();
    mUnk_c0.func_ov129_020c0108();
    mUnk_c0.mUnk_fa = 1;
    func_v19(-1);
    return 1;
}

s32 UnkStruct_020ec240::func_v6() {
    if (mUnk_3d9c != 0) {
        (this->*mUnk_3d9c)();
    }
    mUnk_c0.func_ov129_020c0afc();
    mUnk_cac.func_ov129_020ed368();
    return 1;
}

s32 UnkStruct_020ec240::func_v9() {
    mUnk_c0.func_ov129_020c06dc();
    func_ov129_020ecc08();
    func_ov129_020ecb38();
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ed918();
    }
    mUnk_cac.func_ov129_020ed318();
    return 1;
}

void UnkStruct_020ec240::func_ov129_020ecc08() {
    s32 v1 = mUnk_3d8c;
    if (v1 > 240) {
        return;
    }
    if (v1 <= 60) {
        return;
    }
    s32 v2 = v1 / 60;
    if (v2 >= 4) {
        v2 = 3;
    }
    func_ov129_020b8c9c(128, 96, v2, -1, -1, 2048, 0, 0);
}

void UnkStruct_020ec240::func_ov129_020ecb38() {
    if (mUnk_3d90 < 0) {
        return;
    }
    func_ov127_02099fd0(data_ov129_0211bc44[3], 128, 16, 0);
    if (mUnk_3d90 == 0) {
        func_ov129_020b8c9c(128, 40, 0, 1, 0, 2048, 0, 0);
    } else {
        func_ov129_020b8c9c(128, 40, (mUnk_3d90 - 1) / 60 + 1, 1, 0, 2048, 0, 0);
    }
}

void UnkStruct_020ec240::func_v19(s32 a) {
    data_ov129_021220f8 = 0;
    mUnk_c0.func_ov129_020c0b14();
    for (s32 i = 0; i < 20; i++) {
        UnkStruct_020391e8 v1((i % 5 * 42 + 44) << 12, (i / 5 + 1) * 40 << 12);
        mUnk_1bc[i].func_ov129_020ee5c4(&v1);
    }
    mUnk_cac.func_ov129_020ed3b8();
    for (s32 j = 0; j < data_02088804; j++) {
        mUnk_cac.func_ov129_020ed2e4(j, mUnk_c0.mUnk_04.mUnk_04 + mUnk_c0.mUnk_18[j].mUnk_00);
    }
    mUnk_3d8c = 0;
    mUnk_3d90 = -1;
    mUnk_3d94 = 0;
    mUnk_3d9c = data_ov129_0211a684;
    mUnk_3d98 = 0;
    data_ov129_02118560 = 128;
    data_ov129_0211856c = 160;
}

void UnkStruct_020ec240::func_ov129_020ec9a0() {
    mUnk_3d9c = data_ov129_0211a67c;
    mUnk_3d8c = 241;
}

void UnkStruct_020ec240::func_ov129_020ec8e4() {
    mUnk_3d8c--;
    if (mUnk_3d8c == 60) {
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else if (mUnk_3d8c == 120 || mUnk_3d8c == 180 || mUnk_3d8c == 240) {
        func_ov130_021232bc(22);
    } else if (mUnk_3d8c <= 0) {
        func_ov127_020996ac(13);
        mUnk_3d9c = data_ov129_0211a674;
    }
}

void UnkStruct_020ec240::func_ov129_020ec8b8() {
    mUnk_3d90 = 1800;
    mUnk_3d9c = data_ov129_0211a64c;
}

void UnkStruct_020ec240::func_ov129_020ec5a8() {
    u32 v1 = (func_0200e6f4() >> 16 & 0x7fff) * (mUnk_3d90 / 96 * 3 + 10) >> 15;
    s32 v2 = 0;
    if (data_ov130_02139600 == 0) {
        if (v1 - 1 <= 2) {
            v2 = 1;
        }
    } else if (data_ov130_02139600 == 1) {
        if (v1 - 1 <= 1) {
            v2 = 1;
        } else if (v1 == 3) {
            v2 = 4;
        }
    } else if (v1 - 1 <= 2) {
        if (((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) == 0) {
            v2 = 1;
        } else {
            v2 = 4;
        }
    }
    if (mUnk_3d90 < 600) {
        if (v2 == 1) {
            v2 = 2;
        } else if (v2 == 4) {
            v2 = 5;
        }
    }
    if (v2 != 0) {
        mUnk_1bc[(func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15].func_ov129_020ee398(v2);
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ee0fc();
        for (s32 j = 0; j < data_02088804; j++) {
            s32 v3 = func_ov129_020b9200(j);
            if (mUnk_1bc[i].func_ov129_020ed864(v3) != 0) {
                mUnk_1bc[i].func_ov129_020ed778();
                func_ov129_020c0428(v3, 1);
                mUnk_1bc[i].func_ov129_020ee408(v3, 1);
                mUnk_cac.func_ov129_020ed300(v3);
            } else if (mUnk_1bc[i].func_ov129_020ed83c(v3) != 0) {
                mUnk_1bc[i].func_ov129_020ed778();
                func_ov129_020c03d4(v3, 3);
                mUnk_1bc[i].func_ov129_020ee408(v3, -3);
            }
        }
    }
    if (mUnk_3d90 > 0) {
        mUnk_3d90--;
        s32 v4 = mUnk_3d90;
        if (v4 % 60 != 0) {
            return;
        }
        if (v4 < 0) {
            return;
        }
        if (v4 == 0) {
            func_ov130_021232bc(70);
        } else if (v4 <= 180) {
            func_ov130_021232bc(67);
        } else if (v4 <= 360) {
            func_ov130_021232bc(68);
        } else if (v4 <= 600) {
            func_ov130_021232bc(69);
        }
    } else {
        mUnk_3d9c = data_ov129_0211a664;
    }
}

void UnkStruct_020ec240::func_ov129_020ec574() {
    func_ov130_02122d50();
    mUnk_3d9c = data_ov129_0211a644;
    mUnk_3d94 = 60;
}

void UnkStruct_020ec240::func_ov129_020ec508() {
    mUnk_3d94--;
    if (mUnk_3d94 <= 0) {
        mUnk_3d9c = data_ov129_0211a654;
        mUnk_3d90 = -1;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ee0fc();
    }
}

void UnkStruct_020ec240::func_ov129_020ec4cc() {
    mUnk_c0.func_ov129_020c0160(163840);
    mUnk_3d98 = 44;
    mUnk_3d9c = data_ov129_0211a66c;
}

void UnkStruct_020ec240::func_ov129_020ec470() {
    if (mUnk_3d98 > 0) {
        mUnk_3d98--;
    } else {
        mUnk_3d9c = data_ov129_0211a65c;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ee0fc();
    }
}

void UnkStruct_020ec240::func_ov129_020ec414() {
    mUnk_3d9c = data_ov129_0211a68c;
    if (mUnk_c0.func_ov129_020bfab8() == 1) {
        func_ov129_020b91cc(12);
        return;
    }
    func_ov129_020b91cc(func_ov129_020c033c(func_02046c28()) + 13);
}

void UnkStruct_020ec240::func_ov129_020ec3e4() {
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ee0fc();
    }
}

UnkStruct_020ec36c::~UnkStruct_020ec36c() {}

UnkStruct_020ec318::~UnkStruct_020ec318() {}

UnkStruct_020ec240::~UnkStruct_020ec240() {}

UnkStruct_020ead90 *func_ov129_020ec1c4(void) {
    return new UnkStruct_020ead90();
}

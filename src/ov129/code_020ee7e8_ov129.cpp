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
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_0202509c.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0201b518.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_02021108.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/data_02080304.h"
#include "ov129/code_020f4dec_ov129.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "ov129/code_020f6328_ov129.h"
#include "main/code_0200c7d4.h"
#include "main/code_02013c00.h"

UnkStruct_020ee918::UnkStruct_020ee918() : mUnk_04(NULL), mUnk_08(NULL) {}

UnkStruct_020f07e4 *func_ov129_020f09f4(void) {
    return new UnkStruct_020f07e4();
}

s32 UnkStruct_020f07e4::func_v0() {
    func_ov127_02099af0(32);
    func_ov129_020b98cc();
    func_ov129_020b97fc();
    void *v1 = func_020087f0(0xcd14);
    void *v2 = func_020087f0(0xcd07);
    func_02067258(v1, (u16 *) HW_DB_OBJ_VRAM);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v2, 0, 256);
    GXS_LoadOBJPltt(v2, 0, 256);
    func_020087c0(v1);
    func_020087c0(v2);
    data_0208b594 = 17;
    data_0208b590 = 24;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT &= ~3;
    mUnk_c0.func_ov127_0209dc5c();
    if (!mUnk_984.func_ov127_0209ec2c()) {
        return 0;
    }
    func_v19(-1);
    mUnk_35ea = 0;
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
    mUnk_97c = data_ov129_0211a764;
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
    mUnk_97c = data_ov129_0211a75c;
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
    mUnk_97c = data_ov129_0211a73c;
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
    mUnk_97c = data_ov129_0211a754;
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
    mUnk_97c = data_ov129_0211a74c;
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
    mUnk_97c = data_ov129_0211a744;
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

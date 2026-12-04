#include "ov010/code_020d0288.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020ced44.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d3e00.h"
#include "ov010/code_020d2898.h"
#include "ov010/code_020d1fd8.h"
#include "ov010/code_020d141c.h"
#include "ov010/code_020d1378_ov010.h"
#include "ov010/code_020d0da4.h"
#include "ov010/code_020d5358.h"

extern "C" const Unk0216c014 data_ov010_02121628 = {0x10080000, 0, 0x11000};

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk021245a8 data_ov010_021245a8 = {func_ov010_020d5830, 0x11500f1, 0};

UnkStruct_020d5240 *func_ov010_020d5830(void) {
    return new UnkStruct_020d5240();
}

BOOL UnkStruct_020d5240::func_ov010_020d5750(Unk020d5240Fn a, u8 b) {
    if (mUnk_4b4[b] != a) {
        if (mUnk_4b4[b] != 0) {
            mUnk_4e6[b] = -1;
            (this->*mUnk_4b4[b])(b);
        }
        mUnk_4b4[b] = a;
        mUnk_4e6[b] = 0;
        (this->*mUnk_4b4[b])(b);
    }
    return 1;
}

void UnkStruct_020d5240::func_ov010_020d56e0(u8 a) {
    if (mUnk_4b4[a] == 0) {
        func_ov010_020d5750(&UnkStruct_020d5240::func_ov010_020d561c, a);
    }
    (this->*mUnk_4b4[a])(a);
}

s32 UnkStruct_020d5240::func_v41() {}

void UnkStruct_020d5240::func_ov010_020d56b0() {
    if (mUnk_3d3 == 2) {
        func_ov010_020ceec8();
    } else {
        func_ov010_020cefd0();
    }
}

BOOL UnkStruct_020d5240::func_ov010_020d561c(u8 a) {
    s8 *p = &mUnk_4e6[a];
    if (*p == 0) {
        mUnk_4dc = 4;
        *p = *p + 1;
        mUnk_412 = 1;
    } else if (*p != -1) {
        mUnk_1d0.func_ov000_020aa990(0);
        if (mUnk_4dc != 0) {
            mUnk_4dc--;
            func_ov010_020d56b0();
        } else {
            this->func_0204d08c();
        }
    }
    return 1;
}

s32 UnkStruct_020d5240::func_v0() {
    u32 v2;
    u32 v1 = mUnk_08;
    v2 = (v1 >> 4) & 3;
    mUnk_4eb = v2;
    mUnk_3d3 = (v1 >> 24) & 3;
    mUnk_5c.x += 0x8000;
    mUnk_5c.y -= 0x10000;
    mUnk_1d0.func_ov000_020ab010(this, 0, &data_ov010_02121628, 0, 0);
    u8 v3 = (v1 >> 16) & 3;
    s8 v4 = v3;
    mUnk_11e = v4;
    mUnk_1d0.mUnk_8e = v4;
    BOOL v5 = 0;
    if (v3 != 3) {
        BOOL v7 = func_02020608(v3)->mUnk_7ac == 3;
        if (v7) {
            v5 = 1;
        }
    }
    u16 v6 = 0;
    if (v5) {
        v6 = 2;
    }
    if (func_ov000_0209a0e8() & 0x80000000) {
        v6 = v6 + 1;
    }
    mUnk_4e0 = v6;
    mUnk_4e2 = 4;
    mUnk_4e4 = 0;
    mUnk_3dd = 1;
    if (((v1 >> 12) & 0xf) == 0) {
        mUnk_ec.x = 0x1000;
        mUnk_ec.y = 0x1000;
        mUnk_ec.z = 0x1000;
        if (mUnk_4eb != 3) {
            mUnk_4a4.x = mUnk_ec.x;
            mUnk_4a4.y = mUnk_ec.y;
            mUnk_4a4.z = mUnk_ec.z;
            mUnk_488.mUnk_10 = func_ov010_020cf384;
            mUnk_488.mUnk_14 = (Unk020abcfcFn) func_ov010_020cf210;
            mUnk_488.mUnk_18 = 0;
            mUnk_488.mUnk_00 = -0x8000;
            mUnk_488.mUnk_04 = 0x10000;
            mUnk_488.mUnk_08 = 0x8000;
            mUnk_488.mUnk_0c = 0;
            mUnk_41c.func_ov000_020ab7b8(this, &mUnk_488, 0, 0, &mUnk_4a4);
            mUnk_41c.mUnk_6b = 1;
            mUnk_41c.func_ov000_020ab3b4();
            mUnk_cc.y = 0x1000;
            mUnk_4e4 = 1;
        }
    }
    func_ov010_020cee6c();
    func_ov010_020d5750(&UnkStruct_020d5240::func_ov010_020d561c, (u8) mUnk_4e2);
    func_ov010_020e653c(0x16, &mUnk_5c, 0, 0, v4, v2 | ((u8) ((v1 >> 20) & 0xf) << 8));
    return 1;
}

s32 UnkStruct_020d5240::func_v6() {
    func_ov010_020d56e0(mUnk_4e2);
    if (mUnk_4e4 != 0) {
        mUnk_41c.func_ov000_020ab2cc();
    }
    mUnk_405[0] = -1;
    mUnk_405[1] = -1;
    mUnk_407[0] = -1;
    mUnk_407[1] = -1;
    mUnk_3e0 = 0;
    mUnk_3e1 = 0;
    mUnk_3c6[2] = 0;
    return 1;
}

s32 UnkStruct_020d5240::func_v9() {
    return 1;
}

void UnkStruct_020d5240::func_v12() {}

s32 UnkStruct_020d5240::func_v3() {
    if (mUnk_4e4 != 0) {
        mUnk_41c.func_ov000_020ab350();
    }
    return 1;
}

inline UnkStruct_020d5240::~UnkStruct_020d5240() {}

#include "ov054/code_0216763c_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021706ac::UnkStruct_021706ac() {}

Unk021706acFn data_ov054_02172624 = &UnkStruct_021706ac::func_ov054_02167900;

UnkStruct_021706ac::~UnkStruct_021706ac() {}

BOOL UnkStruct_021706ac::func_v3() {
    mUnk_3f8.func_ov000_020ab350();
    return 1;
}

BOOL UnkStruct_021706ac::func_v9() {
    func_0200d578(data_ov054_0216f70c, mUnk_5c.mUnk_04 + mUnk_474, mUnk_5c.mUnk_08 + 0x10000, 0x10, 0, 0, 0, 0, 0, 0);
    return 1;
}

BOOL UnkStruct_021706ac::func_v20() {
    if (mUnk_478 != 0) {
        mUnk_478 -= 1;
    }
    func_ov054_021679e8();
    mUnk_3f8.func_ov000_020ab2cc();
    mUnk_47c[0] = -1;
    mUnk_47c[1] = -1;
    func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_021706ac::func_ov054_021677e4() {
    mUnk_5c.mUnk_04 += 0x10000;
    mUnk_5c.mUnk_08 -= 0x10000;
    mUnk_6c.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_6c.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_6c.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_464.mUnk_04 = mUnk_f0;
    mUnk_464.mUnk_08 = mUnk_f4;
    mUnk_464.mUnk_0c = mUnk_f8;
    mUnk_3f8.func_ov000_020ab7b8(this, &data_ov054_02170688, 0, 0, (UnkStruct_020391e8 *) &mUnk_464);
    mUnk_3f8.mUnk_6a = 0xc0;
    mUnk_3f8.func_ov000_020ab3b4();
    mUnk_36c.mUnk_04 = 0x20;
    mUnk_36c.mUnk_08 = 0x10;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 8;
    mUnk_378.mUnk_04 = 0x20;
    mUnk_378.mUnk_08 = 0x10;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_e0 = 0;
    mUnk_e4 = -0x2000;
    mUnk_e8 = 0;
    mUnk_bc = 0;
    mUnk_47c[0] = -1;
    mUnk_47c[1] = -1;
    func_ov054_02167a30(&data_ov054_02172624);
    UnkStruct_021706ac::func_v9();
    return 1;
}

BOOL UnkStruct_021706ac::func_ov054_02167900() {
    s8 v1 = mUnk_47e;
    if (v1 == 0) {
        mUnk_47e = v1 + 1;
        mUnk_474 = 0;
        mUnk_478 = 11;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u16 v2 = mUnk_478;
        if (v2 != 0) {
            if (v2 == 1) {
                mUnk_bc = -0x300;
                mUnk_474 = 0;
            } else if (mUnk_bc == 0) {
                if ((data_02088bd8 & 2) != 0) {
                    mUnk_474 ^= 0x1000;
                }
            }
        } else {
            if (func_ov000_0209c6d4(&mUnk_5c, -0x300) == 0) {
                mUnk_e4 = -0x2000;
            }
            func_ov000_0209c590(&mUnk_5c, &mUnk_6c, mUnk_350, 1);
        }
    }
    return 1;
}

void UnkStruct_021706ac::func_ov054_021679e8() {
    if (mUnk_3f4 == 0) {
        func_ov054_02167a30(&data_ov054_02172624);
    }
    (this->*(*mUnk_3f4))();
}

BOOL UnkStruct_021706ac::func_ov054_02167a30(Unk021706acFn *a) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_47e = -1;
            (this->*(*mUnk_3f4))();
        }
        mUnk_3f4 = a;
        mUnk_47e = 0;
        (this->*(*mUnk_3f4))();
    }
    return 1;
}

UnkStruct_021706ac *func_ov054_02167abc(void) {
    return new UnkStruct_021706ac;
}

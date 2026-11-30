#include "ov054/code_0216705c_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02170568::UnkStruct_02170568() {}

Unk02170568Fn data_ov054_0217261c = &UnkStruct_02170568::func_ov054_0216732c;

UnkStruct_02170568::~UnkStruct_02170568() {}

BOOL UnkStruct_02170568::func_v3() {
    mUnk_3f8.func_ov000_020ab350();
    return 1;
}

void UnkStruct_02170568::func_ov000_0209d9fc() {}

BOOL UnkStruct_02170568::func_v9() {
    func_0200d578(data_ov054_0216f71c, mUnk_5c.mUnk_04 + mUnk_474, mUnk_5c.mUnk_08 + 0x8000, 0x10, 0, 0, 0, 0, 0, 0);
    return 1;
}

BOOL UnkStruct_02170568::func_v20() {
    if (mUnk_478 != 0) {
        mUnk_478 -= 1;
    }
    func_ov054_02167524();
    mUnk_3f8.func_ov000_020ab2cc();
    mUnk_47c[0] = -1;
    mUnk_47c[1] = -1;
    func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_02170568::func_ov054_02167208() {
    mUnk_5c.mUnk_04 += 0x8000;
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
    mUnk_3f8.func_ov000_020ab7b8(this, &data_ov054_02170544, 0, 0, (UnkStruct_020391e8 *) &mUnk_464);
    mUnk_3f8.mUnk_6a = 0xd0;
    mUnk_3f8.func_ov000_020ab3b4();
    mUnk_47c[0] = -1;
    mUnk_47c[1] = -1;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_e0 = 0;
    mUnk_e4 = -0x2000;
    mUnk_e8 = 0;
    mUnk_bc = 0;
    mUnk_47a = 4;
    mUnk_36c.mUnk_04 = 0x10;
    mUnk_36c.mUnk_08 = 0x10;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 8;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x10;
    func_ov054_0216756c(&data_ov054_0217261c);
    UnkStruct_02170568::func_v9();
    return 1;
}

BOOL UnkStruct_02170568::func_ov054_0216732c() {
    s8 v1 = mUnk_480;
    if (v1 == 0) {
        mUnk_480 = v1 + 1;
        mUnk_478 = 0x70;
        mUnk_474 = 0;
    } else if (v1 != -1) {
        func_ov054_02167414();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_478 < 0x50) {
            if (mUnk_478 == 0x40) {
                mUnk_bc = -0x300;
                mUnk_474 = 0;
            }
            if (mUnk_bc == 0) {
                if ((data_02088bd8 & 2) != 0) {
                    mUnk_474 ^= 0x1000;
                }
            } else {
                if (func_ov000_0209c6d4(&mUnk_5c, -0x300) == 0) {
                    mUnk_e4 = -0x2000;
                }
                func_ov000_0209c590(&mUnk_5c, &mUnk_6c, mUnk_350, 1);
            }
        }
    }
    return 1;
}

void UnkStruct_02170568::func_ov054_02167414() {
    if (mUnk_47c[0] >= 0 || mUnk_47c[1] >= 0) {
        mUnk_47a = 4;
    }
    if (mUnk_47c[0] != -1) {
        return;
    }
    if (mUnk_47c[1] != -1) {
        return;
    }
    if (mUnk_bc != 0) {
        return;
    }
    if (mUnk_47a != 0) {
        mUnk_47a -= 1;
        return;
    }
    func_ov000_020af30c(data_ov000_020cad40, (u16) ((mUnk_5c.mUnk_04 - 0x8000) >> 12),
                        (u16) (-((mUnk_5c.mUnk_08 + 0x10000) >> 12)), 9, 0);
    func_0204d08c((Unk0204ccec *) this);
}

void UnkStruct_02170568::func_ov054_021674ec(UnkStruct_020986e0 *a) {
    BOOL v1 = a->mUnk_11c == 1;
    if (v1 == 0) {
        return;
    }
    s8 v2 = a->mUnk_11e;
    mUnk_47c[v2] = v2;
    mUnk_47a = 4;
}

void UnkStruct_02170568::func_ov054_02167524() {
    if (mUnk_3f4 == 0) {
        func_ov054_0216756c(&data_ov054_0217261c);
    }
    (this->*(*mUnk_3f4))();
}

BOOL UnkStruct_02170568::func_ov054_0216756c(Unk02170568Fn *a) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_480 = -1;
            (this->*(*mUnk_3f4))();
        }
        mUnk_3f4 = a;
        mUnk_480 = 0;
        (this->*(*mUnk_3f4))();
    }
    return 1;
}

UnkStruct_02170568 *func_ov054_021675f8(void) {
    return new UnkStruct_02170568;
}

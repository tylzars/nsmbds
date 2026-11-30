#include "ov054/code_02159664_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0216d888::UnkStruct_0216d888() : mUnk_3f4(0) {}

inline UnkStruct_0216d888::~UnkStruct_0216d888() {}

inline UnkStruct_0216dd70::UnkStruct_0216dd70() {}

Unk0216dd70Fn data_ov054_021717c8 = &UnkStruct_0216dd70::func_ov054_02159c94;
Unk0216dd70Fn data_ov054_021717c0 = &UnkStruct_0216dd70::func_ov054_02159ab8;
Unk0216dd70Fn data_ov054_021717b8 = &UnkStruct_0216dd70::func_ov054_021599a4;

UnkStruct_0216dd70::~UnkStruct_0216dd70() {}

BOOL UnkStruct_0216dd70::func_v3() {
    mUnk_41c.func_ov000_020ab350();
    return 1;
}

BOOL UnkStruct_0216dd70::func_v9() {
    func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[data_ov054_0216c130[mUnk_4a8 & 1]], mUnk_5c.mUnk_04,
                  mUnk_5c.mUnk_08 + mUnk_3f4.mUnk_08 * 8, 0x20, 0, 0, (s32 *) &mUnk_3f4, 0, 0, 0);
    return 1;
}

BOOL UnkStruct_0216dd70::func_v6() {
    func_ov054_02159d98();
    mUnk_41c.func_ov000_020ab2cc();
    mUnk_412 = 0;
    mUnk_413 = 0;
    mUnk_405 = -1;
    mUnk_406 = -1;
    mUnk_407 = -1;
    mUnk_408 = -1;
    return 1;
}

BOOL UnkStruct_0216dd70::func_ov054_02159858() {
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_494.mUnk_04 = mUnk_f0;
    mUnk_494.mUnk_08 = mUnk_f4;
    mUnk_494.mUnk_0c = mUnk_f8;
    mUnk_41c.func_ov000_020ab7b8(this, &data_ov054_0216dd4c, 0, 0, (UnkStruct_020391e8 *) &mUnk_494);
    mUnk_41c.func_ov000_020ab3b4();
    mUnk_3dd = 1;
    mUnk_400 = mUnk_5c.mUnk_08;
    ((UnkStruct_020cee6c *) this)->func_ov010_020cee6c();
    func_ov054_02159de0(&data_ov054_021717c8);
    mUnk_48c = 0;
    u8 v1 = data_ov000_020ca2a4.mUnk_00b[0];
    if (v1 != 0) {
        mUnk_4a4 = v1 - 1;
        mUnk_48c = (u64) 1 << mUnk_4a4;
        if ((mUnk_48c & data_0208af3c) != 0) {
            mUnk_4a6 = 1;
        } else {
            mUnk_4a6 = 0;
        }
    } else {
        mUnk_4a6 = 0;
    }
    mUnk_4a8 = 0;
    UnkStruct_0216dd70::func_v9();
    return 1;
}

BOOL UnkStruct_0216dd70::func_ov054_021599a4() {
    s8 v1 = mUnk_4ab;
    if (v1 == 0) {
        func_ov054_02159bc4();
        mUnk_d4 = -0x2000;
        mUnk_4ab = mUnk_4ab + 1;
    } else if (v1 != -1) {
        mUnk_d4 = mUnk_d4 + 0x480;
        if (mUnk_d4 >= 0x2000) {
            mUnk_d4 = 0x2000;
        }
        if (mUnk_d4 < 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0xe0;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_412 = 0;
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0xe0;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        if (mUnk_400 <= mUnk_5c.mUnk_08) {
            mUnk_5c.mUnk_08 = mUnk_400;
            mUnk_40b = 0;
            mUnk_40c = 0;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            func_ov054_02159de0(&data_ov054_021717c8);
            mUnk_4a8 = 0;
        }
    }
    return 1;
}

BOOL UnkStruct_0216dd70::func_ov054_02159ab8() {
    s8 v1 = mUnk_4ab;
    if (v1 == 0) {
        func_ov054_02159bc4();
        mUnk_d4 = 0x2000;
        mUnk_4ab = mUnk_4ab + 1;
    } else if (v1 != -1) {
        mUnk_d4 = mUnk_d4 - 0x400;
        if (mUnk_d4 <= -0x2000) {
            mUnk_d4 = -0x2000;
        }
        if (mUnk_d4 > 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0x80;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0x80;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        if (mUnk_400 >= mUnk_5c.mUnk_08) {
            mUnk_5c.mUnk_08 = mUnk_400;
            mUnk_40b = 0;
            mUnk_40c = 0;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            func_ov054_02159de0(&data_ov054_021717c8);
            mUnk_4a8 = 0;
        }
    }
    return 1;
}

void UnkStruct_0216dd70::func_ov054_02159bc4() {
    mUnk_4aa = 0;
    mUnk_4a8 = 1;
    if ((mUnk_48c & data_0208af3c) != 0) {
        mUnk_4a6 = 1;
    } else {
        mUnk_4a6 = 0;
    }
    mUnk_4a6 = mUnk_4a6 ^ 1;
    if (mUnk_4a6 == 0) {
        if (mUnk_33c != 0) {
            func_ov000_020995a4((u8) mUnk_4a4, 0, 0, 0, 0);
        }
    } else {
        if (mUnk_33c != 0) {
            func_ov000_020995a4((u8) mUnk_4a4, 0, 1, 0, 0);
        }
    }
}

BOOL UnkStruct_0216dd70::func_ov054_02159c94() {
    s8 v1 = mUnk_4ab;
    if (v1 == 0) {
        mUnk_4ab = v1 + 1;
    } else if (v1 != -1) {
        func_ov054_02159d0c();
        if ((mUnk_48c & data_0208af3c) != 0) {
            mUnk_4a6 = 1;
        } else {
            mUnk_4a6 = 0;
        }
    }
    return 1;
}

BOOL UnkStruct_0216dd70::func_ov054_02159d0c() {
    if (mUnk_412 != 0 && mUnk_488 == &data_ov054_021717c8) {
        func_ov054_02159de0(&data_ov054_021717c0);
        return 1;
    }
    u8 v1 = mUnk_413;
    if (v1 == 2 && mUnk_488 == &data_ov054_021717c8) {
        func_ov054_02159de0(&data_ov054_021717b8);
        return 1;
    }
    if (v1 == 1) {
        ((UnkStruct_020cee6c *) this)->func_ov010_020cefd0();
    }
    return 0;
}

void UnkStruct_0216dd70::func_ov054_02159d98() {
    if (mUnk_488 == 0) {
        func_ov054_02159de0(&data_ov054_021717c8);
    }
    (this->*(*mUnk_488))();
}

BOOL UnkStruct_0216dd70::func_ov054_02159de0(Unk0216dd70Fn *a) {
    if (mUnk_488 != a) {
        if (mUnk_488 != 0) {
            mUnk_4ab = -1;
            (this->*(*mUnk_488))();
        }
        mUnk_488 = a;
        mUnk_4ab = 0;
        (this->*(*mUnk_488))();
    }
    return 1;
}

UnkStruct_0216dd70 *func_ov054_02159e6c(void) {
    return new UnkStruct_0216dd70;
}

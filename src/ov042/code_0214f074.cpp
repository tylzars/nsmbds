#include "ov042/code_0214f074.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a6d3c.h"
#include "main/code_020119e8.h"
#include "main/code_02005230.h"
#include "ov042/unk_types.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_021526e0::func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s32 r4 = mUnk_120.mUnk_3c[4];
    Unk021526e0Fn f = data_ov042_021525d8;
    BOOL e = mUnk_5bc == f;
    if (e == 0) {
        return;
    }
    u8 t = mUnk_2bd;
    if ((t == 1 && r4 > 0) || (t == 0 && r4 < 0)) {
        func_ov042_02151548(data_ov042_021526a0);
    }
}

void UnkStruct_021526e0::func_ov042_0214f130() {
    mUnk_628 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_5f0 = data_ov042_02151aa4.mUnk_00;
    mUnk_5f4 = data_ov042_02151aa4.mUnk_04;
    mUnk_5f8 = data_ov042_02151aa4.mUnk_08;
    mUnk_5fc = data_ov042_02151ab0.mUnk_00;
    mUnk_600 = data_ov042_02151ab0.mUnk_04;
    mUnk_604 = data_ov042_02151ab0.mUnk_08;
    mUnk_608 = data_ov042_02151abc.mUnk_00;
    mUnk_60c = data_ov042_02151abc.mUnk_04;
    mUnk_610 = data_ov042_02151abc.mUnk_08;
    mUnk_120.mUnk_14.mUnk_08 = 0x8000;
    mUnk_ec.x = 0x1b00;
    mUnk_ec.y = 0x1b00;
    mUnk_ec.z = 0x1b00;
}

BOOL UnkStruct_021526e0::func_v20() {
    UnkStruct_02039208 v1;
    mUnk_624 = mUnk_623;
    func_ov042_021514e4();
    if (func_ov000_02098fbc() != 0) {
        func_ov000_0209ab90(1, 0, 0x18000, 0);
        func_v55();
        return 1;
    }
    if (mUnk_628 == 1) {
        if (func_ov000_0209917c(&mUnk_5c) != 0) {
            func_v55();
            return 1;
        }
        v1.x = mUnk_5c.x;
        v1.y = mUnk_5c.y;
        v1.z = mUnk_5c.z;
        v1.y = v1.y + 0x6000;
        mUnk_3be = func_ov000_0209c6d4(&v1, -0x300);
    } else if (mUnk_628 == 4) {
        func_ov000_0209c820(0x300);
    } else {
        func_ov000_0209c820(-0x300);
    }
    Unk021526e0Fn f = data_ov042_02152598;
    BOOL e = mUnk_5bc == f;
    if (e == 0) {
        func_ov000_0209adb0(0);
    }
    mUnk_614 = data_ov000_020cae0c[data_02085a7c];
    return 1;
}

s32 UnkStruct_021526e0::func_v0() {
    if (mUnk_0c == 0x7b) {
        mUnk_628 = 4;
    } else {
        mUnk_628 = mUnk_08 & 3;
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    mUnk_5e8 = 0;
    mUnk_5ec = 0;
    mUnk_2c6 = 0x8205;
    mUnk_36c.mUnk_04 = 16;
    mUnk_36c.mUnk_08 = 16;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 8;
    mUnk_378.mUnk_04 = 16;
    mUnk_378.mUnk_08 = 16;
    mUnk_614 = data_ov000_020cae0c[data_02085a7c];
    if (mUnk_628 == 4) {
        mUnk_5cc.mUnk_00 = data_ov042_02151afc.mUnk_00;
        mUnk_5cc.mUnk_04 = data_ov042_02151afc.mUnk_04;
        mUnk_5cc.mUnk_08 = data_ov042_02151afc.mUnk_08;
        mUnk_5cc.mUnk_0c = data_ov042_02151afc.mUnk_0c;
        mUnk_5cc.mUnk_10 = data_ov042_02151afc.mUnk_10;
        mUnk_5cc.mUnk_11 = data_ov042_02151afc.mUnk_11;
        mUnk_5cc.mUnk_12 = data_ov042_02151afc.mUnk_12;
        mUnk_5cc.mUnk_14 = data_ov042_02151afc.mUnk_14;
        mUnk_5cc.mUnk_16 = data_ov042_02151afc.mUnk_16;
        mUnk_5cc.mUnk_18 = data_ov042_02151afc.mUnk_18;
        mUnk_120.func_ov000_020a47a0(this, &mUnk_5cc, 0);
        mUnk_120.func_ov000_020a46bc();
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_5f0 = data_ov042_02151aa4.mUnk_00;
        mUnk_5f4 = data_ov042_02151aa4.mUnk_04;
        mUnk_5f8 = data_ov042_02151aa4.mUnk_08;
        mUnk_5fc = data_ov042_02151ab0.mUnk_00;
        mUnk_600 = data_ov042_02151ab0.mUnk_04;
        mUnk_604 = data_ov042_02151ab0.mUnk_08;
        mUnk_608 = data_ov042_02151abc.mUnk_00;
        mUnk_60c = data_ov042_02151abc.mUnk_04;
        mUnk_610 = data_ov042_02151abc.mUnk_08;
    } else if (mUnk_628 == 1) {
        mUnk_5f0 = data_ov042_02151ac8.mUnk_00;
        mUnk_5f4 = data_ov042_02151ac8.mUnk_04;
        mUnk_5f8 = data_ov042_02151ac8.mUnk_08;
        mUnk_5fc = data_ov042_02151ad4.mUnk_00;
        mUnk_600 = data_ov042_02151ad4.mUnk_04;
        mUnk_604 = data_ov042_02151ad4.mUnk_08;
        mUnk_608 = data_ov042_02151ae0.mUnk_00;
        mUnk_60c = data_ov042_02151ae0.mUnk_04;
        mUnk_610 = data_ov042_02151ae0.mUnk_08;
    } else {
        mUnk_5cc.mUnk_00 = data_ov042_02151afc.mUnk_00;
        mUnk_5cc.mUnk_04 = data_ov042_02151afc.mUnk_04;
        mUnk_5cc.mUnk_08 = data_ov042_02151afc.mUnk_08;
        mUnk_5cc.mUnk_0c = data_ov042_02151afc.mUnk_0c;
        mUnk_5cc.mUnk_10 = data_ov042_02151afc.mUnk_10;
        mUnk_5cc.mUnk_11 = data_ov042_02151afc.mUnk_11;
        mUnk_5cc.mUnk_12 = data_ov042_02151afc.mUnk_12;
        mUnk_5cc.mUnk_14 = data_ov042_02151afc.mUnk_14;
        mUnk_5cc.mUnk_16 = data_ov042_02151afc.mUnk_16;
        mUnk_5cc.mUnk_18 = data_ov042_02151afc.mUnk_18;
        mUnk_120.func_ov000_020a47a0(this, &mUnk_5cc, 0);
        mUnk_120.func_ov000_020a46bc();
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_5f0 = data_ov042_02151aa4.mUnk_00;
        mUnk_5f4 = data_ov042_02151aa4.mUnk_04;
        mUnk_5f8 = data_ov042_02151aa4.mUnk_08;
        mUnk_5fc = data_ov042_02151ab0.mUnk_00;
        mUnk_600 = data_ov042_02151ab0.mUnk_04;
        mUnk_604 = data_ov042_02151ab0.mUnk_08;
        mUnk_608 = data_ov042_02151abc.mUnk_00;
        mUnk_60c = data_ov042_02151abc.mUnk_04;
        mUnk_610 = data_ov042_02151abc.mUnk_08;
    }
    ((UnkStruct_020a6c28 *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_5fc, (Unk020abcfcB *) &mUnk_5f0,
                              (Unk020abcfcB *) &mUnk_608, 0);
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    mUnk_2bc = 1;
    mUnk_3c0 = 1;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x6000;
    mUnk_8c.z = 0;
    mUnk_61c = 0;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_620 = 2;
    mUnk_62c = 0;
    s32 s = mUnk_628;
    if (s == 4) {
        mUnk_5c.y = mUnk_5c.y + 0x6000;
        mUnk_62b = 0;
        func_ov042_02151548(data_ov042_02152620);
    } else if (s == 1) {
        func_ov042_02151548(data_ov042_021525a8);
    } else if (s == 2) {
        mUnk_cc.y = 0;
        func_ov042_02151548(data_ov042_021525b8);
    } else if (s == 3) {
        mUnk_628 = 2;
        mUnk_626 = 1;
        mUnk_9c.mUnk_04 = -0x8000;
        mUnk_cc.y = 0;
        func_ov042_02151548(data_ov042_021525a0);
    } else {
        mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
        func_ov042_02151548(data_ov042_02152590);
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_ov042_0214f808() {
    s32 s = mUnk_629;
    if (s == 0) {
        func_ov042_0214f130();
        mUnk_626 = 0;
        mUnk_9c.mUnk_04 = -0x8000;
        mUnk_61c = 0x8000;
        mUnk_dc.x = 0;
        mUnk_c0 = -0x4000;
        mUnk_629 = mUnk_629 + 1;
    } else if (s == -1) {
        mUnk_c4 = 0;
    } else {
        func_ov000_020a085c();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
            func_ov042_02151548(data_ov042_02152648);
            return 1;
        }
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mUnk_7c & 0x3f) != 0) {
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_dc.x = -mUnk_dc.x;
        }
        u16 t = mUnk_9c.mUnk_04;
        mUnk_61c = mUnk_61c - 0xc00;
        mUnk_9c.mUnk_04 = t + 0xc00;
        if ((u32) mUnk_61c > 0x8000) {
            func_ov042_02151548(data_ov042_02152668);
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_ov042_0214f98c() {
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_61c = 0x8000;
        mUnk_dc.x = 0;
        mUnk_629 = mUnk_629 + 1;
    } else if (s == -1) {
        if (mUnk_628 != 1) {
            mUnk_628 = 1;
            mUnk_ec.x = 0x1b00;
            mUnk_ec.y = 0x1b00;
            mUnk_ec.z = 0x1b00;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_5f0 = data_ov042_02151ac8.mUnk_00;
            mUnk_5f4 = data_ov042_02151ac8.mUnk_04;
            mUnk_5f8 = data_ov042_02151ac8.mUnk_08;
            mUnk_5fc = data_ov042_02151ad4.mUnk_00;
            mUnk_600 = data_ov042_02151ad4.mUnk_04;
            mUnk_604 = data_ov042_02151ad4.mUnk_08;
            mUnk_608 = data_ov042_02151ae0.mUnk_00;
            mUnk_60c = data_ov042_02151ae0.mUnk_04;
            mUnk_610 = data_ov042_02151ae0.mUnk_08;
            mUnk_120.mUnk_14.mUnk_08 = 0x6000;
        }
        mUnk_c4 = 0;
    } else {
        func_ov000_020a08c4();
        func_ov000_020a085c();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        mUnk_623 = func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1);
        if (mUnk_623 != 0) {
            if (mUnk_624 == 0) {
                if (mUnk_620 != 0) {
                    mUnk_620 = mUnk_620 - 1;
                }
                if ((mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                    mUnk_5c.y = data_ov000_020cae0c[data_02085a7c] - 0x6000;
                }
            }
            mUnk_c4 = 0x60;
            mUnk_c0 = 0x1800;
        } else {
            if (mUnk_620 == 0 && (mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                mUnk_5c.y = data_ov000_020cae0c[data_02085a7c] - 0x6000;
            }
            mUnk_c4 = 0;
            mUnk_c0 = -0x4000;
        }
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mUnk_7c & 0x3f) != 0) {
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_dc.x = -mUnk_dc.x;
        }
        u16 t = mUnk_9c.mUnk_04;
        mUnk_61c = mUnk_61c - 0x800;
        mUnk_9c.mUnk_04 = t - 0x800;
        if (mUnk_61c == 0) {
            func_ov042_02151548(data_ov042_021525d0);
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_ov042_0214fc28() {
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x1800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.z = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_629 = mUnk_629 + 1;
    } else if (s != -1) {
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_628 == 4) {
            u32 t = data_ov000_020ca2c0;
            if (((t & 10) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[0]) != 0) ||
                ((t & 20) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[1]) != 0)) {
                func_v53();
                return 1;
            }
            mUnk_cc.y = 0;
            func_ov000_0209c85c();
            func_ov000_020990d4();
            mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
            func_ov000_02099040();
            if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                mUnk_cc.y = 0;
            }
            if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
                func_ov042_02151548(data_ov042_021525f8);
                return 1;
            }
            Unk02151a7c v1 = data_ov042_02151a7c;
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov042_02151a84[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
            if (mUnk_9c.mUnk_06 == v1.mUnk_00[mUnk_2bd]) {
                mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
                func_ov042_02151548(data_ov042_021525e8);
                return 1;
            }
        } else {
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            func_ov000_020990d4();
            mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
            func_ov000_02099040();
            if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                mUnk_cc.y = 0;
                if ((s32) data_02088b94[2] > 0) {
                    mUnk_62c = 0x28;
                    mUnk_cc.y = 0x2000;
                }
            }
            if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
                func_ov042_02151548(data_ov042_021525e0);
                return 1;
            }
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov042_02151a84[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
            if (mUnk_9c.mUnk_06 == data_ov000_020c4ec8[mUnk_2bd]) {
                mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
                func_ov042_02151548(data_ov042_021525c8);
                return 1;
            }
        }
    }
    return 1;
}

void UnkStruct_021526e0::func_v33() {
    UnkStruct_020986e0::func_v33();
    mUnk_5f0 = mUnk_5f0 & ~0x2500000;
    mUnk_5fc = mUnk_5fc & ~0x100000;
    mUnk_608 = mUnk_608 & ~0x2500000;
    mUnk_1d0.mUnk_8e = -1;
}

void UnkStruct_021526e0::func_v32() {
    UnkStruct_020986e0::func_v32();
    mUnk_5f0 = mUnk_5f0 | 0x2500000;
    mUnk_5fc = mUnk_5fc | 0x100000;
    mUnk_608 = mUnk_608 | 0x2500000;
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mUnk_626 != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

BOOL UnkStruct_021526e0::func_v26() {
    if (func_ov042_02150ba4() != 0) {
        UnkStruct_021284e8 *r = func_02020608(mUnk_11e);
        mUnk_2bd = ((UnkStruct_020986e0 *) r)->mUnk_2bd;
        if (func_ov000_0209ff98() != 0) {
            mUnk_120.func_ov000_020a4658();
            func_02012398(0x70, &mUnk_5c);
            func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
            func_v62(0, 0x3000, -0x300, 0);
            return 1;
        }
        func_v36();
        mUnk_340 = 0;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_626 = 0;
        mUnk_9c.mUnk_04 = 0;
        mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
        func_ov042_02151548(data_ov042_02152600);
        return 1;
    }
    return UnkStruct_020986e0::func_v26();
}

void UnkStruct_021526e0::func_v36() {
    UnkStruct_020986e0::func_v36();
    mUnk_618 = 0;
}

void UnkStruct_021526e0::func_v35() {
    UnkStruct_020986e0::func_v35();
    if ((u32) mUnk_61c > 0x60) {
        mUnk_618 = mUnk_61c;
    }
    mUnk_ec.x = 0x1c59;
    mUnk_ec.y = 0x1c59;
    mUnk_ec.z = 0x1c59;
    mUnk_628 = 2;
}

void UnkStruct_021526e0::func_v39() {
    UnkStruct_020986e0::func_v39();
    mUnk_5f0 = mUnk_5f0 & ~0x2700000;
    mUnk_5fc = mUnk_5fc & ~0x300000;
    mUnk_608 = mUnk_608 & ~0x2700000;
    ((UnkStruct_020a6c28 *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_5fc, (Unk020abcfcB *) &mUnk_5f0,
                              (Unk020abcfcB *) &mUnk_608, 0);
    mUnk_1d0.mUnk_8e = -1;
    mUnk_3df = 0;
    mUnk_629 = 0;
    func_ov042_02151548(data_ov042_02152608);
}

void UnkStruct_021526e0::func_v38() {
    UnkStruct_020986e0::func_v38();
    mUnk_5f0 = mUnk_5f0 | 0x2700000;
    mUnk_5fc = mUnk_5fc | 0x300000;
    mUnk_608 = mUnk_608 | 0x2700000;
    ((UnkStruct_020a6c28 *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, &data_ov000_020c1fa8, (Unk020abcfcB *) &mUnk_5f0, (Unk020abcfcB *) &mUnk_608,
                              0);
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mUnk_626 != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

BOOL UnkStruct_021526e0::func_v30() {
    UnkStruct_020986e0::func_v30();
    if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
        func_v39();
        mUnk_340 = 0;
        func_ov042_02151548(data_ov042_02152580);
        return 1;
    }
    if (mUnk_dc.x == 0 && (mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
        mUnk_620 = 2;
        mUnk_cc.x = data_ov042_02151a78[mUnk_2bd];
        mUnk_dc.x = mUnk_cc.x;
        ((UnkStruct_020a6c28 *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_5fc, (Unk020abcfcB *) &mUnk_5f0,
                                  (Unk020abcfcB *) &mUnk_608, 0);
    }
    return 1;
}

// non-matching: order: ldr r1, [pc, #20] before str r0, [r4, #832] vs after it; 2 words differ (first +0x44)
BOOL UnkStruct_021526e0::func_v28() {
    UnkStruct_020986e0::func_v28();
    if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) == 0) {
        return 1;
    }
    func_v33();
    mUnk_340 = 0;
    func_ov042_02151548(data_ov042_021525b0);
    return 1;
}

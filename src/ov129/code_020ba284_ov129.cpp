#include "ov129/code_020bb380_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "main/code_02025f50.h"
#include "ov129/code_020b9e04_ov129.h"
#include "ov129/unk_types.h"
#include "autoload_3/data_0208b584.h"

s32 data_ov129_02118568 = 0x80;
s32 data_ov129_02118554 = 0x60;
s32 data_ov129_0211855c = 0x80;
s32 data_ov129_02118564 = 0x60;
s32 data_ov129_02118548 = 0x80;
s32 data_ov129_0211854c = 0x58;
s32 data_ov129_02118560 = 0x80;
s32 data_ov129_0211856c = 0x60;
s32 data_ov129_02118550 = 0x2f;
s32 data_ov129_02118558 = -1;
s32 data_ov129_021218d8;

void func_ov129_020bb98c(void) {
    data_ov129_02118568 = 128;
    data_ov129_02118554 = 96;
    data_ov129_0211855c = 128;
    data_ov129_02118564 = 96;
    data_ov129_02118548 = data_ov129_0211855c;
    data_ov129_0211854c = 88;
    data_ov129_02118560 = 128;
    data_ov129_0211856c = 96;
    data_ov129_02118550 = 47;
    data_ov129_02118558 = -1;
    data_ov127_020b1764 = 1;
}

UnkStruct_020ba4b8::UnkStruct_020ba4b8() {
    mUnk_20 = -1;
    mUnk_24 = 0;
    mUnk_28 = 0;
    mUnk_2c = 0;
}

void UnkStruct_020ba4b8::func_ov129_020bb650(s32 a) {
    static Unk020ba4b8Fn v1[25] = {&UnkStruct_020ba4b8::func_ov129_020bb4b4, &UnkStruct_020ba4b8::func_ov129_020bb380,
                                   &UnkStruct_020ba4b8::func_ov129_020bb354, &UnkStruct_020ba4b8::func_ov129_020bb2e4,
                                   &UnkStruct_020ba4b8::func_ov129_020bb1f4, &UnkStruct_020ba4b8::func_ov129_020baffc,
                                   &UnkStruct_020ba4b8::func_ov129_020baf68, &UnkStruct_020ba4b8::func_ov129_020baf68,
                                   &UnkStruct_020ba4b8::func_ov129_020baf68, &UnkStruct_020ba4b8::func_ov129_020baf04,
                                   &UnkStruct_020ba4b8::func_ov129_020baed8, &UnkStruct_020ba4b8::func_ov129_020bad70,
                                   &UnkStruct_020ba4b8::func_ov129_020bae44, &UnkStruct_020ba4b8::func_ov129_020bae0c,
                                   &UnkStruct_020ba4b8::func_ov129_020bae0c, &UnkStruct_020ba4b8::func_ov129_020bae0c,
                                   &UnkStruct_020ba4b8::func_ov129_020bae0c, &UnkStruct_020ba4b8::func_ov129_020badd4,
                                   &UnkStruct_020ba4b8::func_ov129_020badd4, &UnkStruct_020ba4b8::func_ov129_020badd4,
                                   &UnkStruct_020ba4b8::func_ov129_020badd4, &UnkStruct_020ba4b8::func_ov129_020bad9c,
                                   &UnkStruct_020ba4b8::func_ov129_020bad9c, &UnkStruct_020ba4b8::func_ov129_020bad9c,
                                   &UnkStruct_020ba4b8::func_ov129_020bad9c};
    mUnk_20 = a;
    mUnk_00 = v1[mUnk_20];
    mUnk_2c = 0;
    mUnk_30 = 0;
    mUnk_10 = 0;
    if (mUnk_00 == 0) {
        return;
    }
    (this->*mUnk_00)();
}

void UnkStruct_020ba4b8::func_ov129_020bb5f4() {
    if (mUnk_20 == -1) {
        return;
    }
    func_02043464(&mUnk_24, 0, 1);
    if (mUnk_08 == 0) {
        return;
    }
    (this->*mUnk_08)();
}

void UnkStruct_020ba4b8::func_ov129_020bb59c() {
    if (mUnk_20 == -1) {
        return;
    }
    if (mUnk_10 == 0) {
        return;
    }
    (this->*mUnk_10)();
}

s32 UnkStruct_020ba4b8::func_ov129_020bb58c() {
    return func_0200e7ac(0);
}

s32 UnkStruct_020ba4b8::func_ov129_020bb568() {
    mUnk_2c = 1;
    func_0200e7c4(0);
    return func_ov129_020bb58c();
}

void UnkStruct_020ba4b8::func_ov129_020bb550() {
    mUnk_2c = 0;
    func_0200e7b8(0);
}

BOOL UnkStruct_020ba4b8::func_ov129_020bb500() {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            if ((func_02010f68(i, mUnk_18.mUnk_04) & 64) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

void UnkStruct_020ba4b8::func_ov129_020bb4ec(s8 a) {
    func_02010fd4(mUnk_18.mUnk_04, (u8) a);
}

void UnkStruct_020ba4b8::func_ov129_020bb4d8() {
    func_02010fd4(mUnk_18.mUnk_04, 0);
}

void UnkStruct_020ba4b8::func_ov129_020bb4b4() {
    mUnk_24 = 15;
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020bb3ac;
}

void UnkStruct_020ba4b8::func_ov129_020bb3ac() {
    UnkStruct_020b9698 *a = data_ov129_021214c0;
    if (func_ov129_020bb58c() != 0) {
        data_0208b614->func_v3(30, 0);
        func_ov127_020996ac(47);
        a->func_ov127_02098c8c(mUnk_20);
        mUnk_24 = 0;
        mUnk_20 = -1;
        mUnk_28 = 0;
        func_ov129_020bb550();
        return;
    }
    if (mUnk_24 != 0) {
        return;
    }
    if (func_ov129_020ba500() == 0) {
        return;
    }
    if (func_ov129_020bb568() == 0) {
        return;
    }
    data_0208b614->func_v3(30, 0);
    func_ov127_020996ac(47);
    a->func_ov127_02098c8c(mUnk_20);
    mUnk_24 = 0;
    mUnk_20 = -1;
    mUnk_28 = 0;
    func_ov129_020bb550();
}

void UnkStruct_020ba4b8::func_ov129_020bb380() {
    func_ov129_020bb4ec(64);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020ba834;
}

void UnkStruct_020ba4b8::func_ov129_020bb354() {
    func_ov129_020bb4ec(67);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020ba834;
}

void UnkStruct_020ba4b8::func_ov129_020bb2e4() {
    mUnk_24 = 120;
    func_ov127_0209987c(12, data_ov129_02118548, data_ov129_0211854c, data_ov129_02118558, -1, 0);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020bb218;
}

void UnkStruct_020ba4b8::func_ov129_020bb218() {
    UnkStruct_020b9698 *a = data_ov129_021214c0;
    if (func_ov129_020bb58c() != 0) {
        func_ov127_020996ac(47);
        a->func_ov127_02098c8c(mUnk_20);
        mUnk_24 = 0;
        mUnk_20 = -1;
        mUnk_28 = 0;
        func_ov129_020bb550();
        return;
    }
    if (mUnk_24 != 0) {
        return;
    }
    if (func_ov129_020ba500() == 0) {
        return;
    }
    if (func_ov129_020bb568() == 0) {
        return;
    }
    func_ov127_020996ac(47);
    a->func_ov127_02098c8c(mUnk_20);
    mUnk_24 = 0;
    mUnk_20 = -1;
    mUnk_28 = 0;
    func_ov129_020bb550();
}

void UnkStruct_020ba4b8::func_ov129_020bb1f4() {
    mUnk_24 = 15;
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020bb084;
}

void UnkStruct_020ba4b8::func_ov129_020bb084() {
    UnkStruct_020b9698 *a = data_ov129_021214c0;
    if (data_0208b614->func_v6() != 0) {
        if (func_ov129_020ba500() == 0) {
            return;
        }
        data_0208b614->func_v3(30, 0);
        func_ov127_020996ac(47);
        a->func_ov127_02098c8c(mUnk_20);
        mUnk_24 = 0;
        mUnk_20 = -1;
        mUnk_28 = 0;
        func_ov129_020bb550();
        return;
    }
    if (func_ov129_020bb58c() != 0) {
        if (data_0208b614->func_v7() != 0) {
            return;
        }
        data_0208b614->func_v4(30, 0);
        return;
    }
    if (mUnk_24 != 0) {
        return;
    }
    if (func_ov129_020ba500() == 0) {
        return;
    }
    if (func_ov129_020bb568() == 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    data_0208b614->func_v4(30, 0);
}

void UnkStruct_020ba4b8::func_ov129_020baffc() {
    func_ov129_020bb4ec(64);
    data_ov129_021218d8 = 1;
    func_ov127_02098d3c(23);
    func_ov127_0209987c(9, data_ov129_02118568, data_ov129_02118554, data_ov129_02118558, -1, 15);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020baf30;
}

void UnkStruct_020ba4b8::func_ov129_020baf68() {
    func_ov129_020bb4ec(mUnk_20 + 59);
    data_ov129_021218d8 = 1;
    func_ov127_02098d3c(25);
    func_ov127_0209987c(10, data_ov129_0211855c, data_ov129_02118564, data_ov129_02118558, -1, 15);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020baf30;
}

void UnkStruct_020ba4b8::func_ov129_020baf30() {
    if (func_ov129_020bb500() == 0) {
        return;
    }
    mUnk_24 = 6;
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020ba934;
}

void UnkStruct_020ba4b8::func_ov129_020baf04() {
    func_ov129_020bb4ec(64);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020baa78;
}

void UnkStruct_020ba4b8::func_ov129_020baed8() {
    func_ov129_020bb4ec(67);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020baa78;
}

void UnkStruct_020ba4b8::func_ov129_020bae44() {
    mUnk_24 = 120;
    func_ov127_0209987c(12, data_ov129_02118548, data_ov129_0211854c, data_ov129_02118558, -1, 0);
    data_ov129_021218d8 = 1;
    func_ov127_02098d3c(24);
    func_02010fd4(mUnk_18.mUnk_04, 67);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020ba634;
}

void UnkStruct_020ba4b8::func_ov129_020bae0c() {
    func_ov129_020bb4ec(mUnk_20 + 51);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020baa78;
}

void UnkStruct_020ba4b8::func_ov129_020badd4() {
    func_ov129_020bb4ec(mUnk_20 + 47);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020babf4;
}

void UnkStruct_020ba4b8::func_ov129_020bad9c() {
    func_ov129_020bb4ec(mUnk_20 + 43);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020ba964;
}

void UnkStruct_020ba4b8::func_ov129_020bad70() {
    func_ov129_020bb4ec(67);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020babf4;
}

void UnkStruct_020ba4b8::func_ov129_020babf4() {
    s32 a;
    s32 b;
    if (func_ov129_020bb500() == 0) {
        return;
    }
    a = 0;
    for (b = 0; b < 4; b++) {
        if (data_02088854[b] & 2) {
            if (func_02010f68(b, mUnk_18.mUnk_04) == 64) {
                a |= 1 << b;
            }
        }
    }
    mUnk_24 = 6;
    data_ov127_020b6f64 = a;
    if (func_02010f68(data_020887f0, mUnk_18.mUnk_04) == 64) {
        data_ov129_021218d8 = 1;
        func_ov127_02098d3c(23);
        func_ov127_0209987c(9, data_ov129_02118568, data_ov129_02118554, 0, -1, 15);
    } else {
        data_ov129_021218d8 = 1;
        func_ov127_02098d3c(25);
        func_ov127_0209987c(46, data_ov129_02118560, data_ov129_0211856c, 1, -1, 0);
        func_ov127_0209987c(10, data_ov129_0211855c, data_ov129_02118564, 0, -1, 15);
    }
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020ba934;
}

void UnkStruct_020ba4b8::func_ov129_020baa78() {
    s32 a;
    s32 b;
    if (func_ov129_020bb500() == 0) {
        return;
    }
    a = 0;
    for (b = 0; b < 4; b++) {
        if (data_02088854[b] & 2) {
            if (func_02010f68(b, mUnk_18.mUnk_04) == 64) {
                a |= 1 << b;
            }
        }
    }
    mUnk_24 = 6;
    data_ov127_020b6f64 = a;
    if (func_02010f68(data_020887f0, mUnk_18.mUnk_04) == 64) {
        data_ov129_021218d8 = 1;
        func_ov127_02098d3c(23);
        func_ov127_0209987c(9, data_ov129_02118568, data_ov129_02118554, 0, -1, 15);
    } else {
        data_ov129_021218d8 = 1;
        func_ov127_02098d3c(25);
        func_ov127_0209987c(46, data_ov129_02118560, data_ov129_0211856c, 1, -1, 0);
        func_ov127_0209987c(10, data_ov129_0211855c, data_ov129_02118564, 0, -1, 15);
    }
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020ba934;
}

void UnkStruct_020ba4b8::func_ov129_020ba964() {
    s32 a;
    s32 b;
    if (func_ov129_020bb500() == 0) {
        return;
    }
    a = 0;
    for (b = 0; b < 4; b++) {
        if (data_02088854[b] & 2) {
            if (func_02010f68(b, mUnk_18.mUnk_04) == 64) {
                a |= 1 << b;
            }
        }
    }
    mUnk_24 = 6;
    data_ov127_020b6f64 = a;
    if (func_02010f68(data_020887f0, mUnk_18.mUnk_04) == 64) {
        data_ov129_021218d8 = 1;
        func_ov127_02098d3c(23);
    } else {
        data_ov129_021218d8 = 1;
        func_ov127_02098d3c(25);
    }
    func_ov127_0209987c(46, data_ov129_02118568, data_ov129_02118554, 1, -1, 0);
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020ba934;
}

void UnkStruct_020ba4b8::func_ov129_020ba934() {
    if (mUnk_24 != 0) {
        return;
    }
    mUnk_24 = 120;
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020ba634;
}

void UnkStruct_020ba4b8::func_ov129_020ba834() {
    s32 a;
    s32 b;
    if (func_ov129_020bb500() == 0) {
        return;
    }
    a = 0;
    for (b = 0; b < 4; b++) {
        if (data_02088854[b] & 2) {
            if (func_02010f68(b, mUnk_18.mUnk_04) == 64) {
                a |= 1 << b;
            }
        }
    }
    mUnk_24 = 6;
    data_ov127_020b6f64 = a;
    func_ov127_0209987c(46, data_ov129_02118560, data_ov129_0211856c, data_ov129_02118558, -1, 0);
    if (func_02010f68(data_020887f0, mUnk_18.mUnk_04) == 64) {
        func_ov130_021232a8(251);
    } else {
        func_ov130_021232a8(252);
    }
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020ba804;
}

void UnkStruct_020ba4b8::func_ov129_020ba804() {
    if (mUnk_24 != 0) {
        return;
    }
    mUnk_24 = 120;
    mUnk_08 = &UnkStruct_020ba4b8::func_ov129_020ba558;
}

void UnkStruct_020ba4b8::func_ov129_020ba634() {
    UnkStruct_020b9698 *a = data_ov129_021214c0;
    s32 i;
    if (func_ov129_020bb58c() != 0) {
        for (i = 0; i < 4; i++) {
            if (data_02088854[i] & 2) {
                func_ov130_021346cc(i, func_02010f68(i, mUnk_18.mUnk_04) & ~64);
            }
        }
        a->func_v29();
        func_ov130_02123588(60);
        mUnk_24 = 0;
        mUnk_20 = -1;
        mUnk_28 = 0;
        func_ov129_020bb4d8();
        func_ov129_020bb550();
        return;
    }
    if (mUnk_24 != 0) {
        return;
    }
    if (a == 0) {
        return;
    }
    if (func_ov129_020ba500() == 0) {
        return;
    }
    if (mUnk_10 == 0) {
        mUnk_10 = &UnkStruct_020ba4b8::func_ov129_020ba4b8;
    }
    if (func_02021514(0) == 0) {
        return;
    }
    if (func_ov129_020ba500() == 0) {
        return;
    }
    if (mUnk_2c == 0) {
        func_ov130_021232bc(30);
    }
    if (func_ov129_020bb568() == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            func_ov130_021346cc(i, func_02010f68(i, mUnk_18.mUnk_04) & ~64);
        }
    }
    a->func_v29();
    func_ov130_02123588(60);
    mUnk_24 = 0;
    mUnk_20 = -1;
    mUnk_28 = 0;
    func_ov129_020bb4d8();
    func_ov129_020bb550();
}

void UnkStruct_020ba4b8::func_ov129_020ba558() {
    UnkStruct_020b9698 *a = data_ov129_021214c0;
    if (func_ov129_020bb58c() != 0) {
        func_ov127_020996ac(47);
        a->func_ov127_02098c8c(mUnk_20);
        mUnk_24 = 0;
        mUnk_20 = -1;
        mUnk_28 = 0;
        func_ov129_020bb4d8();
        func_ov129_020bb550();
        return;
    }
    if (mUnk_24 != 0) {
        return;
    }
    if (func_ov129_020ba500() == 0) {
        return;
    }
    if (func_ov129_020bb568() == 0) {
        return;
    }
    func_ov127_020996ac(47);
    a->func_ov127_02098c8c(mUnk_20);
    mUnk_24 = 0;
    mUnk_20 = -1;
    mUnk_28 = 0;
    func_ov129_020bb4d8();
    func_ov129_020bb550();
}

BOOL UnkStruct_020ba4b8::func_ov129_020ba500() {
    if (mUnk_30 == 0) {
        if (data_ov129_021214c0 != 0) {
            if (data_ov129_021214c0->func_v20(mUnk_20) != 0) {
                mUnk_30 = 1;
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

void UnkStruct_020ba4b8::func_ov129_020ba4b8() {
    if (data_ov129_021214c0 == 0) {
        return;
    }
    if (mUnk_2c != 0) {
        return;
    }
    data_ov129_021214c0->func_ov129_020b910c(224, 160);
}

void func_ov129_020ba4a8(s32 a) {
    data_ov129_02118558 = a;
}

void func_ov129_020ba3e8(void) {
    reg_GX_POWCNT |= 0x8000;
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubBG(4);
    GX_SetBankForLCDC(8);
    reg_GX_DISPCAPCNT = 0x80330010;
    data_0208b590 &= ~16;
    data_0208b590 |= 4;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4284;
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT &= ~0x40;
}

void func_ov129_020ba358(void) {
    reg_GX_POWCNT &= ~0x8000;
    GX_ResetBankForSubBG();
    GX_SetBankForSubOBJ(8);
    GX_SetBankForLCDC(4);
    reg_GX_DISPCAPCNT = 0x80360010;
    GXS_SetGraphicsMode(5);
    data_0208b590 |= 16;
    data_0208b590 &= ~4;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
}

void func_ov129_020ba284(void) {
    s32 j;
    s32 a;
    s32 y;
    s32 k = 0;
    s32 r;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x60 | 0x20;
    for (a = 0; a < 128; a++) {
        data_ov129_021214d8[a].mUnk_00 = 0;
        data_ov129_021214d8[a].mUnk_04 = 0;
    }

    y = 0, r = 0;
    if (y < 192) {
        do {
            s32 t;
            j = 0, t = 0;
            if (j < 256) {
                do {
                    data_ov129_021214d8[k].mUnk_00 = y & 255 | 0xc0000c00 | (j & 0x1ff) << 16;
                    data_ov129_021214d8[k].mUnk_04h = t + ((u32) r << 5) | 0xf000;
                    j += 64, t = t + 8;
                    k++;
                } while (j < 256);
            }
            y += 64, r += 8;
        } while (y < 192);
    }
    func_02007684(data_ov129_021214d8, 1024);
    GXS_LoadOAM(data_ov129_021214d8, 0, 1024);
}

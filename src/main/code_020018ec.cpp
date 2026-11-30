#include "main/code_020018ec.h"
#include "main/code_02025f50.h"
#include "registers.h"

BOOL func_020018ec(UnkStruct_020018ec *a) {
    u16 s;

    s = 0;
    GX_LoadBGPltt(&s, 0, 2);
    GXS_LoadBGPltt(&s, 0, 2);
    data_0208b594 = 0;
    data_0208b590 = 0;
    reg_GX_DISPCNT &= ~0x1f00;
    reg_GXS_DB_DISPCNT &= ~0x1f00;
    a->mUnk_64 = 0;
    a->mUnk_6c = 0;
    a->mUnk_66 = 0;
    func_02006674(1);
    data_0208b658.mUnk_0c = 0;
    func_02024ad0(&a->mUnk_70);
    data_ov001_020cebc4 = func_02004cb8((void (*)(u32)) func_0202337c, 0, 15, NULL, 0x1000);
    return TRUE;
}

int main(void) {
    u32 a;
    u32 b;
    u32 c;

    if (func_02046c88() != 0) {
        if (func_020109c8() != 0) {
            a = 0;
        } else {
            a = 1;
        }
        b = 0;
    } else {
        a = SYSTEM_WORK->mUnk_020 & 0xf;
        b = (SYSTEM_WORK->mUnk_020 & 0xf00) >> 8;
    }
    c = (SYSTEM_WORK->mUnk_020 & 0xf0000) >> 16;
    func_0200566c(a);
    func_0200564c(b);
    func_0200562c(c);
    while (1) {
        func_0200567c();
    }
}

UnkStruct_02003070::~UnkStruct_02003070() {}

UnkStruct_02003080::~UnkStruct_02003080() {}

UnkStruct_02003090::UnkStruct_02003090() {
    func_0201413c((UnkStruct_020076ac *) this);
}

UnkStruct_020030a4::~UnkStruct_020030a4() {}

UnkStruct_020391e8::~UnkStruct_020391e8() {}

UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0200314c::~UnkStruct_0200314c() {}

UnkStruct_02003128::UnkStruct_02003128() {}

UnkStruct_0200313c::UnkStruct_0200313c() {
    mUnk_00 = 0;
    mUnk_04 = 0;
}

UnkStruct_0200314c::UnkStruct_0200314c() {}

UnkStruct_020391e8::UnkStruct_020391e8() {}

UnkStruct_02003070::UnkStruct_02003070() {}

UnkStruct_02003080::UnkStruct_02003080() {}

UnkStruct_020031f0::~UnkStruct_020031f0() {}

void UnkStruct_020031f0::func_02003250(s32 a) {
    u8 *p;

    if (a == 0) {
        p = mUnk_e4.mUnk_04[a];
        data_02085ad4[0] = p[0];
        data_02085ad4[1] = p[0];
        func_02006444(p[1]);
    }
    mUnk_104 |= 1 << a;
}

BOOL UnkStruct_020031f0::func_020032a4() {
    return TRUE;
}

BOOL UnkStruct_020031f0::func_020032ac() {
    mUnk_64.func_02003e20();
    return TRUE;
}

static inline BOOL func_020032c8_inline(u8 v) {
    return v == 2;
}

BOOL UnkStruct_020031f0::func_020032c8() {
    s32 s;
    s32 f;
    s32 i;
    u8 *p;

    if (data_02039678 != 0) {
        mUnk_64.func_02003ed8();
    }
    switch (mUnk_fc) {
        case 0:
            if (func_020032c8_inline(data_02088800)) {
                func_0200ee9c(func_020037b4, 0, 90, 2);
                mUnk_fc = 1;
                mUnk_100 = 0;
            } else {
                mUnk_100 = mUnk_100 + 1;
                if (mUnk_100 >= 900) {
                    data_0208883c |= 0x8000;
                }
            }
            break;
        case 1:
            if (func_0200ee40(-1) == 0) {
                break;
            }
            mUnk_fc = 2;
        case 2:
            if (mUnk_e4.func_02010b34(&s) != 0) {
                mUnk_fc = 3;
            }
            break;
        case 3:
            f = 1;
            for (i = 0; i < 2; i++) {
                if ((mUnk_104 & (1 << i)) == 0) {
                    f = 0;
                    break;
                }
            }
            if (f != 0) {
                func_0200e7c4(0);
                mUnk_fc = 4;
            }
            break;
        case 4:
            if (func_0200e7ac(0) != 0) {
                func_0200e7b8(0);
                func_0200e748();
                func_0201e00c();
                p = (u8 *) data_02088850;
                if (p[0x1d] == 0) {
                    p = NULL;
                }
                func_02016438(data_0208adcc, p + 2, p[1]);
                data_02088f48.mUnk_5c4 = 0;
                data_02088f48.mUnk_5a4 = -16;
                func_020131fc(5, 0);
                mUnk_fc = 5;
            }
            break;
    }
    if (mUnk_fc >= 1 && mUnk_fc < 5) {
        mUnk_100 = mUnk_100 + 1;
        if (mUnk_100 >= 0x1518) {
            data_0208883c |= 0x8000;
        }
    }
    return TRUE;
}

BOOL UnkStruct_020031f0::func_020034c4() {
    u16 s;

    s = 0;
    func_020083cc(&data_02088f48, 0, 1, 0);
    GX_LoadBGPltt(&s, 0, 2);
    data_02088f30 = 0;
    func_02003580();
    func_02010a84();
    func_02010a3c();
    mUnk_fc = 0;
    func_02006674(1);
    mUnk_100 = 0;
    data_02088f48.mUnk_5ac[0] = 0x1000;
    data_02088f48.mUnk_5ac[1] = 0x1000;
    data_02085a84 = 2;
    mUnk_e4.func_02010bb0(2, func_0200379c, this);
    mUnk_104 = 0;
    func_02008980();
    return TRUE;
}

void UnkStruct_020031f0::func_02003580() {
    func_0201325c();
    func_02061958(1);
    func_020613c8(0x80);
    func_0206134c(0x100);
    func_02060d78(1, 5, 1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT &= ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_GX_POWCNT |= 0x8000;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x418;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x4208;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x108;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x8;
    reg_G2_BG1CNT &= ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_G2_BG0OFS = 0;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
    reg_GX_DISPCNT &= ~0x1f00;
    data_02085a88 = 16;
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    func_02060dec();
    reg_GXS_DB_DISPCNT |= 0x10000;
    mUnk_5c = 0x3de;
    if (data_0208884c[1] == 1) {
        data_0208ae54[0] = 1;
        data_0208ae54[1] = 0;
    } else {
        data_0208ae54[0] = 0;
        data_0208ae54[1] = 1;
    }
    mUnk_64.func_02003f3c();
}

void func_0200379c(s32 a, UnkStruct_020031f0 *b) {
    b->func_02003250(a);
}

void func_020037b4(s32 p) {
    func_02004d90(0);
    func_020037e4(0);
    data_0208ae58 = 1;
}

// non-matching: size: the three func_02009510 calls take r0 from mov r0, #11 / #10 / #52, not ldr r0, [pc, #44]; no
// three trailing words after the final ldmfd; size 0x54 vs 0x60
void func_020037e4(s32 param_0) {
    func_0200917c(9, 0);
    func_0200917c(5, 0);
    func_02009510(0xb);
    func_02009510(0xa);
    func_02009510(0x34);
    func_ov052_021535a0();
    func_020125c4();
    func_02011c64();
    func_020090f8(5);
}

UnkStruct_020031f0 *func_02003844(void) {
    return new UnkStruct_020031f0;
}

void UnkStruct_02003878::func_02003878() {}

void UnkStruct_02003878::func_0200387c() {
    Unk020391e8 l;

    func_020434d8(&mUnk_78, 0, 1);
    if (mUnk_78 & 1) {
        return;
    }
    l.mUnk_08 = l.mUnk_04 = mUnk_64;
    l.mUnk_00 = data_020391e8;
    mUnk_10.func_0200b39c(mUnk_40, mUnk_42, 0, mUnk_7c, 0, &l, 0, 0, 0);
    l.mUnk_00 = data_020391e8;
}

void UnkStruct_02003878::func_02003904() {
    mUnk_28.func_0200b39c(mUnk_48, mUnk_4a, 0, 0, 0, NULL, 0, 0, 0);
}

void UnkStruct_02003878::func_02003940() {
    s32 v;

    if (func_0204354c(&mUnk_48, -8, 1) == 0) {
        return;
    }
    if (mUnk_6c == 0) {
        func_020434d8(&mUnk_70, 2, 1);
        func_02003d74();
        return;
    }
    if (mUnk_70 == 2) {
        v = (u32) func_0200693c() >> 20;
        if (v > 0x800) {
            func_02003d74();
            return;
        }
        func_02003b54();
        return;
    }
    func_02003b54();
}

void UnkStruct_02003878::func_020039c8() {
    mUnk_58 = 1;
    mUnk_00 = &UnkStruct_02003878::func_02003940;
}

void UnkStruct_02003878::func_020039ec() {
    if (mUnk_6c == 0) {
        mUnk_10.func_0200b44c();
    } else if (func_020434d8(&mUnk_60, 5, 1) != 0) {
        mUnk_60 = 0;
        if (func_020434d8(&mUnk_5c, 8, 1) == 0) {
            if (mUnk_5c & 1) {
                mUnk_64 = 0x1000;
            } else {
                mUnk_64 = 0x2000;
            }
        }
    }
    if (func_020434d8(&mUnk_74, 0, 1) != 0) {
        func_020039c8();
    }
}

void UnkStruct_02003878::func_02003a80() {
    mUnk_58 = 1;
    if (func_020434d8(&mUnk_6c, 0, 1) != 0) {
        mUnk_10.func_0200b510(data_0203974c, 0, 4, 0x1000, 0);
    } else {
        mUnk_68 = 0x1000;
    }
    mUnk_00 = &UnkStruct_02003878::func_020039ec;
    mUnk_74 = 0x28;
    mUnk_78 = mUnk_74 + 0x20;
    mUnk_5c = 0;
    mUnk_60 = 0;
}

void UnkStruct_02003878::func_02003b14() {
    if (func_0204354c(&mUnk_48, (s16) (mUnk_40 + 15), 1) != 0) {
        func_02003a80();
    }
    mUnk_28.func_0200b44c();
}

void UnkStruct_02003878::func_02003b54() {
    mUnk_58 = 1;
    mUnk_48 = mUnk_44;
    mUnk_4a = mUnk_46;
    mUnk_00 = &UnkStruct_02003878::func_02003b14;
    mUnk_08 = &UnkStruct_02003878::func_02003904;
}

void UnkStruct_02003878::func_02003ba0() {
    if (mUnk_58 == 0) {
        return;
    }
    func_0200c600((Unk0200bed4A *) data_0203978c[4], mUnk_4c, mUnk_4e, 16, 0, 0, 0, 0, NULL, 0);
}

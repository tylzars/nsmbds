#include "main/code_020132a0.h"
#include "main/code_020018ec.h"

u32 func_020132a0(void) {
    u16 a;
    u32 r;

    if (data_0203bd28 != 0 || data_0203bd30 == 0x181) {
        return 0;
    }
    a = data_0203bd30;
    data_0203bd2c = data_0203bd34;
    data_0203bd34 = a;
    data_02085974 &= ~0x40;
    if (a == 4) {
        data_02085a84 = 0;
        data_02088f30 = 1;
    }
    if (a == 0x146) {
        func_0200514c(0x10101);
    }
    r = (s32) func_02013168(data_0203bd30, data_02088f38, 1);
    if (r == 0) {
        return 0;
    }
    data_0203bd30 = 0x181;
    data_0203bd28 = 1;
    return r;
}

static inline void func_020133a4_inline(UnkStruct_020076ac *p) {
    if (p != 0) {
        p->func_02008558();
    }
}

void func_020133a4(void) {
    s32 r;

    func_020133a4_inline((UnkStruct_020076ac *) &data_02088f48);
    if (func_02046c88() != 0) {
        data_0203bd30 = 1;
    } else if (func_0200563c() == 0) {
        data_0203bd30 = 0;
    } else {
        func_02004d90(0);
        func_02018ac0();
        data_02088f48.mUnk_5ac[0] = 0x1000;
        data_02088f48.mUnk_5ac[1] = 0x1000;
        r = func_02013050(&data_02088f18);
        if (r == 0) {
            data_0203bd30 = 4;
            data_02085ad4[0] = data_02088bdc.mUnk_348;
            func_02006444(data_02088bdc.mUnk_344);
        } else {
            if ((u32) (r - 2) <= 1) {
                data_02088f38 = 7;
            } else {
                data_02088f38 = 6;
            }
            data_0203bd30 = 11;
            data_02088f30 = 0;
        }
    }
    data_02088f2c = 0;
    data_0203bd28 = 0;
}

void UnkStruct_020137b8::func_v11(s32 a) {
    UnkStruct_0201325c::func_v11(a);
}

s32 UnkStruct_020137b8::func_v10() {
    if (((UnkStruct_0201325c *) this)->UnkStruct_0201325c::func_v10() == 0) {
        return 0;
    }
    func_0200e874(mUnk_5c, mUnk_60, 1);
    return 1;
}

void UnkStruct_020137b8::func_v8(s32 a) {
    UnkStruct_0201325c::func_v8(a);
}

s32 UnkStruct_020137b8::func_v7() {
    s32 i;

    if (((UnkStruct_0201325c *) this)->UnkStruct_0201325c::func_v7() == 0) {
        return 0;
    }
    if (data_0203bd30 != 0x181) {
        if (data_02088f48.func_02007c68() == 0) {
            data_02088f48.func_02007df0(32);
        } else if (data_02088f48.func_02007c68() != 0) {
            ((UnkStruct_0201325c *) this)->func_0204d08c();
        }
        return 0;
    }
    if (mUnk_13 & 1) {
        if (((UnkStruct_0201325c *) this)->func_0204cac0() == 0) {
            mUnk_13 &= ~1;
            mUnk_13 &= ~4;
        }
        return 0;
    }
    for (i = 0; i < 2; i++) {
        if (data_02088f48.mUnk_5be[i] & 4) {
            data_02088f48.func_02007e34(32, i);
        }
        if (data_02088f48.mUnk_5be[i] & 0x20) {
            data_02088f48.func_02007cf8(32, i);
        }
    }
    if (data_02087630 != 0) {
        if (data_02088f2c != 0 && data_02088f30 != 0) {
            if (func_02046c88() != 0) {
                data_0208883c |= 0x8000;
            } else {
                data_02088f2c = 0;
                func_02011e3c(30);
                data_02088f48.func_02007c44();
                data_02088f48.func_02007bfc();
                func_020131fc(4, 0);
                data_02088f34 = 1;
            }
            return 0;
        }
    } else {
        data_02088f2c = 1;
    }
    return 1;
}

void UnkStruct_020137b8::func_v5(s32 b) {
    if (b == 2) {
        data_0203bd28 = 0;
    }
    UnkStruct_0201325c::func_v5(b);
}

s32 UnkStruct_020137b8::func_v4() {
    if (((UnkStruct_0201325c *) this)->UnkStruct_0201325c::func_v4() == 0) {
        return 0;
    }
    data_02088f48.mUnk_5c2 = 0;
    return 1;
}

void UnkStruct_020137b8::func_v2(s32 b) {
    func_0200e944(mUnk_5c, mUnk_60, 1);
    if (b == 2) {
        data_02085b14 = &data_02088f48;
    }
    UnkStruct_0203bce0::func_v2(b);
}

s32 UnkStruct_020137b8::func_v1() {
    if (UnkStruct_0201325c::func_v1() == 0) {
        return 0;
    }
    if (mUnk_0c != 0) {
        data_02088f48.func_020083cc(0, 0, 1);
    }
    mUnk_5c = 0x1fc;
    mUnk_60 = 15;
    return 1;
}

static inline BOOL func_020137b8_inline3(s32 a) {
    return a != 0;
}

// non-matching: cmp r0, #0, cmp r0, #9 and cmp r0, #8 each followed by beq, not mov r2, #0 and mov r1, r2 first with movne r1, #1,
// cmp r1, #0, movne r2, #1 and cmp r2, #0; mov r3, #4096 with ldrb r2, [r0, #1468] and ldrb r1, [r0, #1469], not mov r1, #4096 with ldrb r3 and ldrb r2;
// bl _ZN18UnkStruct_0201325cD2Ev, not bl func_0204d23c; size 0x10c vs 0x124 (D1) and 0x114 vs 0x12c (D0)
static inline BOOL func_020137b8_inline4() {
    return data_020887fc != 0 && data_020887fc != 9;
}

static inline BOOL func_020137b8_inline5() {
    return func_020137b8_inline4() && data_020887fc != 8;
}

UnkStruct_020137b8::~UnkStruct_020137b8() {
    if (data_02088f34 != 0) {
        if (func_020137b8_inline5()) {
            if (func_02046c5c() != 0) {
                if (func_02046c88() == 0) {
                    data_02085ad4[0] = data_02088bdc.mUnk_348;
                }
            }
            func_0200f3d8();
        }
        func_02009b64();
        if (func_020137b8_inline3(data_02085a84) && data_0208ae58 != 0) {
            func_ov052_02152bf0();
            data_0208ae58 = 0;
        }
        data_02088f48.mUnk_5bc[0] |= 2;
        data_02088f48.mUnk_5bc[1] |= 2;
        data_02088f48.mUnk_5ac[0] = 0x1000;
        data_02088f48.mUnk_5ac[1] = 0x1000;
    }
}

UnkStruct_020137b8::UnkStruct_020137b8() {
    UnkStruct_020137b8 *p;

    p = (UnkStruct_020137b8 *) this;
    p->mUnk_13 |= 1;
    p->mUnk_13 |= 4;
    data_ov000_020ca850 = 0;
    data_ov000_020ca84c = 0;
    data_02088f34 = 0;
}

u8 func_02013b98(s32 a) {
    return data_0203bd88[a];
}

s32 func_02013ba8(UnkStruct_020076ac *a, u8 b, s32 *c, s32 d, s32 e, s32 f) {
    func_02013c00(a, b, c, d, e, f);
    return 1;
}

s32 func_02013bd0(UnkStruct_020076ac *a) {
    return func_020140a0(a);
}

s32 func_02013bdc(void) {
    func_02009c64(0xc5300614, 1);
    return 1;
}
UnkStruct_020076ac data_02088f48;

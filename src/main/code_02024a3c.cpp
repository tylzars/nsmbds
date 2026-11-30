#include "main/code_02024a3c.h"
#include "main/code_020046d8.h"
#include "main/code_02023370.h"
#include "main/code_02023f04.h"
#include "main/code_0200da60.h"
#include "main/code_02012638.h"
#include "main/code_0200e73c.h"
#include "main/code_02018220.h"
#include "main/code_0200f3d8.h"
#include "main/code_020236bc.h"
#include "code_02060d78.h"
#include "code_020625d8.h"
#include "registers.h"

#pragma thumb on
UnkStruct_0203d2d0::UnkStruct_0203d2d0() {
    mUnk_13 |= 1;
    mUnk_13 |= 4;
}

void func_02024ee8(void) {
    func_020046d8();
}

void func_02024ee0(void) {
    func_02004be0();
}

void func_02024e94(void) {
    func_02024ee8();
    G3X_Init();
    func_02060d78(1, 0, 1);
    reg_G3_LIGHT_VECTOR = 0x296a5800;
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_DIF_AMB = 0x7fff;
    reg_G3_SPE_EMI = 0;
    func_0202375c(0);
}

BOOL func_02024e50(void *a) {
    data_0208b61c = (Unk0208b61c *) a;
    if (func_0204d22c() == 0) {
        return 0;
    }
    func_02024ad0(&data_0208b658);
    data_0208b5e0 = 0;
    if (data_0208b578 != 0) {
        func_ov130_02122db8();
    }
    return 1;
}

BOOL func_02024e2c(UnkStruct_02024c2c *a) {
    if (func_02024e50(a) == 0) {
        return 0;
    }
    func_02024e94();
    a->mUnk_5c = 0x3ff;
    a->mUnk_60 = 15;
    return 1;
}

void func_02024e0c(UnkStruct_02024c2c *a, s32 b) {
    func_0200e944(a->mUnk_5c, a->mUnk_60, 0);
    func_020131a8(a, b);
}

BOOL Unk0204ccec::func_02024ddc() {
    if (func_0204d174() == 0) {
        return 0;
    }
    if (data_0208b578 != 0) {
        func_ov130_02122ba8(&data_ov130_02139700);
    }
    return 1;
}

void func_02024d90(void *a, u32 b) {
    UnkStruct_0201325c *c = (UnkStruct_0201325c *) a;
    if (b == 2) {
        data_0203d2ac = 0;
    }
    if (c->mUnk_0c == 0x146) {
        func_02024ad0(&data_0208b658);
    }
    if (data_020887e0 != 0) {
        func_ov130_021229d4();
        func_0200e61c();
    }
    func_0204d0e0((Unk0204ccec *) a, b);
}

// non-matching: size: ldr r2, [r2, #16]; blx r2 with only r1 set vs adds r2, r1, #0; ldr r3, [r0, #0]; ldr r3, [r3,
// #16]; blx r3; movs r1, #0 vs movs r2, #0 before str r2, [r0, #4]; 0x134 bytes vs 0x13c
BOOL func_02024c54(UnkStruct_02024c2c *a) {
    if (((Unk01ffd290 *) a)->func_01ffd4f4() == 0) {
        return 0;
    }
    if (data_020887e0 != 0) {
        if (data_0208b5e0 == 0) {
            data_0208b640.mUnk_04 = 0;
            data_0208b640.func_v4(16);
            data_0208b5e0 = &data_0208b640;
        } else if (data_0208b640.func_v6() != 0) {
            u32 d;
            u32 c;
            u32 b;
            func_02024bec(0, 0, 0);
            data_0208b658.func_v4(0);
            ((Unk0204ccec *) a)->func_0204d08c();
            data_020887e4 = &data_0208b620;
            c = 0;
            b = c;
            d = data_020887fc;
            if (d != 0 && d != 9) {
                b = 1;
            }
            if (b != 0 && d != 8) {
                c = 1;
            }
            if (c != 0) {
                func_0200f3d8();
            }
        }
        return 0;
    }
    if (data_0203d2b0 != 0x181) {
        if (data_0208b5e0->func_v5() != 0) {
            data_0208b5e0->func_v4(30);
        } else if (data_0208b5e0->func_v6() != 0) {
            ((Unk0204ccec *) a)->func_0204d08c();
        }
        return 1;
    }
    if ((a->mUnk_13 & 1) != 0) {
        if (((Unk0204ccec *) a)->func_0204cac0() == 0) {
            a->mUnk_13 &= ~1;
            a->mUnk_13 &= ~4;
        } else {
            return 0;
        }
    }
    if (data_0208b5e0->func_v6() != 0) {
        data_0208b5e0->func_v3(30, 0);
    }
    return 1;
}

void func_02024c4c(void) {
    func_01ffd4f0();
}

BOOL func_02024c2c(UnkStruct_02024c2c *a) {
    if (((Unk01ffd290 *) a)->func_01ffd4c0() == 0) {
        return 0;
    }
    func_0200e874(a->mUnk_5c, a->mUnk_60, 0);
    return 1;
}

void func_02024c24(void) {
    func_01ffd4bc();
}

BOOL func_02024c04(u32 a, u32 b) {
    if (a != data_0203d2b0) {
        data_0203d2b0 = a;
        data_0208b618 = b;
        return 1;
    }
    return 0;
}

void func_02024bec(u32 a, u32 b, u32 c) {
    if (func_02024c04(a, b) != 0) {
        data_0208b658.mUnk_0c = c;
    }
}

void func_02024b7c(void) {
    if (func_02046c88() != 0) {
        data_0203d2b0 = 0x147;
    } else {
        func_0202337c(0);
        func_02018ac0();
        reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
        func_02060dec();
        reg_GXS_DB_DISPCNT |= 0x10000;
        data_0203d2b0 = 0x148;
    }
    data_0203d2ac = 0;
}

BOOL func_02024b18(void) {
    u16 a;
    if (data_0203d2ac != 0 || (a = data_0203d2b0) == 0x181) {
        return 0;
    }
    if (a == 0) {
        func_0200514c(0x20100);
    }
    Unk0204ccec *b = func_02013168(data_0203d2b0, data_0208b618, 1);
    if (b != 0) {
        data_0203d2b0 = 0x181;
        data_0203d2ac = 1;
        return (BOOL) b;
    }
    return 0;
}

void func_02024ad0(void *a) {
    UnkStruct_02023a8c *b = (UnkStruct_02023a8c *) a;
    if (data_0208b614 != 0) {
        if (((UnkStruct_02023a8c *) data_0208b614)->func_v5() != 0) {
            b->func_v9();
        } else if (((UnkStruct_02023a8c *) data_0208b614)->func_v6() != 0) {
            b->func_v8();
        }
    }
    data_0208b614 = (Unk0208b614 *) b;
    data_0208b5d8 = b;
}

void func_02024ab8(void) {
    func_02024ad0(&data_0208b658);
    data_0208b658.mUnk_08 = 0;
}

UnkStruct_02024a90::UnkStruct_02024a90() {}

UnkStruct_02024a90::~UnkStruct_02024a90() {}

void UnkStruct_02024a90::func_v2() {
    data_ov130_021395e0 = 0;
    func_ov130_021352d4();
    if (data_0208b578 != 0) {
        func_ov130_02122e5c();
    }
    func_02023f04((u8) data_02088edc[17]);
}
#pragma thumb off

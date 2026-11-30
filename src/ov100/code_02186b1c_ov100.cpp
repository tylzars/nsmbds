#include "ov100/code_02186b1c_ov100.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_021891cc::~UnkStruct_021891cc() {}

inline UnkStruct_021256bcE::~UnkStruct_021256bcE() {}

UnkStruct_021892ec::~UnkStruct_021892ec() {}

BOOL UnkStruct_021892ec::func_v9() {
    if (mUnk_4a2 != 0) {
        func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
        func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
        mUnk_4a4.mUnk_60 = data_0208b6e8;
        mUnk_4a4.func_v3((Vec3 *) &mUnk_f0);
    }
    return TRUE;
}

BOOL UnkStruct_021892ec::func_ov100_02186c88() {
    func_ov100_0218581c();
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (func_ov100_02185b40() == 0) {
        return FALSE;
    }
    func_ov100_02185828(&data_ov100_02188e68, mUnk_534);
    return TRUE;
}

BOOL UnkStruct_021892ec::func_v15() {
    return mUnk_4a4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5c1), 0, 0) != 0;
}

BOOL func_ov100_02186d38(void) {
    func_02009c64(0x5c1, 0);
    return TRUE;
}

UnkStruct_021892ec *func_ov100_02186d5c(void) {
    return new UnkStruct_021892ec();
}

UnkStruct_0218940c::~UnkStruct_0218940c() {}

BOOL UnkStruct_0218940c::func_v9() {
    if (mUnk_4a2 != 0) {
        func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
        func_0204485c(&data_0208b6e8, (s16) (mUnk_9c.mUnk_08 + 0x8000));
        mUnk_4a4.mUnk_60 = data_0208b6e8;
        mUnk_4a4.func_v3((Vec3 *) &mUnk_f0);
    }
    return TRUE;
}

BOOL UnkStruct_0218940c::func_ov100_02186fb0() {
    func_ov100_0218581c();
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (func_ov100_02185b40() == 0) {
        return FALSE;
    }
    func_ov100_02185828(&data_ov100_02188eb0, mUnk_534);
    return TRUE;
}

BOOL UnkStruct_0218940c::func_v15() {
    return mUnk_4a4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5ed), 0, 0) != 0;
}

BOOL func_ov100_02187060(void) {
    func_02009c64(0x5ed, 0);
    return TRUE;
}

UnkStruct_0218940c *func_ov100_02187084(void) {
    return new UnkStruct_0218940c();
}

UnkStruct_0218952c::~UnkStruct_0218952c() {}

BOOL UnkStruct_0218952c::func_v9() {
    if (mUnk_4a2 != 0) {
        func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
        func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
        mUnk_4a4.mUnk_60 = data_0208b6e8;
        mUnk_4a4.func_v3((Vec3 *) &mUnk_f0);
    }
    return TRUE;
}

BOOL UnkStruct_0218952c::func_ov100_021872cc() {
    func_ov100_0218581c();
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (func_ov100_02185b40() == 0) {
        return FALSE;
    }
    func_ov100_02185828(&data_ov100_02188ee8, mUnk_534);
    return TRUE;
}

BOOL UnkStruct_0218952c::func_v15() {
    return mUnk_4a4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5d7), 0, 0) != 0;
}

BOOL func_ov100_0218737c(void) {
    func_02009c64(0x5d7, 0);
    return TRUE;
}

UnkStruct_0218952c *func_ov100_021873a0(void) {
    return new UnkStruct_0218952c();
}

UnkStruct_02189664::~UnkStruct_02189664() {}

BOOL UnkStruct_02189664::func_v3() {
    mUnk_484[0].func_0201c01c();
    mUnk_484[1].func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_02189664::func_v9() {
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

BOOL UnkStruct_02189664::func_v20() {
    func_ov100_02187924(0);
    u16 v1 = mUnk_9c.mUnk_08;
    mUnk_484[0].mUnk_4c = v1;
    mUnk_484[1].mUnk_4c = v1 + 0x8000;
    mUnk_484[0].func_v2();
    mUnk_484[1].func_v2();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_02189664::func_ov100_021876b8() {
    u32 v1 = mUnk_08 & 1;
    mUnk_56f = v1;
    if (UnkStruct_021256bcE::func_ov010_020dae94() == 0) {
        return FALSE;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    s32 v2 = -((v1 + 1) * 4) << 15;
    mUnk_484[0].func_0201bd60((Unk0201a834A *) this, 0, 0, 0x8000, -(v2 - 0x4000), v2 - 0x4000, 0, 0, 0);
    mUnk_484[0].func_0201c080();
    mUnk_484[1].func_0201bd60((Unk0201a834A *) this, 0, 0, 0x8000, -(v2 - 0x4000), v2 - 0x4000, -0x8000, 0, 0);
    mUnk_484[1].func_0201c080();
    mUnk_9c.mUnk_08 = 0;
    mUnk_56d = 0x40;
    mUnk_564 = *(Unk02189664Fn *) &data_020848dc;
    func_ov100_02187960(data_ov100_02189638, 0);
    return TRUE;
}

BOOL UnkStruct_02189664::func_ov100_02187814(s32 a) {
    if (mUnk_56c == 0) {
        mUnk_56c++;
        mUnk_56e = 0x40;
    } else if (mUnk_56c == -1) {
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 & -0x8000;
    } else {
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x200;
        mUnk_56e--;
        if (mUnk_56e == 0) {
            mUnk_56d = 0x60;
            func_ov100_02187960(data_ov100_02189640, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02189664::func_ov100_021878ac(s32 a) {
    if (mUnk_56c == 0) {
        mUnk_56c++;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else if (mUnk_56c != -1) {
        mUnk_56d--;
        if (mUnk_56d == 0) {
            func_ov100_02187960(data_ov100_02189648, 0);
        }
    }
    return TRUE;
}

void UnkStruct_02189664::func_ov100_02187924(s32 a) {
    (this->*mUnk_564)(a);
}

BOOL UnkStruct_02189664::func_ov100_02187960(Unk02189664Fn a, s32 b) {
    if (mUnk_564 != a) {
        if (mUnk_564 != 0) {
            mUnk_56c = -1;
            (this->*mUnk_564)(b);
        }
        mUnk_564 = a;
        mUnk_56c = 0;
        (this->*mUnk_564)(b);
    }
    return TRUE;
}

BOOL UnkStruct_02189664::func_v15() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(data_ov100_02188f30[mUnk_56f & 1]), 0, 0) != 0;
}

BOOL func_ov100_02187a88(void) {
    func_02009c64(0x5bf, 0);
    func_02009c64(0x5be, 0);
    return func_ov010_020daecc();
}

UnkStruct_02189664 *func_ov100_02187abc(void) {
    return new UnkStruct_02189664();
}

UnkStruct_021897a0::~UnkStruct_021897a0() {}

BOOL UnkStruct_021897a0::func_v3() {
    return TRUE;
}

void UnkStruct_021897a0::func_v12() {}

BOOL UnkStruct_021897a0::func_v9() {
    UnkStruct_02039208 v1;
    s8 v2 = ((Unk02020608 *) func_020205ec())->mUnk_11e;
    if (mUnk_6ec != 0) {
        mUnk_3f4.func_ov010_020f60f0(&mUnk_5c);
    } else {
        v1.mUnk_04 = mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_5c.mUnk_08;
        v1.mUnk_0c = mUnk_5c.mUnk_0c;
        if (data_ov000_020cadb4[v2] != data_ov010_0212ae6c[v2]) {
            v1.mUnk_04 += 0x1000;
            v1.mUnk_08 -= 0x1000;
        }
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_02044888(&data_0208b6e8, mUnk_9c.mUnk_06);
        func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
        mUnk_42c.mUnk_60 = data_0208b6e8;
        mUnk_42c.func_v3((Vec3 *) &mUnk_f0);
    }
    v1.mUnk_04 = mUnk_5d0.mUnk_04;
    v1.mUnk_08 = mUnk_5d0.mUnk_08;
    v1.mUnk_0c = mUnk_5d0.mUnk_0c;
    if (data_ov000_020cadb4[v2] != data_ov010_0212ae6c[v2]) {
        v1.mUnk_04 += 0x1000;
        v1.mUnk_08 -= 0x1000;
    }
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    mUnk_4bc.mUnk_60 = data_0208b6e8;
    mUnk_4bc.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

BOOL UnkStruct_021897a0::func_v6() {
    func_ov100_02188994();
    if (mUnk_6ec != 0) {
        mUnk_3f4.func_ov010_020f631c();
    }
    func_ov000_0209adb0(0);
    mUnk_6fe[0] = -1;
    mUnk_6fe[1] = -1;
    for (s32 v1 = 0; v1 < 16; v1++) {
        mUnk_550[v1] = 0;
    }
    mUnk_6f6 = 0;
    return TRUE;
}

BOOL UnkStruct_021897a0::func_ov100_02187e70() {
    if (mUnk_0c == 0x30) {
        mUnk_6ec = 1;
    } else {
        mUnk_6ec = 0;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (mUnk_6ec == 0) {
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov100_02188f48, 0xff);
    } else {
        mUnk_3f4.func_ov010_020f6280(0);
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov100_02188f64, 0xff);
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_5c.mUnk_0c = 0;
    mUnk_5d0.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_5d0.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_5d0.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_5d0.mUnk_0c -= 0x4000;
    mUnk_6fe[0] = -1;
    mUnk_6fe[1] = -1;
    mUnk_6fc[0] = 0;
    mUnk_6fc[1] = 0;
    mUnk_6fa = 0;
    mUnk_6f6 = 0;
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    func_ov100_021889dc(&data_ov100_021899c8);
    return TRUE;
}

BOOL UnkStruct_021897a0::func_v15() {
    if (mUnk_6ec == 0) {
        if (mUnk_42c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x55a), 0, 0) == 0) {
            return FALSE;
        }
        if (mUnk_4bc.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x545), 0, 0) == 0) {
            return FALSE;
        }
    } else {
        if (mUnk_4bc.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x52e), 0, 0) == 0) {
            return FALSE;
        }
        if (func_ov010_020f62d4(&mUnk_3f4.mUnk_00) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

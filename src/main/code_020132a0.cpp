#include "main/code_020132a0.h"
#include "main/code_020018ec.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "main/code_020046d8.h"
#include "main/code_02006b64.h"
#include "ov000/code_020a0500.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_0200e73c.h"
#include "main/code_020119e8.h"

static inline BOOL func_020137b8_inline5();

static inline BOOL func_020137b8_inline3(s32 a);

s32 func_02013bdc(void) {
    func_02009c64(0xc5300614, 1);
    return 1;
}

s32 func_02013bd0(UnkStruct_020076ac *a) {
    return a->TryInitModelRenderObjectSlots();
}

s32 func_02013ba8(UnkStruct_020076ac *a, u8 b, s32 *c, s32 d, s32 e, s32 f) {
    a->func_02013c00(b, c, d, e, f);
    return 1;
}

u8 func_02013b98(s32 a) {
    return data_0203bd88[a];
}

UnkStruct_020137b8::UnkStruct_020137b8() {
    UnkStruct_020137b8 *p;

    p = this;
    p->mGateBlockFlags |= 1;
    p->mGateBlockFlags |= 4;
    data_ov000_020ca850 = 0;
    data_ov000_020ca84c = 0;
    data_02088f34 = 0;
}

UnkStruct_020137b8::~UnkStruct_020137b8() {
    if (data_02088f34 != 0) {
        if (func_020137b8_inline5()) {
            if (func_02046c5c() != 0) {
                if (ConnectionMB_IsMultiBootChild() == 0) {
                    data_02085ad4[0] = data_02088bdc.mUnk_33c.mUnk_0c;
                }
            }
            func_0200f3d8();
        }
        func_02009b64();
        if (func_020137b8_inline3(data_02085a84) && data_0208ae58 != 0) {
            func_ov052_02152bf0();
            data_0208ae58 = 0;
        }
        data_02088f48.mUnk_00.mUnk_5bc[0] |= 2;
        data_02088f48.mUnk_00.mUnk_5bc[1] |= 2;
        data_02088f48.mUnk_00.mLevel[0] = 0x1000;
        data_02088f48.mUnk_00.mLevel[1] = 0x1000;
    }
}

s32 UnkStruct_020137b8::TryPassCreateGate() {
    if (UnkStruct_0201325c::TryPassCreateGate() == 0) {
        return 0;
    }
    if (mUnk_0c != 0) {
        data_02088f48.mUnk_00.SetupTransition(0, 0, 1);
    }
    mUnk_5c = 0x1fc;
    mUnk_60 = 15;
    return 1;
}

void UnkStruct_020137b8::ProcessCreateResult(s32 b) {
    UploadObjPltt(mUnk_5c, mUnk_60, 1);
    if (b == 2) {
        data_02085b14 = &data_02088f48.mUnk_00;
    }
    UnkStruct_0203bce0::ProcessCreateResult(b);
}

s32 UnkStruct_020137b8::TryPassDeleteGate() {
    if (this->UnkStruct_0201325c::TryPassDeleteGate() == 0) {
        return 0;
    }
    data_02088f48.mUnk_00.mUnk_5c2 = 0;
    return 1;
}

void UnkStruct_020137b8::ProcessDeleteResult(s32 b) {
    if (b == 2) {
        data_0203bd28 = 0;
    }
    UnkStruct_0201325c::ProcessDeleteResult(b);
}

static inline BOOL func_020137b8_inline3(s32 a) {
    return a != 0;
}

static inline BOOL func_020137b8_inline4() {
    return data_020887fc != 0 && data_020887fc != 9;
}

static inline BOOL func_020137b8_inline5() {
    return func_020137b8_inline4() && data_020887fc != 8;
}

s32 UnkStruct_020137b8::TryPassExecuteGate() {
    s32 i;

    if (this->UnkStruct_0201325c::TryPassExecuteGate() == 0) {
        return 0;
    }
    if (data_0203bd30 != 0x181) {
        if (data_02088f48.mUnk_00.func_02007c68() == 0) {
            data_02088f48.mUnk_00.func_02007df0(32);
        } else if (data_02088f48.mUnk_00.func_02007c68() != 0) {
            this->RequestEnd();
        }
        return 0;
    }
    if (mGateBlockFlags & 1) {
        if (this->func_0204cac0() == 0) {
            mGateBlockFlags &= ~1;
            mGateBlockFlags &= ~4;
        }
        return 0;
    }
    for (i = 0; i < 2; i++) {
        if (data_02088f48.mUnk_00.mUnk_5be[i] & 4) {
            data_02088f48.mUnk_00.func_02007e34(32, i);
        }
        if (data_02088f48.mUnk_00.mUnk_5be[i] & 0x20) {
            data_02088f48.mUnk_00.func_02007cf8(32, i);
        }
    }
    if (data_02087630 != 0) {
        if (data_02088f2c != 0 && data_02088f30 != 0) {
            if (ConnectionMB_IsMultiBootChild() != 0) {
                data_0208883c |= 0x8000;
            } else {
                data_02088f2c = 0;
                StopSeqAndClearRequest(30);
                data_02088f48.mUnk_00.func_02007c44();
                data_02088f48.mUnk_00.func_02007bfc();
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

void UnkStruct_020137b8::ProcessExecuteResult(s32 a) {
    UnkStruct_0201325c::ProcessExecuteResult(a);
}

s32 UnkStruct_020137b8::TryPassDrawGate() {
    if (this->UnkStruct_0201325c::TryPassDrawGate() == 0) {
        return 0;
    }
    func_0200e874(mUnk_5c, mUnk_60, 1);
    return 1;
}

void UnkStruct_020137b8::ProcessDrawResult(s32 a) {
    UnkStruct_0201325c::ProcessDrawResult(a);
}

void func_020133a4(void) {
    s32 r;

    new (&data_02088f48) UnkStruct_02003090;
    if (ConnectionMB_IsMultiBootChild() != 0) {
        data_0203bd30 = 1;
    } else if (func_0200563c() == 0) {
        data_0203bd30 = 0;
    } else {
        func_02004d90(0);
        InitTextRendering();
        data_02088f48.mUnk_00.mLevel[0] = 0x1000;
        data_02088f48.mUnk_00.mLevel[1] = 0x1000;
        r = func_02013050(&data_02088bdc.mUnk_33c);
        if (r == 0) {
            data_0203bd30 = 4;
            data_02085ad4[0] = data_02088bdc.mUnk_33c.mUnk_0c;
            func_02006444(data_02088bdc.mUnk_33c.mUnk_08);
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

u8 data_0203bd28 = 1;
u16 data_0203bd2c = 0x181;
u16 data_0203bd34 = 0x181;
u16 data_0203bd30 = 0x181;
u8 data_02088f34;
u8 data_02088f2c;
u8 data_02088f30;
u32 data_02088f38;
UnkStruct_02003090 data_02088f48;

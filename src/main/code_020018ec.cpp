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

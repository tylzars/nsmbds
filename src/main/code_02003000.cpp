#pragma dont_inline on

#include "main/code_020018ec.h"
#include "main/code_020046d8.h"
#include "ov001/unk_types.h"
#include "main/code_02025f50.h"
#include "registers.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_02010094.h"
#include "code_02063894.h"
#include "code_0206f53c.h"
#include "code_02046644.h"

#pragma explicit_zero_data on
#pragma define_section ZERO_TEXT ".text"                                                                               \
                                 ".bss" abs32 RWX
#pragma section ZERO_TEXT begin

u8 sVtableOrderBlock[0x14] = {0};

#pragma section ZERO_TEXT end
#pragma explicit_zero_data reset

Vector::Vector() {}

Rotation::Rotation() {}

UnkStruct_0200314c::UnkStruct_0200314c() {}

UnkStruct_0200313c::UnkStruct_0200313c() {
    mUnk_00 = 0;
    mUnk_04 = 0;
}

UnkStruct_02003128::UnkStruct_02003128() {}

UnkStruct_0200314c::~UnkStruct_0200314c() {}

UnkStruct_020030e8::~UnkStruct_020030e8() {}

PlaneVector::~PlaneVector() {}

UnkStruct_020030a4::~UnkStruct_020030a4() {}

ScreenTransitionHolder::~ScreenTransitionHolder() {}

Vector::~Vector() {}

Rotation::~Rotation() {}

int main(void) {
    u32 a;
    u32 b;
    u32 c;

    if (ConnectionMB_IsMultiBootChild() != 0) {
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
    SetMainFunctionIndex(a);
    func_0200564c(b);
    func_0200562c(c);
    while (1) {
        RunMainFunction();
    }
}

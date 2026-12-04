#pragma once

#include "types.h"
#include "code_01ffc9dc.h"
#include "code_01ffc968.h"

class UnkStruct_020391e8;
class UnkStruct_02039208;

struct Unk02044280 {
    Unk02044280 func_02044280(Unk02044280 *c);
    Unk02044280() {}
    Unk02044280(s16 a, s16 b) {
        mUnk_00 = a;
        mUnk_02 = b;
    }
    ~Unk02044280() {}

    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

u32 func_020442b0(u32 *a);

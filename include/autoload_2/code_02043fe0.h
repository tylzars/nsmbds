#pragma once

#include "types.h"
#include "code_01ffc9dc.h"
#include "code_01ffc968.h"

class UnkStruct_020391e8;
class UnkStruct_02039208;

struct Unk02044280 {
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
Unk02044280 func_02044280(Unk02044280 *b, Unk02044280 *c);
s32 func_02044120(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, s32 d, s32 e);
s32 func_02043fe0(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, s32 c, s32 d, s32 e);

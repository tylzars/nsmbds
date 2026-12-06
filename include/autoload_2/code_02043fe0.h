#pragma once

#include "types.h"

class UnkStruct_020391e8;
class UnkStruct_02039208;

struct Unk02044280 {
    Unk02044280 ComputeDifference(Unk02044280 *c);
    Unk02044280() {}
    Unk02044280(s16 a, s16 b) {
        mUnk_00 = a;
        mUnk_02 = b;
    }
    ~Unk02044280() {}

    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

u32 AdvanceRandomState(u32 *state);

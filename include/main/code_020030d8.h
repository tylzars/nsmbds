#pragma once

#include "types.h"

class UnkStruct_020391e8 {
public:
    UnkStruct_020391e8() {}
    UnkStruct_020391e8(int) {}
    UnkStruct_020391e8(s32 a, s32 b) {
        mUnk_04 = a;
        mUnk_08 = b;
    }
    virtual ~UnkStruct_020391e8() {}

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

typedef UnkStruct_020391e8 UnkStruct_020030d8;

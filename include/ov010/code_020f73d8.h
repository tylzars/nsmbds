#pragma once

#include "ov010/code_020f7b4c.h"

struct Unk020f73d8A {
    s16 mUnk_00;
    s16 mUnk_02;
};

struct Unk020f73d8B {
    s32 mUnk_00;
    s32 mUnk_04;
};

struct Unk020f73d8C {
    Unk020f73d8C() {}
    Unk020f73d8C(s32 a, s32 b) {
        mUnk_00 = a;
        mUnk_04 = b;
    }
    ~Unk020f73d8C() {}

    s32 mUnk_00;
    s32 mUnk_04;
};

void func_ov010_020f73d8(Unk0212a86c *a, Unk02127324A *b, Unk02127324A *c, s32 d);

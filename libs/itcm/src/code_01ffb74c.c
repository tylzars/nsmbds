#include "code_01ffb74c.h"

// non-matching: size: stores written as str with offsets and 0x1000 loaded from a pool word, not stmia r0! register lists with movs/lsls #12; larger than 0x18 bytes
void func_01ffb784(Unk01ffb74c *a, s32 b, s32 c) {
    a->mUnk_00 = c;
    a->mUnk_04 = b;
    a->mUnk_08 = 0;
    a->mUnk_0c = -b;
    a->mUnk_10 = c;
    a->mUnk_14 = 0;
    a->mUnk_18 = 0;
    a->mUnk_1c = 0;
    a->mUnk_20 = 0x1000;
}

// non-matching: size: stores written as str with offsets and 0x1000 loaded from a pool word, not stmia r0! register lists with movs/lsls #12; larger than 0x1c bytes
void func_01ffb768(Unk01ffb74c *a, s32 b, s32 c) {
    a->mUnk_00 = c;
    a->mUnk_20 = c;
    a->mUnk_04 = 0;
    a->mUnk_0c = 0;
    a->mUnk_14 = 0;
    a->mUnk_1c = 0;
    a->mUnk_08 = -b;
    a->mUnk_18 = b;
    a->mUnk_10 = 0x1000;
}

// non-matching: size: stores written as str with offsets and 0x1000 loaded from a pool word, not stmia r0! register lists with movs/lsls #12; larger than 0x1c bytes
void func_01ffb74c(Unk01ffb74c *a, s32 b, s32 c) {
    a->mUnk_00 = 0x1000;
    a->mUnk_04 = 0;
    a->mUnk_08 = 0;
    a->mUnk_0c = 0;
    a->mUnk_10 = c;
    a->mUnk_14 = b;
    a->mUnk_18 = 0;
    a->mUnk_1c = -b;
    a->mUnk_20 = c;
}

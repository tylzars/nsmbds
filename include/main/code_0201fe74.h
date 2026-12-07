#pragma once

#include "types.h"
#include "code_02057ec0.h"

struct Unk02018e74A : NNSG3dResAnmHeader {
    /* 04 */ u16 mUnk_04;
};

class UnkStruct_0201fe74 {
public:
    BOOL func_0201fd1c(s32 a);
    BOOL func_0201fe34();
    void func_0201fe74(u32 a);
    u16 func_0201fe88();
    void ResetFrameCounter(u32 a, u32 b, s32 c, u16 d);
    void func_0201feb8();

    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

#pragma once

#include "types.h"
#include "main/code_0201cd7c.h"
#include "main/code_020018ec.h"

struct Unk0201c1e4A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0201c1e4B : PointLine {
    /* 58 */ u8 pad_58[0x10];
    /* 68 */ Unk0201c1e4A mUnk_68;
    /* 70 */ u8 pad_70[4];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

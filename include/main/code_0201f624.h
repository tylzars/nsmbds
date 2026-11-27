#pragma once

#include "main/code_0201fb30.h"

struct Unk0201f624A {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u32 mUnk_08;
};

struct Unk0201f624B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[4];
};

struct Unk020ca4cc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
};

struct Unk020c529c {
    /* 00 */ u8 pad_00[0x12];
    /* 12 */ u16 mUnk_12;
};

extern u16 data_0203c83c[];
extern u8 data_02085a1c;
extern Unk0201f624A *data_0208b1a0[];
extern u32 data_0208b220[];
extern u32 data_0208b2a0[];
extern Unk020ca4cc data_020ca4cc[];
extern Unk020c529c data_020c529c[];

extern "C" {
Unk0201f518 *func_ov000_02098788(s32 a);
}

u8 func_0201f000(UnkStruct_02039208 *a);

void func_0201f624(s32 a, s32 b);

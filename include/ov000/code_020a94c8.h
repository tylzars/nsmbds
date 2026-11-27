#pragma once

#include "types.h"
#include "code_01ffe660.h"

class UnkStruct_020a94c8;

typedef u32 (UnkStruct_020a94c8::*Unk020a94c8Fn)(u32, s32, u32);

struct Unk020a94c8B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020a94c8C {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020a94c8D {
    /* 000 */ u8 pad_000[0x60];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_064[0x784 - 0x64];
    /* 784 */ u32 mUnk_784;
    /* 788 */ u8 pad_788[0x7ac - 0x788];
    /* 7ac */ s8 mUnk_7ac;
};

class UnkStruct_020a94c8 {
public:
    void func_ov000_020a94c8(Unk020a94c8D *a);

    /* 00 */ u8 pad_00[0x10];
    /* 10 */ Unk020a94c8B *mUnk_10;
    /* 14 */ u8 pad_14[4];
    /* 18 */ Unk020a94c8C *mUnk_18;
    /* 1c */ u8 pad_1c[0x74 - 0x1c];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[4];
    /* 7c */ u32 mUnk_7c;
    /* 80 */ u8 pad_80[0xa0 - 0x80];
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u16 mUnk_a2;
    /* a4 */ u8 mUnk_a4;
    /* a5 */ u8 mUnk_a5;
    /* a6 */ u8 mUnk_a6;
    /* a7 */ u8 mUnk_a7;
    /* a8 */ u8 pad_a8[0xb0 - 0xa8];
    /* b0 */ u8 mUnk_b0;
};

u32 func_ov000_020a75cc(s32 a, s32 b);

extern s32 data_ov000_020cab18;
extern Unk020a94c8Fn data_ov000_020cabfc;

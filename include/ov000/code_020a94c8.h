#pragma once

#include "types.h"
#include "ov000/code_020a6c28.h"
#include "code_01ffe660.h"
#include "main/code_0201cd7c.h"


typedef u32 (UnkStruct_020a6c28::*Unk020a94c8Fn)(u32, s32, u32);
typedef u32 (UnkStruct_020a6c28::*Unk020cac04Fn)(u32, s32);

struct Unk020a94c8D {
    /* 000 */ u8 pad_000[0x60];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_064[0x70 - 0x64];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_078[0x778 - 0x78];
    /* 778 */ u32 mUnk_778;
    /* 77c */ u8 pad_77c[0x784 - 0x77c];
    /* 784 */ u32 mUnk_784;
    /* 788 */ u8 pad_788[0x7ac - 0x788];
    /* 7ac */ s8 mUnk_7ac;
};

class UnkStruct_020391e8;

typedef u32 (UnkStruct_020a6c28::*Unk020a8d20Fn)();


u32 func_ov000_020a75cc(s32 a, s32 b);

extern s32 data_ov000_020cab18;
extern Unk020cac04Fn data_ov000_020cabec;
extern Unk020a94c8Fn data_ov000_020cabfc;
extern Unk020cac04Fn data_ov000_020cac04;

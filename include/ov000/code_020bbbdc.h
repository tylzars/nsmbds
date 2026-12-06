#pragma once

#include "ov000/unk_types.h"
#include "ov000/code_020c4608.h"
#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "main/code_0201da28.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f2e0.h"

class UnkStruct_020b2408;

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

struct Unk020bbbdcB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020bbbdcG {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020bbbdcH {
    /* 00 */ Unk020bbbdcG mUnk_00[2];
};

struct Unk020bbbdcI {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[2];
};

struct Unk020bbbdcJ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020bbbdcN {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk020ac7bcB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020bbbdcK {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

typedef void (UnkStruct_020b2408::*Unk020bbbdcFn)(u32);

extern s32 data_ov000_020cad64[];
extern s32 data_ov000_020cad9c[];
extern s32 data_ov000_020cae14[];
extern u16 data_ov000_020cacb0;
extern u8 data_ov000_020caccc[];
extern s32 data_ov000_020cacf4;
extern s32 data_ov000_020cacfc;
extern u8 data_ov000_020cace8[];
extern s32 data_ov000_020cad0c;
extern s32 data_ov000_020cae0c[];
extern s32 data_ov000_020c7b48[];
extern s32 data_ov000_020ca8b4;

#include "ov000/code_020b2408.h"

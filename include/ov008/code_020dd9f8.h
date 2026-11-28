#pragma once

#include "types.h"
#include "ov008/unk_types.h"
#include "ov008/code_020d2264.h"
#include "ov011/code_0212d6a0.h"
#include "code_0205a70c.h"

typedef struct Unk020e4010B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
} Unk020e4010B;

typedef struct Unk0212f714 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[2];
} Unk0212f714;

extern Unk020e4010B data_ov008_020e4010[];
extern s32 data_ov008_020e3fec[];
extern s32 data_ov008_020e3ff4[];
extern s32 data_ov008_020e3ffc[];
extern s8 data_ov008_020e4004[][2];
extern Unk0212f714 *data_ov011_0212f714[];
extern u16 data_ov000_020caa2c;
extern u16 data_ov000_020caa30;

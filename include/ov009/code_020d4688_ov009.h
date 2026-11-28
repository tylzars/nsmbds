#pragma once

#include "types.h"
#include "ov009/unk_types.h"
#include "ov011/code_0212d6a0.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0205a70c.h"

typedef struct Unk020d9718 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
} Unk020d9718;

typedef struct Unk0212f714 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[2];
} Unk0212f714;

extern Unk0212f714 *data_ov011_0212f714[];
extern u16 data_ov000_020caa2c;
extern u16 data_ov000_020caa30;
extern s8 data_ov009_020d96cc[][2];
extern u32 data_ov009_020d96d0[];
extern Unk020d9718 data_ov009_020d9718[];

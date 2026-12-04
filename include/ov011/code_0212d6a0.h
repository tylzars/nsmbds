#pragma once

#include "types.h"
#include "ov011/unk_types.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02021108.h"
#include "code_0205a70c.h"
#include "code_0204baf0.h"
#include "code_01ffbbe0.h"
#include "code_01ffc968.h"

struct Unk0212e5b4 {
    /* 00 */ u32 mUnk_00[2][2];
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[2];
};

extern const u32 data_ov011_0212e228[];
extern const u32 data_ov011_0212e524[];
extern const u32 data_ov011_0212e53c[];
extern const u32 data_ov011_0212e574[][2];
extern const u32 data_ov011_0212e584[][4];
extern const u32 data_ov011_0212e5a4[];
extern const u16 data_ov011_0212e5ac[];
extern const Unk0212e5b4 data_ov011_0212e5b4[];
extern u16 data_ov011_0212f8e0[];
extern u32 data_ov011_0212f8e4[];
extern u32 data_ov011_0212f8f0;

BOOL func_ov011_0212df4c();

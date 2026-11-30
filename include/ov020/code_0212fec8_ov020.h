#pragma once

#include "types.h"
#include "ov020/code_02130428_ov020.h"
#include "main/code_02005230.h"
#include "main/code_02003bf8.h"

struct Unk02132eb0 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
};

extern u8 data_ov020_02132ea8[];
extern Unk02132eb0 data_ov020_02132eb0[];
extern Unk021330a4Fn data_ov020_02133050;

void func_ov010_020f8f70(UnkStruct_02018b68 *a, s32 b, s32 c, s32 d);

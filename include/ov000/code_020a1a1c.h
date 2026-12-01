#pragma once

#include "types.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020b8e44.h"
#include "main/code_0201fb30.h"

class UnkStruct_021284e8;

struct Unk020c6ddc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[2];
};

extern Unk020c6ddc data_ov000_020c6ddc[];
extern s8 data_ov000_020ca298;

void func_ov010_020e3e24(void);
void func_ov010_020facfc(s32 a, s32 b, u8 c, u8 d);
u32 func_ov010_020fb5dc(u32 a, u32 b, u32 c);
s32 func_ov011_0212b1d4(UnkStruct_021284e8 *a);

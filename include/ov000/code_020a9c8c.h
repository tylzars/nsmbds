#pragma once

#include "types.h"
#include "main/code_02012638.h"

class UnkStruct_02039208;

class UnkStruct_020b2408;

struct Unk020c28f4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020c2abc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

u32 GetTileValueAt(u32 coordColumn, u16 coordRow);
s32 func_ov000_020aab74(void *a, s32 b);
BOOL func_ov000_020aaf30(void *a, UnkStruct_02039208 *b);

class UnkStruct_020b2408;
u32 func_0202040c(s32 a);

extern const u8 data_ov000_020c2598[20];
extern const u8 data_ov000_020c25ac[20];
extern const u8 data_ov000_020c25c0[20];
extern const Unk020c28f4 data_ov000_020c28f4[19];
extern const Unk020c2abc data_ov000_020c2abc[19];
extern u8 data_020391e8[];
extern s32 data_02085a84;
extern s32 data_02085a7c;

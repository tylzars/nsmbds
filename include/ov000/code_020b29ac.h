#pragma once

#include "types.h"
#include "code_01fff93c.h"

class UnkStruct_020b2408;

struct Unk020b3124A {
    /* 0x00 */ s16 mUnk_00;
    /* 0x02 */ s16 mUnk_02;
    /* 0x04 */ s16 mUnk_04;
    /* 0x06 */ s16 mUnk_06;
    /* 0x08 */ u16 mUnk_08;
    /* 0x0a */ u16 mUnk_0a;
    /* 0x0c */ s16 mUnk_0c;
    /* 0x0e */ s16 mUnk_0e;
    /* 0x10 */ u8 pad_10[4];
    /* 0x14 */ u16 mUnk_14;
};

void func_ov000_020b29ac(UnkStruct_020b2408 *a, Unk01fffe10B *b, s32 c, u32 d, s32 e);
void func_ov000_020b2c58(UnkStruct_020b2408 *a, Unk01fffe10B *b, s32 c, u32 d, s32 e);
void func_ov000_020b2f98(UnkStruct_020b2408 *a, Unk01fffe10B *b);
s32 func_ov000_020b303c(UnkStruct_020b2408 *a, s32 b, s32 c, s32 d);
void func_ov000_020b3078(UnkStruct_020b2408 *a, u32 b);
u32 func_ov000_020b30e8(UnkStruct_020b2408 *a, s32 b, s32 c);
void func_ov000_020b3124(UnkStruct_020b2408 *a, Unk020b3124A *b);
void func_ov000_020b32b8(UnkStruct_020b2408 *a, Unk020b3124A *b);
void func_ov000_020b3454(UnkStruct_020b2408 *a, Unk020b3124A *b);
void func_ov000_020b35e4(UnkStruct_020b2408 *a, u16 b, u16 c, u16 d, u16 e);
u32 func_ov000_020b3684(UnkStruct_020b2408 *a, u16 b, u16 c);
void func_ov000_020b3744(UnkStruct_020b2408 *a);
void func_ov000_020b37e0(UnkStruct_020b2408 *a, u16 b, u16 c, u16 d, u16 e);
u32 func_ov000_020b0308(UnkStruct_020b2408 *a, u16 b, u16 c);

extern u8 data_ov000_020cacc8[2];
extern s32 data_ov000_020cad94[2];
extern s32 data_ov000_020cadb4[2];
extern u16 *data_ov000_020cafe0[];

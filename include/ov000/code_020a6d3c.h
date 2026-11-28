#pragma once

#include "types.h"
#include "code_01ffef50.h"
#include "code_01ffe8e0.h"
#include "ov000/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a6c28.h"
#include "ov000/code_020a6568.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_020abcfc.h"


struct Unk020c70a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020a70a0B {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x11e - 0x68];
    /* 11e */ s8 mUnk_11e;
};

struct Unk020a70a0 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk020a70a0B *mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

BOOL func_ov000_020a6d3c(Unk020986e0B *a, Unk020986e0B *b);
BOOL func_ov000_020a6e70(s32 a, s32 b, s32 *c, s32 d);
u32 func_ov000_020a6f50(s32 a, s32 b, s32 c, s32 d);
void func_ov000_020a70a0(Unk020a70a0 *p, u32 a, u8 b, s8 c, u8 d);
u32 func_ov000_020a7560(u32 a, s32 b, s32 c, u32 d);
u32 func_ov000_020a75cc(s32 a, s32 b);
u32 func_ov000_020a764c(u32 a, s32 b, u32 c);
BOOL func_ov000_020a7684(u32 a, s32 b);
BOOL func_ov000_020a76d4(s32 a, s32 b);
void func_ov000_020a76e8();
s32 func_ov000_020a7e20(UnkStruct_020a6c28 *a, u32 b);
s32 func_ov000_020a7e44(UnkStruct_020a6c28 *a, u32 b);
s32 func_ov000_020a7e68(UnkStruct_020a6c28 *a, u32 b);
s32 func_ov000_020a7e88(UnkStruct_020a6c28 *a, u32 b);
u32 func_ov000_020a7ea8(UnkStruct_020a8140 *a, u8 b);
s16 func_ov000_020a7ecc(UnkStruct_020a6c28 *a, u32 b);
s32 func_ov000_020a7f5c(UnkStruct_020a6c28 *a);
u8 func_ov000_020a7f7c(UnkStruct_020a6c28 *a, u32 b, u32 c);
u8 func_ov000_020a7fb4(UnkStruct_020a6c28 *a, u32 b);
BOOL func_ov000_020a7fd4(UnkStruct_020a6c28 *a);
u32 func_ov000_020a7ff8(s16 a);
s32 func_ov000_020a8078(UnkStruct_020a6c28 *a);
u32 func_ov000_020a8114(UnkStruct_020a6c28 *a, u32 b);
u32 func_ov000_020a812c(UnkStruct_020a6c28 *a);
void func_ov000_020a8154(UnkStruct_020a6c28 *a, u32 b, u32 c);
void func_ov000_020a8170(UnkStruct_020a6c28 *a, s32 b, s32 c);

BOOL func_ov000_020ab918(s32 a, s32 b, u32 c);
void func_ov000_020ae638(s32 a, u32 b, s32 c, s32 d);
void func_ov000_020aad00(UnkStruct_02039208 *a, u32 b);
void func_ov000_0209aad0(u32 a, u32 b, s32 c);
BOOL func_02020354(s32 a);
u32 func_0201e944(s32 a, s32 b, s32 c);
void func_0201e35c(s32 a, s32 b);
u32 func_0202040c(s32 a);

extern Unk020c29d8 data_ov000_020c29d8[];
extern s32 data_ov000_020c25d4[];
extern Unk020c2614 data_ov000_020c2614[];
extern s32 data_ov000_020c25fc[];
extern s32 data_ov000_020c7050[];
extern s32 data_ov000_020c272c[][2];
extern s32 data_ov000_020c27c4[][2];
extern s32 data_ov000_020c2ba0[][6];
extern s32 data_ov000_020c2ba8[][6];
extern Unk020c70a0 data_ov000_020c70a0[];
extern Unk020c70a0 data_ov000_020c70a4[];
extern Unk020c70a0 data_ov000_020c70c0[];
extern Unk020c70a0 data_ov000_020c70c4[];
extern u8 data_0208b084;
extern s32 data_02085a84;

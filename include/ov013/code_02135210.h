#pragma once

#include "types.h"
#include "ov013/code_0212f900.h"
#include "ov013/code_02130e58.h"
#include "ov013/code_02131d0c.h"
#include "ov013/code_02133c9c.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_020a6d3c.h"
#include "code_02044cc8.h"

struct Unk0213b414 {
    /* 00 */ s32 mUnk_00[2];
};

struct Unk0213b498 {
    /* 00 */ s32 mUnk_00[3];
};

struct Unk0204d66cA {
    /* 00 */ u8 pad_00[0xacd];
    /* acd */ u8 mUnk_acd;
};

typedef void (UnkStruct_021388a8::*Unk021388a8FnA)(UnkStruct_02039208 *);

void func_0202000c(s32 a);
void func_ov013_0213694c(UnkStruct_021388a8 *a);
void func_ov013_021371c0(UnkStruct_021388a8 *a);
void func_ov013_02137298(UnkStruct_021388a8 *a);
void func_ov013_021372ac(UnkStruct_021388a8 *a);
void func_ov013_021376d8(UnkStruct_021388a8 *a);
void func_ov010_020e6964(s32 a, UnkStruct_02039208 *b, s32 c, s16 d, UnkStruct_02039208 *e, s32 f);

extern Unk0213b414 data_ov013_0213b414;
extern Unk0213b498 data_ov013_0213b498;
extern u32 data_ov013_0213b4a4[3];
extern u32 data_ov013_0213b4b0[3];
extern s32 data_ov013_0213b4bc[3];
extern Unk021388a8Fn data_ov013_0213b720;
extern Unk021388a8Fn data_ov013_0213b790;
extern Unk021388a8FnA data_ov013_0213b708;
extern Unk021388a8FnA data_ov013_0213b7c8;
extern Unk021388a8Fn data_ov013_0213b918;
extern Unk021388a8Fn data_ov013_0213b920;
extern Unk021388a8Fn data_ov013_0213b930;
extern Unk021388a8Fn data_ov013_0213b938;
extern Unk021388a8Fn data_ov013_0213b960;
extern Unk021388a8Fn data_ov013_0213b968;
extern Unk021388a8Fn data_ov013_0213b970;
extern Unk021388a8Fn data_ov013_0213b978;
extern Unk021388a8Fn data_ov013_0213b998;
extern u8 data_ov000_020cac80;

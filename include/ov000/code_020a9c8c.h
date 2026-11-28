#pragma once

#include "types.h"
#include "code_01fff93c.h"
#include "code_01ffef50.h"
#include "code_0204baf0.h"
#include "main/unk_types.h"
#include "main/code_0201cd7c.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a521c.h"
#include "ov000/code_020a5b28.h"
#include "ov000/code_0209dab8.h"
#include "main/code_02022a50.h"
#include "main/code_02021d78.h"
#include "ov000/unk_types.h"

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

u32 func_ov000_020a9cf4(u32 a, u16 b);
void func_ov000_020ab110(UnkStruct_020a8140 *a);
UnkStruct_020a8140 *func_ov000_020ab13c(UnkStruct_020a8140 *a);
s32 func_ov000_020aab74(void *a, s32 b);
BOOL func_ov000_020aaf30(void *a, UnkStruct_02039208 *b);

class UnkStruct_020a6c28;
u8 func_ov000_020a7f7c(UnkStruct_020a6c28 *a, u32 b, u32 c);
void func_ov000_020ae638(s32 a, u32 b, s32 c, s32 d);
s32 func_ov000_020af8f0(s32 a, u16 b, u16 c, s32 d);
u32 func_0202040c(s32 a);
BOOL func_02020354(s32 a);
void func_ov000_020aad00(UnkStruct_02039208 *a, u32 b);
void func_ov000_0209aad0(u32 a, u32 b, s32 c);

extern u8 data_ov000_020c2598[];
extern u8 data_ov000_020c25ac[];
extern u8 data_ov000_020c25c0[];
extern Unk020c28f4 data_ov000_020c28f4[];
extern Unk020c2abc data_ov000_020c2abc[];
extern u8 data_ov000_020c7008[];
extern u8 data_02039208[];
extern u8 data_020391e8[];
extern s32 data_02085a84;
extern s32 data_02085a7c;

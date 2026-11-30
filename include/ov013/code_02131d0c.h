#pragma once

#include "types.h"
#include "ov013/code_0212f900.h"
#include "ov013/code_02130e58.h"
#include "ov013/code_0213170c.h"
#include "ov000/code_020986e0.h"
#include "main/code_02003bf8.h"
#include "main/code_0200ce10.h"
#include "main/code_02021d78.h"
#include "main/code_02005230.h"
#include "autoload_2/code_0204d23c.h"

struct Unk0213b540 {
    /* 00 */ s32 mUnk_00[3];
};

struct Unk0213b5b4 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

BOOL func_ov013_0213886c(UnkStruct_021388a8 *a);
void func_ov013_02138898(s32 a);

extern Unk0213b540 data_ov013_0213b540;
extern s32 data_ov013_0213b424[];
extern s8 data_ov013_0213b434[8];
extern u32 data_ov013_0213b51c[3];
extern u32 data_ov013_0213b528[3];
extern u32 data_ov013_0213b534[3];
extern Unk0213b5b4 data_ov013_0213b5b4[3];
extern Unk021388a8Fn data_ov013_0213b858;
extern BOOL (UnkStruct_021388a8::*data_ov013_0213b8c0)();
extern Unk021388a8Fn data_ov013_0213b910;
extern Unk021388a8Fn data_ov013_0213ba30;

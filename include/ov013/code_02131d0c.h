#pragma once

#include "types.h"
#include "ov013/code_02130e58.h"

class UnkStruct_021388a8;

struct Unk0213b540 {
    /* 00 */ s32 mUnk_00[3];
};

struct Unk0213b5b4 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

void func_ov013_02138898(s32 a);

extern const Unk0213b5b4 data_ov013_0213b5b4[3];
extern Unk021388a8Fn data_ov013_0213b858;
extern BOOL (UnkStruct_021388a8::*data_ov013_0213b8c0)();
extern Unk021388a8Fn data_ov013_0213b910;
extern Unk021388a8Fn data_ov013_0213ba30;

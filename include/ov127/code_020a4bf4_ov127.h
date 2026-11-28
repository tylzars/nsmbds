#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_0202509c.h"
#include "main/code_0200aed8.h"
#include "main/code_02003bf8.h"
#include "code_02043380.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_0209b898_ov127.h"

class Unk020b882c {
public:
    Unk020b882c() : mUnk_00(0), mUnk_0c(0) {}

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ s16 mUnk_26;
};

extern Unk020b882c data_ov127_020b882c[3];

void func_ov127_020a4bf4();
void func_ov127_020a4c24();
void func_ov127_020a4c58(s32 a, void **b);
void func_ov127_020a4cac(Unk020b882c *a);
void func_ov127_020a4d4c(Unk020b882c *a);
void func_ov127_020a4df8(Unk020b882c *a);
void func_ov127_020a4e04(s32 a, s32 b);

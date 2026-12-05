#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_02009560.h"
#include "main/code_0201fb30.h"
#include "code_0206c648.h"
#include "code_0206d1cc.h"
#include "code_0206cf30.h"

class UnkStruct_020a4f78 {
public:
    UnkStruct_020a4f78();
    virtual UnkStruct_02039208 *func_v0() = 0;
    virtual UnkStruct_02039208 *func_v1() = 0;
    virtual UnkStruct_02039208 *func_v2() = 0;
    virtual BOOL func_v3() = 0;
    virtual void func_v4();

    /* 04 */ UnkStruct_02039208 mUnk_04;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
};

typedef struct Unk020a5298A {
    Unk020b88a4 *func_ov127_020a5298();
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ s32 mUnk_18;
} Unk020a5298A;

Unk020b88a4 *func_ov127_020a4f9c();
void func_ov127_020a4fb4(u32 a);
u16 func_ov127_020a4ff0();
void func_ov127_020a521c();
u32 func_ov127_020a5254();
void func_ov127_020a532c();
u8 func_ov127_020a536c();
void func_ov127_020a5378();

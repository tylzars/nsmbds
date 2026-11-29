#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "ov128/code_020be344_ov128.h"
#include "ov128/code_020bf87c_ov128.h"
#include "ov128/code_020db3bc_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02013c00.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"
#include "code_02063894.h"

struct Unk020e1544A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x1];
};

struct Unk020e1544C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x1];
    /* 13 */ u8 mUnk_13;
};

class UnkStruct_020e1544 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020e1544();
    void func_ov128_020dcc0c();
    void func_ov128_020dcc94();
    void func_ov128_020dcd48();
    void func_ov128_020dcdc0();
    void func_ov128_020dcde8(s32 a);

    /* 2520 */ u8 pad_2520[0x7f8];
    /* 2d18 */ Unk020e1544A mUnk_2d18[3];
    /* 2d60 */ u8 pad_2d60[0xd5c];
    /* 3abc */ Unk020e1544C mUnk_3abc[3];
};

void func_ov128_020db970(UnkStruct_020db4a4 *a);
UnkStruct_020db3bc *func_ov128_020dcaf4(void);

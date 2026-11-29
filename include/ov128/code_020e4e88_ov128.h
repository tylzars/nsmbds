#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020db970_ov128.h"
#include "ov128/code_020e1108_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02021108.h"
#include "main/code_0200aed8.h"
#include "main/code_0201c1e4.h"
#include "main/code_02023f04.h"
#include "main/code_020018ec.h"
#include "code_02043fe0.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_0206320c.h"
#include "code_02063894.h"

extern u8 data_ov128_020fb98c[];
extern void *data_ov128_021000fc[];

struct Unk020e6094A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x1];
};

class UnkStruct_020e6094 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020e6094();
    void func_ov128_020e60dc();
    void func_ov128_020e6144();
    void func_ov128_020e6204(s32 a, s32 b, s32 c);
    void func_ov128_020e62e8();

    /* 2520 */ u8 pad_2520[0x48];
    /* 2568 */ Unk020e6094A mUnk_2568[64];
};

UnkStruct_020e6064 *func_ov128_020e6064(void);

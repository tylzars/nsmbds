#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020f31d8_ov128.h"
#include "main/code_020030d8.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"

struct Unk02125a7cE {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

class UnkStruct_02125750E {
public:
    virtual ~UnkStruct_02125750E();
    void func_ov130_02125a7c(Unk02125a7cE *a, s32 b, u8 c, u8 d, u8 e);

    /* 04 */ u8 pad_04[0x2d];
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 pad_32[0x6];
};

UnkStruct_020f31d8 *func_ov128_020f5434();

extern Unk02125a7cE data_ov127_020b5494[];
extern Unk02125a7cE data_ov127_020b4ca0[];

class UnkStruct_020f570c {
public:
    ~UnkStruct_020f570c();

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ u8 pad_18[0x4];
};

class UnkStruct_020f5720 {
public:
    ~UnkStruct_020f5720();
    void func_ov128_020f6cf0(UnkStruct_020391e8 *a, s32 b, UnkStruct_020391e8 *c);

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ u8 pad_1c[0xc];
};

class UnkStruct_020f6f14 {
public:
    void func_ov128_020f6f14();

    /* 00 */ u8 pad_00[0x4];
    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ UnkStruct_020391e8 mUnk_34;
    /* 40 */ UnkStruct_020391e8 mUnk_40;
    /* 4c */ u8 pad_4c[0x10];
    /* 5c */ UnkStruct_020391e8 mUnk_5c;
    /* 68 */ u8 pad_68[0x4];
};

class UnkStruct_020f55ac : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020f55ac();
    void func_ov128_020f5734();
    void func_ov128_020f589c();
    void func_ov128_020f5a08();
    void func_ov128_020f5dac();

    /* 2520 */ UnkStruct_020f6f14 mUnk_2520;
    /* 258c */ UnkStruct_020f570c mUnk_258c[64];
    /* 2c8c */ UnkStruct_020f5720 mUnk_2c8c[64];
    /* 368c */ u8 pad_368c[0x4];
    /* 3690 */ s32 mUnk_3690;
    /* 3694 */ u8 pad_3694[0x10];
    /* 36a4 */ s32 mUnk_36a4;
    /* 36a8 */ s32 mUnk_36a8;
    /* 36ac */ s32 mUnk_36ac;
    /* 36b0 */ s32 mUnk_36b0;
    /* 36b4 */ s32 mUnk_36b4;
    /* 36b8 */ s32 mUnk_36b8;
    /* 36bc */ s32 mUnk_36bc;
    /* 36c0 */ s32 mUnk_36c0;
    /* 36c4 */ UnkStruct_02125750E mUnk_36c4;
    /* 36fc */ UnkStruct_02125750E mUnk_36fc;
};

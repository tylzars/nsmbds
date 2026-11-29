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
    UnkStruct_02125750E();
    virtual ~UnkStruct_02125750E();
    void func_ov130_02125a7c(Unk02125a7cE *a, s32 b, u8 c, u8 d, u8 e);
    void func_ov130_021257a8(s32 a, s32 b);
    void func_ov130_021259e8();

    /* 04 */ u8 pad_04[0x24];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x3];
    /* 2f */ u8 mUnk_2f;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 pad_32[0x6];
};

UnkStruct_020f31d8 *func_ov128_020f5434();

extern Unk02125a7cE data_ov127_020b5494[];
extern Unk02125a7cE data_ov127_020b4ca0[];
extern void *data_ov127_020b4c68[];
extern void *data_ov127_020b4b24[];

class UnkStruct_020f570c {
public:
    UnkStruct_020f570c();
    ~UnkStruct_020f570c();
    BOOL func_ov128_020f76d8(UnkStruct_020391e8 *a);
    void func_ov128_020f7750();
    void func_ov128_020f77a8();
    void func_ov128_020f7818(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b);
    void func_ov128_020f7844();

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
};

class UnkStruct_020f5720 {
public:
    UnkStruct_020f5720();
    ~UnkStruct_020f5720();
    BOOL func_ov128_020f6b38(UnkStruct_020391e8 *a);
    void func_ov128_020f6bb0();
    void func_ov128_020f6c28();
    void func_ov128_020f6cf0(UnkStruct_020391e8 *a, s32 b, UnkStruct_020391e8 *c);
    void func_ov128_020f6d94();

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 pad_25[0x3];
};

class UnkStruct_020f6f14 {
public:
    UnkStruct_020f6f14() : mUnk_04(0), mUnk_10(0), mUnk_1c(0), mUnk_28(0), mUnk_34(0), mUnk_40(0), mUnk_5c(0) {}
    void func_ov128_020f6da0();
    void func_ov128_020f6ef4();
    void func_ov128_020f6f14();
    void func_ov128_020f7064();
    void func_ov128_020f708c();
    void func_ov128_020f717c();
    void func_ov128_020f7654(s32 a, UnkStruct_020391e8 *b);

    /* 00 */ s32 mUnk_00;
    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ UnkStruct_020391e8 mUnk_34;
    /* 40 */ UnkStruct_020391e8 mUnk_40;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x1];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ UnkStruct_020391e8 mUnk_5c;
    /* 68 */ s32 mUnk_68;
};

class UnkStruct_020f55ac;
typedef void (UnkStruct_020f55ac::*Unk020f55acFn)();
extern Unk020f55acFn data_ov128_021009f4;
extern Unk020f55acFn data_ov128_021009fc;
extern Unk020f55acFn data_ov128_02100a04;
extern Unk020f55acFn data_ov128_02100a0c;
extern Unk020f55acFn data_ov128_02100a14;
extern Unk020f55acFn data_ov128_02100a1c;
extern Unk020f55acFn data_ov128_02100a24;
extern Unk020f55acFn data_ov128_02100a2c;

class UnkStruct_020f55ac : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020f55ac();
    virtual BOOL func_vd6();
    virtual BOOL func_vd9();
    virtual void func_v3(s32 a);
    BOOL func_ov128_020f681c();
    void func_ov128_020f5734();
    void func_ov128_020f589c();
    void func_ov128_020f5a08();
    void func_ov128_020f5dac();
    void func_ov128_020f5df0();
    void func_ov128_020f5e1c();
    void func_ov128_020f5e90();
    void func_ov128_020f5ec0();
    void func_ov128_020f626c();
    void func_ov128_020f628c();
    void func_ov128_020f634c();
    void func_ov128_020f65d0();

    /* 2520 */ UnkStruct_020f6f14 mUnk_2520;
    /* 258c */ UnkStruct_020f570c mUnk_258c[64];
    /* 2c8c */ UnkStruct_020f5720 mUnk_2c8c[64];
    /* 368c */ s32 mUnk_368c;
    /* 3690 */ s32 mUnk_3690;
    /* 3694 */ s32 mUnk_3694;
    /* 3698 */ s32 mUnk_3698;
    /* 369c */ s32 mUnk_369c;
    /* 36a0 */ s32 mUnk_36a0;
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
    /* 3734 */ Unk020f55acFn mUnk_3734;
};

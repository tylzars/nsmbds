#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "main/code_020030d8.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "main/code_02021108.h"
#include "main/code_02023f04.h"
#include "main/code_02023f80.h"
#include "main/code_0200da60.h"
#include "main/code_020018ec.h"
#include "autoload_2/code_02043fe0.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02067258.h"

class UnkStruct_020f3388 {
public:
    ~UnkStruct_020f3388();
    void func_ov128_020f4730();
    BOOL func_ov128_020f4808(s32 a);
    BOOL func_ov128_020f4830(s32 a);
    BOOL func_ov128_020f4858(s32 a);
    void func_ov128_020f48e4();
    void func_ov128_020f4f64();
    BOOL func_ov128_020f518c(s32 a);
    void func_ov128_020f5204(s32 a, s32 b);
    void func_ov128_020f53c0(UnkStruct_020391e8 *a);
    UnkStruct_020f3388();

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ UnkStruct_020030d8 mUnk_20[3];
    /* 44 */ UnkStruct_020030d8 mUnk_44[3];
    /* 68 */ s32 mUnk_68;
    /* 6c */ UnkStruct_020391e8 mUnk_6c;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ u8 mUnk_88;
    /* 89 */ u8 pad_89[0x3];
};

class UnkStruct_020f40b4 {
public:
    void func_ov128_020f40b4();
    void func_ov128_020f4140();
    void func_ov128_020f4200(UnkStruct_020030d8 *a);
    void func_ov128_020f4398();

    /* 000 */ UnkStruct_020030d8 mUnk_000[40];
    /* 1e0 */ UnkStruct_020030d8 mUnk_1e0[40];
    /* 3c0 */ s32 mUnk_3c0[40];
    /* 460 */ s32 mUnk_460[40];
    /* 500 */ u8 mUnk_500[40];
    /* 528 */ u16 mUnk_528[40];
};

class UnkStruct_020f43c0 {
public:
    void func_ov128_020f43c0(s32 a);
    void func_ov128_020f43c8();
    void func_ov128_020f454c();
    void func_ov128_020f45fc();
    void func_ov128_020f46cc();

    /* 000 */ UnkStruct_020030d8 mUnk_000[40];
    /* 1e0 */ UnkStruct_020030d8 mUnk_1e0[40];
    /* 3c0 */ UnkStruct_020030d8 mUnk_3c0[40];
    /* 5a0 */ s32 mUnk_5a0[40];
    /* 640 */ u8 mUnk_640[40];
    /* 668 */ u8 mUnk_668[40];
    /* 690 */ u8 mUnk_690[40];
    /* 6b8 */ s32 mUnk_6b8;
    /* 6bc */ s32 mUnk_6bc;
    /* 6c0 */ UnkStruct_020f40b4 mUnk_6c0;
};

class UnkStruct_020f31d8;
typedef void (UnkStruct_020f31d8::*Unk020f31d8Fn)();
extern Unk020f31d8Fn data_ov128_021008dc;
extern Unk020f31d8Fn data_ov128_021008e4;
extern Unk020f31d8Fn data_ov128_021008ec;
extern Unk020f31d8Fn data_ov128_021008f4;
extern Unk020f31d8Fn data_ov128_021008fc;
extern Unk020f31d8Fn data_ov128_02100904;
extern Unk020f31d8Fn data_ov128_0210090c;
extern Unk020f31d8Fn data_ov128_02100914;
extern Unk020f31d8Fn data_ov128_0210091c;
extern Unk020f31d8Fn data_ov128_02100924;

class UnkStruct_020f31d8 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020f31d8() {}
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void func_ov128_020f33dc();
    void func_ov128_020f3414();
    void func_ov128_020f3460();
    void func_ov128_020f34c4();
    void func_ov128_020f34ec();
    void func_ov128_020f3560();
    void func_ov128_020f3590();
    void func_ov128_020f39bc();
    void func_ov128_020f39e8();
    void func_ov128_020f3aa4();
    void func_ov128_020f3c24();
    void func_ov128_020f3cec();

    /* 2520 */ UnkStruct_020f3388 mUnk_2520[20];
    /* 3010 */ UnkStruct_020f43c0 mUnk_3010;
    /* 3c48 */ s32 mUnk_3c48;
    /* 3c4c */ s32 mUnk_3c4c;
    /* 3c50 */ s32 mUnk_3c50;
    /* 3c54 */ s32 mUnk_3c54;
    /* 3c58 */ s32 mUnk_3c58;
    /* 3c5c */ s32 mUnk_3c5c;
    /* 3c60 */ Unk020f31d8Fn mUnk_3c60;
};

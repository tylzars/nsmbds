#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_0210378c_ov129.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_02100d04_ov129.h"
#include "main/code_0200da60.h"
#include "autoload_2/code_02043380.h"

class UnkStruct_0210921c : public UnkStruct_02119958 {
public:
    virtual void func_v0(Unk020bbb7cA *a);
    virtual void func_v1() = 0;
    virtual void func_v2() = 0;
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b, s16 c) = 0;
};

class UnkStruct_0210d594 : public UnkStruct_0210921c {
public:
    UnkStruct_0210d594();
    ~UnkStruct_0210d594();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b, s16 c);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0x2];
};

class UnkStruct_021089d0;
typedef void (UnkStruct_021089d0::*Unk021089d0Fn)();

class UnkStruct_021089d0 {
public:
    UnkStruct_021089d0() {
    }
    BOOL func_ov129_021089d0();
    BOOL func_ov129_02108bf0();
    void func_ov129_02108c38();
    void func_ov129_02108c78();
    void func_ov129_02108c9c();
    void func_ov129_02108cbc();
    void func_ov129_02108cd8();
    void func_ov129_02108d0c();
    BOOL func_ov129_02108d40();
    void func_ov129_02108dc0(s32 a);

    /* 00 */ Unk021089d0Fn mUnk_00;
    /* 08 */ UnkStruct_020391e8 mUnk_08;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class UnkStruct_021087ac;
typedef void (UnkStruct_021087ac::*Unk021087acFn)();

class UnkStruct_021087ac : public UnkStruct_020b9ce0 {
public:
    void func_ov129_0210d2fc();
    virtual ~UnkStruct_021087ac();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    virtual s32 func_v24();
    void func_ov129_0210c954();
    void func_ov129_0210c958();
    void func_ov129_0210c974();
    void func_ov129_0210cb28();
    void func_ov129_0210cb64();
    void func_ov129_0210cc28();
    void func_ov129_0210cc44();
    void func_ov129_0210ccf4();
    void func_ov129_0210cd34();
    void func_ov129_0210cd60();

    /* f04 */ Unk021087acFn mUnk_f04;
    /* f0c */ s32 mUnk_f0c;
    /* f10 */ s16 mUnk_f10;
    /* f12 */ s16 mUnk_f12;
    /* f14 */ s16 mUnk_f14;
    /* f16 */ s16 mUnk_f16;
    /* f18 */ UnkStruct_021089d0 mUnk_f18;
    /* f38 */ UnkStruct_0210beb4 mUnk_f38[4];
    /* 19d8 */ UnkStruct_0210a80c mUnk_19d8[32];
    /* 23d8 */ UnkStruct_02108954 mUnk_23d8[6];
    /* 27e0 */ UnkStruct_02109004 mUnk_27e0[2];
    /* 2818 */ UnkStruct_0210d594 mUnk_2818[8];
    /* 29b8 */ u8 pad_29b8[0x10c];
};

extern Unk021089d0Fn data_ov129_0211b5c8;
extern Unk021089d0Fn data_ov129_0211b608;
extern Unk021089d0Fn data_ov129_0211b640;
extern Unk021089d0Fn data_ov129_0211b688;
extern const s32 data_ov129_0211611c[][4];
extern const s32 data_ov129_0211614c[][4];
extern void *data_ov129_0211d344[];

void func_ov129_0210ac14();
void func_ov129_0210c2e8(s32 a, s32 b);

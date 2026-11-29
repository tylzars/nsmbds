#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020ec1c4_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "main/code_02023f80.h"

class UnkStruct_020ee93c {
public:
    BOOL func_ov129_020ee93c();
    void func_ov129_020ee99c();
    void func_ov129_020ee9cc();
    void func_ov129_020eea50();
    void func_ov129_020eebfc();
    void func_ov129_020eecc0(UnkStruct_020ee918 *a);
    void func_ov129_020eed4c(UnkStruct_020ee918 *a);
    u8 func_ov129_020eed80();
    void func_ov129_020eee04(UnkStruct_020ee918 *a);
    void func_ov129_020eefa8(UnkStruct_020ee918 *a, UnkStruct_020ee918 *b);
    BOOL func_ov129_020ef148();
    BOOL func_ov129_020ef1b8();
    BOOL func_ov129_020ef214();

    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04[8];
    /* 24 */ UnkStruct_020ee918 *mUnk_24;
    /* 28 */ UnkStruct_020ee918 *mUnk_28;
    /* 2c */ UnkStruct_020ee918 *mUnk_2c;
    /* 30 */ UnkStruct_020ee918 *mUnk_30;
    /* 34 */ UnkStruct_020ee918 *mUnk_34;
    /* 38 */ UnkStruct_020ee918 *mUnk_38;
    /* 3c */ UnkStruct_020ee918 *mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0xc];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
};

class UnkStruct_020f07e4 : public UnkStruct_020b979c {
public:
    virtual ~UnkStruct_020f07e4();

    /* 97c */ u8 pad_97c[0x8];
    /* 984 */ UnkStruct_0209dcacD mUnk_984;
    /* cf4 */ UnkStruct_020ee918 mUnk_cf4[80];
    /* 20f4 */ UnkStruct_020ee918 mUnk_20f4[80];
    /* 34f4 */ UnkStruct_020ee93c mUnk_34f4[2];
    /* 35cc */ UnkStruct_020391e8 mUnk_35cc;
};

UnkStruct_020ec240 *func_ov129_020ee638(void);

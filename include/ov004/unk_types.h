#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_020a0edc.h"
#include "main/code_02013c00.h"

class UnkStruct_020ccaf4 {
public:
    UnkStruct_020ccaf4();
    ~UnkStruct_020ccaf4();
    void func_ov004_020cc5e8();
    void func_ov004_020cc5e4();
    void func_ov004_020cc6a8();
    void func_ov004_020cc720();
    void func_ov004_020cc90c();

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[3];
};

class UnkStruct_020cc59c : public UnkStruct_020137b8 {
public:
    UnkStruct_020cc59c();
    virtual ~UnkStruct_020cc59c();
    virtual s32 func_ov004_020cc31c();
    virtual s32 func_ov004_020cc2f4();
    virtual s32 func_ov004_020cc2e0();
    virtual s32 func_ov004_020cc2e8();
    virtual void func_ov004_020cc2f0();

    /* 5c */ u8 pad_5c[8];
};

class UnkStruct_020ccb0c : public UnkStruct_020a0edc {
public:
    UnkStruct_020ccb0c();
    virtual ~UnkStruct_020ccb0c();
    virtual s32 func_ov004_020cca44();
    virtual s32 func_ov004_020cca3c();
    virtual s32 func_ov004_020cc774();
    virtual s32 func_ov004_020cc9ac();
    void func_ov004_020cc7ac();
    void func_ov004_020cc89c();

    /* 120 */ UnkStruct_020ccaf4 mUnk_120[8];
    /* 220 */ UnkStruct_020141b8 mUnk_220;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
};

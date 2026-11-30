#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"

class UnkStruct_0217e228 : public UnkStruct_020986e0 {
public:
    UnkStruct_0217e228() {
    }
    virtual ~UnkStruct_0217e228() {
    }
    BOOL func_ov091_0217de04();
    virtual BOOL func_v9();
    virtual BOOL func_v20();
    void func_ov091_0217de34();
    void func_ov091_0217de70();
    void func_ov091_0217dec8();
    void func_ov091_0217e0b4();

    /* 3f4 */ s32 mUnk_3f4[33];
    /* 478 */ UnkStruct_020030a4 mUnk_478[32];
    /* 1278 */ u16 mUnk_1278;
    /* 127a */ u8 pad_127a[2];
};

class UnkStruct_0217e348 : public UnkStruct_0217e228 {
public:
    UnkStruct_0217e348() {
    }
    virtual ~UnkStruct_0217e348();
    BOOL func_ov091_0217e080();
    virtual BOOL func_v20();
};

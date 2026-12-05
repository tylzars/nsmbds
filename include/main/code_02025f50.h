#pragma once

#include "types.h"
#include "main/code_0200da60.h"
#include "main/code_020247a8.h"

class UnkStruct_0203d054 {
public:
    UnkStruct_0203d054() {}
    virtual ~UnkStruct_0203d054();
};

class UnkStruct_02023a8c : public UnkStruct_0203d054 {
public:
    UnkStruct_02023a8c();
    virtual ~UnkStruct_02023a8c();
    virtual void func_v2();
    virtual s32 func_v3(s32 a, s32 b);
    virtual s32 func_v4(s32 a, s32 b);
    virtual s32 func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    void func_02023934();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_02023920 : public UnkStruct_02023a8c {
public:
    UnkStruct_02023920();
    virtual ~UnkStruct_02023920();
    virtual void func_v2();

    /* 0c */ u16 mUnk_0c;
};

class UnkStruct_02024a90 : public UnkStruct_0200e514 {
public:
    UnkStruct_02024a90();
    virtual ~UnkStruct_02024a90();
    virtual void func_0200e510();

    u32 mUnk_04;
};

extern u8 data_0208b5f8;
extern UnkStruct_02023a8c *data_0208b614;
extern s32 data_0208b600;
extern s32 data_0208b60c;
extern Unk020247c8 *data_0208b608;
extern Unk020247c8 *data_0208b604;
extern s32 data_0208b610;
extern s32 data_0208b5fc;
extern u32 data_0208b618;
extern UnkStruct_0201325c *data_0208b61c;

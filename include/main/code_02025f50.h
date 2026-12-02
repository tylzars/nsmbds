#pragma once

#include "types.h"
#include "main/code_0200da60.h"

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
    virtual void func_v2();
};

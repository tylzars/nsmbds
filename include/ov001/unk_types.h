#pragma once

#include "types.h"
#include "main/code_02025f50.h"
#include "main/code_020249dc.h"

class UnkStruct_020ccf0c : public UnkStruct_0203d054 {
public:
    UnkStruct_020ccf0c();
    virtual ~UnkStruct_020ccf0c() {
    }
    virtual void func_ov001_020cd094();
    virtual s32 func_ov001_020cd084(s32 a, s32 b);
    virtual s32 func_ov001_020cd074();
    virtual s32 func_ov001_020cd060();
    virtual s32 func_ov001_020cd04c();
    virtual s32 func_ov001_020cd038();
    virtual void func_ov001_020cd034();
    virtual void func_ov001_020cd030();

    /* 04 */ s32 mUnk_04;
};

class UnkStruct_020ceb64 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_020ceb64() {}
    virtual ~UnkStruct_020ceb64();
    virtual s32 func_v0();
    virtual void func_v1(s32 a, s32 b);
    virtual void func_v2(s32 a, s32 b);
    virtual s32 func_v3();
    virtual void func_v4(s32 a, s32 b, s32 c);
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v7(s32 a, s32 b, s32 c);
    virtual void func_v8();
    virtual s32 func_v9();
    virtual void func_v10(s32 a);
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 5c */ u8 pad_5c[0x8];
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u8 pad_68[0x4];
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 pad_6d[0x3];
    /* 70 */ UnkStruct_020ccf0c mUnk_70;
};

extern u8 data_ov001_020cebc0;

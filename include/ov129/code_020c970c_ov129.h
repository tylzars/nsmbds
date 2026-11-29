#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bcb64_ov129.h"
#include "main/code_020030d8.h"
#include "main/code_02022a50.h"
#include "main/code_0202509c.h"

class UnkStruct_020c984c : public UnkStruct_020bcb64 {
public:
    ~UnkStruct_020c984c();
    virtual UnkStruct_020391e8 func_v0();
    virtual void func_v3();
    virtual void func_v4();

    /* 54 */ UnkStruct_020391e8 mUnk_54;
    /* 60 */ u8 pad_60[0x4];
    /* 64 */ UnkStruct_020391e8 mUnk_64;
    /* 70 */ UnkStruct_020391e8 mUnk_70;
};

class UnkStruct_0209dcacD {
public:
    ~UnkStruct_0209dcacD();

    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x36c];
};

class UnkStruct_020c970c : public UnkStruct_020b979c {
public:
    virtual ~UnkStruct_020c970c();
    void func_ov129_020c9888(s32 a);

    /* 97c */ UnkStruct_0209dcacD mUnk_97c;
    /* cec */ UnkStruct_020c984c mUnk_cec[208];
    /* 71ac */ u8 pad_71ac[0x1040];
    /* 81ec */ UnkStruct_020391e8 mUnk_81ec;
    /* 81f8 */ UnkStruct_020391e8 mUnk_81f8;
    /* 8204 */ u8 pad_8204[0x44];
    /* 8248 */ s32 mUnk_8248;
    /* 824c */ u8 pad_824c[0x80];
    /* 82cc */ UnkStruct_020030d8 mUnk_82cc[4];
};

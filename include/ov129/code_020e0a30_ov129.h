#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_020030d8.h"

class UnkStruct_020e0b50 {
public:
    ~UnkStruct_020e0b50();

    /* 00 */ u8 pad_00[0x18];
    /* 18 */ UnkStruct_020030d8 mUnk_18[5];
    /* 54 */ u8 pad_54[0x58];
};

class UnkStruct_020e0b78 : public UnkStruct_020bf8a4 {
public:
    ~UnkStruct_020e0b78();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 10 */ u8 pad_10[0x14];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
};

class UnkStruct_020e0bb0 : public UnkStruct_020bf8a4 {
public:
    ~UnkStruct_020e0bb0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
};

class UnkStruct_020e0a30 : public UnkStruct_020b9698 {
public:
    virtual ~UnkStruct_020e0a30();

    /* c0 */ u8 pad_c0[0x28];
    /* e8 */ UnkStruct_020e0b50 mUnk_e8[15];
    /* afc */ u8 pad_0afc[0x8];
    /* b04 */ UnkStruct_020e0b78 mUnk_0b04[4];
    /* bc4 */ UnkStruct_020e0bb0 mUnk_0bc4[8];
    /* d44 */ u8 pad_0d44[0x218];
    /* f5c */ UnkStruct_020bfab8 mUnk_0f5c;
};

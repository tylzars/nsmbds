#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020e4d6c_ov129.h"

struct Unk020e7260A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_020e7330 : public UnkStruct_020bf8a4 {
public:
    UnkStruct_020e7330();
    ~UnkStruct_020e7330();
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

class UnkStruct_020e7368 : public UnkStruct_020bf8a4 {
public:
    UnkStruct_020e7368();
    ~UnkStruct_020e7368();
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

class UnkStruct_020e7260 : public UnkStruct_020b9698 {
public:
    virtual ~UnkStruct_020e7260();
    void func_ov129_020e770c();
    void func_ov129_020e7710();
    void func_ov129_020e7738(s32 a, s32 b, s32 c);
    void func_ov129_020e7754();

    /* c0 */ UnkStruct_020bfab8 mUnk_c0;
    /* 1bc */ u8 pad_1bc[0x198];
    /* 354 */ Unk020e7260A mUnk_354[4];
    /* 384 */ UnkStruct_020e7330 mUnk_384[4];
    /* 444 */ UnkStruct_020e7368 mUnk_444[4];
};

void func_ov129_020e6324(void);
UnkStruct_020e561c *func_ov129_020e701c(void);
void func_ov129_020e6f14(UnkStruct_020bf710 *a);
void func_ov129_020e6f98(UnkStruct_020bf710 *a, UnkStruct_020bf710 *b);

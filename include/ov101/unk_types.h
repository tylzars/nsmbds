#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

class UnkStruct_02185cd8;
class UnkStruct_02186a00;

typedef BOOL (UnkStruct_02185cd8::*Unk02185cd8Fn)(s32);
typedef BOOL (UnkStruct_02186a00::*Unk02186a00Fn)(s32);

struct Unk021872a8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0218738c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern s16 data_ov101_0218727c[];
extern s16 data_ov101_02187284[];
extern Unk020ab18cA data_ov101_0218728c;
extern Unk021872a8 data_ov101_021872a8[];
extern Unk020a47a0 data_ov101_021872d8[];
extern s16 data_ov101_02187348[];
extern s16 data_ov101_02187350[];
extern s16 data_ov101_02187358[][3];
extern Unk020ab18cA data_ov101_02187370;
extern Unk0218738c data_ov101_0218738c[];
extern Unk020a47a0 data_ov101_021873bc[];
extern Unk020a47a0 data_ov101_021873d8;
extern Unk020a47a0 data_ov101_021873f4;
extern Unk020a47a0 data_ov101_02187410;
extern Unk02185cd8Fn data_ov101_02187460;
extern Unk02186a00Fn data_ov101_02187588;
extern Unk02186a00Fn data_ov101_02187590;
extern Unk02186a00Fn data_ov101_02187598;
extern Unk02186a00Fn data_ov101_021875a0;
extern Unk02186a00Fn data_ov101_021875a8;

class UnkStruct_02185cd8 : public UnkStruct_020986e0 {
public:
    UnkStruct_02185cd8();
    virtual ~UnkStruct_02185cd8();
    BOOL func_ov101_021859a4();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov101_02185600(s32 a);
    void func_ov101_02185650(s32 a);
    BOOL func_ov101_021856b8(Unk02185cd8Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02019948 mUnk_484;
    /* 514 */ UnkStruct_02018c3c mUnk_514;
    /* 540 */ UnkStruct_02039208 mUnk_540;
    /* 550 */ UnkStruct_020391f8 mUnk_550;
    /* 55c */ Unk020abcfc mUnk_55c;
    /* 5c8 */ Unk02185cd8Fn mUnk_5c8;
    /* 5d0 */ Unk02185cd8Fn mUnk_5d0;
    /* 5d8 */ u8 pad_5d8[0x10];
    /* 5e8 */ s8 mUnk_5e8;
    /* 5e9 */ s8 mUnk_5e9;
    /* 5ea */ u8 pad_5ea[2];
};

class UnkStruct_02186a00 : public UnkStruct_020986e0 {
public:
    UnkStruct_02186a00();
    virtual ~UnkStruct_02186a00();
    BOOL func_ov101_0218665c();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    void func_ov101_02185e5c();
    void func_ov101_02185ed8();
    void func_ov101_02185f54();
    void func_ov101_02185fd0();
    BOOL func_ov101_0218604c(s32 a);
    BOOL func_ov101_02186198(s32 a);
    void func_ov101_021862b0(s32 a);
    BOOL func_ov101_02186310(Unk02186a00Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02019948 mUnk_484;
    /* 514 */ UnkStruct_02018c3c mUnk_514;
    /* 540 */ UnkStruct_02039208 mUnk_540;
    /* 550 */ UnkStruct_020391f8 mUnk_550;
    /* 55c */ s16 mUnk_55c[3];
    /* 562 */ u8 pad_562[2];
    /* 564 */ Unk020abcfc mUnk_564;
    /* 5d0 */ Unk02186a00Fn mUnk_5d0;
    /* 5d8 */ Unk02186a00Fn mUnk_5d8;
    /* 5e0 */ s32 mUnk_5e0;
    /* 5e4 */ u32 mUnk_5e4;
    /* 5e8 */ s16 mUnk_5e8;
    /* 5ea */ u8 pad_5ea[6];
    /* 5f0 */ s8 mUnk_5f0;
    /* 5f1 */ s8 mUnk_5f1;
    /* 5f2 */ u8 pad_5f2[2];
};

class UnkStruct_02187180 {
public:
    UnkStruct_02187180();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x34];
    /* 0a0 */ s16 mUnk_0a0;
    /* 0a2 */ s16 mUnk_0a2;
    /* 0a4 */ u8 pad_0a4[0x4c];
    /* 0f0 */ s32 mUnk_0f0;
    /* 0f4 */ s32 mUnk_0f4;
    /* 0f8 */ s32 mUnk_0f8;
    /* 0fc */ u8 pad_0fc[0x38];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x8e];
    /* 1ca */ u8 mUnk_1ca;
    /* 1cb */ u8 pad_1cb[0x229];
    /* 3f4 */ void *mUnk_3f4;
    /* 3f8 */ u8 pad_3f8[0xa4];
    /* 49c */ s32 mUnk_49c;
    /* 4a0 */ s32 mUnk_4a0;
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ s32 mUnk_4a8;
    /* 4ac */ u8 pad_4ac[0x4];
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ s32 mUnk_4b4;
    /* 4b8 */ u8 pad_4b8[0x8];
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
};

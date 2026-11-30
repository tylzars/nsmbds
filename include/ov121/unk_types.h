#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018fb8.h"

class UnkStruct_0218dfbc;
typedef BOOL (UnkStruct_0218dfbc::*Unk0218dfbcFn)();

class UnkStruct_0218dfbc : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218dfbc();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d988();
    BOOL func_ov121_0218c9c0();
    BOOL func_ov121_0218cd6c();
    void func_ov121_0218d088();
    void func_ov121_0218d10c();
    BOOL func_ov121_0218d148(Unk0218dfbcFn a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ Unk0218dfbcFn mUnk_484;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ s32 mUnk_490;
    /* 494 */ s32 mUnk_494;
    /* 498 */ s32 mUnk_498;
    /* 49c */ s32 mUnk_49c;
    /* 4a0 */ u32 mUnk_4a0;
    /* 4a4 */ s8 mUnk_4a4;
    /* 4a5 */ s8 mUnk_4a5;
    /* 4a6 */ u16 mUnk_4a6;
    /* 4a8 */ u8 mUnk_4a8;
    /* 4a9 */ u8 mUnk_4a9;
    /* 4aa */ u8 pad_4aa[2];
};

class UnkStruct_0218e0e4;
typedef BOOL (UnkStruct_0218e0e4::*Unk0218e0e4Fn)();

class UnkStruct_0218e0e4 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218e0e4();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d988();
    BOOL func_ov121_0218d4a4();
    BOOL func_ov121_0218d850();
    void func_ov121_0218daf4();
    void func_ov121_0218db78();
    BOOL func_ov121_0218dbb4(Unk0218e0e4Fn a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ Unk0218e0e4Fn mUnk_484;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ s32 mUnk_490;
    /* 494 */ s32 mUnk_494;
    /* 498 */ s32 mUnk_498;
    /* 49c */ u32 mUnk_49c;
    /* 4a0 */ s32 mUnk_4a0;
    /* 4a4 */ s8 mUnk_4a4;
    /* 4a5 */ s8 mUnk_4a5;
    /* 4a6 */ u8 pad_4a6[2];
};

class UnkStruct_0218e204 {
public:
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

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0x111];
    /* 11d */ u8 mUnk_11d;
    /* 11e */ u8 pad_11e[0x2d5];
    /* 3f3 */ u8 mUnk_3f3;
    /* 3f4 */ u8 pad_3f4[0x4];
};

extern s32 data_ov121_0218defc[];
extern s16 data_ov121_0218deec[][2];
extern s16 data_ov121_0218def8[];
extern s32 data_ov121_0218df6c[];
extern s16 data_ov121_0218df5c[][2];
extern s16 data_ov121_0218df68[];
extern Unk020abcfcB data_ov121_0218debc;
extern Unk020abcfcB data_ov121_0218decc;
extern Unk020abcfcB data_ov121_0218dedc;
extern Unk020abcfcB data_ov121_0218df2c;
extern Unk020abcfcB data_ov121_0218df3c;
extern Unk020abcfcB data_ov121_0218df4c;
extern Unk020a47a0 data_ov121_0218df10;
extern Unk020a47a0 data_ov121_0218df80;
extern Unk0218dfbcFn data_ov121_0218dfa0;
extern Unk0218e0e4Fn data_ov121_0218e0c8;

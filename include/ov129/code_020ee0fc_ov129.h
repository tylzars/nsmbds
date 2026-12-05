#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020ec1c4_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "main/code_02023f80.h"

class UnkStruct_020ee93c {
public:
    BOOL func_ov129_020ee93c();
    void func_ov129_020ee99c();
    void func_ov129_020ee9cc();
    void func_ov129_020eea50();
    void func_ov129_020eebfc();
    void func_ov129_020eecc0(UnkStruct_020ee918 *a);
    void func_ov129_020eed4c(UnkStruct_020ee918 *a);
    u8 func_ov129_020eed80();
    void func_ov129_020eee04(UnkStruct_020ee918 *a);
    void func_ov129_020eefa8(UnkStruct_020ee918 *a, UnkStruct_020ee918 *b);
    BOOL func_ov129_020ef148();
    BOOL func_ov129_020ef1b8();
    BOOL func_ov129_020ef214();

    /* 00 */ UnkStruct_020ee93c *mUnk_00;
    /* 04 */ s32 mUnk_04[8];
    /* 24 */ UnkStruct_020ee918 *mUnk_24;
    /* 28 */ UnkStruct_020ee918 *mUnk_28;
    /* 2c */ UnkStruct_020ee918 *mUnk_2c;
    /* 30 */ UnkStruct_020ee918 *mUnk_30;
    /* 34 */ UnkStruct_020ee918 *mUnk_34;
    /* 38 */ UnkStruct_020ee918 *mUnk_38;
    /* 3c */ UnkStruct_020ee918 *mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 pad_4c[0x4];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
};

class UnkStruct_020f07e4;
typedef void (UnkStruct_020f07e4::*Unk020f07e4Fn)();
extern Unk020f07e4Fn data_ov129_0211a73c;
extern Unk020f07e4Fn data_ov129_0211a744;
extern Unk020f07e4Fn data_ov129_0211a74c;
extern Unk020f07e4Fn data_ov129_0211a754;
extern Unk020f07e4Fn data_ov129_0211a75c;
extern Unk020f07e4Fn data_ov129_0211a764;

class UnkStruct_020f07e4 : public UnkStruct_020b979c {
public:
    UnkStruct_020f07e4() {
    }
    virtual ~UnkStruct_020f07e4();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    void func_ov129_020efbf4();
    void func_ov129_020efd10();
    void func_ov129_020eff54();
    void func_ov129_020eff58();
    void func_ov129_020eff74();
    void func_ov129_020f00a4();
    void func_ov129_020f00cc();
    void func_ov129_020f01a4();
    void func_ov129_020f01cc();
    void func_ov129_020f022c();
    void func_ov129_020f0270();
    void func_ov129_020f0544();
    void func_ov129_020f056c();
    void func_ov129_020f077c();

    /* 97c */ Unk020f07e4Fn mUnk_97c;
    /* 984 */ UnkStruct_ov129_0209dcacD mUnk_984;
    /* cf4 */ UnkStruct_020ee918 mUnk_cf4[80];
    /* 20f4 */ UnkStruct_020ee918 mUnk_20f4[80];
    /* 34f4 */ UnkStruct_020ee93c mUnk_34f4[2];
    /* 35cc */ UnkStruct_020391e8 mUnk_35cc;
    /* 35d8 */ s32 mUnk_35d8;
    /* 35dc */ s32 mUnk_35dc;
    /* 35e0 */ s32 mUnk_35e0;
    /* 35e4 */ s32 mUnk_35e4;
    /* 35e8 */ u8 pad_35e8[0x2];
    /* 35ea */ s16 mUnk_35ea;
    /* 35ec */ u8 pad_35ec[0x2];
    /* 35ee */ s16 mUnk_35ee;
};

UnkStruct_020ec240 *func_ov129_020ee638(void);

#pragma once

#include "ov000/unk_types.h"
#include "ov000/code_020bd6b4.h"
#include "types.h"
#include "code_0204de10.h"
#include "code_01ffef50.h"
#include "main/code_020018ec.h"
#include "main/code_02022a50.h"
#include "main/code_02023f80.h"
#include "main/code_020076ac.h"
#include "code_02046644.h"
#include "main/code_020018ec.h"
#include "main/code_0202509c.h"

class UnkStruct_02039208;

class UnkStruct_020e2978 {
public:
    UnkStruct_020e2978();

    /* 0x00 */ u8 pad_00[4];
};

class UnkStruct_020e40a0 {
public:
    UnkStruct_020e40a0();

    /* 0x000 */ u8 pad_000[0x8c4];
};

class UnkStruct_020e68cc {
public:
    UnkStruct_020e68cc();

    /* 0x0000 */ u8 pad_0000[0x3aa8];
};

class UnkStruct_020e6e34 {
public:
    UnkStruct_020e6e34();

    /* 0x0000 */ u8 pad_0000[0x169c];
};

class UnkStruct_020a1d3c : public UnkStruct_020137b8 {
public:
    UnkStruct_020a1d3c();
    virtual ~UnkStruct_020a1d3c();
    virtual void func_v2();
    virtual BOOL func_ov000_020a2ef0();
    virtual void func_v4();
    virtual void func_v5();
    virtual BOOL func_ov000_020a2c80();
    virtual void func_v7();
    virtual void func_v8();
    virtual BOOL func_ov000_020a2e4c();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_ov000_020a2ee8();
    virtual BOOL func_v13(u32 a, s32 b);
    virtual void func_v14();
    virtual BOOL func_ov000_020a30f4();
    void func_ov000_020a1a1c();
    void func_ov000_020a1d3c();
    void func_ov000_020a25ac();
    void func_ov000_020a2c24();
    void func_ov000_020a2ce8();
    void func_ov000_020a2e48();
    s32 func_ov000_020a3310();
    void func_ov000_020a3568();
    void func_ov000_020a3710();
    void func_ov052_02152cbc();
    void func_ov054_0215e46c();

    /* 0x005c */ u8 pad_005c[4];
    /* 0x0060 */ s32 mUnk_60;
    /* 0x0064 */ UnkStruct_020bdcc8 mUnk_64;
    /* 0x0160 */ UnkStruct_02023180 mUnk_160;
    /* 0x0954 */ UnkStruct_020e2978 mUnk_954;
    /* 0x0958 */ UnkStruct_020e40a0 mUnk_958;
    /* 0x121c */ UnkStruct_020e68cc mUnk_121c;
    /* 0x4cc4 */ UnkStruct_020e6e34 mUnk_4cc4;
    /* 0x6360 */ UnkStruct_02019948 mUnk_6360;
    /* 0x63f0 */ UnkStruct_020391e8 mUnk_63f0;
    /* 0x63fc */ s32 mUnk_63fc;
    /* 0x6400 */ s32 mUnk_6400;
    /* 0x6404 */ u8 pad_6404[0x640c - 0x6404];
    /* 0x640c */ s32 mUnk_640c;
    /* 0x6410 */ s32 mUnk_6410;
    /* 0x6414 */ s32 mUnk_6414;
    /* 0x6418 */ s32 mUnk_6418;
    /* 0x641c */ s32 mUnk_641c;
    /* 0x6420 */ s32 mUnk_6420;
    /* 0x6424 */ u16 mUnk_6424;
    /* 0x6426 */ u8 pad_6426;
    /* 0x6427 */ u8 mUnk_6427;
    /* 0x6428 */ u8 mUnk_6428;
    /* 0x6429 */ u8 mUnk_6429;
    /* 0x642a */ u8 mUnk_642a[2];
    /* 0x642c */ u8 mUnk_642c;
    /* 0x642d */ u8 mUnk_642d;
    /* 0x642e */ u8 pad_642e[2];
};

void func_ov000_020a1580(void);
void func_ov000_020a183c(s32 a, u32 b);
void func_ov000_020a189c(u32 a);
void func_ov000_020c1f14(void);
void func_0200f3d8(void);
void func_02017510(void);

extern u8 data_ov000_020ca850;
extern s32 data_02088b54;
extern u8 data_ov000_020ca870;
extern s32 data_ov000_020ca8c8;
extern u8 data_ov000_020ca8a4;
extern u8 data_ov000_020ca8a0;
extern u8 data_ov000_020ca89c;
extern u8 data_020887fc;
extern u8 data_ov000_020ca8a8;
extern u8 data_ov000_020ca884;
extern u8 data_ov000_020ca890;
extern u8 data_ov000_020ca8ac;

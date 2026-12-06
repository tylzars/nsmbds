#pragma once

#include "types.h"
#include "code_01ffa438.h"
#include "code_01ff80e0.h"
#include "code_01ffbcac.h"
#include "main/code_02018fb8.h"
#include "code_02060e68.h"
#include "code_01ffc968.h"

extern u8 data_027e0000[];
extern u32 data_02039f80[192];
extern s32 data_02085a7c;
extern u32 data_02085c24;
extern s32 data_02085c2c;
extern u32 data_02085c30;
extern s32 data_02085c34;

extern "C" {}

void func_02007af8(void);

class UnkStruct_020076ac {
public:
    UnkStruct_020076ac();
    virtual ~UnkStruct_020076ac();
    void func_020076ac(s32 idx);
    void func_02007970(u32 flags, s32 idx);
    void func_02007b90();
    void func_02007bb4();
    void func_02007bd8();
    void func_02007bfc();
    void func_02007c20();
    void func_02007c44();
    u32 func_02007c68();
    u32 func_02007cb0();
    BOOL func_02007cf8(s32 param_1, s32 idx);
    BOOL func_02007df0(s32 param_1);
    BOOL func_02007e34(s32 param_1, s32 idx);
    void func_02007f70();
    void func_020083cc(u8 a, s32 b, s32 c);
    void func_02013c00(s32 a, s32 *b, s32 c, s32 d, s32 e);
    BOOL func_020140a0();

    /* 0x004 */ UnkStruct_02019948 mUnk_04[10];
    /* 0x5a4 */ s32 mUnk_5a4;
    /* 0x5a8 */ s32 mUnk_5a8;
    /* 0x5ac */ s32 mUnk_5ac[2];
    /* 0x5b4 */ s32 mUnk_5b4[2];
    /* 0x5bc */ u8 mUnk_5bc[2];
    /* 0x5be */ u8 mUnk_5be[2];
    /* 0x5c0 */ u8 mUnk_5c0[2];
    /* 0x5c2 */ u8 mUnk_5c2;
    /* 0x5c3 */ u8 mUnk_5c3;
    /* 0x5c4 */ u8 mUnk_5c4;
    /* 0x5c5 */ u8 mUnk_5c5;
};

class UnkStruct_02008558 {
public:
    UnkStruct_02008558();
    ~UnkStruct_02008558() {}

    /* 0x000 */ UnkStruct_020076ac mUnk_00;
};

class UnkStruct_02003090 : public UnkStruct_02008558 {
public:
    ~UnkStruct_02003090();
};

#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_020030d8.h"
#include "main/code_02018fb8.h"

class UnkStruct_0217bff0 {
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
    virtual ~UnkStruct_0217bff0();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);
    virtual s32 func_v20();

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ void *mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ u8 pad_068[0x36a];
    /* 3d2 */ u8 mUnk_3d2;
    /* 3d3 */ u8 pad_3d3[0xe5];
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ u8 pad_4b9[0x3];
    /* 4bc */ void *mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0xa];
    /* 4ca */ u16 mUnk_4ca;
};

class UnkStruct_0217d824 {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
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
    /* 11e */ u8 pad_11e[0x1a0];
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 pad_2bf[0xf5];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x4c];
    /* 404 */ void *mUnk_404;
    /* 408 */ u8 pad_408[0x8];
    /* 410 */ u8 mUnk_410;
    /* 411 */ u8 pad_411[0x2];
    /* 413 */ u8 mUnk_413;
};

class UnkStruct_ov080_021799c0;

typedef BOOL (UnkStruct_ov080_021799c0::*Unk021799c0Fn)();

struct Unk021799c0A {
    /* 00 */ UnkStruct_020030d8 mUnk_00[4];
    /* 30 */ UnkStruct_020030d8 mUnk_30[9];
    /* 9c */ UnkStruct_02039208 mUnk_9c;
    /* ac */ UnkStruct_02039208 mUnk_ac;
    /* bc */ Unk020ccb50Fn mUnk_bc;
    /* c4 */ Unk020ccb50Fn mUnk_c4;
    /* cc */ u8 pad_cc[8];
    /* d4 */ s32 mUnk_d4;
    /* d8 */ u8 pad_d8[10];
    /* e2 */ u8 mUnk_e2;
    /* e3 */ u8 pad_e3;
};

class UnkStruct_ov080_021799c0 : public UnkStruct_020cee34 {
public:
    virtual ~UnkStruct_ov080_021799c0();
    BOOL func_ov080_02179bf4();
    void func_ov080_02179ab0();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v23();
    virtual BOOL func_v24();
    void func_ov080_02179fe0(NNSG3dSbcCallBackFunc a);
    void func_ov080_0217a068(void *a);
    BOOL func_ov080_0217a22c();
    BOOL func_ov080_0217a2c8();
    BOOL func_ov080_0217a3c8();
    BOOL func_ov080_0217a4f8();
    BOOL func_ov080_0217a6c0();
    BOOL func_ov080_0217a764();
    BOOL func_ov080_0217a858();
    void func_ov080_0217aa14();
    BOOL func_ov080_0217aa9c();
    BOOL func_ov080_0217acd8();
    BOOL func_ov080_0217ad58();
    void func_ov080_0217b26c();
    BOOL func_ov080_0217b2a8();
    void func_ov080_0217b38c();
    void func_ov080_0217b3cc();
    void func_ov080_0217b778();
    BOOL func_ov080_0217b7c0(Unk021799c0Fn *a);
    BOOL func_ov080_0217ae68(s32 a);
    BOOL func_ov080_0217b224();

    /* 4bc */ Unk021799c0A mUnk_4bc;
    /* 5a0 */ s32 mUnk_5a0;
    /* 5a4 */ s32 mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ s32 mUnk_5ac;
    /* 5b0 */ UnkStruct_02039208 mUnk_5b0;
    /* 5c0 */ Unk021799c0Fn *mUnk_5c0;
    /* 5c4 */ s32 mUnk_5c4;
    /* 5c8 */ s32 mUnk_5c8;
    /* 5cc */ s32 mUnk_5cc;
    /* 5d0 */ s32 mUnk_5d0;
    /* 5d4 */ s32 mUnk_5d4;
    /* 5d8 */ s32 mUnk_5d8;
    /* 5dc */ s32 mUnk_5dc;
    /* 5e0 */ s16 mUnk_5e0;
    /* 5e2 */ u16 mUnk_5e2;
    /* 5e4 */ u16 mUnk_5e4;
    /* 5e6 */ u16 mUnk_5e6;
    /* 5e8 */ u16 mUnk_5e8;
    /* 5ea */ u16 mUnk_5ea;
    /* 5ec */ u16 mUnk_5ec;
    /* 5ee */ u16 mUnk_5ee;
    /* 5f0 */ u16 mUnk_5f0;
    /* 5f2 */ u16 mUnk_5f2;
    /* 5f4 */ u16 mUnk_5f4;
    /* 5f6 */ s16 mUnk_5f6;
    /* 5f8 */ u16 mUnk_5f8;
    /* 5fa */ s16 mUnk_5fa;
    /* 5fc */ u16 mUnk_5fc;
    /* 5fe */ u16 mUnk_5fe;
    /* 600 */ u16 mUnk_600;
    /* 602 */ u16 mUnk_602;
    /* 604 */ u8 mUnk_604;
    /* 605 */ u8 mUnk_605;
    /* 606 */ u8 mUnk_606;
    /* 607 */ s8 mUnk_607;
};

extern s32 data_ov080_0217d27c[2];
extern s32 data_ov080_0217d284[2];
extern s32 data_ov080_0217d29c[3];
extern s32 data_ov080_0217d2a8[3];
extern Unk020a47a0 data_ov080_0217d2b4;
extern Unk020ccb50Fn data_ov080_0217d6c0;
extern Unk021799c0Fn data_ov080_0217daa0;
extern Unk021799c0Fn data_ov080_0217dab0;
extern Unk021799c0Fn data_ov080_0217dab8;
extern Unk021799c0Fn data_ov080_0217dac0;
extern Unk021799c0Fn data_ov080_0217dac8;
extern Unk021799c0Fn data_ov080_0217dad0;
extern Unk021799c0Fn data_ov080_0217dad8;
extern Unk021799c0Fn data_ov080_0217dae8;
extern Unk021799c0Fn data_ov080_0217db08;

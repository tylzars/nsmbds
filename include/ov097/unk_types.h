#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018b1c.h"
#include "main/code_0201da28.h"

class UnkStruct_02188844;
class UnkStruct_0218629c;

typedef void (UnkStruct_02188844::*Unk02188844Fn)();
typedef void (UnkStruct_0218629c::*Unk0218629cFn)();

struct Unk02185fc8A {
    u32 mUnk_00 : 24;
    u32 mUnk_01 : 4;
    u32 mUnk_02 : 4;
};

struct Unk021885b0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02188c00 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

struct Unk02188c70 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
};

struct Unk020daf10H {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

void func_ov010_020f5f90(UnkStruct_02018b68 *a, Unk020daf10H *b, u32 c, u32 d, u32 e);

class UnkStruct_02188844 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02188844();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov097_02185fc8();
    void func_ov097_02185830(s32 a);
    void func_ov097_021857b4();
    void func_ov097_0218585c();
    void func_ov097_021859b8();
    void func_ov097_021859bc();
    void func_ov097_02185a08();
    void func_ov097_02185a0c();
    void func_ov097_02185b24();
    void func_ov097_02185b28();
    void func_ov097_02185b74();

    /* 3f4 */ UnkStruct_020030a4 mUnk_3f4[11];
    /* 8c4 */ UnkStruct_020030d8 mUnk_8c4[12];
    /* 954 */ UnkStruct_020030d8 mUnk_954[12];
    /* 9e4 */ UnkStruct_0201da28 mUnk_9e4;
    /* a04 */ UnkStruct_02018b68 mUnk_a04;
    /* a0c */ u32 mUnk_a0c[2];
    /* a14 */ u32 mUnk_a14;
    /* a18 */ Unk02188844Fn mUnk_a18;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ u8 mUnk_a2c;
    /* a2d */ u8 pad_a2d[3];
};

class UnkStruct_0218629c {
public:
    BOOL func_ov097_0218629c(s32 a, u8 b);
    void func_ov097_02186308();
    void func_ov097_0218633c(s32 a);
    void func_ov097_02186354();
    void func_ov097_02186378();
    void func_ov097_0218639c();
    void func_ov097_021863d4();

    /* 00 */ Unk0218629cFn mUnk_00;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s8 mUnk_14;
    /* 15 */ u8 pad_15[3];
};

class UnkStruct_021863d8 {
public:
    void func_ov097_021863d8(UnkStruct_02039208 *a, s16 *b, u8 c, s32 d, s32 e);
    void func_ov097_02186b70();
    BOOL func_ov097_02186bbc();
    void func_ov097_02186c0c();

    /* 00 */ UnkStruct_02018b68 mUnk_00[3];
    /* 18 */ Unk020daf10H mUnk_18[3];
};

class UnkStruct_02188984 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02188984();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov097_021871a8();
    void func_ov097_02186ecc();
    void func_ov097_021872d0();

    /* 3f4 */ s32 mUnk_3f4[3];
    /* 400 */ UnkStruct_021863d8 mUnk_400;
    /* 430 */ Unk020abcfc mUnk_430;
    /* 49c */ UnkStruct_0218629c mUnk_49c[1];
    /* 4b4 */ s16 mUnk_4b4[0x42];
    /* 538 */ s32 mUnk_538;
    /* 53c */ u8 mUnk_53c;
    /* 53d */ u8 pad_53d[3];
};

extern Unk02188844Fn data_ov097_02188bc0[];
extern Unk02188844Fn data_ov097_02188be0[];
extern Unk0218629cFn data_ov097_02188950;
extern Unk0218629cFn data_ov097_02188958;
extern Unk0218629cFn data_ov097_02188960;
extern Unk0218629cFn data_ov097_02188968;
extern s32 data_ov097_021887f0[];
extern Unk021885b0 *data_ov097_02188808[];
extern u16 data_ov097_021886d0[];
extern s32 data_ov097_021886d8[];
extern Unk02188c00 data_ov097_02188c00[];
extern Unk02188c70 data_ov097_02188c70[];

class UnkStruct_02188aac {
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

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ void *mUnk_068;
    /* 06c */ u8 pad_06c[0x38];
    /* 0a4 */ u16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x34e];
    /* 3f4 */ void *mUnk_3f4;
    /* 3f8 */ u8 pad_3f8[0x2c];
    /* 424 */ s32 mUnk_424;
    /* 428 */ u8 pad_428[0x154];
    /* 57c */ u16 mUnk_57c;
    /* 57e */ u16 mUnk_57e;
    /* 580 */ u16 mUnk_580;
    /* 582 */ u8 pad_582[0x2];
    /* 584 */ s32 mUnk_584;
    /* 588 */ s32 mUnk_588;
    /* 58c */ u8 pad_58c[0x12];
    /* 59e */ u16 mUnk_59e;
    /* 5a0 */ u8 mUnk_5a0;
    /* 5a1 */ u8 pad_5a1[0x2];
    /* 5a3 */ u8 mUnk_5a3;
};

#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020cd7e0.h"
#include "main/code_0200bed4.h"

class UnkStruct_0218c7c0;
typedef BOOL (UnkStruct_0218c7c0::*Unk0218c7c0Fn)();

extern Unk0218c7c0Fn data_ov123_0218f7a0;
extern Unk0218c7c0Fn data_ov123_0218f7a8;
extern Unk0218c7c0Fn data_ov123_0218f7b0;
extern Unk0218c7c0Fn data_ov123_0218f7b8;
extern Unk0218c7c0Fn data_ov123_0218f7c0;
extern Unk0218c7c0Fn data_ov123_0218f7c8;
extern Unk0218c7c0Fn data_ov123_0218f7d0;
extern Unk0218c7c0Fn data_ov123_0218f7d8;
extern Unk0218c7c0Fn data_ov123_0218f7e0;

extern u32 data_ov123_0218f110[];
extern u8 data_ov123_0218f128[];
extern u8 data_ov123_0218f12c[];
extern u8 data_ov123_0218f130[];
extern u8 data_ov123_0218f134[];
extern u8 data_ov123_0218f13c[];
extern Unk0200bed4A *data_ov054_0216fad8[];

class UnkStruct_0218c7c0 : public UnkStruct_020cee34 {
public:
    UnkStruct_0218c7c0();
    virtual ~UnkStruct_0218c7c0();
    virtual BOOL func_v6();
    virtual BOOL func_v15();
    virtual void func_ov010_020cecc8();
    BOOL func_ov123_0218c87c();
    BOOL func_ov123_0218cb5c();
    BOOL func_ov123_0218cbbc();
    BOOL func_ov123_0218cc5c();
    BOOL func_ov123_0218cca4();
    BOOL func_ov123_0218cd00();
    BOOL func_ov123_0218cec8();
    BOOL func_ov123_0218cfa4();
    BOOL func_ov123_0218d028();
    BOOL func_ov123_0218d180();
    void func_ov123_0218d4c0();
    u8 func_ov123_0218d544(u32 a);
    void func_ov123_0218d5a4();
    void func_ov123_0218d614();
    void func_ov123_0218d694();
    BOOL func_ov123_0218d6dc(Unk0218c7c0Fn *a);

    /* 4bc */ Unk0218c7c0Fn *mUnk_4bc;
    /* 4c0 */ UnkStruct_02039208 mUnk_4c0;
    /* 4d0 */ u8 pad_4d0[0x30];
    /* 500 */ u32 mUnk_500;
    /* 504 */ u32 mUnk_504;
    /* 508 */ u16 mUnk_508;
    /* 50a */ u16 mUnk_50a;
    /* 50c */ u16 mUnk_50c;
    /* 50e */ u16 mUnk_50e;
    /* 510 */ u8 pad_510[2];
    /* 512 */ u8 mUnk_512;
    /* 513 */ u8 mUnk_513;
    /* 514 */ u8 mUnk_514;
    /* 515 */ u8 mUnk_515;
    /* 516 */ u8 mUnk_516;
    /* 517 */ u8 mUnk_517;
    /* 518 */ u8 mUnk_518;
    /* 519 */ u8 pad_519;
    /* 51a */ u8 mUnk_51a;
    /* 51b */ u8 mUnk_51b;
    /* 51c */ u8 mUnk_51c;
    /* 51d */ u8 mUnk_51d;
    /* 51e */ u8 mUnk_51e;
    /* 51f */ u8 mUnk_51f;
    /* 520 */ u8 mUnk_520;
    /* 521 */ u8 mUnk_521;
    /* 522 */ u8 mUnk_522;
    /* 523 */ s8 mUnk_523;
};

class UnkStruct_0218f678 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218f678();

    /* 3f4 */ UnkStruct_020391e8 mUnk_3f4;
    /* 400 */ u8 pad_400[5];
    /* 405 */ s8 mUnk_405;
    /* 406 */ s8 mUnk_406;
    /* 407 */ s8 mUnk_407;
    /* 408 */ s8 mUnk_408;
    /* 409 */ u8 pad_409[0xa];
    /* 413 */ u8 mUnk_413;
    /* 414 */ u8 pad_414[0xc];
};

class UnkStruct_0218f564 : public UnkStruct_0218f678 {
public:
    virtual ~UnkStruct_0218f564();
    virtual BOOL func_v3();
    virtual BOOL func_v6();
    virtual BOOL func_v9();
    virtual void func_v12();
    void func_ov123_0218ef18();

    /* 420 */ Unk020abcfc mUnk_420;
    /* 48c */ u8 pad_48c[0x1c];
    /* 4a8 */ UnkStruct_02039208 mUnk_4a8;
    /* 4b8 */ UnkStruct_02039208 mUnk_4b8;
    /* 4c8 */ void *mUnk_4c8;
    /* 4cc */ u8 pad_4cc[6];
    /* 4d2 */ u8 mUnk_4d2;
    /* 4d3 */ u8 pad_4d3;
    /* 4d4 */ u8 mUnk_4d4;
    /* 4d5 */ u8 mUnk_4d5;
    /* 4d6 */ u8 pad_4d6;
    /* 4d7 */ u8 mUnk_4d7;
    /* 4d8 */ u8 pad_4d8[3];
    /* 4db */ u8 mUnk_4db;
    /* 4dc */ u8 mUnk_4dc;
    /* 4dd */ u8 pad_4dd[3];
};

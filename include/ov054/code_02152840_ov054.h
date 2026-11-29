#pragma once

#include "types.h"
#include "registers.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_0209ef98.h"
#include "ov010/code_020cd7e0.h"
#include "ov010/code_020e4ef8.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_020046d8.h"
#include "main/code_020076ac.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02012638.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_0200aed8.h"
#include "main/code_0200ce10.h"
#include "main/code_0201da28.h"
#include "main/code_0201fb30.h"
#include "main/code_02008a6c.h"
#include "code_01ffa9a0.h"
#include "code_01ffef50.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"
#include "code_0204baf0.h"
#include "code_02056c7c.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02063894.h"
#include "code_02066e98.h"

class UnkStruct_0216ccd8 : public UnkStruct_020137b8 {
public:
    UnkStruct_0216ccd8();
    virtual ~UnkStruct_0216ccd8();
    virtual s32 func_ov054_02152b08();
    virtual s32 func_ov054_02152a88();
    virtual s32 func_ov054_02152840();
    virtual s32 func_ov054_02152884();
    virtual void func_ov054_02152a84();

    /* 5c */ u8 pad_5c[8];
    /* 64 */ u64 mUnk_64;
    /* 6c */ void *mUnk_6c;
};

class UnkStruct_0216cda4;
typedef BOOL (UnkStruct_0216cda4::*Unk0216cda4Fn)(s32);

struct Unk02018f28E {
    /* 00 */ UnkStruct_02018f28 mUnk_00;
    /* 18 */ u8 pad_18[8];
};

class UnkStruct_0216cda4 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0216cda4();
    BOOL func_ov054_02153174();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    void func_ov054_021532bc(s32 a);
    BOOL func_ov054_02153370(s32 a);
    BOOL func_ov054_021534cc(s32 a);
    void func_ov054_021535cc(s16 *a, s16 b, s32 c);
    BOOL func_ov054_02153604(s32 a);
    BOOL func_ov054_02153804(s32 a);
    BOOL func_ov054_02153860(Unk0216cda4Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ Unk02018f28E mUnk_484;
    /* 4a4 */ Unk0216cda4Fn mUnk_4a4;
    /* 4ac */ Unk0216cda4Fn mUnk_4ac;
    /* 4b4 */ UnkStruct_020030d8 mUnk_4b4[2];
    /* 4cc */ UnkStruct_020030d8 mUnk_4cc[2];
    /* 4e4 */ u8 pad_4e4[4];
    /* 4e8 */ s16 mUnk_4e8;
    /* 4ea */ s8 mUnk_4ea;
    /* 4eb */ s8 mUnk_4eb;
};

class UnkStruct_02123dc4 : public UnkStruct_020986e0 {
public:
    UnkStruct_02123dc4();
    virtual ~UnkStruct_02123dc4();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020391e8 mUnk_484;
    /* 490 */ UnkStruct_020391e8 mUnk_490;
    /* 49c */ u8 mUnk_49c;
    /* 49d */ u8 mUnk_49d;
    /* 49e */ u8 pad_49e[2];
};

class UnkStruct_0216cef8;
typedef BOOL (UnkStruct_0216cef8::*Unk0216cef8Fn)();

class UnkStruct_0216cef8 : public UnkStruct_02123dc4 {
public:
    UnkStruct_0216cef8();
    virtual ~UnkStruct_0216cef8();
    BOOL func_ov054_02153c88();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v20();
    BOOL func_ov054_02153db4();
    BOOL func_ov054_02153ff8();
    BOOL func_ov054_02154090();
    void func_ov054_0215410c();
    BOOL func_ov054_02154208();

    /* 4a0 */ Unk0216cef8Fn *mUnk_4a0;
    /* 4a4 */ Unk020abcfc mUnk_4a4;
    /* 510 */ UnkStruct_020391e8 mUnk_510;
    /* 51c */ u32 mUnk_51c;
    /* 520 */ u32 mUnk_520;
    /* 524 */ u16 mUnk_524;
    /* 526 */ u16 mUnk_526;
    /* 528 */ u16 mUnk_528;
    /* 52a */ u16 mUnk_52a;
    /* 52c */ u16 mUnk_52c;
    /* 52e */ u16 mUnk_52e;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u8 mUnk_532;
    /* 533 */ u8 mUnk_533;
    /* 534 */ s8 mUnk_534;
    /* 535 */ u8 pad_535[3];
};

struct Unk0216ee9c {
    /* 00 */ u8 pad_00[4];
    /* 04 */ u32 mUnk_04 : 10;
};

struct Unk0216efe4 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ u16 mUnk_04 : 10;
    /* 06 */ u8 pad_06[4];
    /* 0a */ u16 mUnk_0a : 9;
    /* 0c */ u16 mUnk_0c : 10;
    /* 0e */ u8 pad_0e[0x2a];
};

extern Unk0216ee9c *data_ov054_0216cca8[];
extern void *data_ov054_0216cd20[];
extern void *data_ov054_0216cd24[];
extern Unk0216cda4Fn data_ov054_0216cd80;
extern Unk0216cda4Fn data_ov054_0216cd88;
extern Unk020ab18cA data_ov054_0216ced4;
extern Unk0216efe4 data_ov054_0216efe4;
extern Unk0216efe4 data_ov054_0216f01c;
extern Unk0216efe4 data_ov054_0216f054;
extern u16 data_ov054_02171720[];
extern u16 data_ov054_02171724[];
extern Unk0216cef8Fn data_ov054_02171728;
extern Unk0216cef8Fn data_ov054_02171730;
extern Unk0216cef8Fn data_ov054_02171738;
extern u16 data_ov054_0216bfb0[];
extern u32 data_ov054_0216bfb8[];

BOOL func_ov054_02153498(void);
UnkStruct_0216cda4 *func_ov054_02153954(void);
void func_ov054_02152ec4(UnkStruct_0216ccd8 *a);
UnkStruct_0216ccd8 *func_ov054_02152e9c(void);

void func_ov054_0215e444(void);
void func_ov054_0215f0c4(UnkStruct_0216ccd8 *a);
void func_ov054_0215eea0(u32 a);
void func_ov054_02154318(UnkStruct_0216cef8 *a);
BOOL func_ov054_02154360(UnkStruct_0216cef8 *a, Unk0216cef8Fn *b);
void func_02018f58(void *a);

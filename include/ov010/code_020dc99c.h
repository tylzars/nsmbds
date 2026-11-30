#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020db4c0.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020abcfc.h"
#include "main/code_0200a234.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "main/code_02018b1c.h"

struct Unk020dcb2c {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x11c - 0x64];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d[0x2bf - 0x11d];
    /* 2bf */ u8 mUnk_2bf;
    /* 2c0 */ u8 pad_2c0[0x9c4 - 0x2c0];
    /* 9c4 */ u32 mUnk_9c4;
};

class UnkStruct_02125dec;
typedef BOOL (UnkStruct_02125dec::*Unk02125decFn)(s32);

class UnkStruct_02125dec : public UnkStruct_02125c9c {
public:
    UnkStruct_02125dec() {
    }
    virtual ~UnkStruct_02125dec();
    virtual BOOL func_ov010_020dcdc0();
    virtual BOOL func_ov010_020dcda0();
    void func_ov010_020dcaa8();
    void func_ov010_020dcb28();
    BOOL func_ov010_020dcee8(s32 a);
    BOOL func_ov010_020dd03c(s32 a);
    void func_ov010_020dd0f0(s32 a);
    BOOL func_ov010_020dd12c(Unk02125decFn a, s32 b);

    /* 534 */ Unk02125decFn mUnk_534;
    /* 53c */ s32 mUnk_53c[2];
    /* 544 */ s32 mUnk_544;
    /* 548 */ s32 mUnk_548;
    /* 54c */ s16 mUnk_54c;
    /* 54e */ s8 mUnk_54e;
    /* 54f */ u8 mUnk_54f;
    /* 550 */ u8 mUnk_550;
    /* 551 */ u8 pad_551[3];
};

class UnkStruct_02125f48;
typedef BOOL (UnkStruct_02125f48::*Unk02125f48Fn)(s32);
typedef BOOL (UnkStruct_02125f48::*Unk02125f48FnB)();

class UnkStruct_02125f48 : public UnkStruct_02125b80 {
public:
    UnkStruct_02125f48() {
    }
    virtual ~UnkStruct_02125f48();
    virtual BOOL func_ov010_020dd5e8();
    virtual BOOL func_ov010_020dd474();
    virtual BOOL func_ov010_020dd498();
    virtual BOOL func_ov010_020dd4d8();
    virtual BOOL func_ov010_020dd3c4();
    BOOL func_ov010_020dd7e0(s32 a);
    BOOL func_ov010_020dd910(s32 a);
    void func_ov010_020dd9c8();
    void func_ov010_020dda54();
    void func_ov010_020ddba0(s32 a);
    BOOL func_ov010_020ddbdc(Unk02125f48Fn a, s32 b);

    /* 4bc */ Unk02125f48Fn mUnk_4bc;
    /* 4c4 */ Unk02125f48FnB mUnk_4c4;
    /* 4cc */ Unk020abcfc mUnk_4cc;
    /* 538 */ Unk0200ace4 mUnk_538;
    /* 548 */ s32 mUnk_548;
    /* 54c */ s32 mUnk_54c;
    /* 550 */ s32 mUnk_550[2];
    /* 558 */ s32 mUnk_558;
    /* 55c */ s32 mUnk_55c;
    /* 560 */ s16 mUnk_560;
    /* 562 */ s16 mUnk_562;
    /* 564 */ s8 mUnk_564;
    /* 565 */ u8 mUnk_565;
    /* 566 */ u8 pad_566[2];
};

class UnkStruct_0209a0f4;
class UnkStruct_021261d4;
typedef BOOL (UnkStruct_021261d4::*Unk021261d4Fn)();

struct Unk021261d4B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_021261d4 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021261d4();
    virtual void func_ov000_0209a6d4(UnkStruct_0209a0f4 *a, s32 b);
    virtual BOOL func_ov010_020de5ec(UnkStruct_020986e0 *a);
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    void func_ov010_020dde70();
    void func_ov010_020ddeec();
    void func_ov010_020de06c();
    void func_ov010_020de080(s32 a, u32 b);
    void func_ov010_020de11c();
    void func_ov010_020de1c8();
    void func_ov010_020de1f8(s32 a, s32 b, s32 c, u8 d);
    void func_ov010_020de248();
    BOOL func_ov010_020de278();
    void func_ov010_020de2d4();
    void func_ov010_020de2d8();
    BOOL func_ov010_020de3a8();
    BOOL func_ov010_020de770(UnkStruct_020986e0 *a);
    void func_ov010_020dee0c();
    BOOL func_ov010_020def70();
    BOOL func_ov010_020df05c();
    BOOL func_ov010_020df358();
    void func_ov010_020df374();
    void func_ov010_020df3b0();
    BOOL func_ov010_020df41c();
    void func_ov010_020df504();
    void func_ov010_020df520();
    BOOL func_ov010_020df548();
    BOOL func_ov010_020df644();
    void func_ov010_020df754();
    void func_ov010_020df7e8();
    BOOL func_ov010_020df8b4();
    BOOL func_ov010_020df9f8();
    BOOL func_ov010_020dfb94();
    BOOL func_ov010_020dfc58();
    BOOL func_ov010_020dfe60();
    BOOL func_ov010_020dffb0();
    BOOL func_ov010_020e00f8();
    BOOL func_ov010_020e036c();
    void func_ov010_020e04d0();
    BOOL func_ov010_020e0558(Unk021261d4Fn a);

    /* 3f4 */ UnkStruct_0200b39c mUnk_3f4;
    /* 40c */ Unk021261d4Fn mUnk_40c;
    /* 414 */ Unk021261d4Fn mUnk_414;
    /* 41c */ Unk020a47a0 mUnk_41c;
    /* 438 */ Unk021261d4B mUnk_438;
    /* 444 */ Unk021261d4B mUnk_444;
    /* 450 */ Unk020abcfcB mUnk_450;
    /* 460 */ u16 mUnk_460;
    /* 462 */ u16 mUnk_462;
    /* 464 */ u16 mUnk_464;
    /* 466 */ u16 mUnk_466;
    /* 468 */ u16 mUnk_468;
    /* 46a */ u8 mUnk_46a;
    /* 46b */ u8 pad_46b;
    /* 46c */ u8 mUnk_46c;
    /* 46d */ u8 mUnk_46d;
    /* 46e */ u8 mUnk_46e;
    /* 46f */ u8 mUnk_46f;
    /* 470 */ u8 mUnk_470;
    /* 471 */ u8 mUnk_471;
    /* 472 */ u8 mUnk_472;
    /* 473 */ s8 mUnk_473;
};

extern Unk02125c9cFn data_ov010_02125c8c;
extern Unk02125c9cFn data_ov010_02125da8;
extern Unk02125c9cFn data_ov010_02125db0;
extern Unk02125decFn data_ov010_02125db8;
extern Unk02125decFn data_ov010_02125dc0;
extern Unk02125decFn data_ov010_02125dc8;
extern Unk02125decFn data_ov010_02125dd0;
extern Unk02125f48Fn data_ov010_02125f00;
extern Unk02125f48Fn data_ov010_02125f08;
extern Unk02125f48Fn data_ov010_02125f10;
extern Unk02125f48Fn data_ov010_02125f18;
extern Unk02125f48FnB data_ov010_02125f20;
extern s16 data_ov010_02121728[2];
extern s16 data_ov010_0212172c[2];

void func_ov010_020dcb2c(UnkStruct_02125dec *a, Unk020dcb2c *b);
void func_ov010_020dcb88(UnkStruct_02125dec *a, Unk020dcb2c *b);
void func_ov010_020dcbec(UnkStruct_02125dec *a, Unk020dcb2c *b);
UnkStruct_02125dec *func_ov010_020dd210(void);
void func_ov010_020dda58(UnkStruct_02125f48 *a, Unk020dcb2c *b);
void func_ov010_020ddb30(UnkStruct_02125f48 *a, Unk020dcb2c *b);
void func_ov010_020ddb68(UnkStruct_02125f48 *a, Unk020dcb2c *b);
UnkStruct_02125f48 *func_ov010_020ddcc0(void);
UnkStruct_02125f48 *func_ov010_020ddd38(void);

void func_ov010_020f8e78(UnkStruct_02018b68 *a, UnkStruct_02039208 *b);

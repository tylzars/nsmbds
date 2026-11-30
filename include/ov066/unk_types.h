#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

typedef struct Unk021788b0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 mUnk_18;
} Unk021788b0;
extern Unk021788b0 data_ov066_021788b0;

typedef struct Unk021788cc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 mUnk_18;
} Unk021788cc;
extern Unk021788cc data_ov066_021788cc;

extern Unk0200ace4 data_ov066_021788e8[2];

struct Unk0209bf10B;
struct Unk02020608;

class UnkStruct_0217895c;
typedef BOOL (UnkStruct_0217895c::*Unk0217895cFn)();
extern Unk0217895cFn data_ov066_02178c20;

class UnkStruct_0217895c : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0217895c();
    virtual BOOL func_v6();
    BOOL func_ov066_02175b14();
    void func_ov066_02175a7c();
    BOOL func_ov066_02175b64();
    void func_ov066_02175d78(UnkStruct_020986e0 *a);
    void func_ov066_02175d8c(Unk02020608 *a, s32 b);
    Unk0209bf10B *func_ov066_02175e28(Unk02020608 *a);
    BOOL func_ov066_02175ec4(Unk02020608 *a);
    void func_ov066_02175f34();
    BOOL func_ov066_02175f7c(Unk0217895cFn *a);

    /* 3f4 */ Unk0217895cFn *mUnk_3f4;
    /* 3f8 */ UnkStruct_020986e0 *mUnk_3f8;
    /* 3fc */ UnkStruct_020986e0 *mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
    /* 408 */ u16 mUnk_408;
    /* 40a */ u16 mUnk_40a;
    /* 40c */ u8 mUnk_40c;
    /* 40d */ u8 mUnk_40d;
    /* 40e */ u8 mUnk_40e;
    /* 40f */ u8 pad_40f;
    /* 410 */ s8 mUnk_410;
    /* 411 */ u8 pad_411[3];
};

struct Unk02178b04B {
    /* 000 */ u8 pad_000[4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_008[0x5e8 - 0x08];
    /* 5e8 */ s32 mUnk_5e8;
    /* 5ec */ u8 pad_5ec[0x627 - 0x5ec];
    /* 627 */ u8 mUnk_627;
};

extern s16 data_ov066_02178898[2];
extern s32 data_ov066_0217889c[2];
extern Unk020abcfcB data_ov066_021788a4;

Unk02178b04B *func_ov042_0214e420(UnkStruct_02039208 *a, s32 b);
void func_ov042_021516f0(void);

class UnkStruct_02178b04;
typedef BOOL (UnkStruct_02178b04::*Unk02178b04Fn)(s32);

class UnkStruct_02178b04 : public UnkStruct_020986e0 {
public:
    UnkStruct_02178b04() {
    }
    virtual ~UnkStruct_02178b04();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_0209cbf8();
    BOOL func_ov066_02176198();
    Unk02020608 *func_ov066_02176930(s32 a, s32 *b, s32 *c);
    BOOL func_ov066_02177064();
    BOOL func_ov066_02177260(s32 a);
    BOOL func_ov066_0217784c(s32 a);
    BOOL func_ov066_021779e4();
    void func_ov066_02177a40();
    BOOL func_ov066_02177ac8(s32 a);
    void func_ov066_02177cfc(UnkStruct_020986e0 *a);
    BOOL func_ov066_02177dc8(s32 a);
    void func_ov066_02177fd8(s32 a);
    BOOL func_ov066_02178088(s32 a);
    BOOL func_ov066_02178468(s32 a);
    void func_ov066_02178598(s32 a);
    BOOL func_ov066_021785cc(Unk02178b04Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4[2];
    /* 544 */ UnkStruct_02018c3c mUnk_544;
    /* 570 */ Unk02178b04Fn mUnk_570;
    /* 578 */ Unk02178b04Fn mUnk_578;
    /* 580 */ Unk021788cc mUnk_580;
    /* 59c */ UnkStruct_02039208 mUnk_59c;
    /* 5ac */ s32 mUnk_5ac;
    /* 5b0 */ s32 mUnk_5b0;
    /* 5b4 */ UnkStruct_02039208 mUnk_5b4;
    /* 5c4 */ UnkStruct_020391f8 mUnk_5c4;
    /* 5d0 */ s32 mUnk_5d0;
    /* 5d4 */ s32 mUnk_5d4;
    /* 5d8 */ u16 mUnk_5d8;
    /* 5da */ u16 mUnk_5da;
    /* 5dc */ u16 mUnk_5dc;
    /* 5de */ s8 mUnk_5de;
    /* 5df */ s8 mUnk_5df;
    /* 5e0 */ u8 mUnk_5e0;
    /* 5e1 */ u8 mUnk_5e1;
    /* 5e2 */ s8 mUnk_5e2;
    /* 5e3 */ u8 mUnk_5e3;
};

extern Unk02178b04Fn data_ov066_02178a68;
extern Unk02178b04Fn data_ov066_02178a70;
extern Unk02178b04Fn data_ov066_02178a78;
extern Unk02178b04Fn data_ov066_02178a80;
extern Unk02178b04Fn data_ov066_02178a88;
extern Unk02178b04Fn data_ov066_02178a90;
extern Unk02178b04Fn data_ov066_02178a98;
extern Unk02178b04Fn data_ov066_02178aa0;
extern Unk02178b04Fn data_ov066_02178aa8;
extern Unk02178b04Fn data_ov066_02178ab0;
extern Unk02178b04Fn data_ov066_02178ab8;
extern Unk02178b04Fn data_ov066_02178ac0;
extern Unk02178b04Fn data_ov066_02178ac8;
extern Unk02178b04Fn data_ov066_02178ad0;
extern Unk02178b04Fn data_ov066_02178ad8;
extern Unk02178b04Fn data_ov066_02178ae0;
extern Unk02178b04Fn data_ov066_02178ae8;

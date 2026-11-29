#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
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

class UnkStruct_02178b04;
typedef BOOL (UnkStruct_02178b04::*Unk02178b04Fn)();

class UnkStruct_02178b04 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02178b04();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v21();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_0209cbf8();
    BOOL func_ov066_02176198();
    Unk02020608 *func_ov066_02176930(s32 a, s32 *b, s32 *c);
    void func_ov066_02177a40();
    void func_ov066_021785cc(Unk02178b04Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4[2];
    /* 544 */ UnkStruct_02018c3c mUnk_544;
    /* 570 */ u8 pad_570[0x10];
    /* 580 */ Unk021788cc mUnk_580;
    /* 59c */ UnkStruct_02039208 mUnk_59c;
    /* 5ac */ s32 mUnk_5ac;
    /* 5b0 */ s32 mUnk_5b0;
    /* 5b4 */ UnkStruct_02039208 mUnk_5b4;
    /* 5c4 */ UnkStruct_020391f8 mUnk_5c4;
    /* 5d0 */ u8 pad_5d0[0xe];
    /* 5de */ s8 mUnk_5de;
    /* 5df */ u8 pad_5df;
    /* 5e0 */ u8 mUnk_5e0;
    /* 5e1 */ u8 mUnk_5e1;
    /* 5e2 */ s8 mUnk_5e2;
};

extern Unk02178b04Fn data_ov066_02178a68;
extern Unk02178b04Fn data_ov066_02178a70;
extern Unk02178b04Fn data_ov066_02178ac8;
extern Unk02178b04Fn data_ov066_02178ae8;

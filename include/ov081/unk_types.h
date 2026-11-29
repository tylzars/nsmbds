#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"

class UnkStruct_0217b728;
class UnkStruct_0217b8a4;

typedef BOOL (UnkStruct_0217b728::*Unk0217b728Fn)(s32);
typedef BOOL (UnkStruct_0217b8a4::*Unk0217b8a4Fn)(s32);

class Unk020a4868H {
public:
    Unk020a4868H() {
        func_ov000_020a4868(mUnk_00);
    }
    ~Unk020a4868H() {
        func_ov000_020a484c(mUnk_00);
    }

    /* 00 */ u8 mUnk_00[0x14];
    /* 14 */ Unk020a47a0 mUnk_14;
    /* 30 */ u8 pad_30[0x80];
};

class UnkStruct_0217b728 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0217b728();
    BOOL func_ov081_0217a0a0();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209d158();
    virtual void func_ov000_0209d014();
    virtual void func_ov000_0209cbf8();
    BOOL func_ov081_0217a1f8(s32 a);
    BOOL func_ov081_0217a34c(s32 a);
    void func_ov081_0217a494();
    void func_ov081_0217a4e4(s32 a);
    BOOL func_ov081_0217a54c(Unk0217b728Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02019948 mUnk_49c;
    /* 52c */ Unk0217b728Fn mUnk_52c;
    /* 534 */ Unk020a4868H mUnk_534;
    /* 5e4 */ UnkStruct_02039208 mUnk_5e4;
    /* 5f4 */ u8 pad_5f4[4];
    /* 5f8 */ u16 mUnk_5f8;
    /* 5fa */ u8 mUnk_5fa;
    /* 5fb */ u8 mUnk_5fb;
    /* 5fc */ u8 mUnk_5fc;
    /* 5fd */ s8 mUnk_5fd;
    /* 5fe */ u8 pad_5fe[2];
};

class UnkStruct_0217b8a4 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0217b8a4();
    BOOL func_ov081_0217ae28();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209d158();
    virtual void func_ov000_0209d014();
    virtual void func_ov000_0209cbf8();
    BOOL func_ov081_0217afcc(s32 a);
    BOOL func_ov081_0217b11c(s32 a);
    BOOL func_ov081_0217b24c(s32 a);
    void func_ov081_0217ad34();
    void func_ov081_0217ad84();
    void func_ov081_0217b3dc(s32 a);
    BOOL func_ov081_0217b418(Unk0217b8a4Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk0217b8a4Fn mUnk_49c;
    /* 4a4 */ Unk020a4868H mUnk_4a4;
    /* 554 */ Unk020a47a0 mUnk_554;
    /* 570 */ UnkStruct_02039208 mUnk_570;
    /* 580 */ UnkStruct_02039208 mUnk_580;
    /* 590 */ u8 pad_590;
    /* 591 */ u8 mUnk_591;
    /* 592 */ u8 mUnk_592;
    /* 593 */ u8 mUnk_593;
    /* 594 */ u8 mUnk_594;
    /* 595 */ s8 mUnk_595;
    /* 596 */ u8 pad_596[2];
};

extern Unk020a47a0 data_ov081_0217b650;
extern Unk020a47a0 data_ov081_0217b698;
extern Unk020abcfcB data_ov081_0217b638;
extern Unk020abcfcB data_ov081_0217b68c;
extern Vec3 data_ov081_0217b644;
extern Vec3 data_ov081_0217b674;
extern Vec3 data_ov081_0217b680;
extern s16 data_ov081_0217b66c[];
extern s16 data_ov081_0217b670[];
extern Unk0217b728Fn data_ov081_0217b6c0;
extern Unk0217b728Fn data_ov081_0217b6c8;
extern Unk0217b728Fn data_ov081_0217b6d0;
extern Unk0217b728Fn data_ov081_0217b6d8;
extern Unk0217b728Fn data_ov081_0217b6e0;
extern Unk0217b728Fn data_ov081_0217b6e8;
extern Unk0217b728Fn data_ov081_0217b6f0;
extern Unk0217b728Fn data_ov081_0217b6f8;
extern Unk0217b728Fn data_ov081_0217b700;
extern Unk0217b8a4Fn data_ov081_0217b834;
extern Unk0217b8a4Fn data_ov081_0217b83c;
extern Unk0217b8a4Fn data_ov081_0217b844;
extern Unk0217b8a4Fn data_ov081_0217b84c;
extern Unk0217b8a4Fn data_ov081_0217b854;
extern Unk0217b8a4Fn data_ov081_0217b85c;
extern Unk0217b8a4Fn data_ov081_0217b864;
extern Unk0217b8a4Fn data_ov081_0217b86c;
extern Unk0217b8a4Fn data_ov081_0217b874;
extern Unk0217b8a4Fn data_ov081_0217b87c;

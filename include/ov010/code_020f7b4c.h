#pragma once

#include "ov010/code_020f671c.h"

struct Unk020f7b4cA {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk02122638 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07;
};

class UnkStruct_02127324;
typedef BOOL (UnkStruct_02127324::*Unk02127324Fn)(s32);

class UnkStruct_02127324 : public UnkStruct_020986e0 {
public:
    UnkStruct_02127324() {
    }
    virtual ~UnkStruct_02127324() {
    }
    virtual BOOL func_v0();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    void func_ov010_020f7f28();
    void func_ov010_020f812c();
    BOOL func_ov010_020f8158();
    BOOL func_ov010_020f8200();
    void func_ov010_020f8530();
    BOOL func_ov010_020f855c(s32 a);
    BOOL func_ov010_020f85c4(s32 a);
    BOOL func_ov010_020f8644(s32 a);
    BOOL func_ov010_020f8854(s32 a);
    BOOL func_ov010_020f89f0(s32 a);
    BOOL func_ov010_020f8af8(s32 a);
    BOOL func_ov010_020f8be4(s32 a);
    BOOL func_ov010_020f8c9c(s32 a);
    void func_ov010_020f8cf4(s32 a);
    BOOL func_ov010_020f8d30(Unk02127324Fn a, s32 b);

    /* 3f4 */ UnkStruct_02039208 mUnk_3f4;
    /* 404 */ UnkStruct_020391e8 mUnk_404;
    /* 410 */ UnkStruct_020986e0 *mUnk_410;
    /* 414 */ s32 mUnk_414;
    /* 418 */ Unk020abcfc mUnk_418;
    /* 484 */ Unk0212a86c mUnk_484[6];
    /* 4b4 */ Unk02127324A mUnk_4b4[5];
    /* 4dc */ u16 mUnk_4dc;
    /* 4de */ s16 mUnk_4de;
    /* 4e0 */ s16 mUnk_4e0;
    /* 4e2 */ u8 mUnk_4e2;
    /* 4e3 */ u8 pad_4e3;
    /* 4e4 */ Unk02122638 *mUnk_4e4;
    /* 4e8 */ Unk02127324Fn mUnk_4e8;
    /* 4f0 */ s8 mUnk_4f0;
    /* 4f1 */ u8 mUnk_4f1;
    /* 4f2 */ u8 pad_4f2[2];
};

class UnkStruct_0212748c : public UnkStruct_02127324 {
public:
    virtual ~UnkStruct_0212748c();
    virtual BOOL func_v0();
    virtual BOOL func_v20();
};

void func_ov010_020f7b4c(void *a, Unk020f7b4cA *b, Unk020f7b4cA *c, Unk020f7b4cA *d, Unk020f7b4cA *e, s32 f, s32 g,
                         Unk020daf10A *h);
s32 func_ov010_020f7c40(void *a, Unk02127324A *b, Unk02127324A *c);
void func_ov010_020f6488(void);
BOOL func_ov010_020f833c(void);

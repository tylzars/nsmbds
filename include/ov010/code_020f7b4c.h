#pragma once

#include "ov010/code_020f671c.h"

struct Unk020f7b4cA {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

class UnkStruct_02127324 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02127324();
    virtual BOOL func_v0();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v15();
    virtual BOOL func_v20();
    void func_ov010_020f7f28();
    void func_ov010_020f812c();
    BOOL func_ov010_020f8158();
    BOOL func_ov010_020f8200();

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
};

class UnkStruct_0212748c : public UnkStruct_02127324 {
public:
    virtual ~UnkStruct_0212748c();
};

void func_ov010_020f7b4c(void *a, Unk020f7b4cA *b, Unk020f7b4cA *c, Unk020f7b4cA *d, Unk020f7b4cA *e, s32 f, s32 g,
                         Unk020daf10A *h);
s32 func_ov010_020f7c40(void *a, Unk02127324A *b, Unk02127324A *c);
void func_ov010_020f6488(void);
BOOL func_ov010_020f833c(void);

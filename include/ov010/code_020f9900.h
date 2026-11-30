#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020f8464.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b2408.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_020af0cc.h"
#include "main/code_0201e64c.h"
#include "main/code_02005eb0.h"
#include "code_02043380.h"

class Unk020f9fdcC : public Vec3 {
public:
    virtual ~Unk020f9fdcC();
};

struct Unk020fa730A {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

class UnkStruct_020f9a44 {
public:
    void func_ov010_020f9a44();
    s32 func_ov010_020f9acc(u8 a);
    void func_ov010_020f9d2c();
    void func_ov010_020f9d84(s32 a);
    void func_ov010_020f9dd4(s32 a);
    void func_ov010_020f9e2c();
    void func_ov010_020f9e64(UnkStruct_020986e0 *a);

    /* 00 */ UnkStruct_020986e0 *mUnk_00;
    /* 04 */ Unk020fa730A *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s16 mUnk_18;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
};

struct Unk02127598 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern Unk02127598 data_ov010_02127598[];
extern s32 data_ov010_0212adbc[][2];
extern s32 data_ov010_0212adc0[][2];
extern u8 data_ov010_0212ae3c[];
extern u8 data_ov010_0212ae40[];
extern u8 data_ov010_0212ae44[];
extern s32 data_ov010_0212ae5c[];
extern s32 data_ov010_0212ae64[];
extern u8 data_ov010_0212ae74[][4];
extern s32 data_ov010_0212ae7c[];
extern s32 data_ov010_0212ae84[];
extern s32 data_ov010_0212ae8c[];
extern s32 data_ov010_0212ae94[];
extern s32 data_ov010_0212ae9c[];

void func_ov010_020f9a38(void);
s32 func_ov010_020fa444(Unk020fa730A *a, UnkStruct_02039208 *b);
s32 func_ov010_020fa524(Unk020fa730A *a, s32 b);
s32 func_ov010_020fa5c4(Unk020fa730A *a, s32 b);
s32 func_ov010_020fa67c(Unk020fa730A *a);
Unk020fa730A *func_ov010_020fa730(u32 a);
void func_ov010_020fa838(s32 a);
void func_ov010_020fa888(UnkStruct_02039208 *a, u32 b, u8 c);
void func_ov010_020fab64(void);
void func_ov010_020fabb0(s32 a);
void func_ov010_020fabd8(s32 a, s32 b);
void func_ov010_020fac88(s32 a, s32 b);

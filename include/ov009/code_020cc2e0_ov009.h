#pragma once

#include "types.h"
#include "registers.h"
#include "ov009/unk_types.h"
#include "ov000/code_020af0cc.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "ov000/code_020a0500.h"
#include "main/code_02021108.h"
#include "code_01ffef50.h"

struct Unk020cd224 {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x6c];
    /* d0 */ s32 mUnk_d0;
};

struct Unk020d9684 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ s8 mUnk_09;
    /* 0a */ s8 mUnk_0a;
};

class UnkStruct_020cc85c {
public:
    void func_ov009_020cc85c(s32 a);
    void func_ov009_020cc87c(s32 a);
    void func_ov009_020cc8ac(s32 a);
    void func_ov009_020cc914(s32 a);
    void func_ov009_020cc978(s32 a);
    void func_ov009_020cc9c4(s32 a);
    void func_ov009_020cca0c(s32 a);
    void func_ov009_020cca4c(s32 a);
    void func_ov009_020cca8c(s32 a);
    void func_ov009_020ccb24(s32 a);
    void func_ov009_020ccb8c(s32 a);
    void func_ov009_020ccbec(s32 a);
    void func_ov009_020ccc50(s32 a);
    void func_ov009_020cccb8(s32 a);
    void func_ov009_020ccd4c(s32 a);
    void func_ov009_020ccd84(s32 a);
    void func_ov009_020cce14(s32 a);
    void func_ov009_020cce98(s32 a);
    void func_ov009_020ccf38(s32 a);
    void func_ov009_020ccfc8(s32 a);

    /* 00 */ s32 mUnk_00;
    /* 04 */ Unk020cc85cFn mUnk_04;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s32 mUnk_24;
};

class UnkStruct_020cd014 {
public:
    void func_ov009_020cd014();
    void func_ov009_020cd138();
    void func_ov009_020cd170();
    void func_ov009_020cd1c0();

    /* 00 */ UnkStruct_020cc85c mUnk_00[3];
    /* 78 */ s32 mUnk_78;
};

class UnkStruct_020cc70c {
public:
    void func_ov009_020cc70c();
    void func_ov009_020cc810();

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_020cd224 {
public:
    void func_ov009_020cd224(Unk020cd224 *a);

    /* 00 */ u8 pad_00[0x30];
    /* 30 */ void *mUnk_30;
    /* 34 */ void *mUnk_34;
};

extern s32 data_ov009_020d966c[][2];
extern s32 data_ov009_020d9670[][2];
extern Unk020d9684 data_ov009_020d9684[][2];
extern u8 data_ov009_020db9f4[];
extern u8 data_ov009_020dba70[];
extern u8 data_ov009_020dba98[];
extern Unk020cc85cFn data_ov009_020dbd24[];
extern Unk020dbbb0Fn data_ov009_020dbe4c[];
extern s32 data_ov009_020da620;

void func_ov009_020cc5d4(void);
void func_ov009_020cc6e8(void);
void func_ov009_020cc854(void);
void func_ov009_020cc858(void);
void func_ov009_020cc8a8(void);
void func_ov009_020cd1f8(void);
void func_ov009_020cd460(void);
void func_ov009_020d4bd8(void *a);
void func_ov009_020d8cf4(void *a, Unk020cd224 *b, s32 c);

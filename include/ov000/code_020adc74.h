#pragma once

#include "types.h"
#include "registers.h"
#include "code_01ff8378.h"
#include "code_01ff83fc.h"
#include "code_01ffef50.h"
#include "code_02060d78.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "main/code_02010d6c.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f2e0.h"
#include "main/unk_types.h"
#include "ov000/unk_types.h"
#include "ov000/code_020bbbdc.h"

class Unk020c356cA;
typedef void (Unk020c356cA::*Unk020c356cFn)();

struct Unk020adc74A {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk020adc74B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[2];
};

struct Unk020adc74C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[4];
};

struct Unk020adc74E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[12];
};

struct Unk020adc74D {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[6];
    /* 08 */ s32 mUnk_08;
};

extern u8 *data_ov000_020c7258;
extern u32 data_ov000_020c76f4[];
extern void *data_ov000_020cae50[4];
extern u8 data_ov000_020cacc0[2];
extern s32 data_ov000_020cad5c[2];
extern u16 *data_ov000_020cafe0[];
extern u16 *data_ov000_020cb1e0[];
extern s32 data_ov000_020cadb4[2];
extern s32 data_ov000_020cada4[2];
extern s32 data_ov000_020cad94[2];
extern s32 data_ov000_020cad8c[2];
extern s32 data_ov000_020cae1c[2];
extern u16 data_ov000_020cad24[2];
extern u8 data_ov000_020ca850;
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca870;
extern u32 data_ov000_020ca8c0;
extern u32 data_ov000_020ca8d0;
extern Unk020adc74E data_ov000_020caf20[];
extern Unk020adc74E data_ov000_020caf24[];
extern Unk020adc74E data_ov000_020caf40[];
extern Unk020adc74E data_ov000_020caf44[];
extern u16 data_ov000_020cad50[];
extern u16 *data_ov000_020cad34;
extern u16 *data_ov000_020cad18;
extern s32 *data_ov000_020cad1c;
extern s32 *data_ov000_020cad20;
extern u8 data_ov000_020caeb8[];
extern Unk020c356cFn data_ov000_020cae80[3];

void func_ov000_020adc74(Unk020bbbdcA *a, Unk020bbbdcD *b, u16 c);
void func_ov000_020adff0(void);
void func_ov000_020ae384(void);
void func_ov000_020ae454(Unk020bbbdcA *a, s32 b);
s32 func_ov000_020ae4e0(s32 a, s32 b, s32 c, s32 d);
s32 func_ov000_020ae50c(s32 a, s32 b, s32 c);
void func_ov000_020ae534(Unk020bbbdcA *a);
BOOL func_ov000_020ae5c4(void);
void func_ov000_020ae638(s32 a, u32 b, s32 c, s32 d);
void func_ov000_020ae700(Unk020bbbdcA *a);
void func_ov000_020ae7c0(s32 a);
void func_ov000_020aea4c(Unk020bbbdcA *a, s32 b);
void func_ov000_020aeb70(Unk020bbbdcA *a, s32 b);
void func_ov000_020aeda0(Unk020bbbdcA *a, s32 b);
void func_ov000_020aeef4(void);
void func_ov000_020aef4c(Unk020bbbdcA *a, s32 b);

void func_0200738c(void);
u32 func_ov000_020b0308(Unk020bbbdcA *a, s32 b, s32 c);
void func_ov000_020b0ea4(Unk020bbbdcA *a, s32 b);
void func_ov000_020b1510(Unk020bbbdcA *a, s32 b);
void func_ov000_020b1d6c(Unk020bbbdcA *a, s32 b, u16 c);
void func_ov000_020b1e4c(Unk020bbbdcA *a, s32 b, u16 c);
void func_ov000_020afe68(Unk020bbbdcA *a, u16 b, u16 c, s32 d);
void func_ov000_020adb50(Unk020bbbdcA *a, s32 b);
void func_ov000_020ad270(Unk020bbbdcA *a, s32 b);
void func_ov000_020ad690(Unk020bbbdcA *a, s32 b);
void func_ov000_020af30c(s32 a, u16 b, u16 c, u16 d, s32 e);
void func_ov000_020a04c0(void *a, s32 b, s32 c);
void func_ov010_020f453c(void *a, void *b, void *c, u32 d, u16 e);

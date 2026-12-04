#pragma once

#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "ov000/code_020c4608.h"
#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "main/code_0201da28.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f2e0.h"

class UnkStruct_020b2408;
struct Unk020b16a0E;

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

struct Unk020bbbdcB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020bbbdcC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x3c - 0x1c];
};

struct Unk020bbbdcD {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020bbbdcG {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020bbbdcH {
    /* 00 */ Unk020bbbdcG mUnk_00[2];
};

struct Unk020bbbdcI {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[2];
};

struct Unk020bbbdcJ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020bbbdcN {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk020ac7bcB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020bbbdcK {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

typedef void (UnkStruct_020b2408::*Unk020bbbdcFn)(u32);

extern u8 data_ov000_020cac8c;
extern u8 data_ov000_020cac80;
extern s32 data_ov000_020cad08;
extern s32 data_ov000_020cadbc[];
extern s32 data_ov000_020cade4[];
extern s32 data_ov000_020cad64[];
extern s32 data_ov000_020cad9c[];
extern s32 data_ov000_020cae14[];
extern u16 data_ov000_020cacbc;
extern u8 data_02085a60;
extern u8 data_ov000_020caca8[];
extern u8 data_ov000_020cacd8[];
extern u16 data_ov000_020cacb0;
extern u8 data_ov000_020caccc[];
extern u8 data_ov000_020cacb4[];
extern volatile u16 data_ov000_020cad00[];
extern u8 data_ov000_020cac94;
extern u8 data_ov000_020caca4[];
extern u8 data_02085a5c;
extern u8 data_ov000_020cace0[];
extern u8 data_ov000_020cacb8[];
extern u8 data_ov000_020cacdc[];
extern u8 data_ov000_020cac70;
extern s32 data_ov000_020cacf4;
extern s32 data_ov000_020cacfc;
extern u8 data_ov000_020cace8[];
extern s32 data_ov000_020cae70[2][2];
extern s32 data_ov000_020cae60[2][2];
extern u8 data_020887f0;
extern s32 data_ov000_020cad0c;
extern s32 data_02085c34;
extern s32 data_02085c2c;
extern s32 data_ov000_020cae0c[];
extern s32 data_ov000_020cadac[];
extern s32 data_ov000_020c7b48[];
extern s32 data_02085a7c;
extern s32 data_ov000_020ca8b4;

void func_02011d94(s32 a);
void func_02010fd4(u32 a, u32 b);
u16 func_0201e18c(s32 a);
u16 func_0201e134(s32 a);
u16 func_0201e0ec(s32 a);
u16 func_0201e094(s32 a);
u32 func_0201f13c(u32 a);
u32 func_0201f0f4(u32 a);
u32 func_0201f160(u32 a);

#include "ov000/code_020b2408.h"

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

struct Unk020bbbdcA;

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

struct Unk020bbbdcE {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04[4];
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

struct Unk020ac7bcC {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[8];
    /* 14 */ u16 mUnk_14;
};

struct Unk020bbbdcK {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[2];
};

struct Unk020bbbdcA {
    void func_ov000_020acf50(s32 b, u32 c);
    void func_ov000_020ad06c();
    void func_ov000_020ad270(s32 b);
    void func_ov000_020ad594(UnkStruct_020391e8 *b);
    void func_ov000_020ad65c();
    void func_ov000_020ad690(s32 b);
    void func_ov000_020adadc(s32 b);
    void func_ov000_020adb50(s32 b);
    void func_ov000_020adc74(Unk020bbbdcD *b, u16 c);
    void func_ov000_020ae454(s32 b);
    void func_ov000_020ae534();
    void func_ov000_020ae700();
    void func_ov000_020aea4c(s32 b);
    void func_ov000_020aeb70(s32 b);
    void func_ov000_020aeda0(s32 b);
    void func_ov000_020aef4c(s32 b);
    void func_ov000_020b6ecc();
    void func_ov000_020b88bc(Unk020bbbdcD *b, UnkStruct_02039208 *c, u8 d);
    s32 func_ov000_020b9428(Unk020bbbdcG *b, s32 c, s32 d);
    void func_ov000_020b9654(s32 b);
    s32 func_ov000_020b9820(s32 b, s32 c);
    s32 func_ov000_020b9cc4(s32 b, s32 c, s32 d);
    void func_ov000_020b9e10(s32 b, UnkStruct_02039208 *c, s32 d);
    void func_ov000_020b9f58(s32 b);
    s32 func_ov000_020baa5c();
    void func_ov000_020bb390();
    s32 func_ov000_020bb430();
    u32 func_ov000_020bb6f0();
    void func_ov000_020bbbdc(Unk020bbbdcD *b, s32 c, BOOL d);
    void func_ov000_020bc67c(s32 b);
    void func_ov000_020bc884();
    /* 000 */ u8 pad_000[0x5c];
    /* 5c */ s32 mUnk_5c[2];
    /* 64 */ u8 pad_64[0x464 - 0x64];
    /* 464 */ u16 mUnk_464;
    /* 466 */ u8 pad_466[2];
    /* 468 */ u16 mUnk_468;
    /* 46a */ u16 mUnk_46a;
    /* 46c */ u16 mUnk_46c;
    /* 46e */ u16 mUnk_46e;
    /* 470 */ u16 mUnk_470;
    /* 472 */ u16 mUnk_472;
    /* 474 */ u16 mUnk_474;
    /* 476 */ u16 mUnk_476;
    /* 478 */ u8 mUnk_478[2];
    /* 47a */ u8 pad_47a[4];
    /* 47e */ Unk020bbbdcE mUnk_47e[2];
    /* 496 */ u8 pad_496[0x4ae - 0x496];
    /* 4ae */ Unk020bbbdcE mUnk_4ae[2];
    /* 4c6 */ u16 mUnk_4c6;
    /* 4c8 */ u8 mUnk_4c8;
    /* 4c9 */ u8 pad_4c9;
    /* 4ca */ u16 mUnk_4ca;
    /* 4cc */ u16 mUnk_4cc;
    /* 4ce */ u8 pad_4ce[0x500 - 0x4ce];
    /* 500 */ Unk020bbbdcN mUnk_500[3];
    /* 50c */ u8 pad_50c[0x524 - 0x50c];
    /* 524 */ s32 mUnk_524;
    /* 528 */ u16 mUnk_528;
    /* 52a */ u8 mUnk_52a;
    /* 52b */ u8 mUnk_52b;
    /* 52c */ u8 mUnk_52c;
    /* 52d */ u8 mUnk_52d;
    /* 52e */ u8 pad_52e[6];
    /* 534 */ s32 mUnk_534[2];
    /* 53c */ s32 mUnk_53c[2];
    /* 544 */ s32 mUnk_544[2][2];
    /* 554 */ s32 mUnk_554[2][2];
    /* 564 */ s32 mUnk_564[2];
    /* 56c */ s32 mUnk_56c[2];
    /* 574 */ s32 mUnk_574[2];
    /* 57c */ s32 mUnk_57c[2];
    /* 584 */ s32 mUnk_584[2];
    /* 58c */ s32 mUnk_58c[2];
    /* 594 */ s32 mUnk_594[2];
    /* 59c */ s32 mUnk_59c[2];
    /* 5a4 */ s32 mUnk_5a4[2];
    /* 5ac */ s32 mUnk_5ac[2];
    /* 5b4 */ s32 mUnk_5b4[2];
    /* 5bc */ u16 mUnk_5bc[2];
    /* 5c0 */ u8 pad_5c0[0x10];
    /* 5d0 */ Unk020bbbdcC mUnk_5d0[2];
    /* 648 */ u8 pad_648[0x6b8 - 0x648];
    /* 6b8 */ Unk020bbbdcK mUnk_6b8[64];
    /* 8b8 */ u16 mUnk_8b8;
    /* 8ba */ u8 pad_8ba[0xbbc - 0x8ba];
    /* bbc */ UnkStruct_020f46f4 mUnk_bbc;
    /* 19d8 */ Unk020ac7bcC mUnk_19d8[16][4][16];
    /* 71d8 */ s32 mUnk_71d8[2];
    /* 71e0 */ s32 mUnk_71e0[2];
    /* 71e8 */ s32 mUnk_71e8[2];
    /* 71f0 */ Unk020bbbdcI mUnk_71f0[2];
    /* 7218 */ s32 mUnk_7218[2];
    /* 7220 */ s32 mUnk_7220[2];
    /* 7228 */ u16 mUnk_7228[2];
    /* 722c */ u8 pad_722c[4];
    /* 7230 */ s32 mUnk_7230[2];
    /* 7238 */ s32 mUnk_7238[2];
    /* 7240 */ u8 mUnk_7240[2];
    /* 7242 */ u8 mUnk_7242[2];
    /* 7244 */ Unk020bbbdcB mUnk_7244[2];
    /* 7294 */ u8 pad_7294[0x76d4 - 0x7294];
    /* 76d4 */ u8 mUnk_76d4[2];
    /* 76d6 */ u8 mUnk_76d6[2];
    /* 76d8 */ u8 pad_76d8[0x76e8 - 0x76d8];
    /* 76e8 */ Unk020bbbdcJ mUnk_76e8[16];
    /* 7828 */ u8 pad_7828[0xa864 - 0x7828];
    /* a864 */ Unk020bbbdcH mUnk_a864[2];
    /* a8c4 */ s32 mUnk_a8c4[2];
    /* a8cc */ s32 mUnk_a8cc;
    /* a8d0 */ u8 pad_a8d0[0xa8e0 - 0xa8d0];
    /* a8e0 */ s32 mUnk_a8e0;
    /* a8e4 */ s32 mUnk_a8e4;
    /* a8e8 */ u16 mUnk_a8e8;
    /* a8ea */ u16 mUnk_a8ea;
    /* a8ec */ u8 mUnk_a8ec;
    /* a8ed */ u8 pad_a8ed[3];
    /* a8f0 */ u8 mUnk_a8f0[2];
    /* a8f2 */ u8 pad_a8f2[2];
    /* a8f4 */ Unk020bbbdcJ mUnk_a8f4[2];
    /* a91c */ s32 mUnk_a91c[2];
    /* a924 */ s32 mUnk_a924[2];
    /* a92c */ s32 mUnk_a92c[2];
    /* a934 */ s32 mUnk_a934[2];
    /* a93c */ s32 mUnk_a93c;
    /* a940 */ s32 mUnk_a940;
    /* a944 */ u8 pad_a944[0xc];
};

typedef void (Unk020c356cA::*Unk020bbbdcFn)(u32);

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
extern s32 data_ov000_020caedc[][4];
extern s32 data_ov000_020caee0[][4];
extern s32 data_ov000_020caee4[][4];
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
void func_ov000_020b2408(Unk020bbbdcA *a, s16 b, s16 c, s32 d, s32 e);
void func_ov000_020b16a0(void *a, s32 b);


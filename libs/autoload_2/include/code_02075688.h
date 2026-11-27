#pragma once

#include "types.h"
#include "code_02074b6c.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02097edcE {
    /* 000 */ u8 mUnk_000[856];
    /* 358 */ u8 mUnk_358;
    /* 359 */ u8 mUnk_359;
    /* 35a */ u16 mUnk_35a;
    /* 35c */ u16 mUnk_35c;
    /* 35e */ u8 mUnk_35e[15][22];
    /* 4a8 */ u8 mUnk_4a8[8];
    /* 4b0 */ u8 mUnk_4b0[2];
    /* 4b2 */ u8 mUnk_4b2;
    /* 4b3 */ u8 mUnk_4b3;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5[15];
    /* 4c4 */ u8 mUnk_4c4[6];
    /* 4ca */ u8 mUnk_4ca[182];
    /* 580 */ u32 mUnk_580;
    /* 584 */ u32 mUnk_584;
    /* 588 */ u16 mUnk_588;
    /* 58a */ u16 mUnk_58a;
    /* 58c */ u16 mUnk_58c;
    /* 58e */ u8 mUnk_58e[2];
} Unk02097edcE;

typedef struct Unk02097edc {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ Unk02097edcE mUnk_10[16];
} Unk02097edc;

typedef struct Unk02097ed8R {
    /* 00 */ u8 mUnk_00 : 4;
    /* 00 */ u8 mUnk_00b : 4;
    /* 01 */ u8 mUnk_01[21];
} Unk02097ed8R;

typedef struct Unk02097ed8 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u8 mUnk_04 : 2;
    /* 04 */ u8 mUnk_04b : 6;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08[2];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ Unk02097ed8R mUnk_10[4];
    /* 68 */ u8 mUnk_68[8];
} Unk02097ed8;

typedef struct Unk02075688M {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04[12];
    /* 10 */ u16 mUnk_10;
} Unk02075688M;

typedef struct Unk02076170B {
    /* 000 */ u8 mUnk_000[32];
    /* 020 */ u32 mUnk_020;
    /* 024 */ u32 mUnk_024;
    /* 028 */ u32 mUnk_028[2];
    /* 030 */ u32 mUnk_030;
    /* 034 */ u32 mUnk_034;
    /* 038 */ u32 mUnk_038[2];
    /* 040 */ u8 mUnk_040[32];
    /* 060 */ u32 mUnk_060;
    /* 064 */ u8 mUnk_064[28];
    /* 080 */ u32 mUnk_080;
    /* 084 */ u8 mUnk_084[220];
    /* 160 */ u8 mUnk_160[136];
    /* 1e8 */ Unk02074b6cP mUnk_1e8;
    /* 258 */ u32 mUnk_258[1];
} Unk02076170B;

typedef struct Unk02076718F {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ s8 *mUnk_08;
    /* 0c */ u8 mUnk_0c[24];
    /* 24 */ u32 mUnk_24;
    /* 28 */ u8 mUnk_28[4];
    /* 2c */ u32 mUnk_2c;
    /* 30 */ u8 mUnk_30[24];
} Unk02076718F;

typedef struct Unk02076b84H {
    /* 00 */ u8 mUnk_00[44];
    /* 2c */ u32 mUnk_2c;
    /* 30 */ u8 mUnk_30[12];
    /* 3c */ u32 mUnk_3c;
    /* 40 */ u8 mUnk_40[32];
} Unk02076b84H;

typedef struct Unk02076718Q {
    /* 00 */ u8 mUnk_00[16];
    /* 10 */ u8 mUnk_10[4];
    /* 14 */ u32 mUnk_14;
    /* 18 */ u8 mUnk_18[48];
    /* 48 */ u8 *mUnk_48;
    /* 4c */ u8 mUnk_4c[36];
} Unk02076718Q;

typedef struct Unk02076718X {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
} Unk02076718X;

typedef struct Unk02076718L {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk02076718L;

typedef struct Unk02076684R {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ u32 mUnk_0c;
} Unk02076684R;

void func_02075688(s32 a, Unk02075688M *b);
void func_02075b50(s32 a, s32 b, s32 c);
void func_02075b8c(s32 a, s32 b, s32 c);
s32 func_02075bdc(s32 a, s32 b);
s32 func_02075cd8(s32 a);
u8 *func_02075d34(s32 a);
void func_02075dd0(void (*a)(s32 a, s32 b, s32 c));
s32 func_02075dfc(s32 a, u32 b, u32 c);
s32 func_02075f10(s32 a, u32 b, u32 c);
s32 func_02075fc0(Unk02074b6cO *a, Unk02074b6cA *b, u32 c, Unk02074b6cE *d);
s32 func_02076094(Unk02074b6cA *a, Unk02074b6cE *b);
void func_02076170(Unk02076170B *a, u32 *b, Unk02076170S *c, u32 *d);
void func_02076328(Unk02074b6cE *a, Unk02076170B *b);
s32 func_020763ac(u8 *a, Unk02076170B *b);
void func_02076684(Unk02076684R *a, u32 b, u32 c, s32 d);
s32 func_02076718(Unk02076718F *a, Unk02076170B *b, u32 c);
u32 func_02076b84(Unk02076718F *a);
u16 func_02076c08(const u16 *a, s32 b);
s32 func_02076c50(s32 a, s32 b, void *c);
Unk02097edcE *func_02076c8c(s32 a);
void func_02076cbc(s32 a);
void func_02076d50(s32 a);
void func_02076da8(void);
void func_02076e18(s32 a);
void func_02076ea0(s32 a);
void func_020770cc(s32 a);
void func_020771b4(u8 *a);
void func_02077274(s32 a);
void func_020772c4(s32 a);

#ifdef __cplusplus
}
#endif

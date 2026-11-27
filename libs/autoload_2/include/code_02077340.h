#pragma once

#include "types.h"
#include "code_02060510.h"
#include "code_02070734.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02077768 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u8 mUnk_04[6];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 mUnk_12[0x2e];
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 mUnk_42[6];
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c[0x74];
} Unk02077768;

typedef struct Unk02077340 {
    /* 000 */ u8 mUnk_000[0x220];
    /* 220 */ u8 mUnk_220[0x16];
    /* 236 */ u8 mUnk_236;
    /* 237 */ u8 mUnk_237;
    /* 238 */ u8 mUnk_238[0x60];
    /* 298 */ u8 mUnk_298[0xc0];
    /* 358 */ u8 mUnk_358;
    /* 359 */ u8 mUnk_359;
    /* 35a */ u16 mUnk_35a;
    /* 35c */ u16 mUnk_35c;
    /* 35e */ u8 mUnk_35e[0x14a];
    /* 4a8 */ u8 mUnk_4a8[8];
    /* 4b0 */ u16 mUnk_4b0;
    /* 4b2 */ u8 mUnk_4b2;
    /* 4b3 */ u8 mUnk_4b3;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 mUnk_4b6[2];
    /* 4b8 */ u32 mUnk_4b8;
    /* 4bc */ struct Unk02077340 *mUnk_4bc;
    /* 4c0 */ Unk02077768 mUnk_4c0;
    /* 580 */ u32 mUnk_580;
    /* 584 */ u32 mUnk_584;
    /* 588 */ u16 mUnk_588;
    /* 58a */ s16 mUnk_58a;
    /* 58c */ u16 mUnk_58c;
    /* 58e */ u8 mUnk_58e;
    /* 58f */ u8 mUnk_58f;
} Unk02077340;

typedef struct Unk02077340G {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e[2];
    /* 10 */ Unk02077340 mUnk_10[16];
} Unk02077340G;

typedef struct Unk02097ed8 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 mUnk_04a : 2;
    /* 04 */ u8 mUnk_04b : 6;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ union {
        u16 mH;
        u8 mB;
    } mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10[0x58];
    /* 68 */ u8 mUnk_68[8];
} Unk02097ed8;

typedef struct Unk02097ee8 {
    /* 00 */ Unk02077340 *mUnk_00;
    /* 04 */ Unk02077340 *mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
} Unk02097ee8;

typedef struct Unk02097f10 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01[0x15];
} Unk02097f10;

typedef struct Unk0207825c {
    /* 00 */ u32 mUnk_00;
    /* 04 */ const u16 *mUnk_04;
    /* 08 */ const void *mUnk_08;
    /* 0c */ const u8 *mUnk_0c;
    /* 10 */ const u8 *mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u8 mUnk_18;
} Unk0207825c;

typedef struct Unk02078cf0 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02[10];
} Unk02078cf0;

typedef struct Unk020785e8 {
    /* 000 */ u8 mUnk_000[0x5c4];
    /* 5c4 */ u16 mUnk_5c4;
    /* 5c6 */ u16 mUnk_5c6;
    /* 5c8 */ u16 mUnk_5c8;
    /* 5ca */ u8 mUnk_5ca[0xa];
} Unk020785e8;

typedef struct Unk0209804c {
    /* 0000 */ u8 mUnk_0000[0x400];
    /* 0400 */ u8 mUnk_0400[0xf00];
    /* 1300 */ Unk02078cf0 mUnk_1300;
    /* 1316 */ u16 mUnk_1316;
    /* 1318 */ s32 mUnk_1318;
    /* 131c */ u32 mUnk_131c;
    /* 1320 */ u32 mUnk_1320;
    /* 1324 */ u8 mUnk_1324[0x1c];
    /* 1340 */ Unk02078cf0 mUnk_1340[15];
    /* 148a */ u16 mUnk_148a[15];
    /* 14a8 */ u8 mUnk_14a8[15][4];
    /* 14e4 */ u32 mUnk_14e4;
    /* 14e8 */ u32 mUnk_14e8[15];
    /* 1524 */ u8 mUnk_1524;
    /* 1525 */ u8 mUnk_1525;
    /* 1526 */ s8 mUnk_1526[15];
    /* 1535 */ u8 mUnk_1535;
    /* 1536 */ u16 mUnk_1536;
    /* 1538 */ u8 mUnk_1538[0x21c];
    /* 1754 */ u16 mUnk_1754[15];
    /* 1772 */ u8 mUnk_1772[0x16];
    /* 1788 */ Unk020785e8 mUnk_1788[16];
    /* 74c8 */ u32 mUnk_74c8;
} Unk0209804c;

typedef struct Unk02098048 {
    /* 000 */ u8 mUnk_000[8];
    /* 008 */ u32 mUnk_008;
    /* 00c */ u16 mUnk_00c;
    /* 00e */ u16 mUnk_00e;
    /* 010 */ u16 mUnk_010;
    /* 012 */ u16 mUnk_012;
    /* 014 */ u16 mUnk_014;
    /* 016 */ u16 mUnk_016;
    /* 018 */ u16 mUnk_018;
    /* 01a */ u8 mUnk_01a[0x18];
    /* 032 */ u16 mUnk_032;
    /* 034 */ u16 mUnk_034;
    /* 036 */ u16 mUnk_036;
    /* 038 */ u8 mUnk_038[0x4c8];
    /* 500 */ u16 mUnk_500;
    /* 502 */ u16 mUnk_502;
    /* 504 */ void *mUnk_504;
    /* 508 */ WirelessMessageCallback mUnk_508;
    /* 50c */ u8 mUnk_50c;
    /* 50d */ u8 mUnk_50d;
    /* 50e */ u8 mUnk_50e[2];
    /* 510 */ u8 mUnk_510[8];
    /* 518 */ u16 mUnk_518;
    /* 51a */ u16 mUnk_51a;
    /* 51c */ void (*mUnk_51c)(u32 a, void *b);
    /* 520 */ u8 mUnk_520[4];
    /* 524 */ u16 mUnk_524;
    /* 526 */ u16 mUnk_526;
    /* 528 */ u16 mUnk_528;
    /* 52a */ u16 mUnk_52a;
    /* 52c */ u16 mUnk_52c;
    /* 52e */ u8 mUnk_52e[2];
    /* 530 */ u16 mUnk_530[4];
    /* 538 */ u16 mUnk_538[16];
    /* 558 */ u8 mUnk_558[0x8c];
    /* 5e4 */ u32 mUnk_5e4;
} Unk02098048;

u32 func_02078ed8(void);
s32 func_02078cf0(u32 a, Unk02078cf0 *b, u32 c, u32 d, u32 e);
u32 func_02078c80(u32 a, u32 b, u32 c);
u32 func_02078bdc(u32 a, u16 b);
s32 func_02078adc(void);
s32 func_020788c8(u16 a);
s32 func_020788a4(u16 a);
s32 func_02078868(void);
void func_0207885c(void);
u32 func_020787d4(void);
void func_02078794(void);
void func_020785e8(u32 a);
void func_020785d8(u16 a);
s32 func_02078588(WirelessMessageCallback a, u32 b, u16 c, u16 d, u16 e);
u32 func_02078484(u32 a, u16 b, u16 c);
u32 func_02078470(void);
u16 func_0207845c(void);
u8 func_020783fc(void);
u32 func_020783dc(void);
void func_02078384(u16 a, s32 b);
void func_02078374(Unk02077340G *a);
void func_02078358(u32 a, u32 b);
void func_0207825c(Unk02077340 *a, Unk0207825c *b, void *c);
u32 func_020781a8(const u8 *a, void *b, s32 c);
void func_02078124(Unk02077340 *a, const void *b, u32 c, u16 d);
s32 func_020780fc(const u16 *a);
void func_020780b8(Unk02077340 *a);
void func_02078084(void);
void func_02078060(void);
void func_02077fb8(u32 a, u32 b, u32 c);
u32 func_02077f0c(void);
void func_02077ec0(void);
void func_02077d48(u32 a, u32 b, u32 c);
void func_02077d18(void);
void func_02077a74(u32 a, u32 b, u32 c);
void func_02077a34(void);
u32 func_0207796c(u32 a, u16 b, Unk02077768 *c);
u32 func_02077944(Unk02077768 *a);
void func_02077918(Unk02077768 *a, u32 b);
s32 func_02077768(Unk02077768 *a, void (*b)(s32, void *, s32));
void func_02077670(s32 a, void (*b)(s32, void *, s32));
void func_020774e4(void (*a)(s32, s32, s32), s32 b);
void func_020773b0(Unk02077768 *a, s32 b, u16 c);
void func_02077340(Unk02077768 *a, s32 b);

#ifdef __cplusplus
}
#endif

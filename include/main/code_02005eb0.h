#pragma once

#include "types.h"
#include "main/code_020045cc.h"
#include "main/code_020076ac.h"
#include "code_02063894.h"
#include "code_020643d4.h"
struct Unk02064dd8;

typedef struct UnkStruct_02005eb0 {
    /* 0x00 */ u16 mUnk_00;
    /* 0x02 */ u16 mUnk_02;
} UnkStruct_02005eb0;

typedef struct UnkStruct_0208fb08_B {
    /* 0x00 */ u8 pad_00[12];
    /* 0x0c */ u16 mUnk_0c;
} UnkStruct_0208fb08_B;

typedef struct UnkStruct_0208fb08 {
    /* 0x00 */ u8 pad_00[8];
    /* 0x08 */ UnkStruct_0208fb08_B *mUnk_08;
} UnkStruct_0208fb08;

typedef struct UnkStruct_020942b4_B {
    /* 0x00 */ u8 pad_00[0x68];
    /* 0x68 */ struct UnkStruct_020942b4_B *mUnk_68;
    /* 0x6c */ u32 mUnk_6c;
    /* 0x70 */ u8 pad_70[0x20];
    /* 0x90 */ u32 mUnk_90;
    /* 0x94 */ u32 mUnk_94;
    /* 0x98 */ u32 mUnk_98;
} UnkStruct_020942b4_B;

typedef struct UnkStruct_020942b4 {
    /* 0x00 */ u32 mUnk_00;
    /* 0x04 */ UnkStruct_020942b4_B *mUnk_04;
    /* 0x08 */ UnkStruct_020942b4_B *mUnk_08;
} UnkStruct_020942b4;

typedef struct UnkStruct_02088bdc {
    /* 0x000 */ u8 pad_000[0x20];
    /* 0x020 */ s32 mUnk_20;
    /* 0x024 */ u8 pad_024[4];
    /* 0x028 */ s32 mUnk_28;
    /* 0x02c */ u8 pad_02c[8];
    /* 0x034 */ u32 mUnk_34;
    /* 0x038 */ u8 pad_038[0x6e - 0x38];
    /* 0x06e */ u16 mUnk_6e;
    /* 0x070 */ u8 pad_070[0x228 - 0x70];
    /* 0x228 */ u8 mUnk_228[8][2][2];
    /* 0x248 */ u8 pad_248[0xfc];
    /* 0x344 */ u32 mUnk_344;
    /* 0x348 */ u32 mUnk_348;
} UnkStruct_02088bdc;

typedef struct UnkStruct_02085aa4 {
    /* 0x00 */ u32 mUnk_00;
    /* 0x04 */ s32 mUnk_04;
} UnkStruct_02085aa4;

typedef struct UnkStruct_02085af0 {
    /* 0x00 */ u32 mUnk_00;
    /* 0x04 */ u32 mUnk_04;
    /* 0x08 */ u32 mUnk_08;
    /* 0x0c */ u32 mUnk_0c;
    /* 0x10 */ u32 mUnk_10;
    /* 0x14 */ s8 mUnk_14;
    /* 0x15 */ u8 mUnk_15;
    /* 0x16 */ u8 mUnk_16;
    /* 0x17 */ u8 mUnk_17;
    /* 0x18 */ u8 mUnk_18;
    /* 0x19 */ u8 mUnk_19[2];
    /* 0x1b */ u8 mUnk_1b[2];
} UnkStruct_02085af0;

typedef struct UnkStruct_020131fc {
    /* 0x00 */ u8 mUnk_00;
    /* 0x01 */ u8 mUnk_01;
    /* 0x02 */ u16 mUnk_02;
} UnkStruct_020131fc;

extern UnkStruct_02088bdc data_02088bdc;
extern UnkStruct_02085af0 data_02085af0;
extern UnkStruct_020942b4 data_020942b4;
extern UnkStruct_0208fb08 *data_0208fb08;
extern UnkStruct_020076ac data_02088f48;
extern u16 *data_020859ec;
extern u16 *data_020859e8;
extern u32 data_020859f0;
extern u32 data_020859e4;
extern u32 data_020859f4;
extern u32 data_02085a00;
extern char *data_020859fc;
extern s32 data_020852a8;
extern u16 data_0208faf0;
extern u8 data_0208fae8;
extern u8 data_02088bb4[];
extern u32 data_02094510;
extern u8 data_027e0000[];
extern u8 data_02085a04;
extern u8 data_02085a30;
extern u8 data_02085a1c;
extern u32 data_02085ab8;
extern u8 data_02085a2c;
extern u8 data_02085a34;
extern u8 data_02085a38;
extern u8 data_02085ac8[];
extern u8 data_02085adc[];
extern u8 data_02085a54;
extern u8 data_02085a70[];
extern u32 data_02085acc;
extern u8 data_02088c4c[][25];
extern u32 data_02085aa4;
extern s32 data_02085ab0;
extern s32 data_0203996c;
extern u8 data_02039810;
extern void (*data_02039968)(void *a, s32 b);
extern u32 data_02039970[];
extern u8 data_02085a18;
extern u8 data_02085a14;
extern u8 data_02085a4c;
extern s32 data_02087670;
extern u32 data_02085abc;
extern u32 data_02085ad4[];
extern s32 data_02085a84;
extern s32 data_02085a7c;
extern u8 data_02085a20;
extern u32 data_02085ac0;
extern u16 data_02085a68[];
extern char data_02026258[];
extern char data_02039898[];
extern char data_020398b0[];
extern char data_020398c0[];
extern char data_020398d8[];
extern char data_020398e4[];
extern char data_020398f0[];
extern char data_020398fc[];
extern char data_02039908[];
extern char data_02039914[];
extern char data_0203991c[];
extern char data_0203992c[];
extern char data_02039938[];
extern char data_02039944[];
extern char data_02039954[];
extern char data_02039960[];

#ifdef __cplusplus
extern "C" {
#endif
u32 func_01ffa6a0(void);
s32 func_0206f3bc(void);
s32 func_0204d6ec(s32 a);
s32 func_02064f6c(Unk02064dd8 *a);
s32 func_02063ed8(void);
void func_0204dc98(u32 a);
u32 func_0206621c(void);
u32 func_020442b0(u32 *a);
#ifdef __cplusplus
}
#endif

void func_02020580(s32 a, s32 b);
void func_0202041c(s32 a, u32 b);
void func_02020344(s32 a, u32 b);
void func_020201c8(s32 a, s32 b);
void func_02020250(s32 a, u32 b);
s32 func_02020570(s32 a);
u32 func_0202040c(s32 a);
u32 func_02020334(s32 a);
s32 func_020201b8(s32 a);
u32 func_02020240(s32 a);
void func_020202b0(u32 a);
void func_02020290(u32 a);
void func_02020270(s32 a, u32 b);
u32 func_0201f53c(u32 a, u32 b, u32 c);
void func_0200a784(u32 a, u32 b);
void func_020131fc(u32 a, u32 b);
void func_02006b64(void);

void func_02005eb0(void);
void func_020061e4(void);
void func_0200626c(u16 *a, u32 b, u32 c);
BOOL func_02006300(u32 a, u32 b);
void func_02006370(UnkStruct_02005eb0 *a, u16 *b, const char *c, ...);
void func_020063ac(UnkStruct_02005eb0 *a, u16 *b, const char *c);
void func_020063c4(u16 *a, u16 b, const char *c, char *d);
void func_020063f8(u16 *a, u16 b, const char *c);
void func_02006438(u16 *a, u16 b, s8 c);
void func_02006444(u32 a);
void func_020064a0(void);
void func_0200658c(void);
void func_02006674(s32 a);
void func_02006690(void);
void func_020066f8(void);
void func_02006740(void);
BOOL func_02006790(void);
void func_020067dc(u32 a);
void func_020067f8(UnkStruct_02085aa4 *a, BOOL b);
void func_02006848(UnkStruct_02085aa4 *a);
void func_02006864(void);
s32 func_02006868(u32 a);
void func_020068f0(u32 a);
void func_02006918(void);
u32 func_0200693c(void);
void func_0200696c(u32 param_1, s32 param_2, u8 param_3, u8 param_4, u8 param_5, u8 param_6, u8 param_7, u8 param_8, u8 param_9, s8 param_10, u8 param_11, u8 param_12, u32 param_13, u32 param_14, u32 param_15, u32 param_16, u32 param_17);

#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205f7fcI {
    /* 00 */ u32 mUnk_00 : 24;
    /* 03 */ u32 mUnk_03 : 8;
} Unk0205f7fcI;

typedef struct Unk0205f7fcJ {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04[4];
} Unk0205f7fcJ;

typedef struct Unk0205f7fcK {
    /* 00 */ u32 mUnk_00;
} Unk0205f7fcK;

typedef struct Unk0205f7fcL {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
} Unk0205f7fcL;

typedef struct Unk0205f7fcE {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02[2];
    /* 04 */ u32 mUnk_04;
} Unk0205f7fcE;

typedef struct Unk0205f7fcT {
    /* 00 */ u32 mUnk_00;
    /* 04 */ Unk0205f7fcE mUnk_04[1];
} Unk0205f7fcT;

typedef struct Unk0205f7fcF {
    /* 00 */ u8 mUnk_00[0x18];
    /* 18 */ s32 mUnk_18;
} Unk0205f7fcF;

typedef struct Unk0205f7fcP {
    /* 000 */ u8 mUnk_000[0xe8];
    /* 0e8 */ u8 mUnk_e8[0x28];
    /* 110 */ s32 mUnk_110_0 : 1;
    /* 110 */ s32 mUnk_110_1 : 1;
    /* 110 */ s32 mUnk_110_2 : 1;
    /* 110 */ s32 mUnk_110_3 : 1;
    /* 110 */ s32 mUnk_110_4 : 28;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ u8 mUnk_11c[4];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 mUnk_124[0x30];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ u8 mUnk_15c[8];
    /* 164 */ void (*mUnk_164)(void *a);
    /* 168 */ u8 mUnk_168[4];
    /* 16c */ void (*mUnk_16c)(void *a);
} Unk0205f7fcP;

typedef struct Unk0205f7fcQ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
} Unk0205f7fcQ;

typedef struct Unk0205f7fcD {
    /* 00 */ u8 mUnk_00[0x38];
    /* 38 */ s32 mUnk_38;
} Unk0205f7fcD;

void *func_0205f7fc(u32 a, void *b, s32 c);
void *func_0205f91c(u32 a, void *b, s32 c);
void *func_0205f994(u32 a, void *b, s32 c);
void *func_0205fa0c(u32 a, void *b, s32 c);
void *func_0205fa84(u32 a, void *b, s32 c);
void *func_0205fafc(u32 a, void (*b)(void *a, s32 b, void *c, u32 d), void *c, void *d, void *e);
s32 func_0205fb9c(u32 a, u32 b, void *c, s32 d, void **e);
s32 func_0205fc38(u32 a, u32 b, void *c, s32 d, void **e);
s32 func_0205fd80(u32 a, u32 b, void *c, s32 d, void **e);
s32 func_0205fde4(u32 a, u32 b, void *c, s32 d, void **e);
s32 func_0205fe80(u32 a, void *b);
s32 func_0205ffa8(u32 a, void *b);
s32 func_0205ffdc(u32 a, void *b);
s32 func_0205fffc(void *a, s32 b, u32 c, s32 d, Unk0205f7fcL *e, void *f, s32 g, s32 h);
s32 func_020600c0(void *a, s32 b, u32 c, s32 d, Unk0205f7fcL *e, s32 f);
s32 func_020601bc(void *a, u32 b, s32 c);
s32 func_02060244(void *a, u32 b);
s32 func_02060290(void *a);
void func_02060330(void *a);
void func_02060364(void *a, s32 b);
void func_020603d4(Unk0205f7fcP *a);
void func_02060410(Unk0205f7fcP *a);
void func_02060474(Unk0205f7fcP *a);

#ifdef __cplusplus
}
#endif

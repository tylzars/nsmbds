#pragma once

#include "types.h"
#include "code_02043380.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0204d2acB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
} Unk0204d2acB;

typedef struct Unk0204d2acN {
    /* 00 */ Unk02043750 mUnk_00;
    /* 10 */ struct Unk0204d2ac *mUnk_10;
    /* 14 */ Unk0204d2acB mUnk_14;
    /* 24 */ Unk0204d2acB mUnk_24;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unk0204d2ac *mUnk_3c;
} Unk0204d2acN;

typedef struct Unk0204d2ac {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e[4];
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ Unk0204d2acN mUnk_14;
} Unk0204d2ac;

typedef struct Unk0204d46cM {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0204d46cM;

typedef struct Unk0204d46cN {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0204d46cN *mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ u16 mUnk_0c;
} Unk0204d46cN;

typedef struct Unk0204d46c {
    /* 00 */ Unk0204d46cN *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ Unk0204d46cM mUnk_08;
} Unk0204d46c;

typedef struct Unk0204d7b4 {
    /* 00 */ Unk0204d2acN *mUnk_00;
    /* 04 */ Unk0204d46cM mUnk_04;
} Unk0204d7b4;

typedef struct Unk0204d428N {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0204d428N *mUnk_04;
    /* 08 */ Unk0204d2ac *mUnk_08;
} Unk0204d428N;

typedef struct Unk0204d428 {
    /* 00 */ Unk0204d428N *mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0204d428;

struct Unk0204d82c;

typedef struct Unk0204d82cV {
    /* 00 */ void *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ s16 (*mUnk_08)(struct Unk0204d82c *a, s32 b);
    /* 0c */ void (*mUnk_0c)(struct Unk0204d82c *a, s32 b);
} Unk0204d82cV;

typedef struct Unk0204d82c {
    /* 00 */ Unk0204d82cV *mUnk_00;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ u8 mUnk_0c[6];
    /* 12 */ s16 mUnk_12;
} Unk0204d82c;

typedef struct Unk0208fc08 {
    /* 00 */ u8 mUnk_00[16];
} Unk0208fc08;

typedef struct Unk0208fd48 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[8];
} Unk0208fd48;

Unk0204d2ac *func_0204d23c(Unk0204d2ac *a);
Unk0204d2ac *func_0204d270(Unk0204d2ac *a);
Unk0204d2ac *func_0204d2ac(Unk0204d2ac *a);
Unk0204d428N *func_0204d428(Unk0204d428 *a, s32 b);
BOOL func_0204d46c(Unk0204d46c *a);
BOOL func_0204d4e4(Unk0204d428 *a, Unk0204d46cN *b);
void func_0204d560(void *a);
void func_0204d57c(void *a);
void func_0204d598(void);
Unk0204d2ac *func_0204d630(s32 a, Unk0204d2ac *b);
Unk0204d2ac *func_0204d66c(s32 a, Unk0204d2ac *b);
Unk0204d2ac *func_0204d6a8(s32 a);
s32 func_0204d6dc(Unk0204d2acN *a);
s32 func_0204d6ec(s32 a);
Unk0204d2acN *func_0204d6fc(Unk0204d7b4 *a, s32 b, Unk0204d2acN *c);
Unk0204d2acN *func_0204d758(Unk0204d7b4 *a, s32 b, Unk0204d2acN *c);
BOOL func_0204d7b4(Unk0204d7b4 *a);
BOOL func_0204d82c(Unk0204d82c *a);
s16 func_0204d860(Unk0204d82c *a, s32 b);
void func_0204d908(Unk0204d82c *a);
void func_0204d98c(s32 a);
s32 func_0204da18(void);
void func_0204da6c(s32 a);
void func_0204dad8(s32 a);
void func_0204dae8(s32 a);
void func_0204db48(s32 *a);
BOOL func_0204dc2c(s32 a, s32 b, s32 c);
s32 func_0204dc48(s32 a);
s32 func_0204dc54(s32 a, s32 b, s32 c);
s32 func_0204dc6c(s32 a, s32 b, s32 c);
void func_0204dc98(u32 a);
void func_0204dcb4(s32 a, s32 b);
void func_0204dd00(s32 a);
void func_0204dd74(s32 a, s32 b);

#ifdef __cplusplus
}
#endif

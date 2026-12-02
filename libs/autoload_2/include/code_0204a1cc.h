#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0204a1ccB {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02[10];
    /* 16 */ u16 mUnk_16[7];
} Unk0204a1ccB;

typedef struct Unk0204a1ccC {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02[2];
    /* 04 */ u16 mUnk_04[10];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 mUnk_1a[0x3a];
} Unk0204a1ccC;

typedef struct Unk0204a1ccD {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[6];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 mUnk_1a[0x18];
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
} Unk0204a1ccD;

typedef struct Unk0204a1ccE {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
} Unk0204a1ccE;

BOOL func_0204a1cc(void);
void func_0204a230(void);
void func_0204a2e4(s32 a);
void func_0204a3a8(s32 a);
void func_0204a46c(s32 a);
BOOL func_0204a500(const u8 **a);
void func_0204a5e8(const u8 **a, u16 b);
void func_0204a640(s32 a, s32 b);
u16 func_0204a76c(void);
BOOL func_0204a77c(void);
void func_0204a7bc(void);
void func_0204a8b0(void);
BOOL func_0204a8d8(s32 a);
s32 func_0204a940(s32 a);
void func_0204a960(s32 a);
BOOL func_0204a970(s32 a, void *b);
BOOL func_0204aa18(s32 a, u16 b, u16 c);
void func_0204aae4(Unk0204a1ccE *a);
BOOL func_0204ab44(void);
void func_0204ab94(Unk0204a1ccE *a);
BOOL func_0204abc0(void);
s16 func_0204ac4c(u16 a);
u16 func_0204ad28(void);
s32 func_0204ad60(s32 a, s32 b);
void func_0204ad88(Unk0204a1ccE *a);

#ifdef __cplusplus
}
#endif

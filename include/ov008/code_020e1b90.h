#pragma once

#include "types.h"

struct NNSG3dResDict;

struct NNSG3dResMdl;
class UnkStruct_020141b8;
class UnkStruct_020ee2dc;

typedef struct Unk020f164c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[3];
} Unk020f164c;

extern u32 data_ov008_020ee32c[5];
extern s32 data_ov008_020f15bc;
extern Unk020f164c data_ov008_020f164c[10];
extern UnkStruct_020141b8 data_ov008_020f15d0;

s32 func_ov008_020e2a50(NNSG3dResMdl *a, const char *b);
s32 func_ov008_020e2aa4(NNSG3dResDict *a, const u8 *b);
void func_ov008_020e2ae0(const void *a, u32 b, u32 c);
void func_ov008_020e2b14(const void *a, u32 b, u32 c);
BOOL func_ov008_020e2b48(u8 *a, s32 b, s32 c, u8 d);
BOOL func_ov008_020e22c8(s32 a);
void func_ov008_020e21d0(s32 a, s32 b);
void func_ov008_020e21c0(s32 a);
void func_ov008_020e2184(s32 a);
void func_ov008_020e2124(void);
void func_ov008_020e23fc(s32 a, s32 b);
void func_ov008_020e244c(void);
void func_ov008_020e2488(void);
void func_ov008_020e24d8(void);
void func_ov008_020e2514(void);
BOOL func_ov008_020e1f38(void);
BOOL func_ov008_020e1f88(void);
BOOL func_ov008_020e1fd4(void);
UnkStruct_020ee2dc *func_ov008_020e236c(void);

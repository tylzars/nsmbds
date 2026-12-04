#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0204baf0 {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[6];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
} Unk0204baf0;

u32 func_0204baf0(void);
u32 func_0204bb40(void);
void func_0204bb80(Unk0204baf0 *a);
u32 func_0204bc8c(void);
void func_0204bd2c(Unk0204baf0 *a);
u32 func_0204be88(void);
void func_0204befc(Unk0204baf0 *a);
u32 func_0204bf44(void);
void func_0204bfb0(Unk0204baf0 *a);
u32 func_0204c02c(void);
void func_0204c078(s32 a);
void func_0204c09c(s32 a);
void func_0204c0ac(void *a);
void func_0204c0b8(void *a);
void *func_0204c0c4(u32 a);
void *func_0204c0d0(u32 a);
void func_0204c0dc(void *a);
void *func_0204c0f8(u32 a);
u32 func_0204c114(u8 *a, u32 b, u32 c);

extern u32 data_0208b7bc;
extern s32 data_0208b7cc;
extern s32 data_0208b808;
extern u32 data_0208b828;

#ifdef __cplusplus
}
#endif

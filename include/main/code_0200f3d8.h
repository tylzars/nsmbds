#pragma once

#include "types.h"
#include "main/code_0200e73c.h"
#include "code_02066804.h"
#include "code_0206f53c.h"
struct Unk02065a28;
struct Unk0208ba40;

struct Unk02046e98 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[3];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ Unk0200fae0A mUnk_0a;
    /* 1e */ u8 mUnk_1e[6];
    /* 24 */ u8 mUnk_24;
};

extern u8 data_020887f0;
extern u8 data_020887f4;
extern u8 data_020887f8;
extern u8 data_020887fc;
extern u8 data_02088800;
extern u8 data_02088804;
extern u8 data_02088810;
extern u8 data_02088814;
extern u8 data_02088818;
extern u8 data_0208882c;
extern u8 data_02088830;
extern u16 data_0208883c;
extern u16 data_02088840;
extern u16 data_02088844;
extern u8 *data_02088854;
extern u32 data_02088858;
extern void (*data_02088860)(void);
extern s32 data_02088874;
extern u8 data_0203ab88[];

extern "C" {
BOOL func_020462e8(void);
s32 func_02046080(void);
BOOL func_02046090(void);
BOOL func_02046160(void);
u32 func_02046ca4(void);
u32 func_02046c88(void);
u32 func_02046c44(u32 a);
u16 func_02046c28(void);
u32 func_02046bb4(void);
u32 func_02046ba8(void);
u32 func_02046ecc(void *a);
Unk0208ba40 * func_02046e98(u32 a);
u32 func_02046f9c(void);
u32 func_020471a0(void *a, void *b);
void func_02065b9c(Unk02065a28 *a);
void func_02065b2c(Unk02065a28 *a);
void MI_CpuCopy8(const void *src, void *dst, u32 size);
void MI_CpuFill8(void *dst, u8 data, u32 size);
}

void func_02005230(void);
void func_0200ec78(void);
u32 func_0200eb10(u32 a);
u32 func_0200eb30(u32 a);
void func_0200ef4c(void);
void func_0200efdc(void);
void func_0200f170(void);
u32 func_0200f1b4(u32 a);
void func_0200f310(void);
void func_02011658(void);

void func_0200f3d8(void);
void func_0200f474(Unk02088850 *a);
void func_0200f4e0(BOOL a);
s32 func_0200f608(void);
s32 func_0200f65c(void);
BOOL func_0200f6b0(void);
void func_0200f7cc(u8 a);
void func_0200f7f8(void);
void func_0200f9f8(void);
u32 func_0200fae0(u8 a);
void func_0200fdf0(void);
void func_0200fee4(void);

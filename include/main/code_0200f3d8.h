#pragma once

#include "types.h"
#include "main/code_0200e73c.h"
#include "code_02066804.h"
#include "code_0206f53c.h"
#include "code_02046080.h"
#include "code_02065a28.h"
#include "code_02046644.h"
#include "code_02066e98.h"
struct OSMutex;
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

extern void (*data_02088860)(void);
extern s32 data_02088874;

extern "C" {}

void func_0200f3d8(void);
void func_0200f474(Unk02088850 *a);
void func_0200f4e0(BOOL a);
s32 func_0200f608(void);
s32 func_0200f65c(void);
BOOL func_0200f6b0(void);
void func_0200f7f8(void);
void func_0200f9f8(void);
u32 func_0200fae0(u8 a);
void func_0200fdf0(void);
void func_0200fee4(void);

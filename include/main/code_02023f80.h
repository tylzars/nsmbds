#pragma once

#include "types.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"

struct Unk02010aa8;

struct Unk02087652 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[2];
};

extern u8 data_0208b578;
extern Unk02087652 data_02087652[];
extern u32 data_0208b5e4;

extern u8 data_020887fc;
extern u8 data_0208b590;
extern u8 data_0208b594;
extern u8 data_02087634;
extern s8 data_0203bcd4;
extern Unk02010aa8 data_0203d0f4;
extern Unk02010aa8 data_0203d130;
extern Unk02010aa8 data_0203d16c;
extern s32 data_02088858;
extern s32 (*data_02039824)(void);

extern "C" {
void func_02060d78(u32 a, u32 b, u32 c);
void func_02061958(u32 a);
void func_020613c8(u32 a);
void func_0206134c(s32 a);
void func_02061ac4(u32 a);
}

u32 func_02046c88(void);
u32 func_02008784(u32 a, void *b);
void *func_020087f0(u32 a);
void func_020087c0(void *a);
void func_020051ec(void);
void func_02005198(void);
void func_0200514c(u32 a);
void func_02005924(void);
void func_020045cc(void);
void func_0200f3d8(void);
BOOL func_0200f6b0(void);
BOOL func_020010e8(void);
BOOL func_02001198(Unk02010aa8 *a);
void func_02010094(void);
void func_0200a594(void);
void func_020103bc(void (*a)(void), void (*b)(void), void (*c)(u32, u32));

extern "C" {
void func_ov130_02122e5c(void);
void func_ov130_02122e94(void);
void func_ov130_021232bc(s32 a);
void func_ov130_02123688(s32 a);
void func_ov130_02123768(void);
}

void func_02018a3c(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
void func_0201846c(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_02023b30(u32 a, u32 b);
void func_02023b44(u32 a, u32 b);
void func_02023b58(u32 a, u32 b);
void func_02023b80(u32 a, u32 b);
void func_02023bd0(void);
void func_02024ee0(void);
void func_020247c8(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);

void func_02023f80(u32 a, u32 b, BOOL c);
void func_0202411c(void);
s32 func_02024190(void);
void func_02024244(u32 a, u32 b);
void func_02024564(void);
void func_02024620(void);
void func_02024650(u32 a, u32 b);
void func_02024684(void);
void func_020246a8(void);
void func_020246d0(void);
void func_020246f4(void);
Unk02010aa8 *func_02024718(void);
u32 func_02024760(void);

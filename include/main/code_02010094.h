#pragma once

#include "code_02066804.h"
#include "main/code_0200bed4.h"
#include "main/code_0200e73c.h"
#include "main/code_0200f3d8.h"
#include "types.h"
#include "code_0204baf0.h"
#include "code_0204430c.h"
#include "code_020472a8.h"
#include "code_02046644.h"
#include "code_02066e98.h"
#include "code_02046080.h"
#include "code_01ffa9a0.h"

struct Unk020106d4 {
    /* 00 */ u64 mUnk_00;
    /* 08 */ void (*mUnk_08)(s32);
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk02010740 {
    /* 00 */ Unk020106d4 mUnk_00[4];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
};

struct Unk02010aa8 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ const u16 *mUnk_04;
    /* 08 */ const u16 *mUnk_08;
    /* 0c */ const char *mUnk_0c;
    /* 10 */ const char *mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e[0x1e];
};

extern u8 data_020887fc;
extern u8 data_02088800;
extern u8 data_02088804;
extern u8 data_0208880c;
extern u8 data_02088810;
extern u8 data_02088814;
extern u8 data_02088818;
extern u8 data_0208882c;
extern u8 data_02088830;
extern u8 data_02088834;
extern u16 data_0208883c;
extern u16 data_02088840;
extern u16 data_02088844;
extern u8 data_0208884c[];
extern u8 *data_02088854;
extern void (*data_02088868)(u32, u32);
extern u8 data_020887e8;
extern u8 data_020887f0;
extern u8 data_020887f4;
extern u8 data_020887f8;
extern s8 data_0203bcd4;

extern "C" {
u16 func_02044644(void);
void func_0200f474(Unk02088850 *a);
}

void func_02001698(void);
void func_0200163c(void);
void func_020014f0(void);
void func_0200fee4(void);
u32 func_0200fae0(u8 a);
void func_0200f7f8(void);
void func_0200f144(void);
void func_0200ecb4(u32 a);
void func_0200fdf0(void);
void func_020014ec(void);
void func_020114b4(void);
void func_0200ef4c(void);
void func_0201157c(void);
void func_020116fc(void);
u32 func_0200ebe0(void);
BOOL func_02001198(Unk02010aa8 *a);
BOOL func_0200f6b0(void);
BOOL func_02001270(void);
void func_02017560(void);
BOOL func_02010df8(u32 a, u32 b, u8 *c);
s32 func_02010e60(u8 **a, u8 b, void (*c)(u32, u32), u32 d);
void func_02010e40(u32 a);
void func_02010fe4(u32 a, u32 b);
s32 func_02011010(u32 a);
void func_02010fa0(u32 a, u32 b);
BOOL func_020106d4(Unk020106d4 *a);
BOOL func_02010740(Unk02010740 *a);
BOOL func_02010784(Unk02010740 *a, s32 b);
void func_0201081c(Unk02010740 *a, s32 b);
void func_02010834(Unk02010740 *a);
s32 func_020108b4(Unk02010740 *a, void (*b)(s32), s32 c, s32 d);
void func_02010930(Unk02010740 *a);
void func_02010964(void);
void func_0201097c(u32 a, u32 b);
BOOL func_020109c8(void);
BOOL func_02010a14(u8 a);
BOOL func_02010a3c(void);
BOOL func_02010a60(void);
void func_02010a84(void);
Unk02010aa8 *func_02010aa8(void);
u32 func_02010af0(void);
void func_020103bc(void (*a)(void), void (*b)(void), void (*c)(u32, u32));

void func_02005924(void);
void func_020123d8(void);
void func_02010094(void);
void func_0201031c(void);
void func_02010444(u32 a);

extern char data_0203abb8[28];
extern char data_0203abd4[28];
extern u16 data_0203abf0[16];
extern u16 data_0203ac10[22];
extern u16 data_0203ac3c[22];
extern Unk02010aa8 data_0203ac68;
extern Unk02010aa8 data_0203aca4;
extern Unk0200bed4A data_0203abb0;
extern Unk02010aa8 data_0203ace0;
extern u16 data_0203ad1c[40];
extern u16 data_0203ad6c[62];
extern u16 data_0203ade8[66];

extern u8 data_02088800;
extern u8 data_02088804;
extern u8 data_020887f0;
extern u8 data_02088808;
extern u8 data_0208880c;
extern u8 data_020887f4;
extern u8 data_02088810;
extern u8 data_02088818;
extern u8 data_02088814;
extern u8 data_020887e8;
extern u8 data_020887f8;
extern u8 data_020887fc;
extern u8 data_020887ec;
extern u8 data_02088838;
extern u8 data_02088834;
extern u8 data_02088830;
extern u8 data_0208882c;
extern u8 data_02088828;
extern u8 data_02088824;
extern u8 data_02088820;
extern u8 data_0208881c;
extern u16 data_0208883c;
extern u16 data_02088840;
extern u16 data_02088844;
extern u16 data_02088848;
extern u32 data_02088858;
extern void (*data_02088860)(void);
extern void (*data_02088864)(void);
extern u8 data_0208884c[4];
extern Unk02088850 *data_02088850;
extern u32 data_0208885c;
extern void (*data_02088868)(u32 a, u32 b);
extern u8 *data_02088854;
extern Unk02044cc8 *data_0208886c;
extern u8 *data_02088870;

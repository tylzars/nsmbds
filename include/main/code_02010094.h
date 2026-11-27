#pragma once

#include "code_02066804.h"
#include "main/code_0200bed4.h"
#include "types.h"

struct Unk02088850;

struct Unk02044444 {
    u16 mUnk_00;
    u16 mUnk_02;
    u16 mUnk_04;
    u16 mUnk_06;
};

struct Unk020888e0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08[0x1c];
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25[0x19];
};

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
    /* 00 */ u8 mUnk_00[0x1d];
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e[0x1e];
};

struct Unk02010bb0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ void *mUnk_04[4];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
};

struct Unk02010ce0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ void *mUnk_04;
};

extern u8 data_020887fc;
extern u8 data_02088800;
extern u8 data_02088804;
extern u8 data_0208880c;
extern u8 data_02088810;
extern u8 data_02088814;
extern u8 data_02088818;
extern u8 data_0208881c;
extern u8 data_02088820;
extern u8 data_02088824;
extern u8 data_02088828;
extern u8 data_0208882c;
extern u8 data_02088830;
extern u8 data_02088834;
extern u8 data_02088838;
extern u16 data_0208883c;
extern u16 data_02088840;
extern u16 data_02088844;
extern u16 data_02088848;
extern u8 data_0208884c[];
extern u8 *data_02088850;
extern u8 *data_02088854;
extern Unk02010aa8 *data_02088858;
extern void (*data_02088860)(void);
extern void (*data_02088864)(void);
extern void (*data_02088868)(u32, u32);
extern u8 data_020887e8;
extern u8 data_020887f0;
extern u8 data_020887f4;
extern u8 data_020887f8;
extern u8 data_020888e8[];
extern u8 data_020888fe[];
extern Unk020888e0 data_020888e0;
extern Unk0200bed4Cell data_0203abb0;
extern s8 data_0203bcd4;
extern Unk02010aa8 data_0203ac68;
extern Unk02010aa8 data_0203aca4;
extern Unk02010aa8 data_0203ace0;
extern u8 data_0203ae88[];
extern u8 data_0203ae98[];

extern "C" {
u64 func_01ffa9a0(void);
u32 func_02044644(void);
void func_02044444(Unk02044444 *a);
BOOL func_02046bb4(void);
void func_020468c4(u32 a);
BOOL func_02046210(void);
void func_020462e8(void);
void func_02046ca4(void);
u32 func_02046c88(void);
void func_0204776c(u32 a, u32 b);
void *func_02046860(void);
void *func_02044a8c(u32 a, s32 b);
void *func_0204c0c4(u8 a);
void func_0204c0ac(void *a);
void func_0204c0b8(void *a);
void MI_CpuCopy8(const void *src, void *dst, u32 size);
void MI_CpuFill8(void *dst, u8 data, u32 size);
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
void func_0200f474(Unk02088850 *a);
void func_020116fc(void);
u32 func_0200ebe0(void);
void func_02001198(void);
BOOL func_0200f6b0(void);
void func_02001270(void);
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
void func_02010960(void);
void func_02010964(void);
void func_0201097c(u32 a, u32 b);
BOOL func_020109c8(void);
void func_02010a14(u8 a);
void func_02010a3c(void);
void func_02010a60(void);
void func_02010a84(void);
Unk02010aa8 *func_02010aa8(void);
u32 func_02010af0(void);
s32 func_02010b34(Unk02010bb0 *a, s32 b);
void func_02010bb0(Unk02010bb0 *a, u8 b, void (*c)(u32, u32), u32 d);
Unk02010bb0 *func_02010c18(Unk02010bb0 *a);
Unk02010bb0 *func_02010c74(Unk02010bb0 *a);
Unk02010bb0 *func_02010cc8(Unk02010bb0 *a);
Unk02010ce0 *func_02010ce0(Unk02010ce0 *a);
Unk02010ce0 *func_02010d10(Unk02010ce0 *a);
Unk02010ce0 *func_02010d38(Unk02010ce0 *a);
void func_020103bc(void (*a)(void), void (*b)(void), void (*c)(u32, u32));

void func_02005924(void);
void func_020123d8(void);
void func_02010094(void);
void func_0201031c(void);
void func_02010444(u32 a);

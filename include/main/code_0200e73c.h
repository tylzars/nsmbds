#pragma once

#include "types.h"
#include "main/code_02005230.h"
#include "code_020657f0.h"
#include "code_020659f8.h"
#include "code_02063894.h"
#include "code_02066804.h"
#include "code_0206f53c.h"
struct Unk02064dd8;
struct Unk02065a28;
struct Unk0208ba40;
struct Unk0208c0c0;

struct Unk02010740;
struct Unk02046e98;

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

struct Unk0200e7d0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk0200fae0A {
    /* 00 */ u16 mUnk_00[10];
};

struct Unk02088850 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ Unk0200fae0A mUnk_02;
    /* 16 */ u8 mUnk_16[6];
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
};

extern u8 data_020887e8;
extern u8 data_020887ec;
extern u8 data_020887f0;
extern u8 data_020887f4;
extern u8 data_020887f8;
extern u8 data_020887fc;
extern u8 data_02088800;
extern u8 data_02088804;
extern u8 data_02088808;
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
extern u8 data_02088a48;
extern u8 data_02088a68[];
extern void (*data_02088868)(u32 a, u32 b);
extern s32 data_0208886c;
extern u8 *data_02088870;
extern OSMessage data_02088884[];
extern u8 data_02088898[];
extern OSMessageQueue data_020888b0;
extern u8 data_020888e8[];
extern Unk020888e0 data_020888e0;
extern u8 data_02088920[];
extern u8 data_02088988[];
extern Unk02088850 *data_02088850;
extern u8 *data_02088854;
extern u8 data_0203ab88[];
extern u32 data_0203ab90[][2];
extern u32 data_0203ab94[][2];
extern u16 data_0203bfae[];

extern "C" {
void func_02066f28(const u32 *a, u32 *b, u32 c);
void MI_CpuFill8(void *dstp, u8 data, u32 size);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 size);
}

void func_02044308(void *a, u32 b);
u32 func_020442b0(u32 *a);
BOOL func_02011058(void);
BOOL func_02011328(u32 a);
void func_02011344(u32 a);
void func_02011364(u32 a);
s32 func_02046080(void);
u32 func_02046bf8(void);
Unk0208ba40 * func_02046e98(u32 a);
u32 func_02046c78(void);
u32 func_02047708(void);
u32 func_020476a4(void);
u32 func_02046c88(void);
void func_02065b9c(Unk02065a28 *a);
void func_02065b2c(Unk02065a28 *a);
s32 func_02010784(Unk02010740 *a, s32 b);
s32 func_02010740(Unk02010740 *a);
s32 func_020108b4(Unk02010740 *a, void (*b)(s32), s32 c, s32 d);
void func_02010834(Unk02010740 *a);
s32 func_02065054(Unk02064dd8 *a);
void func_02044b20(s32 a, void *b);
void *func_02044b3c(s32 a, u32 b, s32 c);
void func_020651e4(void *a, void (*b)(u32), u32 c, void *d, u32 e, u32 f);
void func_02064f50(Unk02064dd8 *a, u32 b);
void func_020456c0(void *a, void *b);
void func_02064fcc(Unk02064dd8 *a);
u16 func_02046c28(void);
s32 func_02046210(void);
Unk0208c0c0 * func_020463f8(void);
Unk0208c0c0 * func_02047194(void);
BOOL func_02046240(void *a);
u32 func_02046fdc(u32 a);
void func_0200f7cc(u8 a);

void func_0200f310(void);
void *func_0200f2c8(u32 a);
u32 func_0200f1b4(u32 a);
void func_0200f170(void);
void func_0200f144(void);
void func_0200f098(u32 a);
void func_0200efdc(void);
void func_0200ef4c(void);
s32 func_0200ee9c(void (*a)(s32), s32 b, s32 c, u32 d);
BOOL func_0200ee40(s32 a);
void func_0200edd4(u32 a);
void func_0200ed98(void);
void func_0200ed58(void);
void func_0200ed1c(u32 a);
void func_0200ecb4(u32 a);
void func_0200ec78(void);
BOOL func_0200ec2c(void);
u32 func_0200ebe0(void);
Unk020888e0 *func_0200eb50(u32 a);
u32 func_0200eb30(u32 a);
u32 func_0200eb10(u32 a);
void func_0200eb00(u32 a, u32 b);
u32 func_0200eacc(u32 a, u32 b);
void func_0200e9e4(void *a, const void *b, const void *c, u32 d, u8 e);
void func_0200e944(u32 a, u32 b, u32 c);
void func_0200e874(u32 a, u32 b, u8 c);
u32 func_0200e854(u32 a);
void func_0200e7d0(Unk0200e7d0 *a, u32 b);
void func_0200e7c4(u32 p);
void func_0200e7b8(u32 p);
s32 func_0200e7ac(u32 p);
void func_0200e798(void);
void func_0200e748(void);
void func_0200e73c(void);

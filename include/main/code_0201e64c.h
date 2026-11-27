#pragma once

#include "types.h"
#include "main/code_0201da28.h"
#include "main/code_0201f2e0.h"
#include "main/code_02007f70.h"

struct Unk0201e64cB {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[4];
    /* 28 */ s32 mUnk_28;
};



struct Unk0201e744A {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
};

struct Unk0201eef8A {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[3];
};






extern u32 data_02085aa4;
extern s32 data_02085a7c;
extern s32 data_02085a94;
extern u8 data_02085a10;
extern u8 data_02085a14;
extern u8 data_02085a18;
extern u8 data_02085a60;
extern s32 data_02088b70;
extern Unk0201e64cB data_02088bdc;
extern u8 data_02088c4c[][25];
extern u8 data_02026af8[];
extern u8 data_02026bb4[];
extern s32 data_0203c6dc[][4];
extern s32 data_0203c6e0[][4];
extern s32 data_0203c6e4[][4];
extern s32 data_0203c6e8[][4];
extern u8 data_0203c6bc[];
extern u32 data_0203c960[];
extern u8 data_0208b084;
extern u8 data_0208b088[];
extern u8 data_0208b090[];
extern s32 data_0208b09c;
extern u8 data_0208b098[];
extern u8 data_0208b0f4[];
extern u8 data_02089508[];
extern UnkStruct_02039208 data_0208b0b4[];
extern Unk0208b168 *data_0208b168[14];
extern u8 data_020ca894;
extern s32 data_020ca8b4;
extern u32 data_020ca8d0;
extern u8 data_020cbfc0[];
extern u8 data_020cbfc4[];

extern "C" {
void func_0207ff4c(void *a, s32 b, s32 c, void *d);
}

u32 func_0201f53c(u32 a, u32 b, u32 c);
void func_02011df4(s32 a);
u8 func_02013b98(s32 a);
BOOL func_ov010_020fa77c(u8 a);
void func_ov000_020a183c(s32 a, u32 b);
void func_020030d8(void *a);

u32 func_0201e744(void);
void func_0201e808(u8 a);
void func_0201e864(u8 a, s32 b);
void func_0201e8c4(Unk0201e1d4C *a);
u32 func_0201e944(s32 a, s32 b, s32 c);
u32 func_0201ec30(u32 a);
void func_0201ec64(void);
void func_0201ec88(u32 a);
BOOL func_0201ed0c(u32 a);
u32 func_0201ed38(u32 a);
u32 func_0201ed50(u32 a);
BOOL func_0201ed98(Unk0201f184 *a, Unk0201f184 *b);
BOOL func_0201ee60(UnkStruct_02039208 *a, Unk0201f184 *b);
Unk0201eef8A *func_0201eef8(u32 a, s32 *b);
u8 func_0201ef94(Unk0201f184 *a);
u32 func_0201f06c(u32 a);
u32 func_0201f090(u32 a);
u32 func_0201f0b4(u32 a);
u8 func_0201f0d8(u32 a);
u32 func_0201f0f4(u32 a);
u32 func_0201f118(u32 a);
u32 func_0201f13c(u32 a);
u32 func_0201f160(u32 a);
Unk0201e1d4C *func_0201f220(u32 a);
Unk0201e1d4C *func_0201f280(u32 a);

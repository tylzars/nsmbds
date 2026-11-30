#pragma once

#include "types.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_0200da60.h"
#include "ov000/code_020986e0.h"
class UnkStruct_0201325c;

struct Unk0209dab8A {
    /* 000 */ u8 pad_000[4];
    /* 004 */ s32 mUnk_004;
    /* 008 */ u8 pad_008[0x412];
    /* 41a */ u16 mUnk_41a;
};

struct Unk0209dab8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[2];
};

struct Unk0209dab8C {
    /* 000 */ u8 pad_000[0x128];
    /* 128 */ u16 mUnk_128;
};

class UnkStruct_020391f8;
class UnkStruct_0201325c;
UnkStruct_0201325c *func_ov000_020a0b64(u16 a, u32 b, UnkStruct_02039208 *c, UnkStruct_020391f8 *d, s32 *e, s8 *f);
void func_ov000_020af30c(s32 a, u16 b, u16 c, u16 d, s32 e);
void func_ov010_020e653c(u32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f);
BOOL func_ov010_020e657c(s8 a, UnkStruct_02039208 *b, s8 c);
u32 func_0202046c(s32 a);
void func_0202047c(u32 a, u32 b);
void func_02020300(u32 a, s32 b);

void func_ov000_0209eefc(s32 a, s32 b, u32 c, u32 d, u8 e, s8 f, u16 g);
void func_ov000_0209ee64(s32 a, s32 b, u32 c, s32 d, u8 e, s8 f, u16 g);
u32 func_ov000_0209ece4(s32 a, s32 b);
BOOL func_ov000_0209e7d0(u32 a, s32 b, u32 c, s32 d, u8 e, u8 f, s8 g, u8 h);
BOOL func_ov000_0209e660(u32 a, s32 b, u32 c, s32 d, u8 e, s8 f, u8 g);
void func_ov000_0209e5a8(u32 a, u32 b, s32 c);
void func_ov000_0209e2c8(u32 a, s32 b, s32 c);
void func_ov000_0209e038(void);

extern s32 data_02085a84;
extern s32 data_02085a98;
extern s16 data_0208b350[];
extern s32 data_ov000_020cad40;
extern u8 data_ov000_020ca284;
extern u8 data_ov000_020ca28c;
extern u8 data_ov000_020ca290;
extern s8 data_ov000_020ca298;
extern u32 data_ov000_020ca2bc;
extern u32 data_ov000_020ca2c0;
extern u32 data_ov000_020ca2c4[];
extern Unk0209dab8B data_ov000_020ca32c[];
extern s8 data_ov000_020c1f50[];
extern s32 data_ov000_020c1f70[];
extern u16 data_ov000_020c1fc8[];
extern u16 data_ov000_020c2010[];
extern u16 data_ov000_020c2030[];
extern s32 data_ov000_020c20f0[];
extern s32 data_ov000_020c2130[];
extern u16 data_ov000_020c2170[];
extern s32 data_ov000_020c21e0[];

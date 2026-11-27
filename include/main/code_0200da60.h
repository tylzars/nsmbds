#pragma once

#include "types.h"
#include "main/code_0200aed8.h"

struct Unk0200da60Node {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk0200da60Head {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk0200dee0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_0200e514 {
public:
    UnkStruct_0200e514();
    virtual ~UnkStruct_0200e514();
    virtual void func_0200e510();
};

extern Unk0200da60Head data_02087760[];
extern Unk0200da60Head data_020877a0[];
extern Unk0200da60Node data_020877e0[];
extern Unk0200da60Node data_02087be0[];
extern Unk0200da60Node data_02087fe0[];
extern Unk0200da60Node data_020883e0[];
extern UnkStruct_020030d8 data_02087720[];
extern s32 data_020cadb4[];
extern Unk0200b8a4 data_020caef8[];
extern u8 data_0203ab68[];
extern u32 data_0208770c;
extern u32 data_020876fc;
extern u32 data_0202630c[];
extern u16 data_020876e0;
extern u16 data_020876e4;
extern u16 data_020876e8;
extern u16 data_020876ec;
extern u16 data_020876f0;
extern u16 data_020876f4;
extern u32 data_020876f8;
extern u32 data_02087704;
extern u32 data_02087708;
extern u32 data_02085abc;
extern s32 data_02085e10;
extern s32 data_02085e14;
extern u8 data_0202632c[];
extern s32 data_020263b4[][10];
extern Unk0200dee0 data_0202633c[];
extern s32 (*data_0208fafc)(s32 a);
extern void (*data_0208fb00)(s32 a);
extern u8 data_020887f8;
extern u16 data_0208883c;
extern s32 data_02085a84;
extern u8 data_020887e0;
extern UnkStruct_0200e514 *data_020887e4;
extern u8 data_0203ab70;
extern u8 data_0203ab6c;
extern u8 data_02087630;
extern u32 data_0208885c;
extern u8 data_02088a48;
extern u8 data_02088a68[];

extern "C" {
s32 func_01ffc9c0(s32 a, s32 b);
void func_02007684(const void *a, u32 b);
void func_02066edc(s32 a, void *b, u32 c);
void func_0207ff4c(void *a, s32 b, s32 c, void *d);
void func_021726c0(void);
BOOL func_02009560(s32 a);
BOOL func_0202334c(s32 a);
BOOL func_02023328(s32 a);
BOOL func_02046bb4(void);
u32 func_02046c88(void);
u32 func_020442b0(void *a);
void func_0204c0b8(void *a);
}

void func_020094b8(s32 a);
BOOL func_0200565c(void);

void func_0200da60(void);
void func_0200dc48(void);
void func_0200dd94(void);
void func_0200debc(void);
void func_0200dee0(u8 *a, s32 b);
void func_0200e040(void);
void func_0200e0ac(s32 a);
s32 func_0200e0f8(s32 a);
void func_0200e198(s32 a);
s32 func_0200e240(s32 a);
void func_0200e33c(s32 a);
BOOL func_0200e360(s32 a);
s32 func_0200e388(s32 a);
s32 func_0200e45c(s32 a);
void func_0200e508(void);
void func_0200e50c(void);
void func_0200e564(void);
void func_0200e61c(void);
BOOL func_0200e660(s32 a);
u32 func_0200e6a4(void);
void func_0200e6f4(void);

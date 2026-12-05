#pragma once

#include "types.h"
#include "code_0207ff4c.h"
#include "main/code_0200aed8.h"
#include "main/code_02022a50.h"
#include "main/code_0200bed4.h"
#include "code_0204baf0.h"
#include "code_02066e98.h"
#include "autoload_2/code_02043fe0.h"
#include "code_01ffc968.h"
#include "code_02046644.h"

struct Unk0200dee0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void (*mUnk_08)(void);
};

class UnkStruct_0200e514 {
public:
    UnkStruct_0200e514();
    virtual ~UnkStruct_0200e514();
    virtual void func_0200e510();
};

extern UnkStruct_020030d8 data_02087720[4];
extern s32 data_ov000_020cadb4[];
extern u8 data_0203ab68[];
extern const u32 data_0202630c[2];
extern u16 data_020876e0;
extern u16 data_020876e4;
extern u16 data_020876e8;
extern u16 data_020876ec;
extern u16 data_020876f0;
extern u16 data_020876f4;
extern u32 data_02087708;
extern u32 data_02085abc;
extern const u8 data_0202632c[16];
extern const s32 data_020263b4[16][10];
extern const Unk0200dee0 data_0202633c[10];
extern s32 (*data_0208fafc)(s32 a);
extern void (*data_0208fb00)(s32 a);
extern u16 data_0208883c;
extern s32 data_02085a84;
extern u8 data_02087630;

void func_ov055_021726c0(void);

extern "C" {
void func_02007684(const void *a, u32 b);
BOOL func_02009560(u32 a);
}

void func_020094b8(s32 a);
BOOL func_0200565c(void);

void func_0200da60(void);
void func_0200dc48(void);
void func_0200dd94(void);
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
s32 func_0200e6a4(void);
u32 func_0200e6f4(void);

extern u8 data_0203ab70;
extern u8 data_0203ab6c;

extern Unk020877a0 data_02087760[8];
extern Unk020883e0 data_02087be0[128];
extern Unk020877a0 data_020877a0[8];
extern Unk02087fe0 data_020877e0[128];
extern Unk02087fe0 data_02087fe0[128];
extern Unk020883e0 data_020883e0[128];

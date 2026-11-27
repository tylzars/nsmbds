#pragma once

#include "types.h"
#include "main/code_0201f2e0.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02012638.h"
#include "main/code_02018b1c.h"

struct Unk0201fb30 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

struct Unk0202004c {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};


struct Unk02020608;


class UnkStruct_020a0edc : public UnkStruct_0203bce0 {
public:
    UnkStruct_020a0edc();
    virtual ~UnkStruct_020a0edc();
    BOOL func_020a0cac();

    /* 0x5c */ u8 pad_5c[4];
    /* 0x60 */ s32 mUnk_60;
    /* 0x64 */ u8 pad_end[0x11c - 0x64];
};

class UnkStruct_0201ff20 : public UnkStruct_020a0edc {
public:
    UnkStruct_0201ff20();
    virtual ~UnkStruct_0201ff20();
    virtual void func_0201ff68(s32 a);
    virtual void func_0201ff70(s32 a);
    virtual BOOL func_0201ff80();

    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d[2];
    /* 11f */ u8 mUnk_11f;
    /* 120 */ u8 mUnk_120;
};

extern s32 data_02085a84;
extern u32 data_0208b130[];
extern u32 data_0203cc44[];
extern u8 data_0208b0f4[];
extern u32 data_0208b0f8[];
extern u32 data_0203c8c8[];
extern u8 data_0208b320;
extern s32 data_0208b338;
extern s32 data_0208b34c;
extern s32 data_0208b3b0[];
extern s32 data_0208b3a4[];
extern s32 data_0208b354[];
extern s16 data_0208b33c[];
extern s16 data_0208b334[];
extern s16 data_0208b344[];
extern s16 data_0208b350[];
extern s8 data_0208b324[];
extern s32 data_0208b414[];
extern u16 data_0208b3bc[];
extern u8 data_0208b328[];
extern u8 data_0208b32c[];
extern u8 data_0208b330[];
extern s32 data_0208b340;
extern s32 data_0208b348;
extern s32 data_0208b39c[];
extern s32 data_0208b38c[];
extern u32 data_0208b384[];
extern u32 data_0208b37c[];
extern s32 data_0208b374[];
extern s32 data_0208b36c[];
extern s32 data_020ca8b4;
extern s32 data_0208b394[];

extern "C" {
void func_ov010_020f9f50(void);
void func_ov010_020f9ee0(void);
void func_ov010_020f9ea4(void);
void func_ov000_020bf150(s32 a);
void func_ov000_0209ab04(s32 a, s32 b);
void func_ov011_0212b384(Unk02020608 *a, u32 b);
u32 func_0207e344(u32 a, u32 b);
}

BOOL func_02006790(void);
Unk02020608 *func_02020608(u32 a);

BOOL func_0201fb30(s32 a);
s32 func_0201fbfc(s32 a);
u32 func_020204c0(s32 a);
void func_0202048c(s32 a);
void func_0202047c(u32 a, u32 b);
u32 func_0202046c(s32 a);
void func_02020454(s32 a);
void func_02020444(u32 a, u32 b);
void func_0202042c(s32 a);
void func_0202041c(s32 a, u32 b);
u32 func_0202040c(s32 a);
BOOL func_02020354(s32 a);
void func_02020344(s32 a, u32 b);
u32 func_02020334(s32 a);
void func_02020300(u32 a, s32 b);
void func_020202f0(s32 a, s32 b);
s32 func_020202e0(s32 a);
void func_020202d0(s32 a, s32 b);
s32 func_020202c0(s32 a);
void func_020202b0(u32 a);
s32 func_020202a0(void);
void func_02020290(u32 a);
s32 func_02020280(void);
void func_02020270(s32 a, u32 b);
u32 func_02020260(s32 a);
void func_02020250(s32 a, u32 b);
u32 func_02020240(s32 a);
void func_02020230(s32 a, u32 b);
u32 func_02020220(s32 a);
void func_0202020c(s32 a, u32 b);
u32 func_020201f8(s32 a);
void func_020201e8(s32 a, s32 b);
s32 func_020201d8(s32 a);
void func_020201c8(s32 a, s32 b);
s32 func_020201b8(s32 a);
void func_020201a0(u32 a);
void func_0202018c(s8 a, u32 b);
s32 func_02020178(s32 a);
void func_02020164(s8 a, u32 b);
void func_02020150(s32 a, s32 b);
s32 func_0202013c(s32 a);
void func_02020128(s32 a, s32 b);
s32 func_02020114(s32 a);
s32 func_020200d4(s32 a, s32 b);
void func_020200c4(s32 a, s32 b);
s32 func_020200b4(s32 a);
void func_0202009c(s32 a, s32 b, s32 c);
void func_02020080(Unk0202004c *a);
void func_02020068(s32 a, s32 b, s32 c);
void func_0202004c(Unk0202004c *a);
s32 func_0202003c(void);
void func_0202002c(s32 a);
s32 func_0202001c(void);
void func_0202000c(s32 a);

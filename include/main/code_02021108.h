#pragma once

#include "types.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "main/code_0200aed8.h"
#include "main/code_02006b64.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
struct Unk0204f334;
struct Unk0204f334N;

struct Unk02021108C {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ MtxFx43 mUnk_28;
};

struct Unk02021108D {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ u8 *mUnk_2c;
};

struct Unk02021108A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk02021108D *mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u8 pad_0c[0xa2];
    /* ae */ u8 mUnk_ae;
    /* af */ u8 pad_af[5];
    /* b4 */ Unk02021108C *mUnk_b4;
    /* b8 */ u8 pad_b8[0x1c];
    /* d4 */ u8 *mUnk_d4;
};

struct Unk02021338 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk02021514 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unk02021654 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk0200e7d0 mUnk_04;
};

struct Unk020217a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
};

class UnkStruct_02021ae8 {
public:
    virtual void func_v0(void *a);
    virtual s32 func_v1(void *a, s32 b);
};

struct Unk02021d78R {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk02021d78Q {
    /* 00 */ Unk02021d78R *mUnk_00;
};

struct Unk02021d78B {
    /* 00 */ Unk02021d78B *mUnk_00;
    /* 04 */ u8 pad_04[4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x14];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u8 pad_28[0x10];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02021bf0 {
    /* 00 */ u8 pad_00[8];
    /* 08 */ Unk02021d78B *mUnk_08;
    /* 0c */ u8 pad_0c[0x14];
    /* 20 */ Unk02021d78Q *mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x1a];
    /* 4e */ s16 mUnk_4e;
    /* 50 */ s16 mUnk_50;
    /* 52 */ s16 mUnk_52;
    /* 54 */ s16 mUnk_54;
    /* 56 */ u8 pad_56[2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u8 pad_60[0xc];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[2];
    /* 78 */ s32 mUnk_78;
};

struct Unk020218e0 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[3];
    /* 0c */ Unk02021bf0 *mUnk_0c;
    /* 10 */ UnkStruct_02021ae8 *mUnk_10;
    /* 14 */ Unk020218e0 *mUnk_14;
    /* 18 */ Unk020218e0 *mUnk_18;
};

struct Unk02021bac {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 pad_05[3];
    /* 008 */ Unk020218e0 mUnk_08[64];
    /* 708 */ Unk020218e0 *mUnk_708[16];
};

struct Unk02021c10A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 pad_04[0x3c];
    /* 40 */ u16 mUnk_40;
};

struct Unk02021c10D {
    /* 00 */ Unk02021c10A *mUnk_00;
    /* 04 */ u8 pad_04[0x1c];
};

struct Unk02021c10B {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ Unk02021c10D *mUnk_28;
    /* 2c */ u8 pad_2c[0x10];
    /* 3c */ s32 mUnk_3c;
};

struct Unk02021d78C {
    /* 000 */ u8 pad_000[0xc];
    /* 00c */ Unk02021c10B *mUnk_0c;
    /* 010 */ Unk02021c10B *mUnk_10;
    /* 014 */ Unk02021bac mUnk_14;
    /* 75c */ u32 mUnk_75c;
    /* 760 */ s32 mUnk_760[2];
    /* 768 */ u32 mUnk_768;
    /* 76c */ s32 mUnk_76c[2];
    /* 774 */ s32 mUnk_774;
    /* 778 */ s32 mUnk_778;
    /* 77c */ u32 mUnk_77c;
    /* 780 */ s32 mUnk_780[2];
    /* 788 */ u32 mUnk_788;
    /* 78c */ s32 mUnk_78c[2];
    /* 794 */ u32 mUnk_794;
    /* 798 */ s32 mUnk_798[2];
    /* 7a0 */ u32 mUnk_7a0;
    /* 7a4 */ s32 mUnk_7a4[2];
    /* 7ac */ u32 mUnk_7ac;
    /* 7b0 */ s32 mUnk_7b0[2];
    /* 7b8 */ u32 mUnk_7b8;
    /* 7bc */ s32 mUnk_7bc[2];
    /* 7c4 */ u32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8[2];
    /* 7d0 */ u32 mUnk_7d0;
    /* 7d4 */ s32 mUnk_7d4[5];
    /* 7e8 */ u32 mUnk_7e8;
    /* 7ec */ s32 mUnk_7ec;
};

struct Unk02021d20B {
    /* 00 */ Unk02021d20B *mUnk_00;
    /* 04 */ u8 pad_04[0x20];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
};

struct Unk02021d20A {
    /* 00 */ u8 pad_00[8];
    /* 08 */ Unk02021d20B *mUnk_08;
    /* 0c */ u8 pad_0c[8];
    /* 14 */ Unk02021d20B *mUnk_14;
};

extern u16 *data_0208b494;
extern u32 *data_0208b498;
extern u32 data_0208b49c;
extern s32 data_0208b4a0;
extern u32 data_0208b4a4;
extern Unk02021338 data_0208b4b4;
extern u8 data_0208b4c4;
extern Unk02021514 data_0208b4c8[];
extern Unk02021654 *data_0208b4d8[];
extern u8 data_0208b4e8[];
extern u8 data_0208b4ec[];
extern u8 data_0208b4f0[];
extern u8 data_0208b4f4[];
extern u16 data_0208b508;
extern Unk02021c10B *data_0208b51c;
extern Unk02021d78C *data_0208b520;

extern "C" {
void func_01ffb720(const MtxFx33 *a, MtxFx43 *b);
void func_020445e0(void);
void func_020446b4(MtxFx43 *a, s32 b);
Unk0204f334N * func_0204f3b8(Unk0204f334 *a, s32 b, s32 c);
void func_0204f324(Unk02021c10B *a);
Unk02021bf0 *func_0204f334(Unk02021c10B *a, u32 b, s32 *c, void *d, void (*e)(Unk02021bf0 *, void *));
}

void func_02021108(Unk02021108A *a);
void func_020211f0(void);
void func_02021338(Unk02021338 *a);
s32 func_02021514(u32 *a);
s32 func_02021580(u32 *a);
void func_020215bc(s32 a, u8 b, u8 c, u8 d);
void func_020215fc(s32 a, Unk0200e7d0 b);
void func_02021654(void);
void func_0202176c(void);
s32 func_020217a0(Unk020217a0 *a, u32 b, u32 c);
void func_02021808(void);
void func_0202187c(void);
void func_020218e0(Unk02021bac *a, Unk020218e0 *b);
void func_02021920(Unk02021bac *a, Unk020218e0 *b);
s32 func_0202194c(Unk02021bac *a, u32 b, s32 *c, s16 *d, s32 *e, s16 *f, UnkStruct_02021ae8 *g);
Unk020218e0 *func_02021a48(Unk02021bac *a, u32 b);
void func_02021a88(Unk02021bac *a);
void func_02021ae8(Unk02021bac *a);
void func_02021bac(Unk02021bac *a);
void func_02021bf0(Unk020218e0 *a);
s32 func_02021c10(Unk020218e0 *a, u32 b, u32 c, s32 *d, s16 *e, s32 *f, s16 *g, UnkStruct_02021ae8 *h);
u8 *func_02021cfc(void);
s32 func_02021d20(void *a, Unk02021d20A *b, s32 c);

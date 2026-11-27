#pragma once

#include "types.h"
#include "main/code_02007f70.h"

struct Unk02087650 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk020876b0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

struct Unk0200ace4 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
};

struct Unk0200abc4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0201e1d4C;

struct Unk0208b168 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ u16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
};

struct Unk0208b168B {
    /* 00 */ Unk0208b168 *mUnk_00;
    /* 04 */ u8 pad_04[4];
    /* 08 */ Unk0208b168 *mUnk_08;
    /* 0c */ u8 pad_0c[8];
    /* 14 */ Unk0201e1d4C *mUnk_14;
};

extern s32 data_0208b72c;
extern u8 data_02087630;
extern u8 data_02087634;
extern u16 data_02087638[];
extern u16 data_02087640[];
extern u16 data_02087648[];
extern Unk02087650 data_02087650[];
extern u16 data_02087660[];
extern u16 data_02087664[];
extern s32 data_02087668;
extern u8 *data_0208766c;
extern s32 data_02087670;
extern s32 data_02087674;
extern s32 data_02087678;
extern u16 data_0208767c[];
extern u16 data_02087680[];
extern u16 data_02087684[];
extern u16 data_02087688[];
extern u16 data_0208768c[];
extern u16 data_02087690[2][4];
extern u16 data_020876a0[2][4];
extern Unk020876b0 data_020876b0[];
extern u8 data_020887e0;
extern u8 data_020887f0;
extern s16 data_020262ec[];
extern u32 data_02085aa4;
extern u32 data_02085ad4[];
extern s32 data_020cad8c[];
extern s32 data_020cad94[];
extern s32 data_020cada4[];
extern s32 data_020cae1c[];
extern Unk0208b168B data_0208b168;

extern "C" {
u32 func_02044cc8(s32 a, void *b);
void func_0207ff4c(void *a, s32 b, s32 c, void *d);
u32 func_0200e854(u32 a);
s32 func_020434d8(void *a, s32 b, s32 c);
void *func_0200a308(void *a);
void DC_StoreRange(const void *address, u32 size);
}

class UnkStruct_0203ab60 {
public:
    UnkStruct_0203ab60();
    virtual ~UnkStruct_0203ab60();
    void func_0200a10c();
    void *func_0200a234(u32 a, u32 b);

    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

class UnkStruct_02039208 {
public:
    UnkStruct_02039208();
    virtual ~UnkStruct_02039208() {
    }

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

UnkStruct_02039208 func_02045b90(Unk0200abc4 *a, s32 b, s32 c);

class UnkStruct_0200abc4 {
public:
    BOOL func_0200ab24(Unk0200abc4 *a);
    void func_0200abc4(Unk0200abc4 *a, s32 b, s32 c, s32 d);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

void func_0200a388(void);
void func_0200a3ac(void);
void func_0200a3d0(s32 *a, s32 b);
void func_0200a42c(s32 *a, s32 b);
BOOL func_0200a488(u32 *a, u32 b);
BOOL func_0200a4c8(u32 *a, u32 b);
void func_0200a508(u32 a, u32 b);
void func_0200a594(void);
u32 func_0200a6e4(s32 a);
void func_0200a784(u32 a, u32 b);
BOOL func_0200a814(void);
void func_0200a9d0(void);
s32 func_0200aca0(s32 a);
s32 func_0200acc4(s32 a);
BOOL func_0200ace4(Unk0200ace4 *a, Unk0200ace4 *b, s32 c);
BOOL func_0200adf8(Unk0200ace4 *a, Unk0200ace4 *b, s32 c);
BOOL func_0200ae9c(Unk0200ace4 *a, Unk0200ace4 *b, s32 c);

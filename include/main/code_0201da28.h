#pragma once

#include "types.h"
#include "main/code_0200a234.h"

struct Unk0201e1d4A {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[18];
};

struct Unk0201e1d4B {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[19];
};

struct Unk0201e1d4C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    union {
        /* 0a */ u16 mUnk_0a_u16;
        struct {
            /* 0a */ u8 mUnk_0a;
            /* 0b */ u8 mUnk_0b;
        };
    };
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 pad_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 pad_13;
};

struct Unk0201f184 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
};

struct Unk0208b130 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[4];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
};

struct Unk0201dc04 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0201df90 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[8];
};

class UnkStruct_02039208;

class UnkStruct_0201da28 {
public:
    s32 func_0201da28(s32 a, s32 b, s32 c, s32 d);
    s32 func_0201da70(s32 a, s32 b);
    void func_0201dbcc(s32 a, s32 b, s32 c, s32 d);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 mUnk_1f;
};

extern u64 data_0208af3c;
extern u8 data_0208af44[];
extern u8 data_0208af4c[];
extern u8 data_0208af6c[];
extern s32 data_0208af84[];
extern u16 data_02088b50;
extern s32 data_02085a84;
extern s32 data_02085a94;
extern s32 data_0203c6c0;
extern u8 data_0203c6c4[];
extern u8 data_0208b08c[];
extern u8 data_0208b094[];
extern u8 data_0208b098[];
extern s32 data_0208b09c;
extern Unk0201e1d4C *data_0208b0a0[];
extern Unk0201df90 data_0208b0b8[];
extern Unk0201df90 data_0208b0bc[];
extern Unk0201e1d4C data_0208b0cc[];
extern Unk0201e1d4A data_0208b0ce[];
extern Unk0201e1d4A data_0208b0d0[];
extern Unk0201e1d4A data_0208b0d2[];
extern Unk0201e1d4B data_0208b0d4[];
extern Unk0201e1d4B data_0208b0d5[];
extern Unk0201e1d4B data_0208b0d6[];
extern Unk0201e1d4B data_0208b0d7[];
extern Unk0201e1d4B data_0208b0d8[];
extern Unk0201e1d4B data_0208b0d9[];
extern Unk0201e1d4B data_0208b0da[];
extern Unk0201e1d4B data_0208b0db[];
extern Unk0201e1d4B data_0208b0dc[];
extern Unk0201e1d4B data_0208b0dd[];
extern Unk0201e1d4B data_0208b0de[];
extern Unk0201e1d4B data_0208b0df[];
extern Unk0208b130 data_0208b130;

extern "C" {
s32 func_020437f4(s32 *a, s32 b, s32 c, s32 d, s32 e);
s32 func_ov000_020b05ac(s32 a);
}

void func_02011d94(s32 a);
void func_02012398(u32 a, UnkStruct_02039208 *b);
Unk0201f184 *func_0201f184(u32 a, s32 *b);
u8 func_0201f000(UnkStruct_02039208 *a);
UnkStruct_02039208 func_0201e64c(u32 a, s32 b);
u8 func_0201f518(s32 a);
u32 func_02020260(s32 a);

void func_0201dc04(void);
void func_0201dd5c(void);
void func_0201de54(s32 a);
void func_0201df50(void);
void func_0201df90(s32 a, s32 b, s32 c);
void func_0201dfe8(void);
void func_0201e00c(void);
s32 func_0201e020(s32 a);
u16 func_0201e094(s32 a);
u16 func_0201e0ec(s32 a);
u16 func_0201e134(s32 a);
u16 func_0201e18c(s32 a);
void func_0201e1d4(s32 a, s32 b, s32 c, u8 d, s32 e, u8 f);
void func_0201e35c(s32 a, s32 b);
s32 func_0201e39c(s32 a);
s32 func_0201e3f0(void);
Unk0201e1d4C *func_0201e400(s32 a);
Unk0201e1d4C *func_0201e450(void);
s32 func_0201e460(s32 a);
u8 func_0201e4a8(s32 a);
UnkStruct_02039208 func_0201e4d0(s32 a);

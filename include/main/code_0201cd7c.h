#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_0200aed8.h"
#include "main/code_0200a234.h"
#include "code_020459ac.h"
#include "code_0204baf0.h"
struct Unk020391e8;

class UnkStruct_0201d9b8;

struct Unk0201d174 {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ UnkStruct_02039208 mUnk_5c;
    /* 6c */ u8 pad_6c[4];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x58];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ u8 pad_d8[0x44];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d[2];
    /* 11f */ u8 mUnk_11f;
};

struct Unk0201cd7c {
    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk0201d174 *mUnk_04;
    /* 08 */ Unk0201cd7c *mUnk_08;
    /* 0c */ u8 pad_0c[4];
    /* 10 */ UnkStruct_0201d9b8 *mUnk_10;
    /* 14 */ u8 pad_14[4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[4];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[4];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[4];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 pad_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
};

typedef s32 (UnkStruct_0201d9b8::*Unk0201d174Fn)(Unk0201cd7c *, s32, s32, s32);
typedef s32 (UnkStruct_0201d9b8::*Unk0201d49cFn)(Unk0201cd7c *, s32, s32, s32, s32);

class UnkStruct_0201d9b8 {
public:
    UnkStruct_0201d9b8 *func_0201d9b8();
    void func_0201d9e4();
    void func_0201da00();
    void func_0201d998(Unk0201d174 *a, u8 b);
    void func_0201d960(UnkStruct_02039208 *a, u8 b);
    void func_0201d954(Unk0201cd7c *a);
    Unk0201cd7c *func_0201d940();
    s32 func_0201d834(s32 a, s32 b, s32 c);
    s32 func_0201d7a0(s32 a, s32 b, s32 c);
    void func_0201d794();
    s32 func_0201d730();
    void func_0201d6f4(s16 a, u32 b);
    s32 func_0201d624(Unk0201cd7c *a, s32 b, s32 c, s32 d);
    s32 func_0201d49c(Unk0201cd7c *a, s32 b, s32 c, s32 d);
    s32 func_0201d174(Unk0201cd7c *a, s32 b, u32 c, s32 d, s32 e);
    s32 func_0201cd7c(Unk0201cd7c *a, s32 b, u32 c, s32 d, s32 e);

    /* 00 */ u8 *mUnk_00;
    /* 04 */ Unk0201d174 *mUnk_04;
    /* 08 */ UnkStruct_02039208 *mUnk_08;
    /* 0c */ UnkStruct_0201d9b8 *mUnk_0c;
    /* 10 */ Unk0201cd7c *mUnk_10;
    /* 14 */ Unk0201cd7c *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ Unk020391e8 mUnk_1c;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[2];
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
};

void func_0201d708(s32 a);

extern u8 data_0203c628[];
extern u8 data_020ca850;
extern Unk0201d174 *data_020ca8b8;
extern u32 data_02085aa4;
extern s16 data_02080304[];
extern Unk0201cd7c *data_0208ae8c;
extern Unk0201cd7c *data_0208ae94;
extern s32 data_0208ae98;
extern Unk0201d174Fn data_0208ae9c;
extern Unk0201d174Fn data_0208aea4[];
extern Unk0201d49cFn data_0208aebc[][2];

extern "C" {
}

s32 func_ov000_020aab74(void *a, s32 b);

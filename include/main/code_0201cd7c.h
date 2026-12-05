#pragma once

#include "types.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "autoload_2/code_02045760.h"
#include "autoload_2/code_02043380.h"

class UnkStruct_02039208;

class UnkStruct_0201d9b8;

class UnkStruct_020a0edc;

struct Unk0201cd7c {
    /* 00 */ u8 pad_00[4];
    /* 04 */ UnkStruct_020a0edc *mUnk_04;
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
    /* 44 */ s32 mUnk_44;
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

struct Unk0201c1e4A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0201c1e4B : Unk0201cd7c {
    /* 58 */ u8 pad_58[0x10];
    /* 68 */ Unk0201c1e4A mUnk_68;
    /* 70 */ u8 pad_70[4];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

typedef s32 (UnkStruct_0201d9b8::*Unk0201d174Fn)(Unk0201cd7c *, s32, s32, s32);
typedef s32 (UnkStruct_0201d9b8::*Unk0201d49cFn)(Unk0201cd7c *, s32, u32, s32, s32);

class UnkStruct_0201d9b8 {
public:
    UnkStruct_0201d9b8();
    virtual ~UnkStruct_0201d9b8();
    void func_0201d998(UnkStruct_020a0edc *a, u8 b);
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
    u16 func_0201c1e4(u16 a);
    BOOL func_0201c204(s32 a, s32 b);
    BOOL func_0201c254(Unk0201c1e4B *a, s32 b, s32 c, s32 d);
    BOOL func_0201c39c(Unk0201c1e4B *a);
    BOOL func_0201c73c(Unk0201c1e4B *a);
    BOOL func_0201cad8(Unk0201c1e4B *a, s32 b, u32 c);

    /* 04 */ UnkStruct_020a0edc *mUnk_04;
    /* 08 */ UnkStruct_02039208 *mUnk_08;
    /* 0c */ UnkStruct_0201d9b8 *mUnk_0c;
    /* 10 */ Unk0201cd7c *mUnk_10;
    /* 14 */ Unk0201cd7c *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[2];
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
};

#include "main/code_020018ec.h"
#include "main/code_0201b518.h"
#include "main/code_0200aed8.h"
#include "main/code_0200a234.h"
#include "autoload_2/code_02045760.h"
#include "code_0204baf0.h"

void func_0201d708(s32 a);
void func_0201d9e4(void *a);

extern u8 data_ov000_020ca850;
extern u32 data_02085aa4;
extern const s16 data_02080304[];
extern Unk0201cd7c *data_0208ae8c;
extern s32 data_0208ae98;

BOOL func_ov000_020aaf30(void *a, UnkStruct_02039208 *b);
extern Unk0201d174Fn data_0208ae9c;
extern Unk0201d174Fn data_0208aea4[];

extern "C" {
}

s32 func_ov000_020aab74(void *a, s32 b);

#pragma once

#include "ov000/unk_types.h"
#include "types.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

struct Unk020b16a0A {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x58 - 0x46];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u16 mUnk_5a;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u8 pad_66[0x78 - 0x66];
    /* 78 */ s32 mUnk_78[4];
    /* 88 */ u8 pad_88[0x98 - 0x88];
    /* 98 */ s32 mUnk_98[4];
};

struct Unk020b16a0D {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[2];
};

struct Unk020b16a0E {
    /* 000 */ u8 pad_000[0x638];
    /* 638 */ Unk020b16a0D mUnk_638[2];
    /* 658 */ Unk020b16a0D mUnk_658[2];
    /* 678 */ s32 mUnk_678[2][4];
    /* 698 */ s32 mUnk_698[2][4];
};

struct Unk020b16a0C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[2];
};

extern volatile u16 data_ov000_020cad00[];
extern u8 data_ov000_020cac94;
extern u8 data_02085a18;
extern u8 data_02085a14;
extern u8 data_02085a3c;
extern u8 data_ov000_020ca850;
extern s32 data_ov000_020cae0c[];
extern u16 *data_ov000_020cad34;
extern s32 *data_ov000_020cad1c;
extern u16 *data_ov000_020cad18;
extern s32 *data_ov000_020cad20;
extern Unk020b16a0C *data_ov000_020c7bd8[];
extern Unk020b16a0C *data_ov000_020c7c2c[];
extern const s16 data_02080304[];

void func_ov000_020b16a0(void *a, s32 b);

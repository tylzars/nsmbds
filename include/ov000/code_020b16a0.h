#pragma once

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

struct Unk020b16a0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020b16a0C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[2];
};

extern volatile u16 data_ov000_020cad00[];
extern volatile u16 data_ov000_020cad50[];
extern u8 data_ov000_020cac94;
extern u8 data_02085a18;
extern u8 data_02085a14;
extern u8 data_02085a3c;
extern u8 data_ov000_020ca850;
extern Unk020b16a0B data_ov000_020caf18[];
extern Unk020b16a0B data_ov000_020caf1c[];
extern Unk020b16a0B data_ov000_020caf24[];
extern Unk020b16a0B data_ov000_020caf38[];
extern Unk020b16a0B data_ov000_020caf3c[];
extern Unk020b16a0B data_ov000_020caf40[];
extern Unk020b16a0B data_ov000_020caf44[];
extern s32 data_ov000_020cae0c[];
extern u16 *data_ov000_020cad34;
extern s32 *data_ov000_020cad1c;
extern u16 *data_ov000_020cad18;
extern s32 *data_ov000_020cad20;
extern Unk020b16a0C *data_ov000_020c7bd8[];
extern Unk020b16a0C *data_ov000_020c7c2c[];
extern s16 data_02080304[];

void func_ov000_020b16a0(void *a, s32 b);

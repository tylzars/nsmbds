#pragma once

#include "types.h"
#include "main/code_0200a234.h"

struct Unk020abcfc {
    /* 00 */ void *mUnk_00;
    /* 04 */ Unk020abcfc *mUnk_04;
    /* 08 */ u8 pad_08[0x18];
    /* 20 */ void (*mUnk_20)(void *);
    /* 24 */ u8 pad_24[4];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[4];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x60 - 0x3c];
    /* 60 */ u32 mUnk_60;
    /* 64 */ u32 mUnk_64;
    /* 68 */ u8 pad_68;
    /* 69 */ u8 mUnk_69;
    /* 6a */ u8 mUnk_6a;
    /* 6b */ u8 mUnk_6b;
};

struct Unk020abcfcB {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class UnkStruct_020abcfc {
public:
    u32 func_ov000_020abcfc(u32 a, u32 b, s32 c);
    BOOL func_ov000_020aadf8(UnkStruct_02039208 *a, u32 b);
    void func_ov000_020aad48(s32 a, s32 b, s32 c, UnkStruct_02039208 *d);
    u8 func_ov000_020a6ca8();

    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x10 - 0x08];
    /* 10 */ void *mUnk_10;
    /* 14 */ u8 pad_14[4];
    /* 18 */ Unk020abcfcB *mUnk_18;
    /* 1c */ u8 pad_1c[4];
    /* 20 */ s8 *mUnk_20;
    /* 24 */ u8 pad_24[0x30 - 0x24];
    /* 30 */ u32 mUnk_30;
    /* 34 */ u8 pad_34[0x3c - 0x34];
    /* 3c */ u32 mUnk_3c;
    /* 40 */ u8 pad_40[0x48 - 0x40];
    /* 48 */ Unk020abcfc *mUnk_48;
    /* 4c */ u8 pad_4c[0xb7 - 0x4c];
    /* b7 */ u8 mUnk_b7;
};

void func_ov000_0209eefc(s32 a, s32 b, u32 c, u32 d, u8 e, s8 f, u16 g);

extern s32 data_ov000_020cab18;
extern Unk020abcfc *data_ov000_020cabe8;
extern u32 data_02085aa4;

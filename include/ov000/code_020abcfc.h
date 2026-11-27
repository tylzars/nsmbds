#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_0201cd7c.h"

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
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020abcfcF {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

class UnkStruct_020abcfc {
public:
    u32 func_ov000_020abcfc(u32 a, u32 b, s32 c);
    BOOL func_ov000_020aadf8(UnkStruct_02039208 *a, u32 b);
    void func_ov000_020aad48(s32 a, s32 b, s32 c, UnkStruct_02039208 *d);
    u8 func_ov000_020a6ca8();
    u32 func_ov000_020a9c8c();
    s32 func_ov000_020a9d3c(s32 a, s32 b);
    void func_ov000_020a9da4(u32 a);
    u32 func_ov000_020a9dd0();
    u32 func_ov000_020a9f28(u32 a);
    void func_ov000_020aa09c(u32 a, s32 b, u32 c);
    u32 func_ov000_020aa11c(s32 a, s32 b, u32 c, Unk020abcfcF *d);
    u32 func_ov000_020aa3c4(s32 a, s32 b, u32 c);
    u32 func_ov000_020aa6e0(Unk020abcfcB *a, u32 b);
    u32 func_ov000_020aa8ac(Unk020abcfcB *a, u32 b);
    void func_ov000_020aaae4();
    void func_ov000_020aab18();
    void func_ov000_020aab44();
    void func_ov000_020aab70();
    BOOL func_ov000_020aaba8(u32 a);
    BOOL func_ov000_020aabe4(u32 a);
    u32 func_ov000_020aabfc(u32 a, u32 b);
    BOOL func_ov000_020aaea0(UnkStruct_02039208 *a);
    void func_ov000_020aafc0(Unk020abcfcB *a, Unk020abcfcB *b, s8 *c, Unk020abcfcB *d, Unk020abcfcB *e, Unk020abcfcB *f, u32 g);
    void func_ov000_020ab010(s32 a, Unk020abcfcB *b, Unk020abcfcB *c, Unk020abcfcB *d, u32 e);
    void func_ov000_020ab05c();
    void func_ov000_020ab0b0();

    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ Unk020abcfcB *mUnk_08;
    /* 0c */ Unk020abcfcB *mUnk_0c;
    /* 10 */ Unk020abcfcB *mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ Unk020abcfcB *mUnk_18;
    /* 1c */ Unk020abcfcB *mUnk_1c;
    /* 20 */ s8 *mUnk_20;
    /* 24 */ UnkStruct_0201d9b8 *mUnk_24;
    /* 28 */ u8 pad_28[0x30 - 0x28];
    /* 30 */ u32 mUnk_30;
    /* 34 */ u8 pad_34[4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ u32 mUnk_3c;
    /* 40 */ u8 pad_40[0x48 - 0x40];
    /* 48 */ Unk020abcfc *mUnk_48;
    /* 4c */ u8 pad_4c[0x54 - 0x4c];
    /* 54 */ u8 *mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 *mUnk_64;
    /* 68 */ u8 pad_68[0x70 - 0x68];
    /* 70 */ u8 *mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ u32 mUnk_7c;
    /* 80 */ u32 mUnk_80;
    /* 84 */ u32 mUnk_84;
    /* 88 */ u8 pad_88[0x8e - 0x88];
    /* 8e */ s8 mUnk_8e;
    /* 8f */ u8 pad_8f[0x98 - 0x8f];
    /* 98 */ u16 mUnk_98;
    /* 9a */ u8 mUnk_9a;
    /* 9b */ u8 mUnk_9b;
    /* 9c */ u16 mUnk_9c;
    /* 9e */ u8 mUnk_9e;
    /* 9f */ u8 mUnk_9f;
    /* a0 */ u8 pad_a0[0xa4 - 0xa0];
    /* a4 */ u8 mUnk_a4;
    /* a5 */ u8 mUnk_a5;
    /* a6 */ u8 pad_a6[0xa9 - 0xa6];
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 mUnk_aa;
    /* ab */ u8 pad_ab[0xaf - 0xab];
    /* af */ u8 mUnk_af;
    /* b0 */ u8 mUnk_b0;
    /* b1 */ s8 mUnk_b1;
    /* b2 */ u8 mUnk_b2;
    /* b3 */ u8 mUnk_b3;
    /* b4 */ u8 mUnk_b4;
    /* b5 */ u8 mUnk_b5;
    /* b6 */ u8 pad_b6;
    /* b7 */ u8 mUnk_b7;
};

void func_ov000_0209eefc(s32 a, s32 b, u32 c, u32 d, u8 e, s8 f, u16 g);

extern s32 data_ov000_020cab18;
extern Unk020abcfc *data_ov000_020cabe8;
extern u32 data_02085aa4;

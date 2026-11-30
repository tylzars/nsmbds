#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_0201cd7c.h"
#include "main/code_0202509c.h"

class UnkStruct_020986e0;
class UnkStruct_020a8140;

typedef void (*Unk020abcfcFn)(void *);

struct Unk020ab18cA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ Unk020abcfcFn mUnk_14;
    /* 18 */ Unk020abcfcFn mUnk_18;
};

struct Unk020abcfcC {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x11c - 0x68];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d[0x778 - 0x11d];
    /* 778 */ u32 mUnk_778;
};

struct Unk020abcfc {
    Unk020abcfc();
    ~Unk020abcfc();
    void func_ov000_020ab18c();
    void func_ov000_020ab2cc();
    void func_ov000_020ab350();
    void func_ov000_020ab3b4();
    void func_ov000_020ab40c(Unk020ab18cA *a, UnkStruct_020391e8 *b);
    void func_ov000_020ab560(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c);
    void func_ov000_020ab6bc(s32 a, s32 b, s32 c, s32 d, UnkStruct_020391e8 *e);
    void func_ov000_020ab7b8(UnkStruct_020986e0 *a, Unk020ab18cA *b, u32 c, u8 d, UnkStruct_020391e8 *e);
    void func_ov000_020ab81c(UnkStruct_020986e0 *a, s32 b, s32 c, s32 d, s32 e, void *f, Unk020abcfcFn g, Unk020abcfcFn h, u32 i, u8 j, UnkStruct_020391e8 *k);
    void func_ov000_020ab898();

    /* 00 */ UnkStruct_020986e0 *mUnk_00;
    /* 04 */ Unk020abcfc *mUnk_04;
    /* 08 */ Unk020abcfc *mUnk_08;
    /* 0c */ UnkStruct_020a8140 *mUnk_0c;
    /* 10 */ UnkStruct_020a8140 *mUnk_10;
    /* 14 */ UnkStruct_020a8140 *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ Unk020abcfcFn mUnk_1c;
    /* 20 */ Unk020abcfcFn mUnk_20;
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ UnkStruct_020391e8 mUnk_30;
    /* 3c */ UnkStruct_020391e8 mUnk_3c;
    /* 48 */ UnkStruct_020391e8 mUnk_48;
    /* 54 */ UnkStruct_020391e8 mUnk_54;
    /* 60 */ u32 mUnk_60;
    /* 64 */ u32 mUnk_64;
    /* 68 */ u8 mUnk_68;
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
    u32 func_ov000_020ac7bc(u32 a, s32 b);
    u32 func_ov000_020acc78(u32 a);
    BOOL func_ov000_020aadf8(UnkStruct_02039208 *a, u32 b);
    BOOL func_ov000_020aaea0(UnkStruct_02039208 *a);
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
    void func_ov000_020aafc0(Unk020abcfcB *a, Unk020abcfcB *b, s8 *c, const Unk020abcfcB *d, Unk020abcfcB *e, Unk020abcfcB *f, u32 g);
    void func_ov000_020ab010(s32 a, const Unk020abcfcB *b, Unk020abcfcB *c, Unk020abcfcB *d, u32 e);
    void func_ov000_020ab05c();
    void func_ov000_020ab0b0();
    u32 func_ov000_020aba68(Unk020abcfc *a, u32 b, s32 c);
    u32 func_ov000_020abc90(Unk020abcfc *a, u32 b);
    u32 func_ov000_020ac21c(u32 a, u32 b);
    u32 func_ov000_020ac288(u32 a, s32 b);
    u32 func_ov000_020ac750(u32 a);

    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ const Unk020abcfcB *mUnk_08;
    /* 0c */ Unk020abcfcB *mUnk_0c;
    /* 10 */ Unk020abcfcB *mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ Unk020abcfcB *mUnk_18;
    /* 1c */ Unk020abcfcB *mUnk_1c;
    /* 20 */ s8 *mUnk_20;
    /* 24 */ UnkStruct_0201d9b8 *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u32 mUnk_3c;
    /* 40 */ Unk020abcfc *mUnk_40;
    /* 44 */ Unk020abcfc *mUnk_44;
    /* 48 */ Unk020abcfc *mUnk_48;
    /* 4c */ u8 pad_4c[4];
    /* 50 */ s32 mUnk_50;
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

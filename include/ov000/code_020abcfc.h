#pragma once

#include "types.h"
#include "ov000/code_020a6c28.h"
#include "main/code_0200a234.h"
#include "main/code_0201cd7c.h"
#include "main/code_0202509c.h"

class UnkStruct_020986e0;

typedef void (*Unk020abcfcFn)(void *, void *);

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
    void func_ov000_020ab40c(const Unk020ab18cA *a, UnkStruct_02039208 *b);
    void func_ov000_020ab560(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c);
    void func_ov000_020ab6bc(s32 a, s32 b, s32 c, s32 d, UnkStruct_02039208 *e);
    void func_ov000_020ab7b8(UnkStruct_020986e0 *a, Unk020ab18cA *b, u32 c, u8 d, UnkStruct_02039208 *e);
    void func_ov000_020ab81c(UnkStruct_020986e0 *a, s32 b, s32 c, s32 d, s32 e, void *f, Unk020abcfcFn g,
                             Unk020abcfcFn h, u32 i, u8 j, UnkStruct_02039208 *k);
    void func_ov000_020ab898();

    /* 00 */ UnkStruct_020986e0 *mUnk_00;
    /* 04 */ Unk020abcfc *mUnk_04;
    /* 08 */ Unk020abcfc *mUnk_08;
    /* 0c */ UnkStruct_020a6c28 *mUnk_0c[3];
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

struct Unk020abcfcF {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};


void func_ov000_0209eefc(s32 a, s32 b, u8 c, u32 d, u8 e, s8 f, u16 g);

extern s32 data_ov000_020cab18;
extern Unk020abcfc *data_ov000_020cabe8;
extern u32 data_02085aa4;

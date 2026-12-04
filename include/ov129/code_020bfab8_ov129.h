#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "main/code_0200e73c.h"
#include "main/code_0200f3d8.h"
#include "main/code_0202509c.h"

struct Unk020bfab8A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x2];
};

struct Unk020bfab8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 pad_15[0x3];
};

class UnkStruct_020bfab8 {
public:
    UnkStruct_020bfab8();
    virtual ~UnkStruct_020bfab8();
    BOOL func_ov129_020bfab8();
    BOOL func_ov129_020bfb0c(s32 a);
    u8 func_ov129_020bfb78(s32 a);
    void func_ov129_020bfcb8(s32 a, u8 b);
    void func_ov129_020bfd00(s32 a);
    void func_ov129_020bfd78(s32 a, s32 b);
    void func_ov129_020bfdd8(s32 a, s32 b);
    void func_ov129_020bfe38();
    void func_ov129_020bfe7c();
    void func_ov129_020bff80();
    void func_ov129_020bffd8();
    void func_ov129_020c0108();
    s16 func_ov129_020c0150(s32 a);
    void func_ov129_020c0160(s32 a);
    void func_ov129_020c0210(u8 a);
    void func_ov129_020c022c(u8 a, s32 b);
    void func_ov129_020c02d4(s32 a);
    void func_ov129_020c031c(s32 a);
    void func_ov129_020c047c();
    void func_ov129_020c04c0(s32 a, s32 b, s32 c);
    void func_ov129_020c0530(s32 a, s32 b, s32 c);
    void func_ov129_020c05a0(s32 a, s32 b, s32 c);
    void func_ov129_020c0610(s32 a, s32 b, s32 c);
    s32 func_ov129_020c0680(s32 a);
    void func_ov129_020c06dc();
    void func_ov129_020c0afc();
    void func_ov129_020c0b14();
    void func_ov129_020c0b54();

    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ Unk020bfab8A mUnk_18[4];
    /* 68 */ Unk020bfab8B mUnk_68[4];
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ u8 mUnk_d0;
    /* d1 */ s8 mUnk_d1;
    /* d2 */ u8 pad_d2[0x2];
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
    /* e8 */ u16 mUnk_e8;
    /* ea */ u8 pad_ea[0x2];
    /* ec */ u8 mUnk_ec;
    /* ed */ u8 mUnk_ed;
    /* ee */ u8 mUnk_ee;
    /* ef */ u8 pad_ef[0x1];
    /* f0 */ s32 mUnk_f0;
    /* f4 */ u8 pad_f4[0x4];
    /* f8 */ u8 mUnk_f8;
    /* f9 */ u8 mUnk_f9;
    /* fa */ u8 mUnk_fa;
    /* fb */ u8 pad_fb[0x1];
};

extern UnkStruct_020bfab8 *data_ov129_02121ad8;
extern const s32 data_ov129_02114f6c[];
extern const s32 data_ov129_02114f7c[];
extern const s32 data_ov129_02114f8c[];

void func_ov129_020c029c(s32 a, u8 b);
u8 func_ov129_020c033c(s32 a);
s16 func_ov129_020c0370(s32 a);
void func_ov129_020c03a4(s32 a);
void func_ov129_020c03d4(s32 a, s32 b);
void func_ov129_020c0428(s32 a, s32 b);

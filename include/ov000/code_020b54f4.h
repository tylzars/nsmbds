#pragma once

#include "types.h"
#include "unk_types.h"
#include "code_0204baf0.h"
#include "code_02066e64.h"
#include "ov000/code_020b4d94.h"

struct Unk020fa77c {
    /* 0x00 */ u8 pad_00[2];
    /* 0x02 */ u16 mUnk_02;
    /* 0x04 */ u16 mUnk_04;
};

struct Unk020b5ad8A {
    /* 0x00 */ u8 *mUnk_00;
    /* 0x04 */ u8 *mUnk_04;
    /* 0x08 */ u8 pad_08[8];
    /* 0x10 */ s32 mUnk_10;
    /* 0x14 */ u8 pad_14[0x20];
    /* 0x34 */ u16 mUnk_34;
    /* 0x36 */ u16 mUnk_36;
    /* 0x38 */ u8 mUnk_38;
    /* 0x39 */ u8 mUnk_39;
    /* 0x3a */ u8 mUnk_3a;
    /* 0x3b */ u8 mUnk_3b;
};

class UnkStruct_020b5ad8 {
public:
    s32 func_ov000_020b5ac8(s32 a);
    void func_ov000_020b5ad8(s32 a, s32 b, s32 c, s32 d);
    void func_ov000_020b5cc4(s32 a, s32 b);
    void func_ov000_020b5d7c(u32 a, u16 b);
    void func_ov000_020b617c(s32 a);
    s32 func_ov000_020b61b8(s32 a);
    s32 func_ov000_020b62c8(s32 a);
    void func_ov000_020b63d8(s32 a);
    void func_ov000_020b6494(s32 a);
    void func_ov000_020b5e8c(s32 a, s32 b);
    void func_ov000_020b9304(s32 a, s32 b, s32 c);
    void func_ov000_020b9aa8(s32 a, s32 b, s32 c, s32 d);

    /* 0x000 */ u8 pad_000[0x5a4];
    /* 0x5a4 */ s32 mUnk_5a4;
    /* 0x5a8 */ s32 mUnk_5a8;
    /* 0x5ac */ u8 pad_5ac[0x14];
    /* 0x5c0 */ Unk020b5ad8A mUnk_5c0[2];
};

typedef void (UnkStruct_020b4d94::*Unk020b54f4Fn)(Unk020b4d94A *);

extern Unk020b54f4Fn data_ov000_020cb640[];
extern s32 data_02085a84;
extern u16 data_ov000_020cacbc;
extern u16 data_ov000_020c77d8[];
extern u16 data_ov000_020c77b8[];
extern u16 data_ov000_020c7638[];
extern u16 data_ov000_020c7324[];
extern u16 data_ov000_020c7658[];
extern u16 data_ov000_020c7648[];
extern u8 data_ov000_020c726c[];
extern u16 *data_ov000_020cae50[];
extern u16 *data_ov000_020cafe0[];
extern u32 data_ov000_020ca8c0;
extern u8 data_ov000_020ca850;
extern u8 data_ov000_020caca4[];
extern u8 data_ov000_020cacd4[];
extern s32 data_ov000_020cad6c[];
extern s32 data_ov000_020cadbc[];
extern s32 data_ov000_020cadec[];
extern s32 data_ov000_020cade4[];
extern u8 *data_0208b168[14];

Unk020fa77c *func_ov010_020fa77c(u8 a);
u32 func_0200e6f4(void);

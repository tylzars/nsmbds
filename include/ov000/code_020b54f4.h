#pragma once

#include "ov000/unk_types.h"
#include "ov000/code_020c356c.h"
#include "types.h"
#include "unk_types.h"
#include "code_0204baf0.h"
#include "code_02066e64.h"
#include "ov000/code_020b4d94.h"
#include "ov000/code_020b7f28_types.h"
#include "main/code_0200a234.h"
#include "main/code_0200da60.h"
#include "main/code_0201e64c.h"

struct Unk020b5e8cA {
    /* 0x00 */ s16 mUnk_00;
    /* 0x02 */ s16 mUnk_02;
    /* 0x04 */ s32 mUnk_04;
    /* 0x08 */ s32 mUnk_08;
    /* 0x0c */ s32 mUnk_0c;
};

struct Unk020b5ad8A {
    /* 0x00 */ Unk020b5e8cA *mUnk_00;
    /* 0x04 */ Unk020b5e8cA *mUnk_04;
    /* 0x08 */ s32 mUnk_08;
    /* 0x0c */ s32 mUnk_0c;
    /* 0x10 */ s32 mUnk_10;
    /* 0x14 */ s32 mUnk_14;
    /* 0x18 */ s32 mUnk_18;
    /* 0x1c */ s32 mUnk_1c;
    /* 0x20 */ s32 mUnk_20;
    /* 0x24 */ s32 mUnk_24;
    /* 0x28 */ s32 mUnk_28;
    /* 0x2c */ u8 pad_2c[4];
    /* 0x30 */ s32 mUnk_30;
    /* 0x34 */ u16 mUnk_34;
    /* 0x36 */ u16 mUnk_36;
    /* 0x38 */ u8 mUnk_38;
    /* 0x39 */ u8 mUnk_39;
    /* 0x3a */ u8 mUnk_3a;
    /* 0x3b */ u8 mUnk_3b;
};

struct Unk020b659cA {
    /* 0x00 */ u16 mUnk_00;
    /* 0x02 */ u16 mUnk_02;
};

typedef void (UnkStruct_020b2408::*Unk020b54f4Fn)(Unk020b4d94A *);

extern s32 data_02085a84;
extern u16 data_ov000_020cacbc;
extern u16 data_ov000_020c77d8[];
extern u16 data_ov000_020c77b8[];
extern u16 data_ov000_020c7638[];
extern u16 data_ov000_020c7324[];
extern u16 data_ov000_020c7658[];
extern u16 data_ov000_020c7648[];
extern u8 data_ov000_020c726c[];
extern u16 *data_ov000_020cafe0[];
extern u32 data_ov000_020ca8c0;
extern u8 data_ov000_020ca850;
extern u8 data_ov000_020caca4[];
extern s32 data_ov000_020cadbc[];
extern s32 data_ov000_020cade4[];

#include "ov000/code_020b2408.h"

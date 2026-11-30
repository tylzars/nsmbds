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

struct Unk020fa77c {
    /* 0x00 */ u8 pad_00[2];
    /* 0x02 */ u16 mUnk_02;
    /* 0x04 */ u16 mUnk_04;
};

struct Unk020b5ad8A {
    /* 0x00 */ u8 *mUnk_00;
    /* 0x04 */ u8 *mUnk_04;
    /* 0x08 */ s32 mUnk_08;
    /* 0x0c */ s32 mUnk_0c;
    /* 0x10 */ s32 mUnk_10;
    /* 0x14 */ s32 mUnk_14;
    /* 0x18 */ s32 mUnk_18;
    /* 0x1c */ s32 mUnk_1c;
    /* 0x20 */ s32 mUnk_20;
    /* 0x24 */ s32 mUnk_24;
    /* 0x28 */ u8 pad_28[8];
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

struct Unk020b659cB {
    /* 0x00 */ u16 mUnk_00;
    /* 0x02 */ u8 pad_02[10];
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
    void func_ov000_020b659c(void);
    void func_ov000_020b668c(void);
    void func_ov000_020b67a8(void);
    void func_ov000_020b6924(void);
    void func_ov000_020b69d4(void);
    void func_ov000_020b6a88(void);
    void func_ov000_020b6b5c(void);
    void func_ov000_020b6e34(void);
    void func_ov000_020b7194(void);
    void func_ov000_020b7264(void);
    void func_ov000_020b72a4(void);
    void func_ov000_020b73d4(void);
    void func_ov000_020b74a4(void);
    void func_ov000_020b75b4(void);
    void func_ov000_020b76c4(void);
    void func_ov000_020b7764(void);
    void func_ov000_020b784c(void);
    void func_ov000_020b9304(s32 a, s32 b, s32 c);
    void func_ov000_020b9aa8(s32 a, s32 b, s32 c, s32 d);
    void func_ov000_020b7f28();
    void func_ov000_020b7fe4();
    void func_ov000_020b807c();
    void func_ov000_020b8184();
    void func_ov000_020b8364(s32 b);
    void func_ov000_020b85fc(s32 b, s32 c, u8 d, s32 e);
    void func_ov000_020b9158(s32 b);
    s32 func_ov000_020b9900(u8 *b, s32 c, s32 d);
    s32 func_ov000_020ba1b4(u8 *b, s32 c, s32 d);
    void func_ov000_020ba7ec(s32 b);
    void func_ov000_020ba89c(s32 b);
    void func_ov000_020bc800(u32 b);
    void func_ov000_020bcbe8();
    void func_ov000_020bce40(u16 b);
    void func_ov000_020bcfc4();

    /* 0x000 */ u8 pad_000[0x478];
    /* 0x478 */ u8 mUnk_478[2];
    /* 0x47a */ u8 pad_47a[2];
    /* 0x47c */ Unk020b659cB mUnk_47c[2];
    /* 0x494 */ u8 pad_494[0x4ac - 0x494];
    /* 0x4ac */ Unk020b659cB mUnk_4ac[2];
    /* 0x4c4 */ u16 mUnk_4c4;
    /* 0x4c6 */ u16 mUnk_4c6;
    /* 0x4c8 */ u8 mUnk_4c8;
    /* 0x4c9 */ u8 pad_4c9;
    /* 0x4ca */ u16 mUnk_4ca;
    /* 0x4cc */ u8 pad_4cc[2];
    /* 0x4ce */ u16 mUnk_4ce;
    /* 0x4d0 */ u16 mUnk_4d0;
    /* 0x4d2 */ u16 mUnk_4d2;
    /* 0x4d4 */ u16 mUnk_4d4;
    /* 0x4d6 */ u16 mUnk_4d6;
    /* 0x4d8 */ u16 mUnk_4d8;
    /* 0x4da */ u8 pad_4da[0x4de - 0x4da];
    /* 0x4de */ u16 mUnk_4de;
    /* 0x4e0 */ u16 mUnk_4e0;
    /* 0x4e2 */ u16 mUnk_4e2;
    /* 0x4e4 */ u16 mUnk_4e4;
    /* 0x4e6 */ u16 mUnk_4e6;
    /* 0x4e8 */ u16 mUnk_4e8;
    /* 0x4ea */ u16 mUnk_4ea;
    /* 0x4ec */ u16 mUnk_4ec;
    /* 0x4ee */ u16 mUnk_4ee;
    /* 0x4f0 */ u16 mUnk_4f0;
    /* 0x4f2 */ Unk020b659cA mUnk_4f2[4];
    /* 0x502 */ u8 pad_502[0x52c - 0x502];
    /* 0x52c */ u8 mUnk_52c;
    /* 0x52d */ u8 mUnk_52d;
    /* 0x52e */ u8 pad_52e[0x564 - 0x52e];
    /* 0x564 */ s32 mUnk_564[2];
    /* 0x56c */ u8 pad_56c[0x5a4 - 0x56c];
    /* 0x5a4 */ s32 mUnk_5a4;
    /* 0x5a8 */ s32 mUnk_5a8;
    /* 0x5ac */ s32 mUnk_5ac[2];
    /* 0x5b4 */ u8 pad_5b4[0xc];
    /* 0x5c0 */ Unk020b5ad8A mUnk_5c0[2];
    /* 0x638 */ u8 pad_638[0x7294 - 0x638];
    /* 0x7294 */ Unk020b7f28A mUnk_7294[2];
    /* 0x731c */ u8 pad_731c[0xa864 - 0x731c];
    /* 0xa864 */ u8 mUnk_a864[2][0x30];
    /* 0xa8c4 */ u8 pad_a8c4[0xa940 - 0xa8c4];
    /* 0xa940 */ s32 mUnk_a940;
};

typedef void (Unk020c356cA::*Unk020b54f4Fn)(Unk020b4d94A *);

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

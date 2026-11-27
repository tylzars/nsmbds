#pragma once

#include "types.h"
#include "code_01ffd0b0.h"
#include "code_0204baf0.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "main/code_0200a234.h"
#include "main/code_02007f70.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "ov000/code_020b16a0.h"
#include "ov000/unk_types.h"

struct Unk020af0ccA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[2];
};

struct Unk020af0ccB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[8];
};

struct Unk020af0ccC {
    /* 00 */ u8 pad_00[8];
};

struct Unk020af0cc {
    /* 0000 */ u8 pad_0000[0x64];
    /* 0064 */ u8 mUnk_0064[0x200];
    /* 0264 */ u8 mUnk_0264[0x200];
    /* 0464 */ u16 mUnk_0464;
    /* 0466 */ u8 pad_0466[0xa];
    /* 0470 */ u16 mUnk_0470;
    /* 0472 */ u8 pad_0472[0x22];
    /* 0494 */ Unk020af0ccB mUnk_0494[13];
    /* 0530 */ s32 mUnk_0530;
    /* 0534 */ u8 pad_0534[0x388];
    /* 08bc */ Unk020af0ccA mUnk_08bc[64];
    /* 0bbc */ u8 mUnk_0bbc[4];
    /* 0bc0 */ u8 mUnk_0bc0[0x9a0];
    /* 1560 */ Unk020af0ccC mUnk_1560[2969];
    /* 7228 */ u16 mUnk_7228[6994];
    /* a8cc */ u16 *mUnk_a8cc;
    /* a8d0 */ u8 pad_a8d0[0x18];
    /* a8e8 */ u16 mUnk_a8e8;
};

extern u8 data_ov000_020caca8[];
extern s32 data_ov000_020cae1c[2];
extern s32 data_ov000_020cad94[2];
extern s32 data_ov000_020cada4[2];
extern s32 data_ov000_020cad8c[2];
extern s32 data_02085aa8;
extern s32 data_02085a7c;
extern s32 data_02085a84;
extern u32 data_02085aa4;
extern s32 data_02085a94;
extern u8 data_ov000_020cac8c;
extern u8 data_ov000_020cac84;
extern u8 data_ov000_020cac88;
extern u8 data_ov000_020cac90;
extern u16 data_ov000_020cacbc;
extern u64 data_0208af3c;
extern s32 data_ov000_020cad54;
extern s32 data_ov000_020cad2c;
extern u16 *data_ov000_020cafe0[];
extern u16 *data_ov000_020cae50[];
extern Unk020b16a0B data_ov000_020caf20[];
extern u8 data_ov000_020c7c80[];
extern u8 data_ov000_020c7cec[];
extern u16 data_ov000_020c77d8[];
extern u32 data_ov000_020c8224[];
extern u32 data_ov000_020c8484[];
extern u16 data_ov000_020c7958[];
extern u32 data_ov000_020c770c[];
extern u8 data_ov000_020c75b8[];
extern u8 data_ov000_020c754c[];
extern u8 data_ov000_020c7234[];
extern u8 data_ov000_020c757c[];
extern u8 data_ov000_020c7558[];
extern u16 data_ov000_020c74d4[];
extern u8 data_ov000_020c723c[];

u32 func_0200e6f4(void);
void func_ov010_020f4588(void *a);
s32 func_ov010_020f451c(void *a, s32 b);
s32 func_ov010_020f4658(void *a);
void func_ov010_020f4660(void *a);
void func_ov010_020f6488(void);
void func_ov000_020b3744(Unk020af0cc *a);
void func_ov000_020b3924(Unk020af0cc *a, s32 b);
u16 func_ov000_020b0c48(s32 a, u16 b, u16 c, u16 d, s32 e);

void func_ov000_020af0cc(Unk020af0cc *a, s32 b);
void func_ov000_020af2dc(Unk020af0cc *a);
void func_ov000_020af30c(s32 a, u16 b, u16 c, u16 d, s32 e);
BOOL func_ov000_020af790(Unk020af0cc *a, u16 b, u16 c);
void func_ov000_020af844(Unk020af0cc *a, u16 b, u16 c);
s32 func_ov000_020af8f0(s32 a, u16 b, u16 c, s32 d);
void func_ov000_020af96c(void);
void func_ov000_020afa30(Unk020af0cc *a, u32 b);
u32 func_ov000_020afb68(Unk020af0cc *a, u32 b, u32 c);
u32 func_ov000_020afc58(Unk020af0cc *a, u32 b);
u32 func_ov000_020afc9c(Unk020af0cc *a, u32 b, u32 c);
void func_ov000_020afd4c(Unk020af0cc *a, u16 b, u16 c);
void func_ov000_020afe68(Unk020af0cc *a, u16 b, u16 c, u16 d);
u16 func_ov000_020aff70(Unk020af0cc *a, u16 b, u16 c, u16 d);
void func_ov000_020b02ac(u16 a);
u16 *func_ov000_020b02bc(Unk020af0cc *a, u16 b, u16 c);
u8 func_ov000_020b0308(Unk020af0cc *a, u16 b, u16 c);
void func_ov000_020b035c(Unk020af0cc *a);
void func_ov000_020b04c4(Unk020af0cc *a);
s32 func_ov000_020b05ac(s32 a);
BOOL func_ov000_020b05c4(Unk01ffd290 *a);
BOOL func_ov000_020b0600(Unk01ffd290 *a);

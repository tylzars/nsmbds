#pragma once

#include "types.h"
#include "code_0204baf0.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020c356c.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "main/code_020119e8.h"

struct Unk020b063cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020b063cS {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[3];
};

struct Unk020b063cR {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ Unk020b063cB mUnk_08;
    /* 18 */ u8 pad_18[4];
    /* 1c */ Unk020b063cS mUnk_1c[8];
    /* bc */ u8 mUnk_bc;
    /* bd */ u8 mUnk_bd;
    /* be */ u8 pad_be[2];
};

struct Unk020b063cK {
    /* 000 */ Unk020b063cR mUnk_000[4];
    /* 300 */ u8 mUnk_300;
    /* 301 */ u8 pad_301[3];
};

struct Unk020b063cD {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
};

struct Unk020b063cF {
    /* 00 */ s32 mUnk_00[4][2];
    /* 20 */ s32 mUnk_20[4][2];
    /* 40 */ u8 mUnk_40[4];
};

struct Unk020b063cE {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x18];
};

struct Unk020b063cH {
    /* 0000 */ u8 pad_0000[0x7824];
    /* 7824 */ Unk020b063cR mUnk_7824;
};

struct Unk020b063cG {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[10];
};

struct Unk020b063cA {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
};

class UnkStruct_020b063c : public UnkStruct_0203bce0 {
public:
    UnkStruct_020b063c();
    virtual ~UnkStruct_020b063c();
    UnkStruct_020b063c *func_ov000_020acd84();
    UnkStruct_020b063c *func_ov000_020acdc4();
    void func_ov000_020b0678(s32 a);
    void func_ov000_020b0714(s32 a);
    void func_ov000_020b099c();
    void func_ov000_020b0a38(s32 a);
    void func_ov000_020b0acc(s32 a);
    void func_ov000_020b0be4(s32 a);
    u16 func_ov000_020b0c48(u16 a, u16 b, u16 c, s32 d);
    void func_ov000_020b0ea4(s32 a);
    void func_ov000_020b0f8c(Unk020b063cB *a, s32 b, u8 c, u8 d, u8 e);
    void func_ov000_020b1040(Unk020b063cB *a, u8 b, u8 c);
    void func_ov000_020b10b4(Unk020b063cB *a, u8 b);
    void func_ov000_020b1194(Unk020b063cB *a, u8 b);
    void func_ov000_020b1510(s32 a);
    void func_ov000_020b163c(s32 a);
    void func_ov000_020b1d6c(s32 a, u16 b);
    void func_ov000_020b1e4c(s32 a, u16 b);
    void func_ov000_020b1f6c();
    u32 func_ov000_020b0308(u16 a, u16 b);
    void func_ov000_020afd4c(u16 a, u16 b);
    void func_ov000_020af844(u16 a, u16 b);
    void *func_ov000_020ae50c(void *a, s32 b);

    /* 05c */ u8 pad_05c[0x468 - 0x5c];
    /* 468 */ u16 mUnk_468;
    /* 46a */ u16 mUnk_46a;
    /* 46c */ u16 mUnk_46c;
    /* 46e */ u8 pad_46e[4];
    /* 472 */ u16 mUnk_472;
    /* 474 */ u16 mUnk_474;
    /* 476 */ u8 pad_476[2];
    /* 478 */ u8 mUnk_478[2];
    /* 47a */ u8 pad_47a[0x494 - 0x47a];
    /* 494 */ Unk020b063cG mUnk_494[2];
    /* 4ac */ u8 pad_4ac[0x564 - 0x4ac];
    /* 564 */ void *mUnk_564[2];
    /* 56c */ u8 pad_56c[0x5ac - 0x56c];
    /* 5ac */ void *mUnk_5ac[2];
    /* 5b4 */ u8 pad_5b4[0x678 - 0x5b4];
    /* 678 */ s32 mUnk_678[2][4];
    /* 698 */ s32 mUnk_698[2][4];
    /* 6b8 */ u8 pad_6b8[0xbbc - 0x6b8];
    /* bbc */ UnkStruct_020f46f4 mUnk_bbc;
    /* 19d8 */ Unk020b063cD mUnk_19d8[16][4][16];
    /* 71d8 */ u8 pad_71d8[0x7294 - 0x71d8];
    /* 7294 */ Unk020b063cF mUnk_7294[16];
    /* 76d4 */ u8 pad_76d4[0x781c - 0x76d4];
    /* 781c */ void *mUnk_781c[2];
    /* 7824 */ Unk020b063cK mUnk_7824[2];
    /* 7e2c */ u8 pad_7e2c[0xa864 - 0x7e2c];
    /* a864 */ Unk020b063cE mUnk_a864[2];
    /* a8c4 */ u8 pad_a8c4[8];
    /* a8cc */ s32 mUnk_a8cc;
    /* a8d0 */ s32 mUnk_a8d0;
    /* a8d4 */ s32 mUnk_a8d4;
    /* a8d8 */ s32 mUnk_a8d8;
    /* a8dc */ s32 mUnk_a8dc;
    /* a8e0 */ s32 mUnk_a8e0;
    /* a8e4 */ s32 mUnk_a8e4;
    /* a8e8 */ u16 mUnk_a8e8;
    /* a8ea */ u16 mUnk_a8ea;
    /* a8ec */ u8 mUnk_a8ec;
};

void func_ov000_020b0a24(void);
void func_ov010_020f4724(void *a);

extern u8 data_ov000_020cacb4[];
extern u8 data_ov000_020cacb8[];
extern u8 data_ov000_020cacc4[];
extern u8 data_ov000_020cacd8[];
extern u8 data_ov000_020cacdc[];
extern s32 data_ov000_020cae60[2][2];
extern s32 data_ov000_020cae70[2][2];
extern u16 *data_ov000_020cafe0[];
extern u32 data_ov000_020ca8d0;
extern u64 data_0208af3c;
extern s32 data_02085a7c;
extern s32 data_02085a84;
extern u16 data_ov000_020c7d7c[];
extern u16 data_ov000_020c7e14[];

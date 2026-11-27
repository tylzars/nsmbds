#pragma once

#include "ov000/unk_types.h"
#include "types.h"
#include "registers.h"
#include "ov000/code_020b7f28.h"
#include "main/code_020018ec.h"

struct Unk020ba33cB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[2];
    /* 08 */ s32 mUnk_08;
};

struct Unk020ba33cC {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[10];
};

struct Unk020ba33cE {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xbc];
};

struct Unk020ba33cF {
    /* 000 */ Unk020ba33cE mUnk_000[4];
    /* 300 */ u8 pad_300[4];
};

struct Unk020ba33cA {
    /* 000 */ u8 pad_000[0x468];
    /* 468 */ u16 mUnk_468;
    /* 46a */ u16 mUnk_46a;
    /* 46c */ u16 mUnk_46c;
    /* 46e */ u16 mUnk_46e;
    /* 470 */ u16 mUnk_470;
    /* 472 */ u16 mUnk_472;
    /* 474 */ u16 mUnk_474;
    /* 476 */ u8 pad_476[2];
    /* 478 */ u8 mUnk_478[2];
    /* 47a */ u8 pad_47a[2];
    /* 47c */ Unk020ba33cB mUnk_47c[2];
    /* 494 */ Unk020ba33cC mUnk_494[2];
    /* 4ac */ u8 pad_4ac[0x71d8 - 0x4ac];
    /* 71d8 */ s32 mUnk_71d8[2];
    /* 71e0 */ u8 pad_71e0[0x7218 - 0x71e0];
    /* 7218 */ s32 mUnk_7218[2];
    /* 7220 */ u8 pad_7220[0x7228 - 0x7220];
    /* 7228 */ u16 mUnk_7228[2];
    /* 722c */ u8 pad_722c[0x7838 - 0x722c];
    /* 7838 */ Unk020ba33cF mUnk_7838[2];
    /* 7e40 */ u8 pad_7e40[0xa8cc - 0x7e40];
    /* a8cc */ void *mUnk_a8cc;
    /* a8d0 */ u8 pad_a8d0[0xa8e8 - 0xa8d0];
    /* a8e8 */ u16 mUnk_a8e8;
    /* a8ea */ u8 pad_a8ea[0xa91c - 0xa8ea];
    /* a91c */ s32 mUnk_a91c[3][2];
};

struct Unk020ba33cBg {
    u16 mUnk_0 : 2;
    u16 mUnk_2 : 4;
    u16 mUnk_6 : 1;
    u16 mUnk_7 : 1;
    u16 mUnk_8 : 5;
    u16 mUnk_d : 1;
    u16 mUnk_e : 2;
};

void func_ov000_020ba33c(Unk020ba33cA *a, s32 b);
void func_ov000_020ba49c(Unk020ba33cA *a, s32 b);
void func_ov000_020ba604(Unk020ba33cA *a, s32 b);
void func_ov000_020ba67c(Unk020ba33cA *a, s32 b);
void func_ov000_020ba6f8(Unk020ba33cA *a, s32 b);
void func_ov000_020ba770(Unk020ba33cA *a, s32 b);
void func_ov000_020ba944(void);
void func_ov000_020ba968(void);
void func_02003080(void *a);
void func_020201a0(u32 a);



struct Unk020baa5cA {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ s32 mUnk_5c[2];
};

class UnkStruct_020ba98c : public UnkStruct_020b063c {
public:
    UnkStruct_020ba98c() {}
    virtual ~UnkStruct_020ba98c();
    UnkStruct_020ba98c *func_ov000_020ba98c();
    UnkStruct_020ba98c *func_ov000_020ba9d8();
};

extern u8 data_ov000_020c940c[];

extern u8 data_ov000_020c93b8[];
s32 func_ov000_020baa2c(void);

struct Unk020b063cB;
struct Unk020af0cc;
struct Unk020bbbdcD;

void func_ov000_020ae534(Unk020bbbdcA *a);
void func_ov000_020ae700(Unk020bbbdcA *a);
void func_ov000_020aef4c(Unk020bbbdcA *a, s32 b);
void func_ov000_020af0cc(Unk020af0cc *a, s32 b);
void func_ov000_020afd4c(Unk020af0cc *a, u16 b, u16 c);
void func_ov000_020afe68(Unk020af0cc *a, u16 b, u16 c, u16 d);

extern u16 *data_ov000_020cb1e0[];
extern u16 data_ov000_020cacec;
extern u16 data_ov000_020cace4;

s32 func_ov000_020baa5c(Unk020bbbdcA *a);
void func_ov000_020bace8(Unk020ba33cA *a, s32 b);
void func_ov000_020bae04(Unk020ba33cA *a, s32 b);
void func_ov000_020bae80(Unk020ba33cA *a, s32 b);
void func_ov000_020baefc(Unk020ba33cA *a, s32 b, u32 c);
void func_ov000_020bb010(Unk020ba33cA *a, s32 b, u32 c);
void func_ov000_020bb124(Unk020ba33cA *a, s32 b, u32 c);
void func_ov000_020bb250(Unk020ba33cA *a, s32 b, u32 c);
void func_ov000_020bb390(Unk020bbbdcA *a);
s32 func_ov000_020bb430(Unk020bbbdcA *a);
void func_ov000_020bb460(void);
s32 func_ov000_020bb464(void);

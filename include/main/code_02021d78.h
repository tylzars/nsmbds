#pragma once

#include "types.h"
#include "main/code_0200a234.h"

class UnkStruct_02022890 {
public:
    virtual void func_v0();
};

struct Unk02021d78F {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s16 mUnk_04;
};

struct Unk02021d78B {
    /* 00 */ Unk02021d78B *mUnk_00;
    /* 04 */ u8 pad_04[4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x14];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u8 pad_28[0x10];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02021d78R {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk02021d78Q {
    /* 00 */ Unk02021d78R *mUnk_00;
};

struct Unk02021d78A {
    /* 00 */ u8 pad_00[8];
    /* 08 */ Unk02021d78B *mUnk_08;
    /* 0c */ u8 pad_0c[0x14];
    /* 20 */ Unk02021d78Q *mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x1a];
    /* 4e */ s16 mUnk_4e;
    /* 50 */ s16 mUnk_50;
    /* 52 */ s16 mUnk_52;
    /* 54 */ s16 mUnk_54;
    /* 56 */ u8 pad_56[2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[2];
    /* 78 */ s32 mUnk_78;
};

struct Unk02021a48 {
    /* 00 */ u8 pad_00[0x748];
};

struct Unk02021a48B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 pad_04[4];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[3];
    /* 0c */ Unk02021d78A *mUnk_0c;
    /* 10 */ UnkStruct_02022890 *mUnk_10;
    /* 14 */ u8 pad_14[4];
    /* 18 */ Unk02021a48B *mUnk_18;
};

struct Unk02021d78D {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ s32 mUnk_3c;
};

struct Unk02021d78C {
    /* 000 */ u8 pad_000[0xc];
    /* 00c */ Unk02021d78D *mUnk_0c;
    /* 010 */ Unk02021d78D *mUnk_10;
    /* 014 */ Unk02021a48 mUnk_14;
    /* 75c */ u32 mUnk_75c;
    /* 760 */ s32 mUnk_760[2];
    /* 768 */ u32 mUnk_768;
    /* 76c */ s32 mUnk_76c[2];
    /* 774 */ s32 mUnk_774;
    /* 778 */ s32 mUnk_778;
    /* 77c */ u32 mUnk_77c;
    /* 780 */ s32 mUnk_780[2];
    /* 788 */ u32 mUnk_788;
    /* 78c */ s32 mUnk_78c[2];
    /* 794 */ u32 mUnk_794;
    /* 798 */ s32 mUnk_798[2];
    /* 7a0 */ u32 mUnk_7a0;
    /* 7a4 */ s32 mUnk_7a4[2];
    /* 7ac */ u32 mUnk_7ac;
    /* 7b0 */ s32 mUnk_7b0[2];
    /* 7b8 */ u32 mUnk_7b8;
    /* 7bc */ s32 mUnk_7bc[2];
    /* 7c4 */ u32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8[2];
    /* 7d0 */ u32 mUnk_7d0;
    /* 7d4 */ s32 mUnk_7d4[5];
    /* 7e8 */ u32 mUnk_7e8;
    /* 7ec */ s32 mUnk_7ec;
};

class UnkStruct_02021eb8 {
public:
    UnkStruct_02021eb8();

    /* 00 */ u8 *mUnk_00;
    /* 04 */ s16 mUnk_04;
};

extern Unk02021d78C *data_0208b520;
extern Unk02021d78D *data_0208b51c;
extern u8 data_0203cf80;
extern u8 data_0203cfdc[];
extern u8 data_0203cfbc[];
extern u32 data_02039968;

extern "C" {
void func_0204f324(Unk02021d78D *a);
void *func_0204f334(Unk02021d78D *a, u32 b, s32 *c, void *d, void (*e)(Unk02021d78A *, void *));
void *func_0204f3b8(Unk02021d78D *a, u32 b, s32 *c);
}

BOOL func_0200565c(void);
BOOL func_ov000_020a6e70(s32 a, s32 b, s32 c, s32 d);
Unk02021a48B *func_02021a48(Unk02021a48 *a, u32 b);
u32 func_0202194c(Unk02021a48 *a, u32 b, s32 *c, s16 *d, s32 *e, s16 *f, s32 *g);
void func_02022a70(Unk02021d78A *a, void *b);
void *func_02022aac(u32 a, UnkStruct_02039208 &b, void *c, void (*d)(Unk02021d78A *, void *));
void func_02022b64(u32 a, UnkStruct_02039208 &b);


BOOL func_02021d78(Unk02021d78F *a, Unk02021d78A *b, s32 c);
BOOL func_02021e00(Unk02021d78F *a, Unk02021d78A *b, s32 c);
BOOL func_02021e7c(Unk02021d78F *a, Unk02021d78A *b, s32 c);
void func_02021e8c(Unk02021d78F *a, Unk02021d78A *b);
BOOL func_02021f00(void);
void func_02021f08(void);
void func_02021f0c(void);
void func_02021f30(void);
void func_02021f58(s32 a);
u32 func_02021f7c(u32 a, u32 b, UnkStruct_02039208 &c, s16 *d, s32 *e, s16 *f, s16 *g, s32 *h);
void func_02021ff0(u32 a, u16 b);
void func_02022008(u32 a, s32 b);
BOOL func_02022020(u32 a);
BOOL func_02022074(u32 a);
Unk02021d78A *func_020220a4(u32 a);
void *func_020220d8(u32 a, UnkStruct_02039208 &b, void *c);
void *func_02022134(u32 a, UnkStruct_02039208 &b);
void func_020221b4(UnkStruct_02039208 &a);
void func_020221d8(UnkStruct_02039208 &a);
void func_020221fc(UnkStruct_02039208 &a);
void func_02022220(UnkStruct_02039208 &a);
void func_02022244(UnkStruct_02039208 &a);
void func_02022274(s32 a, s32 b, s32 c);
void func_020222ec(s32 a, s32 b, s32 c);
u32 func_02022364(s32 a, s32 b, s32 c);
void func_020223e4(s32 a, s32 b, s32 c);
void func_0202245c(s32 a, s32 b, s32 c);
void func_02022528(s32 a, s32 b, s32 c);
void func_020225fc(s32 a, s32 b, s32 c);
void func_02022674(s32 a, s32 b, s32 c);
void func_020226e4(s32 a, s32 b, s32 c);
u32 func_02022754(u32 a, u32 b, s32 c, s32 d, s32 e, s16 *f);
u32 func_020227bc(u32 a, u32 b, s32 c, s32 d, s32 e, s16 *f);
u32 func_02022824(u32 a, u32 b, UnkStruct_02039208 &c, s16 *d, s32 *e, s16 *f, s32 *g);
u32 func_02022890(u32 a, u32 b, UnkStruct_02039208 &c, s16 *d, s32 *e, s16 *f, s32 *g);
Unk02021d78A *func_02022a04(u32 a);
void *func_02022a30(u32 a, UnkStruct_02039208 &b, void *c);
void func_02022a44(Unk02021d78A *a, void *b);

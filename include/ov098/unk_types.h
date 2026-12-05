#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "main/code_02018b1c.h"
#include "main/code_0201da28.h"
#include "main/code_0201a834.h"
#include "ov010/code_020cd7e0.h"

class UnkStruct_021894a8;
typedef BOOL (UnkStruct_021894a8::*Unk021894a8Fn)();
class UnkStruct_02189604;
typedef BOOL (UnkStruct_02189604::*Unk02189604Fn)();

struct Unk021894a8A {
    /* 000 */ u8 pad_000[0xc];
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 pad_00e[0x52];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_064[0xd4 - 0x64];
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ u8 pad_0d8[0x11c - 0xd8];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d;
    /* 11e */ s8 mUnk_11e;
    /* 11f */ u8 pad_11f[0x1a7];
    /* 2c6 */ u16 mUnk_2c6;
    /* 2c8 */ u8 pad_2c8[0x78];
    /* 340 */ s32 mUnk_340;
    /* 344 */ u8 pad_344[0x70];
    /* 3b4 */ u32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x26];
    /* 3de */ u8 mUnk_3de;
    /* 3df */ u8 pad_3df[3];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x395];
    /* 778 */ u32 mUnk_778;
    /* 77c */ u8 pad_77c[0x30];
    /* 7ac */ s8 mUnk_7ac;
    /* 7ad */ u8 pad_7ad[0x13];
    /* 7c0 */ u8 mUnk_7c0;
};

struct Unk021894a8B {
    /* 000 */ u8 pad_000[0x60];
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_06c[0x55e];
    /* 5ca */ u8 mUnk_5ca;
};

class UnkStruct_020cd5c8D {
public:
    void func_ov010_020cd5c8();
    void func_ov010_020cd5e4();
    void func_ov010_020cd644(u8 a, u8 b);
    void func_ov010_020cd668(UnkStruct_020391e8 *a);
    void func_ov010_020cd690();
    void func_ov010_020cd6c4();
    void func_ov010_020cd724(UnkStruct_02039208 *a, s32 b, s32 c);

    /* 00 */ UnkStruct_020030d8 mUnk_00[3];
    /* 24 */ UnkStruct_020030d8 mUnk_24[9];
    /* 90 */ UnkStruct_020391e8 mUnk_90;
    /* 9c */ u8 pad_9c[0xc];
    /* a8 */ UnkStruct_02039208 mUnk_a8;
    /* b8 */ u8 pad_b8[0x32];
    /* ea */ u8 mUnk_ea;
    /* eb */ u8 pad_eb[1];
};

class UnkStruct_020cc2e0D {
public:
    void func_ov010_020cc2e0();
    void func_ov010_020cc2f8();
    void func_ov010_020cc32c(s32 *a, s32 *b, u16 *c, s32 d);
    void func_ov010_020cc400();
    void func_ov010_020cc420(UnkStruct_02039208 *a, u8 b);

    /* 000 */ UnkStruct_02039208 mUnk_000;
    /* 010 */ UnkStruct_020030d8 mUnk_010[62];
    /* 2f8 */ u8 pad_2f8[0x46c - 0x2f8];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ u8 pad_470[0x480 - 0x470];
    /* 480 */ s32 mUnk_480;
    /* 484 */ u8 pad_484[8];
};

class UnkStruct_0215fed0D {
public:
    UnkStruct_0215fed0D() {}
    void func_ov054_0215fed0(UnkStruct_02039208 *a);
    void func_ov054_02160118();
    BOOL func_ov054_02160624();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ u8 pad_08[8];
    /* 10 */ UnkStruct_020030d8 mUnk_10[4];
    /* 40 */ UnkStruct_020030d8 mUnk_40[15];
    /* f4 */ u8 pad_f4[0x134 - 0xf4];
    /* 134 */ u8 mUnk_134;
    /* 135 */ u8 pad_135[3];
};

BOOL func_ov054_02160654(void);
void func_ov010_020cdb80(u32 a, u32 b, u16 c);
u16 func_ov010_020cdc4c(u32 a, u32 b);

class UnkStruct_021894a8 : public UnkStruct_020ce83c {
public:
    UnkStruct_021894a8() {}
    virtual ~UnkStruct_021894a8() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL func_ov098_02185e38();
    BOOL func_ov098_02185e80();
    BOOL func_ov098_02185f00();
    BOOL func_ov098_02185f3c();
    void func_ov098_021860e4();
    void func_ov098_02186124(s32 a);
    void func_ov098_021861a0();
    void func_ov098_0218627c();
    void func_ov098_02186340();
    BOOL func_ov098_02186388(Unk021894a8Fn *a);
    void func_ov098_02186448(Unk021894a8A *a);
    void func_ov098_021864b0(Unk021894a8A *a);
    void func_ov098_02186510(Unk021894a8A *a);

    /* 4a0 */ UnkStruct_020cd5c8D mUnk_4a0;
    /* 58c */ UnkStruct_02019948 mUnk_58c;
    /* 61c */ Unk020abcfc mUnk_61c;
    /* 688 */ UnkStruct_02039208 mUnk_688;
    /* 698 */ UnkStruct_02039208 mUnk_698;
    /* 6a8 */ UnkStruct_020391e8 mUnk_6a8;
    /* 6b4 */ Unk021894a8Fn *mUnk_6b4;
    /* 6b8 */ Unk021894a8B *mUnk_6b8;
    /* 6bc */ s32 mUnk_6bc;
    /* 6c0 */ s32 mUnk_6c0;
    /* 6c4 */ s32 mUnk_6c4;
    /* 6c8 */ s32 mUnk_6c8;
    /* 6cc */ s32 mUnk_6cc;
    /* 6d0 */ s32 mUnk_6d0;
    /* 6d4 */ u8 pad_6d4[4];
    /* 6d8 */ s32 mUnk_6d8;
    /* 6dc */ s32 mUnk_6dc;
    /* 6e0 */ u16 mUnk_6e0;
    /* 6e2 */ u16 mUnk_6e2;
    /* 6e4 */ u16 mUnk_6e4;
    /* 6e6 */ u16 mUnk_6e6;
    /* 6e8 */ u16 mUnk_6e8;
    /* 6ea */ u16 mUnk_6ea;
    /* 6ec */ u16 mUnk_6ec;
    /* 6ee */ u8 pad_6ee[2];
    /* 6f0 */ s8 mUnk_6f0[2];
    /* 6f2 */ s8 mUnk_6f2[2];
    /* 6f4 */ s8 mUnk_6f4;
    /* 6f5 */ s8 mUnk_6f5[2];
    /* 6f7 */ s8 mUnk_6f7[2];
    /* 6f9 */ u8 mUnk_6f9;
    /* 6fa */ u8 mUnk_6fa;
    /* 6fb */ u8 mUnk_6fb;
    /* 6fc */ u8 mUnk_6fc;
    /* 6fd */ s8 mUnk_6fd;
    /* 6fe */ u8 pad_6fe[2];
};

class UnkStruct_02189604 : public UnkStruct_020ce83c {
public:
    UnkStruct_02189604() {}
    virtual ~UnkStruct_02189604() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void func_ov098_02186f40();
    void func_ov098_02186fd0();
    BOOL func_ov098_02187120();
    BOOL func_ov098_02187144();
    BOOL func_ov098_021871f4();
    BOOL func_ov098_02187230();
    void func_ov098_0218744c();
    void func_ov098_0218748c(s32 a);
    void func_ov098_02187508();
    void func_ov098_021875e4();
    BOOL func_ov098_021876b8();
    BOOL func_ov098_02187700(Unk02189604Fn *a);
    void func_ov098_021877c0(Unk021894a8A *a);
    void func_ov098_02187828(Unk021894a8A *a);
    void func_ov098_02187888(Unk021894a8A *a);

    /* 4a0 */ UnkStruct_020cc2e0D mUnk_4a0;
    /* 92c */ UnkStruct_02019948 mUnk_92c;
    /* 9bc */ Unk02189604Fn *mUnk_9bc;
    /* 9c0 */ s32 mUnk_9c0;
    /* 9c4 */ Unk020abcfc mUnk_9c4;
    /* a30 */ Unk021894a8B *mUnk_a30;
    /* a34 */ UnkStruct_02039208 mUnk_a34;
    /* a44 */ UnkStruct_020391e8 mUnk_a44;
    /* a50 */ UnkStruct_020391e8 mUnk_a50;
    /* a5c */ s32 mUnk_a5c;
    /* a60 */ s32 mUnk_a60;
    /* a64 */ u8 pad_a64[4];
    /* a68 */ s32 mUnk_a68;
    /* a6c */ s32 mUnk_a6c;
    /* a70 */ s32 mUnk_a70;
    /* a74 */ s32 mUnk_a74;
    /* a78 */ s32 mUnk_a78;
    /* a7c */ u16 mUnk_a7c;
    /* a7e */ u16 mUnk_a7e;
    /* a80 */ u16 mUnk_a80;
    /* a82 */ u16 mUnk_a82;
    /* a84 */ u16 mUnk_a84;
    /* a86 */ u16 mUnk_a86;
    /* a88 */ u16 mUnk_a88;
    /* a8a */ u16 mUnk_a8a;
    /* a8c */ u16 mUnk_a8c;
    /* a8e */ s8 mUnk_a8e[2];
    /* a90 */ s8 mUnk_a90[2];
    /* a92 */ s8 mUnk_a92[2];
    /* a94 */ s8 mUnk_a94[2];
    /* a96 */ s8 mUnk_a96[2];
    /* a98 */ u8 mUnk_a98;
    /* a99 */ s8 mUnk_a99;
    /* a9a */ s8 mUnk_a9a;
    /* a9b */ u8 mUnk_a9b;
    /* a9c */ u8 mUnk_a9c;
    /* a9d */ u8 mUnk_a9d;
    /* a9e */ u8 mUnk_a9e;
    /* a9f */ u8 pad_a9f[1];
};

class UnkStruct_0218972c : public UnkStruct_020986e0 {
public:
    UnkStruct_0218972c() {}
    virtual ~UnkStruct_0218972c() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    UnkStruct_020391e8 func_ov098_02187d20(s32 a);

    /* 3f4 */ UnkStruct_0201afec mUnk_3f4;
    /* 494 */ UnkStruct_0215fed0D mUnk_494;
    /* 5cc */ UnkStruct_0201da28 mUnk_5cc;
    /* 5ec */ UnkStruct_0201da28 mUnk_5ec;
    /* 60c */ UnkStruct_02019948 mUnk_60c;
    /* 69c */ UnkStruct_020030e8 mUnk_69c[2];
    /* 77c */ UnkStruct_020030d8 mUnk_77c[4];
    /* 7ac */ s32 mUnk_7ac;
    /* 7b0 */ u8 mUnk_7b0;
    /* 7b1 */ u8 pad_7b1[3];
};

class UnkStruct_02189884;
typedef BOOL (UnkStruct_02189884::*Unk02189884Fn)(s32);

class UnkStruct_02189884 : public UnkStruct_020986e0 {
public:
    UnkStruct_02189884() {}
    virtual ~UnkStruct_02189884() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL func_ov098_02188c88(s32 a);
    BOOL func_ov098_02188dc4(s32 a);
    BOOL func_ov098_02188f0c(s32 a);
    void func_ov098_021890d8();
    s32 func_ov098_02189150();
    void func_ov098_02189198(s32 a);
    BOOL func_ov098_021891cc(Unk02189884Fn a, s32 b);

    /* 3f4 */ Unk02189884Fn mUnk_3f4;
    /* 3fc */ UnkStruct_02019948 mUnk_3fc;
    /* 48c */ UnkStruct_020030e8 mUnk_48c;
    /* 4fc */ s32 mUnk_4fc;
    /* 500 */ u16 mUnk_500;
    /* 502 */ u16 mUnk_502;
    /* 504 */ s16 mUnk_504;
    /* 506 */ s8 mUnk_506;
    /* 507 */ u8 mUnk_507;
    /* 508 */ u8 mUnk_508;
    /* 509 */ u8 mUnk_509;
    /* 50a */ u8 mUnk_50a;
    /* 50b */ u8 pad_50b[1];
};

extern Unk02189884Fn data_ov098_02189838;
extern Unk02189884Fn data_ov098_02189840;
extern Unk02189884Fn data_ov098_02189848;
extern Unk02189884Fn data_ov098_02189850;
extern Unk02189884Fn data_ov098_02189858;
extern Unk02189884Fn data_ov098_02189860;
extern Unk02189884Fn data_ov098_02189868;
extern const Unk020a47a0 data_ov098_02189358;

extern Unk021894a8Fn data_ov098_021899a0;
extern Unk021894a8Fn data_ov098_021899a8;
extern Unk021894a8Fn data_ov098_021899b0;
extern Unk02189604Fn data_ov098_021899b8;
extern Unk02189604Fn data_ov098_021899c0;
extern Unk02189604Fn data_ov098_021899c8;
extern const u16 data_ov098_02189344[2];
extern const u16 data_ov098_02189348[2];
extern const u8 data_ov098_0218934c[4];
extern const s32 data_ov098_02189350[2];
extern Unk020ab18cA data_ov098_02189484;
void func_ov098_02186510(UnkStruct_021894a8 *a, Unk021894a8A *b);
void func_ov098_021864b0(UnkStruct_021894a8 *a, Unk021894a8A *b);
void func_ov098_02186448(UnkStruct_021894a8 *a, Unk021894a8A *b);
void func_ov098_02187888(UnkStruct_02189604 *a, Unk021894a8A *b);
void func_ov098_02187828(UnkStruct_02189604 *a, Unk021894a8A *b);
void func_ov098_021877c0(UnkStruct_02189604 *a, Unk021894a8A *b);
void func_ov098_02188a40(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
extern Unk020ab18cA data_ov098_021895e0;

extern Unk021894a8Fn data_ov098_02189460;
extern Unk021894a8Fn data_ov098_02189468;
extern Unk021894a8Fn data_ov098_02189470;

extern Unk02189604Fn data_ov098_021895bc;
extern Unk02189604Fn data_ov098_021895c4;
extern Unk02189604Fn data_ov098_021895cc;

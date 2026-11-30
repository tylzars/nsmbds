#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_02009560.h"
#include "main/code_02019c88.h"
#include "main/code_020030d8.h"
#include "main/code_0202509c.h"

class UnkStruct_02188054;

typedef void (UnkStruct_02188054::*Unk02188054Fn)();
typedef BOOL (UnkStruct_02188054::*Unk02188054FnA)(s32);

class UnkStruct_0200314cB {
public:
    /* 00 */ UnkStruct_020030d8 mUnk_00;
    /* 0c */ s32 mUnk_0c;
};

class UnkStruct_02185938 {
public:
    UnkStruct_02185938();
    ~UnkStruct_02185938();

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

class UnkStruct_02161f04D : public UnkStruct_02018b68 {
public:
    void func_ov054_02161758(UnkStruct_02039208 *a, s32 b, s32 c);
    void func_ov054_021617c8();
    BOOL func_ov054_02161f5c();
};

void func_ov054_02161f8c(void);

class UnkStruct_02160bd4E {
public:
    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ u8 pad_08[0x14];
    /* 1c */ UnkStruct_020030d8 mUnk_1c[9];
    /* 88 */ s32 mUnk_88[8];
    /* a8 */ UnkStruct_0200314cB mUnk_a8[25];
    /* 238 */ UnkStruct_020030d8 mUnk_238[4];
    /* 268 */ UnkStruct_020030d8 mUnk_268[5];
    /* 2a4 */ s32 mUnk_2a4[3];
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4[3];
};

class UnkStruct_02161f04E {
public:
    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ u8 pad_08[0x18];
    /* 20 */ UnkStruct_020030d8 mUnk_20[9];
    /* 8c */ s32 mUnk_8c[8];
    /* ac */ UnkStruct_02185938 mUnk_ac[27];
    /* 2c8 */ UnkStruct_020030d8 mUnk_2c8[4];
    /* 2f8 */ UnkStruct_020030d8 mUnk_2f8[5];
    /* 334 */ s32 mUnk_334[3];
    /* 340 */ s32 mUnk_340;
    /* 344 */ s32 mUnk_344[3];
};

class UnkStruct_0218a884 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218a884() {
    }

    /* 3f4 */ UnkStruct_02160bd4E mUnk_3f4;
    /* 6b4 */ UnkStruct_02019c88 mUnk_6b4;
    /* 720 */ s32 mUnk_720;
    /* 724 */ u8 pad_724[0x60];
};

class UnkStruct_020391e8;
class UnkStruct_02039208;

class UnkStruct_02187ef4 : public UnkStruct_0218a884 {
public:
    virtual ~UnkStruct_02187ef4();
    virtual s32 func_v15();
    virtual void func_v66();
    virtual void func_v67();
    virtual void func_v68(UnkStruct_020391e8 *a, s32 b);
    virtual void func_v69(s32 a, s32 b);
    virtual void func_v70(UnkStruct_02039208 *a, s32 b);

    /* 784 */ UnkStruct_02161f04E mUnk_784;
};

struct Unk020daf10G {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

class UnkStruct_020daf10D {
public:
    void func_ov010_020daf10(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, u16 d);
    void func_ov010_020db118(s32 a);
    BOOL func_ov010_020db1b4(u32 a);

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10G mUnk_08;
    /* 10 */ Unk020daf10G mUnk_10;
    /* 18 */ Unk020daf10G mUnk_18;
    /* 20 */ UnkStruct_02039208 mUnk_20;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31[3];
};

class UnkStruct_020ea010D;
typedef void (UnkStruct_020ea010D::*Unk020ea010DFn)();

class UnkStruct_020ea010D {
public:
    void func_ov010_020ea010();
    s32 func_ov010_020ea0f4(s32 a);
    void func_ov010_020ea10c(UnkStruct_020030d8 *a);
    UnkStruct_020030d8 func_ov010_020ea120();
    void func_ov010_020ea140();
    void func_ov010_020ea18c(UnkStruct_020030d8 *a, s32 b, u8 c);

    /* 00 */ UnkStruct_020030d8 mUnk_00[3];
    /* 24 */ Unk020ea010DFn mUnk_24;
    /* 2c */ UnkStruct_020030d8 mUnk_2c;
    /* 38 */ UnkStruct_020030d8 mUnk_38;
    /* 44 */ UnkStruct_020030d8 mUnk_44;
    /* 50 */ UnkStruct_020030d8 mUnk_50;
    /* 5c */ UnkStruct_020030d8 mUnk_5c;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 mUnk_6f;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 mUnk_71;
    /* 72 */ u8 mUnk_72;
    /* 73 */ u8 pad_73;
};

class UnkStruct_021256bcD : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021256bcD() {
    }
    virtual BOOL func_v66();
};

class UnkStruct_02185d68 {
public:
    UnkStruct_02185d68();

    /* 00 */ UnkStruct_020030e8 mUnk_00;
    /* 70 */ UnkStruct_020030d8 mUnk_70;
    /* 7c */ UnkStruct_020030d8 mUnk_7c;
    /* 88 */ u16 mUnk_88;
    /* 8a */ u8 pad_8a[2];
};

class UnkStruct_02188054 : public UnkStruct_021256bcD {
public:
    virtual ~UnkStruct_02188054();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL func_ov096_021861d4(s32 a);
    BOOL func_ov096_02185f3c(s32 a);
    void func_ov096_0218626c();
    void func_ov096_021863d0();
    void func_ov096_02186404(s32 a);
    BOOL func_ov096_02186438(Unk02188054FnA a, s32 b);
    void func_ov096_0218650c();
    void func_ov096_02186614();
    void func_ov096_02186618();
    void func_ov096_02186654();
    void func_ov096_02186690();
    BOOL func_ov096_02186734();
    BOOL func_ov096_021867f0(s16 *a);
    void func_ov096_02186850();
    void func_ov096_02186888();
    void func_ov096_02186930();
    void func_ov096_02186a38();
    void func_ov096_02186a7c();
    void func_ov096_02186ab8();
    BOOL func_ov096_02186b50(UnkStruct_020391e8 *a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020daf10D mUnk_484;
    /* 4b8 */ UnkStruct_02185d68 mUnk_4b8[4];
    /* 6e8 */ Unk02188054Fn mUnk_6e8;
    /* 6f0 */ Unk02188054FnA mUnk_6f0;
    /* 6f8 */ UnkStruct_020ea010D mUnk_6f8;
    /* 76c */ UnkStruct_02039208 mUnk_76c;
    /* 77c */ s32 mUnk_77c;
    /* 780 */ s16 mUnk_780;
    /* 782 */ s16 mUnk_782;
    /* 784 */ s8 mUnk_784;
    /* 785 */ u8 mUnk_785;
};

extern Unk02188054FnA data_ov096_02188010;
extern Unk02188054Fn data_ov096_02188018;
extern Unk02188054FnA data_ov096_02188020;
extern Unk02188054Fn data_ov096_02188028;
extern Unk02188054FnA data_ov096_02188030;
extern Unk02188054FnA data_ov096_02188038;

class UnkStruct_0218821c;

typedef BOOL (UnkStruct_0218821c::*Unk0218821cFn)(s32);

class UnkStruct_0218821c : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218821c();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL func_ov096_02187250(s32 a);
    BOOL func_ov096_021873f4(s32 a);
    BOOL func_ov096_0218751c(s32 a);
    BOOL func_ov096_02187654(s32 a);
    BOOL func_ov096_021876ec(s32 a);
    BOOL func_ov096_02187860(s32 a);
    BOOL func_ov096_021879c8(s32 a);
    BOOL func_ov096_02187b5c(s32 a);
    BOOL func_ov096_02187c38(s32 a);
    BOOL func_ov096_02187cb0();
    void func_ov096_02187d08(Unk0218821cFn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ Unk0218821cFn mUnk_484;
    /* 48c */ s16 mUnk_48c;
    /* 48e */ u8 pad_48e[2];
    /* 490 */ s32 mUnk_490;
    /* 494 */ s32 mUnk_494;
    /* 498 */ s32 mUnk_498;
    /* 49c */ u16 mUnk_49c;
    /* 49e */ u16 mUnk_49e;
    /* 4a0 */ u16 mUnk_4a0;
    /* 4a2 */ s16 mUnk_4a2;
    /* 4a4 */ s16 mUnk_4a4;
    /* 4a6 */ u8 mUnk_4a6;
    /* 4a7 */ s8 mUnk_4a7;
    /* 4a8 */ u8 mUnk_4a8;
    /* 4a9 */ u8 mUnk_4a9;
    /* 4aa */ u8 mUnk_4aa;
    /* 4ab */ u8 mUnk_4ab;
    /* 4ac */ UnkStruct_020030e8 mUnk_4ac;
};

extern Unk0218821cFn data_ov096_02188160;
extern Unk0218821cFn data_ov096_02188168;
extern Unk0218821cFn data_ov096_02188170;
extern Unk0218821cFn data_ov096_02188178;
extern Unk0218821cFn data_ov096_02188180;
extern Unk0218821cFn data_ov096_02188188;
extern Unk0218821cFn data_ov096_02188190;
extern Unk0218821cFn data_ov096_02188198;
extern Unk0218821cFn data_ov096_021881a0;
extern Unk0218821cFn data_ov096_021881a8;
extern Unk0218821cFn data_ov096_021881b0;
extern Unk0218821cFn data_ov096_021881b8;
extern Unk0218821cFn data_ov096_021881c0;
extern Unk0218821cFn data_ov096_021881c8;
extern Unk0218821cFn data_ov096_021881d0;
extern Unk0218821cFn data_ov096_021881d8;
extern Unk0218821cFn data_ov096_021881e0;
extern Unk0218821cFn data_ov096_021881e8;
extern Unk0218821cFn data_ov096_021881f0;
extern Unk0218821cFn data_ov096_021881f8;
extern Unk0218821cFn data_ov096_02188200;

BOOL func_ov010_020daecc(void);
Unk02022cb4 *func_ov010_020db1e0(u32 a);

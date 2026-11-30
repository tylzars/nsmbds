#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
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
    virtual ~UnkStruct_0218a884();

    /* 3f4 */ UnkStruct_02160bd4E mUnk_3f4;
    /* 6b4 */ UnkStruct_02019c88 mUnk_6b4;
    /* 720 */ s32 mUnk_720;
    /* 724 */ u8 pad_724[0x60];
};

class UnkStruct_02187ef4 : public UnkStruct_0218a884 {
public:
    virtual ~UnkStruct_02187ef4();
    virtual BOOL func_v15();
    void func_ov096_02185948(UnkStruct_02039208 *a, s32 b);
    void func_ov096_02185970(s32 a, s32 b);
    void func_ov096_0218597c(UnkStruct_020391e8 *a, s32 b);
    void func_ov096_02185998();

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

class UnkStruct_020ea010D {
public:
    void func_ov010_020ea010();
    s32 func_ov010_020ea0f4(s32 a);
    void func_ov010_020ea10c(UnkStruct_020030d8 *a);
    UnkStruct_020030d8 func_ov010_020ea120();
    void func_ov010_020ea140();
    void func_ov010_020ea18c(UnkStruct_020030d8 *a, s32 b, u8 c);

    /* 00 */ UnkStruct_020030d8 mUnk_00[3];
};

class UnkStruct_021256bcD : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021256bcD();
    virtual BOOL func_ov010_020dae94();
};

class UnkStruct_02185d68 {
public:
    /* 00 */ UnkStruct_020030e8 mUnk_00;
    /* 70 */ UnkStruct_020030d8 mUnk_70;
    /* 7c */ UnkStruct_020030d8 mUnk_7c;
    /* 88 */ u16 mUnk_88;
    /* 8a */ u8 pad_8a[2];
};

class UnkStruct_02188054 : public UnkStruct_021256bcD {
public:
    virtual ~UnkStruct_02188054();
    virtual BOOL func_ov010_020dae94();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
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
    /* 71c */ u8 pad_71c[8];
    /* 724 */ UnkStruct_020391e8 mUnk_724;
    /* 730 */ UnkStruct_020391e8 mUnk_730;
    /* 73c */ UnkStruct_020391e8 mUnk_73c;
    /* 748 */ UnkStruct_020391e8 mUnk_748;
    /* 754 */ UnkStruct_020391e8 mUnk_754;
    /* 760 */ u8 pad_760[0xc];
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

class UnkStruct_0218821c {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ void *mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ void *mUnk_068;
    /* 06c */ u8 pad_06c[0x34];
    /* 0a0 */ s16 mUnk_0a0;
    /* 0a2 */ s16 mUnk_0a2;
    /* 0a4 */ s16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x34e];
    /* 3f4 */ void *mUnk_3f4;
};

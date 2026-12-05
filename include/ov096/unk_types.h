#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov010/unk_types.h"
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

class UnkStruct_0218a710 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218a710() {
    }
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual BOOL func_v20();

    /* 3f4 */ UnkStruct_02160bd4E mUnk_3f4;
    /* 6b4 */ UnkStruct_02019c88 mUnk_6b4;
    /* 720 */ s32 mUnk_720;
    /* 724 */ u8 pad_724[0x60];
};

class UnkStruct_020391e8;
class UnkStruct_02039208;

class UnkStruct_02187ef4 : public UnkStruct_0218a710 {
public:
    virtual ~UnkStruct_02187ef4() {}
    virtual s32 func_v15();
    virtual void func_v67();
    virtual void func_v68(UnkStruct_020391e8 *a, s32 b);
    virtual void func_v69(s32 a, s32 b);
    virtual void func_v70(UnkStruct_02039208 *a, s32 b);

    /* 784 */ UnkStruct_02161f04E mUnk_784;
};

class UnkStruct_021256bcD : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021256bcD() {
    }
    BOOL func_v66();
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
    virtual ~UnkStruct_02188054() {}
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
    /* 484 */ UnkStruct_020daf10 mUnk_484;
    /* 4b8 */ UnkStruct_02185d68 mUnk_4b8[4];
    /* 6e8 */ Unk02188054Fn mUnk_6e8;
    /* 6f0 */ Unk02188054FnA mUnk_6f0;
    /* 6f8 */ UnkStruct_020ea010 mUnk_6f8;
    /* 76c */ UnkStruct_02039208 mUnk_76c;
    /* 77c */ s32 mUnk_77c;
    /* 780 */ s16 mUnk_780;
    /* 782 */ s16 mUnk_782;
    /* 784 */ s8 mUnk_784;
    /* 785 */ u8 mUnk_785;
};


class UnkStruct_0218821c;

typedef BOOL (UnkStruct_0218821c::*Unk0218821cFn)(s32);

class UnkStruct_0218821c : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218821c() {}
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


BOOL func_ov010_020daecc(void);
Unk02022cb4 *func_ov010_020db1e0(u32 a);

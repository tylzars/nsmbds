#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"

class UnkStruct_021894a8;
typedef BOOL (UnkStruct_021894a8::*Unk021894a8Fn)();

struct Unk021894a8A {
    /* 000 */ u8 pad_000[0xc];
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 pad_00e[0x52];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_064[0xb8];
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
};

struct Unk021894a8B {
    /* 000 */ u8 pad_000[0x60];
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_06c[0x55e];
    /* 5ca */ u8 mUnk_5ca;
};

class UnkStruct_02123dc4C : public UnkStruct_020986e0 {
public:
    UnkStruct_02123dc4C();
    virtual ~UnkStruct_02123dc4C();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020391e8 mUnk_484;
    /* 490 */ UnkStruct_020391e8 mUnk_490;
    /* 49c */ u8 pad_49c[4];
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
    void func_ov010_020cc2f8();
};

class UnkStruct_021894a8 : public UnkStruct_02123dc4C {
public:
    UnkStruct_021894a8();
    virtual ~UnkStruct_021894a8();
    BOOL func_ov098_02185a70();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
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

class UnkStruct_02189604 : public UnkStruct_02123dc4C {
public:
    UnkStruct_02189604();
    virtual ~UnkStruct_02189604();
    virtual BOOL func_v3();
    virtual BOOL func_v9();

    /* 4a0 */ UnkStruct_02039208 mUnk_4a0;
    /* 4b0 */ UnkStruct_020030d8 mUnk_4b0[62];
    /* 798 */ u8 pad_798[0x194];
    /* 92c */ UnkStruct_02019948 mUnk_92c;
    /* 9bc */ u8 pad_9bc[8];
    /* 9c4 */ Unk020abcfc mUnk_9c4;
    /* a30 */ u8 pad_a30[4];
    /* a34 */ UnkStruct_02039208 mUnk_a34;
    /* a44 */ UnkStruct_020391e8 mUnk_a44;
    /* a50 */ UnkStruct_020391e8 mUnk_a50;
    /* a5c */ u8 pad_a5c[0x24];
    /* a80 */ u16 mUnk_a80;
    /* a82 */ u16 mUnk_a82;
    /* a84 */ u16 mUnk_a84;
    /* a86 */ u16 mUnk_a86;
    /* a88 */ u16 mUnk_a88;
    /* a8a */ u8 pad_a8a[2];
    /* a8c */ u16 mUnk_a8c;
    /* a8e */ u8 pad_a8e[0xd];
    /* a9b */ u8 mUnk_a9b;
    /* a9c */ u8 pad_a9c[4];
};

class UnkStruct_0218972c {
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
    /* 060 */ s32 mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ void *mUnk_068;
    /* 06c */ u8 pad_06c[0x3a0];
    /* 40c */ void *mUnk_40c;
    /* 410 */ void *mUnk_410;
    /* 414 */ u8 pad_414[0x4];
    /* 418 */ void *mUnk_418;
    /* 41c */ void *mUnk_41c;
};

class UnkStruct_02189884 {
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
    /* 0a2 */ u8 pad_0a2[0x35a];
    /* 3fc */ void *mUnk_3fc;
};

extern Unk021894a8Fn data_ov098_021899a0;
extern Unk021894a8Fn data_ov098_021899a8;
extern Unk021894a8Fn data_ov098_021899b0;
extern u16 data_ov098_02189344[];
extern Unk020ab18cA data_ov098_02189484;

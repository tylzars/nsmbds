#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"

class UnkStruct_0218ba40;
class UnkStruct_0218c4d0;

typedef void (UnkStruct_0218ba40::*Unk0218ba40Fn)();
typedef BOOL (UnkStruct_0218ba40::*Unk0218ba40FnA)();
typedef BOOL (UnkStruct_0218ba40::*Unk0218ba40FnB)(s32);

struct Unk0218b6ecA {
    /* 000 */ u8 pad_000[0xc];
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 pad_00e[0x60 - 0xe];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_064[0x78c - 0x64];
    /* 78c */ u32 mUnk_78c;
    /* 790 */ u8 pad_790[0x7ac - 0x790];
    /* 7ac */ s8 mUnk_7ac;
    /* 7ad */ u8 pad_7ad[0x9c4 - 0x7ad];
    /* 9c4 */ u32 mUnk_9c4;
};

struct Unk02189c28A {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 pad_04[0xc];
};

extern s8 data_ov109_0218c7a0;
extern const Unk0218ba40Fn data_ov109_0218c5c0;
extern const Unk0218ba40Fn data_ov109_0218c5c8;
extern const Unk0218ba40Fn data_ov109_0218c5d0;
extern const Unk0218ba40Fn data_ov109_0218c5d8;
extern const Unk0218ba40Fn data_ov109_0218c5e0;
extern const Unk0218ba40Fn data_ov109_0218c5e8;
extern const Unk0218ba40Fn data_ov109_0218c5f0;
extern const Unk0218ba40Fn data_ov109_0218c5f8;
extern const Unk0218ba40Fn data_ov109_0218c600;
extern const Unk0218ba40Fn data_ov109_0218c608;
extern const Unk0218ba40Fn data_ov109_0218c610;
extern const Unk0218ba40Fn data_ov109_0218c618;
extern const Unk0218ba40Fn data_ov109_0218c620;
extern const Unk0218ba40Fn data_ov109_0218c628;
extern const Unk0218ba40Fn data_ov109_0218c630;
extern const s32 data_ov109_0218c58c[5];
extern const s32 data_ov109_0218c5a0[5];
extern Unk020ab18cA data_ov109_0218c644;
extern Unk020ab18cA data_ov109_0218c660;

class UnkStruct_0218ac40 {
public:
    UnkStruct_0218ac40();
    ~UnkStruct_0218ac40();
    void func_ov109_0218bac0();
    void func_ov109_0218bb64();
    void func_ov109_0218bc8c();
    void func_ov109_0218bd98();
    void func_ov109_0218be3c();
    void func_ov109_0218bf5c();
    void func_ov109_0218c040();

    /* 000 */ u8 mUnk_000;
    /* 001 */ u8 pad_001[3];
    /* 004 */ UnkStruct_020030d8 mUnk_004;
    /* 010 */ UnkStruct_020030d8 mUnk_010;
    /* 01c */ UnkStruct_020030d8 mUnk_01c;
    /* 028 */ s16 mUnk_028;
    /* 02a */ u8 pad_02a[2];
    /* 02c */ Unk020abcfc mUnk_02c;
    /* 098 */ UnkStruct_020030e8 mUnk_098;
    /* 108 */ UnkStruct_020986e0 *mUnk_108;
};

class UnkStruct_0218c4d0 {
public:
    UnkStruct_0218c4d0();
    ~UnkStruct_0218c4d0();
    void func_ov109_0218c050();
    void func_ov109_0218c0e4();
    void func_ov109_0218c1dc();
    void func_ov109_0218c458();
    void func_ov109_0218c464(UnkStruct_0218ba40 *a, UnkStruct_02039208 *b, u16 c, s32 *d, s32 *e);
    void func_ov109_0218c2b4();
    BOOL func_ov109_0218c2e4();

    /* 000 */ UnkStruct_02039208 mUnk_000;
    /* 010 */ UnkStruct_02039208 mUnk_010;
    /* 020 */ UnkStruct_020391e8 mUnk_020;
    /* 02c */ s32 mUnk_02c;
    /* 030 */ s32 mUnk_030;
    /* 034 */ u16 mUnk_034;
    /* 036 */ u8 pad_036[2];
    /* 038 */ Unk020abcfc mUnk_038;
    /* 0a4 */ UnkStruct_0218ba40 *mUnk_0a4;
};

class UnkStruct_0218ba40 : public UnkStruct_020986e0 {
public:
    UnkStruct_0218ba40();
    virtual ~UnkStruct_0218ba40();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual void func_v49();
    void func_ov109_02189b20();
    void func_ov109_02189b84();
    void func_ov109_02189b90();
    void func_ov109_02189c28();
    void func_ov109_02189ec4();
    void func_ov109_02189f60();
    void func_ov109_0218a03c();
    void func_ov109_0218a0d8();
    void func_ov109_0218a1e0();
    void func_ov109_0218a340();
    void func_ov109_0218a3ec();
    BOOL func_ov109_0218a534();
    BOOL func_ov109_0218a70c();
    void func_ov109_0218a9c8();
    BOOL func_ov109_0218accc();
    BOOL func_ov109_0218ae20();
    BOOL func_ov109_0218afe8();
    void func_ov109_0218b01c();
    BOOL func_ov109_0218b118();
    void func_ov109_0218b194();
    void func_ov109_0218b224();
    void func_ov109_0218b3cc();
    void func_ov109_0218b43c();
    BOOL func_ov109_0218b524();
    BOOL func_ov109_0218b550();
    BOOL func_ov109_0218b5d8(s32 a);
    void func_ov109_0218b628(Unk0218ba40Fn a, s32 b);
    static void func_ov109_0218b6ec(UnkStruct_0218ba40 *a, Unk0218b6ecA *b);
    static void func_ov109_0218b764(UnkStruct_0218ba40 *a, Unk0218b6ecA *b);

    /* 3f4 */ u8 mUnk_3f4;
    /* 3f5 */ u8 mUnk_3f5;
    /* 3f6 */ u8 mUnk_3f6;
    /* 3f7 */ u8 pad_3f7;
    /* 3f8 */ UnkStruct_020030d8 *mUnk_3f8;
    /* 3fc */ s16 mUnk_3fc;
    /* 3fe */ s8 mUnk_3fe;
    /* 3ff */ u8 pad_3ff;
    /* 400 */ s8 *mUnk_400;
    /* 404 */ s32 mUnk_404;
    /* 408 */ s8 mUnk_408;
    /* 409 */ s8 mUnk_409;
    /* 40a */ s8 mUnk_40a;
    /* 40b */ s8 mUnk_40b;
    /* 40c */ Unk0218ba40Fn mUnk_40c;
    /* 414 */ u8 pad_414[4];
    /* 418 */ s32 mUnk_418;
    /* 41c */ UnkStruct_020030e8 mUnk_41c;
    /* 48c */ Unk0218ba40Fn mUnk_48c;
    /* 494 */ s8 mUnk_494;
    /* 495 */ u8 pad_495[3];
    /* 498 */ Unk0218ba40Fn mUnk_498;
    /* 4a0 */ UnkStruct_0218c4d0 mUnk_4a0[2];
    /* 5f0 */ UnkStruct_0218ac40 *mUnk_5f0;
};


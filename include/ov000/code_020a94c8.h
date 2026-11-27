#pragma once

#include "types.h"
#include "code_01ffe660.h"
#include "main/code_0201cd7c.h"

class UnkStruct_020a94c8;

typedef u32 (UnkStruct_020a94c8::*Unk020a94c8Fn)(u32, s32, u32);

struct Unk020a94c8B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020a94c8C {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020a94c8D {
    /* 000 */ u8 pad_000[0x60];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_064[0x70 - 0x64];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_078[0x778 - 0x78];
    /* 778 */ u32 mUnk_778;
    /* 77c */ u8 pad_77c[0x784 - 0x77c];
    /* 784 */ u32 mUnk_784;
    /* 788 */ u8 pad_788[0x7ac - 0x788];
    /* 7ac */ s8 mUnk_7ac;
};

struct Unk020a8198A {
    /* 00 */ u8 pad_00[8];
    /* 08 */ s32 mUnk_08;
};

struct Unk020a9a58A {
    /* 00 */ u8 pad_00[0x6a];
    /* 6a */ u8 mUnk_6a;
};

class UnkStruct_020a94c8;
class UnkStruct_020391e8;

typedef u32 (UnkStruct_020a94c8::*Unk020a8d20Fn)();

class UnkStruct_020a94c8 {
public:
    u32 func_ov000_020a8198();
    u32 func_ov000_020a83ac();
    u32 func_ov000_020a8474();
    u32 func_ov000_020a8680();
    u32 func_ov000_020a8728();
    u32 func_ov000_020a8964();
    u32 func_ov000_020a8a44();
    u32 func_ov000_020a8c70();
    u32 func_ov000_020a8d20();
    void func_ov000_020a8de8(UnkStruct_020391e8 *a);
    void func_ov000_020a9030(u8 a, u8 b);
    void func_ov000_020a9058(u8 a, u8 b);
    u32 func_ov000_020a9090(UnkStruct_02039208 *a, s32 b, s32 c, s32 d, s32 e, s32 f, UnkStruct_0201d9b8 *g, u8 h);
    u32 func_ov000_020a91dc(s32 a, s32 b, s32 c, s32 d);
    u32 func_ov000_020a92c0(Unk020a94c8D *a);
    u32 func_ov000_020a9a58(Unk020a94c8D *a);
    u32 func_ov000_020a94c8(Unk020a94c8D *a);
    void func_ov000_020a8154(u16 a, u16 b);
    void func_ov000_020a8170(s32 a, s32 b);
    u32 func_ov000_020a9dd0(u32 a);
    u32 func_ov000_020aa3c4(s32 a, s32 b, u32 c);
    void func_ov000_020aa09c(u32 a, s32 b, u32 c);
    void func_ov000_020aafc0(UnkStruct_02039208 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
    void func_ov000_020aaba8(s32 a);

    /* 00 */ u8 pad_00[8];
    /* 08 */ Unk020a94c8B *mUnk_08;
    /* 0c */ Unk020a94c8B *mUnk_0c;
    /* 10 */ Unk020a94c8B *mUnk_10;
    /* 14 */ Unk020a94c8C *mUnk_14;
    /* 18 */ Unk020a94c8C *mUnk_18;
    /* 1c */ Unk020a8198A *mUnk_1c;
    /* 20 */ u8 pad_20[4];
    /* 24 */ UnkStruct_0201d9b8 *mUnk_24;
    /* 28 */ u8 pad_28[0x34 - 0x28];
    /* 34 */ Unk020a9a58A *mUnk_34;
    /* 38 */ u8 pad_38[0x68 - 0x38];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[4];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ u32 mUnk_7c;
    /* 80 */ u8 pad_80[0x8c - 0x80];
    /* 8c */ s16 mUnk_8c;
    /* 8e */ u8 pad_8e[2];
    /* 90 */ u16 mUnk_90;
    /* 92 */ u16 mUnk_92;
    /* 94 */ u8 pad_94[0xa0 - 0x94];
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u16 mUnk_a2;
    /* a4 */ u8 mUnk_a4;
    /* a5 */ u8 mUnk_a5;
    /* a6 */ u8 mUnk_a6;
    /* a7 */ u8 mUnk_a7;
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 mUnk_aa;
    /* ab */ u8 mUnk_ab;
    /* ac */ u8 pad_ac;
    /* ad */ u8 mUnk_ad;
    /* ae */ u8 mUnk_ae;
    /* af */ u8 mUnk_af;
    /* b0 */ u8 mUnk_b0;
    /* b1 */ s8 mUnk_b1;
};

u32 func_ov000_020a75cc(s32 a, s32 b);

extern s32 data_ov000_020cab18;
extern Unk020a94c8Fn data_ov000_020cabfc;

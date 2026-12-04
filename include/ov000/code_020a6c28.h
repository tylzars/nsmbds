#pragma once

#include "types.h"
#include "main/code_0201cd7c.h"
#include "main/code_0200a234.h"
#include "main/code_020030d8.h"
#include "code_0204baf0.h"

struct Unk020abcfc;
class UnkStruct_020986e0;
struct Unk020abcfcF;
struct Unk020a94c8D;

struct Unk01ffeff4D;

struct Unk0216c014 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c[];
};

struct Unk020abcfcB {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class UnkStruct_020a6c28 {
public:
    UnkStruct_020a6c28();
    virtual ~UnkStruct_020a6c28();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }
    u32 func_ov000_020a8140();
    void func_01ffe0a8(u32 b, u32 c);
    u32 func_01ffe0e4(s32 b, s32 c, u32 d, u32 e, u32 f);
    u32 func_01ffe660(const Unk0216c014 *b, u32 c, u32 d);
    u32 func_01ffe730(const Unk0216c014 *b, u32 c, u32 d);
    u32 func_01ffe778(u32 *b, u32 c);
    u32 func_01ffe8e0(u32 b, s32 c);
    u32 func_01ffeff4(s32 b, s32 c, u32 d, Unk01ffeff4D *e);
    u32 func_01fff290(s32 b, s32 c, u32 d);
    u32 func_01fff700(const Unk0216c014 *b, u32 c);
    u32 func_01fff86c(const Unk0216c014 *b, u32 c);
    u32 func_01fff93c(u32 b);
    u32 func_ov000_020a915c(s32 *a, u32 b);
    u32 func_ov000_020a917c();
    u32 func_ov000_020aa990(u32 a);
    u32 func_ov000_020a7ea8(u8 b);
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
    u32 func_ov000_020a9090(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s8 *c, const Unk0216c014 *d,
                            const Unk0216c014 *e, const Unk0216c014 *f, UnkStruct_0201d9b8 *g, u8 h);
    u32 func_ov000_020a91dc(s32 a, s32 b, s32 c, s32 d);
    u32 func_ov000_020a92c0(Unk020a94c8D *a);
    u32 func_ov000_020a9a58(Unk020a94c8D *a);
    u32 func_ov000_020a94c8(Unk020a94c8D *a);
    void func_ov000_020a8154(u16 a, u16 b);
    void func_ov000_020a8170(s32 a, s32 b);
    u32 func_ov000_020a9dd0(u32 a);
    u32 func_ov000_020aa3c4(s32 a, s32 b, u32 c);
    void func_ov000_020aa09c(u32 a, s32 b, u32 c);
    BOOL func_ov000_020aaba8(u32 a);
    u32 func_ov000_020abcfc(u32 a, u32 b, s32 c);
    u32 func_ov000_020ac7bc(u32 a, s32 b);
    u32 func_ov000_020acc78(u32 a);
    BOOL func_ov000_020aadf8(UnkStruct_02039208 *a, u32 b);
    BOOL func_ov000_020aaea0(UnkStruct_02039208 *a);
    void func_ov000_020aad48(s32 a, s32 b, s32 c, UnkStruct_02039208 *d);
    u8 func_ov000_020a6ca8();
    u32 func_ov000_020a9c8c();
    s32 func_ov000_020a9d3c(s32 a, s32 b);
    void func_ov000_020a9da4(u32 a);
    u32 func_ov000_020a9f28(u32 a);
    u32 func_ov000_020aa11c(s32 a, s32 b, u32 c, Unk020abcfcF *d);
    u32 func_ov000_020aa6e0(const Unk0216c014 *a, u32 b);
    u32 func_ov000_020aa8ac(const Unk0216c014 *a, u32 b);
    void func_ov000_020aaae4();
    void func_ov000_020aab18();
    void func_ov000_020aab44();
    void func_ov000_020aab70();
    BOOL func_ov000_020aabe4(u32 a);
    u32 func_ov000_020aabfc(u32 a, u32 b);
    void func_ov000_020ab010(UnkStruct_020986e0 *a, const Unk0216c014 *b, const Unk0216c014 *c, const Unk0216c014 *d,
                             const Unk0216c014 *e);
    void func_ov000_020aafc0(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s8 *c, const Unk0216c014 *d,
                             const Unk0216c014 *e, const Unk0216c014 *f, const Unk0216c014 *g);
    void func_ov000_020ab05c();
    void func_ov000_020ab0b0();
    u32 func_ov000_020aba68(Unk020abcfc *a, u32 b, s32 c);
    u32 func_ov000_020abc90(Unk020abcfc *a, u32 b);
    u32 func_ov000_020ac21c(u32 a, u32 b);
    u32 func_ov000_020ac288(u32 a, s32 b);
    u32 func_ov000_020ac750(u32 a);
    u32 func_ov000_020a76ec(UnkStruct_02039208 *a);
    u32 func_ov000_020a7818(UnkStruct_02039208 *a, s32 b);
    u32 func_ov000_020a7a4c(UnkStruct_02039208 *a);
    u32 func_ov000_020a7c34(UnkStruct_02039208 *a);
    u32 func_ov000_020a6c28();
    BOOL func_ov000_020a6c34();
    BOOL func_ov000_020a6c68();
    BOOL func_ov000_020a805c();
    BOOL func_ov000_020a6bd0();
    BOOL func_ov000_020a6b7c();
    s32 func_ov000_020a7e20(u32 b);
    s32 func_ov000_020a7e44(u32 b);
    s32 func_ov000_020a7e68(u32 b);
    s32 func_ov000_020a7e88(u32 b);
    s16 func_ov000_020a7ecc(u32 b);
    s32 func_ov000_020a7f5c();
    u8 func_ov000_020a7f7c(u32 b, u32 c);
    u8 func_ov000_020a7fb4(u32 b);
    BOOL func_ov000_020a7fd4();
    s32 func_ov000_020a8078();
    u32 func_ov000_020a8114(u32 b);
    u32 func_ov000_020a812c();

    /* 04 */ UnkStruct_020986e0 *mUnk_04;
    /* 08 */ const Unk0216c014 *mUnk_08;
    /* 0c */ const Unk0216c014 *mUnk_0c;
    /* 10 */ const Unk0216c014 *mUnk_10;
    /* 14 */ const Unk0216c014 *mUnk_14;
    /* 18 */ UnkStruct_02039208 *mUnk_18;
    /* 1c */ UnkStruct_02039208 *mUnk_1c;
    /* 20 */ s8 *mUnk_20;
    /* 24 */ UnkStruct_0201d9b8 *mUnk_24;
    /* 28 */ UnkStruct_020a6c28 *mUnk_28[3];
    /* 34 */ Unk020abcfc *mUnk_34[3];
    /* 40 */ Unk020abcfc *mUnk_40[3];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ UnkStruct_02039208 mUnk_54;
    /* 64 */ UnkStruct_020391e8 mUnk_64;
    /* 70 */ UnkStruct_020391e8 mUnk_70;
    /* 7c */ u32 mUnk_7c;
    /* 80 */ u32 mUnk_80;
    /* 84 */ u32 mUnk_84;
    /* 88 */ u32 mUnk_88;
    /* 8c */ s16 mUnk_8c;
    /* 8e */ s8 mUnk_8e;
    /* 8f */ u8 pad_8f;
    /* 90 */ u16 mUnk_90;
    /* 92 */ u16 mUnk_92;
    /* 94 */ u16 mUnk_94;
    /* 96 */ u16 mUnk_96;
    /* 98 */ u16 mUnk_98;
    /* 9a */ u8 mUnk_9a;
    /* 9b */ u8 mUnk_9b;
    /* 9c */ u16 mUnk_9c;
    /* 9e */ u8 mUnk_9e;
    /* 9f */ u8 mUnk_9f;
    /* a0 */ u16 mUnk_a0[2];
    /* a4 */ u8 mUnk_a4[4];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 mUnk_aa;
    /* ab */ u8 mUnk_ab;
    /* ac */ u8 mUnk_ac;
    /* ad */ u8 mUnk_ad;
    /* ae */ u8 mUnk_ae;
    /* af */ u8 mUnk_af;
    /* b0 */ u8 mUnk_b0;
    /* b1 */ s8 mUnk_b1;
    /* b2 */ u8 mUnk_b2;
    /* b3 */ u8 mUnk_b3;
    /* b4 */ u8 mUnk_b4;
    /* b5 */ u8 mUnk_b5;
    /* b6 */ u8 mUnk_b6;
    /* b7 */ u8 mUnk_b7;
};

#pragma once

#include "ov000/unk_types.h"
#include "types.h"
#include "code_01ffef50.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_0202509c.h"
#include "code_01ffc9dc.h"
#include "code_02044cc8.h"
#include "main/code_0201cd7c.h"
#include "code_0204c568.h"
struct Unk0204ccec;
struct Unk02020608;

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

class UnkStruct_02039208;

struct Unk0201eef8A;
struct Unk0209dab8A;

struct Unk020abcfcB;

struct Unk020986e0B {
    /* 00 */ u8 pad_00[4];
    /* 04 */ Vec3 mUnk_04;
};

class UnkStruct_020986e0;
struct Unk02020608;
class UnkStruct_02098c78;
class UnkStruct_020a0048;

class UnkStruct_020a8140 {
public:
    u32 func_ov000_020a8140();
    u32 func_ov000_020a915c(s32 *a, u32 b);
    u32 func_ov000_020a917c();
    u32 func_ov000_020aa990(u32 a);

    /* 00 */ u8 pad_00[4];
    /* 04 */ UnkStruct_020986e0 *mUnk_04;
    /* 08 */ u8 pad_08[4];
    /* 0c */ UnkStruct_020a8140 *mUnk_0c[3];
    /* 18 */ Unk020abcfcB *mUnk_18;
    /* 1c */ u8 pad_1c[8];
    /* 24 */ UnkStruct_0201d9b8 *mUnk_24;
    /* 28 */ UnkStruct_020a8140 *mUnk_28[3];
    /* 34 */ UnkStruct_020a8140 *mUnk_34[3];
    /* 40 */ UnkStruct_020a8140 *mUnk_40[3];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};

class UnkStruct_020a11a8 : public UnkStruct_0203bce0 {
public:
    UnkStruct_020a11a8();
    virtual ~UnkStruct_020a11a8();
    BOOL func_ov000_020a1154();
    virtual void func_v2();
    virtual BOOL func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_ov000_0209da90(s32 a);
    virtual BOOL func_v9();
    virtual BOOL func_ov000_0209da58();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    virtual BOOL func_v25(UnkStruct_020986e0 *a, s32 b, s32 c, s32 d);
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_ov000_0209d9fc();
    virtual void func_v32();
    virtual void func_v33();
    virtual BOOL func_ov000_0209c974();
    virtual void func_v35();
    virtual void func_v36();
    virtual void func_v37(UnkStruct_020986e0 *a);
    virtual void func_v38();
    virtual void func_v39();
    virtual void func_ov000_020994f8();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d43c();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209d158();
    virtual void func_ov000_0209d014();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_0209cad0();
    virtual void func_ov000_02098f7c();
    virtual void func_ov000_02098e7c(UnkStruct_020986e0 *a);
    virtual void func_ov000_0209cd3c();
    virtual void func_ov000_0209cac4();
    virtual void func_ov000_0209cac0();
    virtual void func_ov000_02099168();
    virtual BOOL func_ov000_02098a94(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
    virtual void func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d);
    virtual void func_ov000_0209c994(s32 a, s32 b, s32 c);
    virtual BOOL func_v64();
    virtual void func_v65();

    /* 5c */ UnkStruct_02039208 mUnk_5c;
    /* 6c */ UnkStruct_02039208 mUnk_6c;
    /* 7c */ u8 pad_7c[0x8c - 0x7c];
    /* 8c */ Unk020986e0B mUnk_8c;
    /* 9c */ u8 pad_9c[4];
    /* a0 */ s16 mUnk_a0;
    /* a2 */ s16 mUnk_a2;
    /* a4 */ u16 mUnk_a4;
    /* a6 */ u8 pad_a6[0xae - 0xa6];
    /* ae */ u16 mUnk_ae;
    /* b0 */ u8 pad_b0[0xb4 - 0xb0];
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ u8 pad_c8[0xd0 - 0xc8];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ u8 pad_dc[4];
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 mUnk_e8;
    /* ec */ u8 pad_ec[0xf0 - 0xec];
    /* f0 */ s32 mUnk_f0;
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
    /* fc */ u8 pad_fc[4];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[4];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 mUnk_11d;
    /* 11e */ s8 mUnk_11e;
    /* 11f */ u8 mUnk_11f;
    /* 120 */ u8 mUnk_120;
    /* 121 */ u8 pad_121[0x134 - 0x121];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144;
    /* 145 */ u8 mUnk_145;
    /* 146 */ u16 mUnk_146;
    /* 148 */ u8 pad_148[4];
    /* 14c */ void *mUnk_14c;
    /* 150 */ u8 pad_150[0x16c - 0x150];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x1c0 - 0x170];
    /* 1c0 */ u16 mUnk_1c0;
    /* 1c2 */ u8 pad_1c2[2];
    /* 1c4 */ u8 mUnk_1c4;
    /* 1c5 */ u8 pad_1c5[0x1d0 - 0x1c5];
    /* 1d0 */ UnkStruct_020a8140 mUnk_1d0;
    /* 224 */ Unk020986e0B mUnk_224;
    /* 234 */ u8 pad_234[4];
    /* 238 */ s32 mUnk_238;
    /* 23c */ u8 pad_23c[0x24c - 0x23c];
    /* 24c */ u32 mUnk_24c;
    /* 250 */ u8 pad_250[0x25e - 0x250];
    /* 25e */ s8 mUnk_25e;
    /* 25f */ u8 pad_25f[0x287 - 0x25f];
    /* 287 */ u8 mUnk_287;
    /* 288 */ UnkStruct_0201d9b8 mUnk_288;
    /* 2bc */ u8 mUnk_2bc;
    /* 2bd */ u8 mUnk_2bd;
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 mUnk_2bf;
    /* 2c0 */ s32 mUnk_2c0;
    /* 2c4 */ u8 mUnk_2c4;
    /* 2c5 */ u8 pad_2c5;
    /* 2c6 */ u16 mUnk_2c6;
    /* 2c8 */ u8 pad_2c8[2];
    /* 2ca */ u16 mUnk_2ca;
    /* 2cc */ u8 mUnk_2cc;
    /* 2cd */ u8 mUnk_2cd;
    /* 2ce */ u8 pad_2ce[2];
    /* 2d0 */ s32 mUnk_2d0;
    /* 2d4 */ u8 pad_2d4[0x30c - 0x2d4];
};

class UnkStruct_020986e0 : public UnkStruct_020a11a8 {
public:
    UnkStruct_020986e0();
    virtual ~UnkStruct_020986e0();
    virtual void func_ov000_020994f8();
    virtual void func_ov000_02098f7c();
    virtual void func_ov000_02098e7c(UnkStruct_020986e0 *a);
    virtual void func_ov000_02099168();
    virtual BOOL func_ov000_02098a94(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
    virtual void func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209da90(s32 a);
    virtual BOOL func_ov000_0209da58();
    virtual void func_ov000_0209d9fc();
    virtual BOOL func_ov000_0209c974();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d43c();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209d158();
    virtual void func_ov000_0209d014();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_0209cad0();
    virtual void func_ov000_0209cd3c();
    virtual void func_ov000_0209cac4();
    virtual void func_ov000_0209cac0();
    virtual void func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d);
    virtual void func_ov000_0209c994(s32 a, s32 b, s32 c);

    BOOL func_ov000_02098908(UnkStruct_020986e0 *a, u32 b);
    s32 func_ov000_02098998(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    u8 func_ov000_02098798(u32 a);
    void func_ov000_020988ac(u32 a);
    void func_ov000_020988d0(u32 a);
    void func_ov000_020995a4(u32 a, s32 b, BOOL c, u8 d, BOOL e);
    void func_ov000_020988f0(UnkStruct_02039208 *a);
    UnkStruct_02039208 func_ov000_02098814(UnkStruct_02039208 a);
    s32 func_ov000_02099040();
    s32 func_ov000_020990d4();
    BOOL func_ov000_02098fbc();
    BOOL func_ov000_02098e08(UnkStruct_020986e0 *a);
    BOOL func_ov000_0209917c(UnkStruct_02039208 *a);
    u32 func_ov000_020991f8();
    BOOL func_ov000_02099250(s32 a, s32 b);
    BOOL func_ov000_02099354(s32 a);
    BOOL func_ov000_020993ec(s16 *a, s16 *b);
    void func_ov000_02099440();
    void func_ov000_02099884(u8 a);
    void func_ov000_020998e4(s32 a, s32 b, s32 c);

    void func_ov000_0209a938(s32 a, s32 b, s32 c, s32 d);
    void func_ov000_0209ab90(s32 a, s32 b, s32 c, s32 d);
    void func_ov000_0209aa04(s32 a, s32 b, s32 c, s32 d);
    u8 func_ov000_020a047c(UnkStruct_020986e0 *a);
    void func_ov000_020a0b5c(s32 a);
    BOOL func_ov000_0209d3d0(UnkStruct_020986e0 *a);
    BOOL func_ov000_0209d7e0(UnkStruct_020986e0 *a);
    BOOL func_ov000_0209ccd0(UnkStruct_020986e0 *a);
    BOOL func_ov000_0209d774(UnkStruct_020986e0 *a);
    BOOL func_ov000_0209d0ec(UnkStruct_020986e0 *a);
    BOOL func_ov000_0209d708(UnkStruct_020986e0 *a);
    BOOL func_ov000_0209c6d4(UnkStruct_02039208 *a, s32 b);
    void func_ov000_0209c7a0(UnkStruct_02039208 *a, s32 b);
    void func_ov000_0209c820(s32 a);
    void func_ov000_0209c85c();
    void func_ov000_0209cfc4(UnkStruct_020986e0 *a);
    BOOL func_ov000_0209d240(UnkStruct_020986e0 *a);
    void func_ov000_0209d694();
    u32 func_ov000_0209a0f4(s32 a, s32 b, s32 c);
    BOOL func_ov000_0209adb0(u32 a);
    void func_ov000_020a08a4();
    void func_ov000_020a08c4();
    void func_ov000_020a0a70();
    void func_ov000_0209ef98();
    BOOL func_ov000_0209f0e4();
    void func_ov000_0209f354();
    void func_ov000_0209f3d8();
    void func_ov000_0209f574(UnkStruct_020986e0 *a);
    BOOL func_ov000_0209f6c4();
    BOOL func_ov000_0209f824();
    BOOL func_ov000_0209fa8c();
    void func_ov000_0209faac();
    void func_ov000_0209faf4();
    BOOL func_ov000_0209fb3c();
    BOOL func_ov000_0209ff98();
    void func_ov000_020a00ac();
    BOOL func_ov000_020a0048(UnkStruct_020a0048 *a);
    void func_ov000_020a012c();
    BOOL func_ov000_020a01ac();
    void func_ov000_020a01b4();
    void func_ov000_020a020c();
    void func_ov000_020a0240();
    void func_ov000_020a0268();
    BOOL func_ov000_020a0274();
    BOOL func_ov000_020a0304();
    BOOL func_ov000_020a039c();
    BOOL func_ov000_020a03a4();
    u8 func_ov000_020a0444(UnkStruct_020986e0 *a);
    BOOL func_ov000_0209dab8();
    void func_ov000_0209e13c(BOOL a, BOOL b);
    void func_ov000_0209e264(s32 a, s32 b, u32 c);
    Unk0209dab8A *func_ov000_0209e3f8(UnkStruct_02039208 *a, u32 b, u32 c, u32 d, u8 e);
    Unk0209dab8A *func_ov000_0209e49c(UnkStruct_02039208 *a, u32 b, u32 c, u32 d, u8 e, u8 f);
    BOOL func_ov000_0209ec28(s32 a, s32 b, s32 c, u8 d, u8 e);
    Unk02020608 *func_ov000_020a069c(void *a, void *b);
    BOOL func_ov000_020a06dc(UnkStruct_02039208 *a, u32 b);
    UnkStruct_02039208 func_ov000_020a0728();
    void func_ov000_020a0774();
    void func_ov000_020a07dc();
    void func_ov000_020a07f4();
    void func_ov000_020a0814();
    void func_ov000_020a085c();
    void func_ov000_020a0908();
    void func_ov000_020a09ac(u32 a);
    void func_ov000_020a0aac(UnkStruct_02039208 *a);
    UnkStruct_02039208 func_ov000_020a0acc(UnkStruct_02039208 *a);
    BOOL func_ov000_020a10a0();
    BOOL func_ov000_020a1154();

    /* 30c */ UnkStruct_02039208 mUnk_30c;
    /* 31c */ UnkStruct_02039208 mUnk_31c;
    /* 32c */ u8 pad_32c[4];
    /* 330 */ s32 mUnk_330;
    /* 334 */ u64 mUnk_334;
    /* 33c */ u8 mUnk_33c;
    /* 33d */ u8 mUnk_33d;
    /* 33e */ u8 pad_33e[2];
    /* 340 */ s32 mUnk_340;
    /* 344 */ u8 pad_344[0x34c - 0x344];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u32 mUnk_354;
    /* 358 */ s32 mUnk_358;
    /* 35c */ UnkStruct_02039208 mUnk_35c;
    /* 36c */ UnkStruct_020391e8 mUnk_36c;
    /* 378 */ UnkStruct_020391e8 mUnk_378;
    /* 384 */ UnkStruct_020391e8 mUnk_384;
    /* 390 */ UnkStruct_020391e8 mUnk_390;
    /* 39c */ UnkStruct_020391e8 mUnk_39c;
    /* 3a8 */ s32 mUnk_3a8;
    /* 3ac */ u8 pad_3ac[0x3b4 - 0x3ac];
    /* 3b4 */ u32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ u16 mUnk_3bc;
    /* 3be */ u16 mUnk_3be;
    /* 3c0 */ u16 mUnk_3c0;
    /* 3c2 */ u16 mUnk_3c2;
    /* 3c4 */ u8 pad_3c4[2];
    /* 3c6 */ u16 mUnk_3c6[3];
    /* 3cc */ u16 *mUnk_3cc;
    /* 3d0 */ u8 mUnk_3d0;
    /* 3d1 */ u8 mUnk_3d1;
    /* 3d2 */ u8 mUnk_3d2;
    /* 3d3 */ u8 mUnk_3d3;
    /* 3d4 */ u8 mUnk_3d4;
    /* 3d5 */ u8 pad_3d5[3];
    /* 3d8 */ u8 *mUnk_3d8;
    /* 3dc */ u8 mUnk_3dc;
    /* 3dd */ u8 mUnk_3dd;
    /* 3de */ u8 mUnk_3de;
    /* 3df */ u8 mUnk_3df;
    /* 3e0 */ u8 pad_3e0[2];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 mUnk_3e3;
    /* 3e4 */ u8 mUnk_3e4;
    /* 3e5 */ u8 pad_3e5;
    /* 3e6 */ u8 mUnk_3e6;
    /* 3e7 */ s8 mUnk_3e7;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ u8 mUnk_3e9;
    /* 3ea */ u8 mUnk_3ea;
    /* 3eb */ u8 mUnk_3eb;
    /* 3ec */ u8 mUnk_3ec;
    /* 3ed */ u8 mUnk_3ed;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ u8 mUnk_3f0;
    /* 3f1 */ u8 mUnk_3f1;
    /* 3f2 */ u8 pad_3f2[2];
};

class UnkStruct_02098c78 {
public:
    void func_ov000_02098c78(UnkStruct_02098c78 *a);
    void func_ov000_0209997c(UnkStruct_02098c78 *a);
    BOOL func_ov000_020a3cc0(UnkStruct_02098c78 *a);

    /* 00 */ u8 pad_00[4];
    /* 04 */ UnkStruct_020986e0 *mUnk_04;
    /* 08 */ u8 pad_08[0x18 - 0x08];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 pad_26[2];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u8 pad_2a[0x30 - 0x2a];
    /* 30 */ Unk020986e0B mUnk_30;
    /* 40 */ u8 pad_40[0x9c - 0x40];
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u16 mUnk_a2;
    /* a4 */ u8 pad_a4[2];
    /* a6 */ u8 mUnk_a6;
};

struct Unk02020608;

extern "C" {
}


BOOL func_ov000_02098dd8(s32 a, UnkStruct_02098c78 *b, s32 c);
u16 func_ov000_02099590(u32 a);
u16 *func_ov000_02098788(u32 a);
void func_ov000_020a4658(u8 *a);
s32 func_ov000_020a6d18(s32 a, s32 b);
s32 func_ov011_0212bba4(UnkStruct_020986e0 *a);
BOOL func_ov011_0212bde0(Unk02020608 *a, UnkStruct_020986e0 *b);
s32 func_020205ec(void);
Unk02020608 *func_02020608(u32 a);
s32 func_020202a0(void);
void func_02022220(UnkStruct_02039208 &a);
void func_020221d8(UnkStruct_02039208 &a);
u8 func_0201f000(UnkStruct_02039208 *a);
Unk0201eef8A *func_0201eef8(u32 a, s32 *b);

extern u32 data_ov000_020ca2b8;
extern u8 data_ov000_020c1fb8[];
extern u16 data_ov000_020c22b8[];
extern u16 data_ov000_020c5010[];
extern s8 data_ov000_020c4ec4[];
extern u8 data_ov000_020cace0[];
extern s32 data_ov000_020cae0c[];
extern u64 data_0208af3c;
extern s32 data_0208af84[];
extern u8 data_0208af44[];
extern s16 data_0208b350[];
extern s32 data_02085a7c;
extern u32 data_02085aa4;

#pragma once

#include "types.h"
#include "code_01ffef50.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "code_0205339c.h"
#include "code_0204430c.h"
#include "ov000/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_020a0edc.h"
#include "main/code_0200a234.h"
#include "main/code_0202509c.h"
#include "code_01ffc9dc.h"
#include "code_02044cc8.h"
#include "main/code_0201cd7c.h"
#include "autoload_2/code_0204c568.h"
#include "code_020459ac.h"
#include "main/code_02021d78.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_0201f624.h"
#include "main/code_0201e64c.h"
#include "main/code_020076ac.h"
#include "code_02066e98.h"
#include "main/code_02005eb0.h"
#include "main/code_02022a50.h"
#include "code_01ffe660.h"
#include "ov000/code_020abcfc.h"

class UnkStruct_0209a0f4;
class UnkStruct_020391e8;
class UnkStruct_02039208;
class UnkStruct_020391f8;
class UnkStruct_020986e0;
class UnkStruct_02098c78;

class UnkStruct_0209ae88 {
public:
    UnkStruct_0209ae88() {
    }
    virtual ~UnkStruct_0209ae88() {}

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02099b6c {
    void func_ov010_02109614(Unk02099b6c *b);
    /* 00 */ u8 pad_00[4];
    /* 04 */ UnkStruct_0209a0f4 *mUnk_04;
    /* 08 */ u8 pad_08[0x1c];
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 pad_26[2];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u8 pad_2c[4];
    /* 30 */ UnkStruct_0209ae88 mUnk_30;
    /* 3c */ s32 mUnk_3c[2];
    /* 44 */ u8 pad_44[0x1c];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64[2];
    /* 6c */ u8 pad_6c[0x30];
    /* 9c */ u32 mUnk_9c;
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u16 mUnk_a2;
    /* a4 */ u8 pad_a4;
    /* a5 */ u8 mUnk_a5;
    /* a6 */ u8 mUnk_a6;
    /* a7 */ s8 mUnk_a7;
    /* a8 */ u8 pad_a8[4];
    /* ac */ u16 mUnk_ac;
};

struct Unk0209a23c {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0209a23cA {
    /* 00 */ UnkStruct_0209a0f4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0209a23cB {
    /* 00 */ UnkStruct_0209a0f4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
};

class UnkStruct_0209a0f4 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19();
    virtual BOOL func_v20(s32 a, s32 b, s32 c, s32 d, s32 e);
    virtual BOOL func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    virtual void func_v25(UnkStruct_0209a0f4 *a, s32 b, u32 c, s32 d);
    virtual void func_v26();
    virtual void func_v27(UnkStruct_020391e8 *a);
    virtual void func_v28(UnkStruct_020391e8 *a);
    virtual void func_v29(UnkStruct_020391e8 *a, s32 b);
    virtual void func_v30(UnkStruct_020391e8 *a);
    virtual void func_v31();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v34();
    virtual void func_v35();
    virtual void func_v36(UnkStruct_020986e0 *a, UnkStruct_02039208 *b, s32 c, s32 d);
    virtual void func_v37(UnkStruct_020986e0 *a, u32 b, s32 c, s32 d, s32 e, s32 f, u32 g);
    virtual void func_v38();
    virtual void func_v39();
    virtual BOOL func_v40();
    virtual void func_v41();
    virtual void func_v42();
    virtual void func_v43();
    virtual void func_v44();
    virtual BOOL func_v45(s32 a);
    virtual void func_v46();
    virtual void func_v47(s32 a, UnkStruct_020391f8 *b, UnkStruct_02039208 *c);
    virtual void func_v48();
    virtual BOOL func_v49();
    virtual void func_v50();
    virtual void func_v51();
    virtual UnkStruct_02039208 func_v52();
    virtual void func_v53();
    virtual void func_v54(UnkStruct_02039208 *a);
    virtual void func_v55();
    virtual BOOL func_v56();
    virtual void func_v57();
    virtual void func_v58();
    virtual BOOL func_v59(Unk02099b6c *a, Unk02099b6c *b);
    virtual void func_v60(UnkStruct_02039208 *a);
    virtual void func_v61();
    virtual void func_v62();
    virtual void func_v63();
    virtual void func_v64();
    virtual void func_v65();
    virtual void func_v66(UnkStruct_0209a0f4 *a, s32 b);

    u32 func_ov000_0209a0f4(s32 a, s32 b, s32 c);
    void func_ov000_0209a144(s32 a, s32 b, s32 c);
    u32 func_ov000_0209a23c(s32 a, u32 b, s32 c);
    BOOL func_ov000_0209a4f0(Unk02099b6c *a, UnkStruct_0209a0f4 *b, s32 c);
    void func_ov000_0209a5bc(UnkStruct_0209a0f4 *a, s32 b, u8 c);
    s32 func_ov000_0209a80c(Unk02099b6c *a, s32 b, s32 c, u8 d);
    void func_ov000_0209a938(s32 a, s32 b, s32 c, s32 d);
    void func_ov000_0209aa04(s32 a, s32 b, s32 c, s32 d);
    void func_ov000_0209ab90(s32 a, s32 b, s32 c, s32 d);
    BOOL func_ov000_0209adb0(u32 a);
    void func_ov000_0209aff8(BOOL a);
    void func_ov000_0209b040();
    void func_ov000_0209b320();
    void func_ov000_0209b688();
    BOOL func_ov000_0209ccd0(UnkStruct_0209a0f4 *a);
    void func_ov000_02099884(u32 a);
    void func_ov000_020a0b5c(s32 a);
    BOOL func_ov010_02102aec(s32 b);
    BOOL func_ov011_0212bca4(s32 b, ...);
    BOOL func_ov011_0212be28(s32 b, s32 c, s32 d, u8 e, s8 f);
    BOOL func_ov011_0212beb8(s32 b, s32 c, s32 d, u8 e, s8 f);

    /* 0x04 */ u8 pad_04[0x58];
    /* 0x5c */ UnkStruct_02039208 mUnk_5c;
    /* 0x6c */ u8 pad_6c[0x36];
    /* 0xa2 */ s16 mUnk_a2;
    /* 0xa4 */ u8 pad_a4[0x10];
    /* 0xb4 */ s32 mUnk_b4;
    /* 0xb8 */ u8 pad_b8[0x14];
    /* 0xcc */ UnkStruct_0209ae88 mUnk_cc;
    /* 0xd8 */ s32 mUnk_d8;
    /* 0xdc */ UnkStruct_0209ae88 mUnk_dc;
    /* 0xe8 */ u8 pad_e8[0x34];
    /* 0x11c */ u8 mUnk_11c;
    /* 0x11d */ u8 pad_11d;
    /* 0x11e */ s8 mUnk_11e;
    /* 0x11f */ u8 pad_11f[0x15];
    /* 0x134 */ s32 mUnk_134;
    /* 0x138 */ s32 mUnk_138;
    /* 0x13c */ s32 mUnk_13c;
    /* 0x140 */ s32 mUnk_140;
    /* 0x144 */ u8 pad_144[0x83];
    /* 0x1c7 */ s8 mUnk_1c7;
    /* 0x1c8 */ u8 pad_1c8[8];
    /* 0x1d0 */ u8 mUnk_1d0[0xed];
    /* 0x2bd */ u8 mUnk_2bd;
    /* 0x2be */ u8 mUnk_2be;
    /* 0x2bf */ u8 pad_2bf[7];
    /* 0x2c6 */ u16 mUnk_2c6;
    /* 0x2c8 */ u8 pad_2c8[0xc];
    /* 0x2d4 */ Unk0209a23cA mUnk_2d4[2];
    /* 0x2ec */ Unk0209a23cB mUnk_2ec[2];
    /* 0x30c */ u8 pad_30c[0x34];
    /* 0x340 */ s32 mUnk_340;
    /* 0x344 */ u8 pad_344[8];
    /* 0x34c */ s32 mUnk_34c;
    /* 0x350 */ u8 pad_350[4];
    /* 0x354 */ u32 mUnk_354;
    /* 0x358 */ u32 mUnk_358;
    /* 0x35c */ u8 pad_35c[0x14];
    /* 0x370 */ s32 mUnk_370;
    /* 0x374 */ s32 mUnk_374;
    /* 0x378 */ u8 pad_378[4];
    /* 0x37c */ s32 mUnk_37c;
    /* 0x380 */ s32 mUnk_380;
    /* 0x384 */ u8 pad_384[4];
    /* 0x388 */ s32 mUnk_388;
    /* 0x38c */ s32 mUnk_38c;
    /* 0x390 */ u8 pad_390[4];
    /* 0x394 */ s32 mUnk_394;
    /* 0x398 */ s32 mUnk_398;
    /* 0x39c */ u8 pad_39c[4];
    /* 0x3a0 */ s32 mUnk_3a0;
    /* 0x3a4 */ s32 mUnk_3a4;
    /* 0x3a8 */ u8 pad_3a8[0xc];
    /* 0x3b4 */ u32 mUnk_3b4;
    /* 0x3b8 */ u8 pad_3b8[0xe];
    /* 0x3c6 */ u16 mUnk_3c6[4];
    /* 0x3ce */ u8 pad_3ce[0xf];
    /* 0x3dd */ u8 mUnk_3dd;
    /* 0x3de */ u8 mUnk_3de;
    /* 0x3df */ u8 mUnk_3df;
    /* 0x3e0 */ u8 pad_3e0[2];
    /* 0x3e2 */ u8 mUnk_3e2;
    /* 0x3e3 */ u8 pad_3e3;
    /* 0x3e4 */ u8 mUnk_3e4;
    /* 0x3e5 */ u8 pad_3e5[4];
    /* 0x3e9 */ u8 mUnk_3e9;
    /* 0x3ea */ u8 pad_3ea[2];
    /* 0x3ec */ u8 mUnk_3ec;
    /* 0x3ed */ u8 pad_3ed;
    /* 0x3ee */ u8 mUnk_3ee;
    /* 0x3ef */ u8 pad_3ef[2];
    /* 0x3f1 */ u8 mUnk_3f1;
    /* 0x3f2 */ u8 pad_3f2[0xbe];
    /* 0x4b0 */ UnkStruct_02039208 mUnk_4b0;
    /* 0x4c0 */ u8 pad_4c0[0xb0];
    /* 0x570 */ UnkStruct_02039208 mUnk_570;
    /* 0x580 */ u8 pad_580[0x10c];
    /* 0x68c */ MtxFx43 mUnk_68c;
    /* 0x6bc */ Unk0209a6d4 *mUnk_6bc;
    /* 0x6c0 */ u8 pad_6c0[0x98];
    /* 0x758 */ s32 mUnk_758;
    /* 0x75c */ u8 pad_75c[0x1c];
    /* 0x778 */ u32 mUnk_778;
    /* 0x77c */ u32 mUnk_77c;
    /* 0x780 */ u32 mUnk_780;
    /* 0x784 */ u8 pad_784[4];
    /* 0x788 */ u32 mUnk_788;
    /* 0x78c */ u8 pad_78c[0x1d];
    /* 0x7a9 */ u8 mUnk_7a9;
    /* 0x7aa */ u8 pad_7aa;
    /* 0x7ab */ s8 mUnk_7ab;
    /* 0x7ac */ s8 mUnk_7ac;
    /* 0x7ad */ u8 pad_7ad[3];
    /* 0x7b0 */ u8 mUnk_7b0;
    /* 0x7b1 */ u8 pad_7b1[6];
    /* 0x7b7 */ s8 mUnk_7b7;
    /* 0x7b8 */ s8 mUnk_7b8;
    /* 0x7b9 */ u8 pad_7b9[6];
    /* 0x7bf */ u8 mUnk_7bf;
};

extern u32 data_02085abc;
extern MtxFx43 data_0208b6e8;
struct Unk02020608;
extern Unk02020608 *(*data_ov000_020ca858)(s32 a, s32 b, void *c, void *d);
extern u32 data_ov000_020ca8d0;

void func_02020300(u32 a, s32 b);
void func_02020544(u32 a);

extern "C" {}
struct Unk02021bf0;
Unk02021bf0 *func_02022b64(u32 a, UnkStruct_02039208 *b);
void func_ov010_020e653c(u32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f);
BOOL func_ov010_020e657c(s8 a, UnkStruct_02039208 *b, s8 c);
BOOL func_ov011_0212bd68(UnkStruct_0209a0f4 *a, s32 b);
void func_ov011_0212bdb8(UnkStruct_0209a0f4 *a, s32 b);
BOOL func_ov011_0212bb90(UnkStruct_0209a0f4 *a);
UnkStruct_02039208 func_ov011_0212bbdc(UnkStruct_0209a0f4 *a);
BOOL func_ov000_020a6c9c(void *a);
class UnkStruct_020391f8;
class UnkStruct_0201325c;
UnkStruct_0201325c *func_ov000_020a0b64(u16 a, u32 b, UnkStruct_02039208 *c, UnkStruct_020391f8 *d, s32 *e, s8 *f);
UnkStruct_0209a0f4 *func_ov000_020a3d68(Unk02099b6c *a);
u8 func_ov000_020a047c(UnkStruct_0209a0f4 *a, UnkStruct_0209a0f4 *b);
BOOL func_ov000_02098dd8(s32 a, UnkStruct_02098c78 *b, s32 c);

void func_ov000_02099b6c(Unk02099b6c *a, Unk02099b6c *b);
void func_ov000_02099fb4(Unk02099b6c *a, Unk02099b6c *b);
BOOL func_ov000_0209a070(s32 a, s32 b, u32 c, u32 d, u8 e, u8 f, s8 g);
u32 func_ov000_0209a0e8(void);
void func_ov000_0209a990(UnkStruct_02039208 *a, u32 b, s32 c);
void func_ov000_0209aa5c(UnkStruct_02039208 *a, u32 b, s32 c);
void func_ov000_0209aad0(u32 a, u32 b, s32 c);
void func_ov000_0209ab04(s32 a, s32 b);
void func_ov000_0209ac0c(UnkStruct_02039208 *a, u32 b, s32 c);
u8 func_ov000_0209ac8c(void *a, UnkStruct_02039208 *b);
u8 func_ov000_0209acd4(void *a, UnkStruct_02039208 *b);
BOOL func_ov000_0209ae88(UnkStruct_02039208 *a, Unk0200ace4 *b, u32 c);

class UnkStruct_0201325c;
struct Unk02020608;

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

class UnkStruct_02039208;

struct Unk0201eef8A;
struct Unk0209dab8A;

struct Unk020abcfcB;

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
    u32 func_ov000_020a7ea8(u8 b);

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

class UnkStruct_020a11a8 : public UnkStruct_020a0edc {
public:
    UnkStruct_020a11a8();
    virtual ~UnkStruct_020a11a8();
    virtual s32 func_v7();
    virtual void func_v8(s32 a);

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
    /* 1c5 */ u8 pad_1c5[2];
    /* 1c7 */ s8 mUnk_1c7;
    /* 1c8 */ u8 pad_1c8[2];
    /* 1ca */ u8 mUnk_1ca;
    /* 1cb */ u8 pad_1cb[0x1d0 - 0x1cb];
    /* 1d0 */ UnkStruct_020a8140 mUnk_1d0;
    /* 224 */ UnkStruct_02039208 mUnk_224;
    /* 234 */ u8 pad_234[4];
    /* 238 */ s32 mUnk_238;
    /* 23c */ u8 pad_23c[0x24c - 0x23c];
    /* 24c */ u32 mUnk_24c;
    /* 250 */ u8 pad_250[0x25c - 0x250];
    /* 25c */ s16 mUnk_25c;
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
    /* 2c8 */ u16 mUnk_2c8;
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
    virtual ~UnkStruct_020986e0() {}
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8(s32 a);
    virtual s32 func_v10();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual BOOL func_v22();
    virtual BOOL func_v23();
    virtual BOOL func_v24();
    virtual BOOL func_v25(UnkStruct_020986e0 *a, s32 b, s32 c, s32 d);
    virtual BOOL func_v26();
    virtual BOOL func_v27();
    virtual BOOL func_v28();
    virtual BOOL func_v29();
    virtual BOOL func_v30();
    virtual void func_v31();
    virtual void func_v32();
    virtual void func_v33();
    virtual BOOL func_v34();
    virtual void func_v35();
    virtual void func_v36();
    virtual void func_v37(UnkStruct_020986e0 *a);
    virtual void func_v38();
    virtual void func_v39();
    virtual void func_v40();
    virtual s32 func_v41();
    virtual void func_v42();
    virtual void func_v43();
    virtual void func_v44();
    virtual void func_v45();
    virtual void func_v46();
    virtual void func_v47();
    virtual void func_v48();
    virtual void func_v49();
    virtual void func_v50();
    virtual void func_v51();
    virtual void func_v52();
    virtual void func_v53();
    virtual void func_v54(UnkStruct_020986e0 *a);
    virtual void func_v55();
    virtual void func_v56();
    virtual void func_v57();
    virtual void func_v58();
    virtual BOOL func_v59(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
    virtual void func_v60(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_v61(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_v62(s32 a, s32 b, s32 c, u8 d);
    virtual void func_v63(s32 a, s32 b, s32 c);
    virtual BOOL func_v64();
    virtual void func_v65();
    virtual void func_v66(UnkStruct_0209a0f4 *a, s32 b);

    BOOL func_ov000_02098908(UnkStruct_020986e0 *a, u32 b);
    s32 func_ov000_02098998(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    u8 func_ov000_02098798(u32 a);
    void func_ov000_020988ac(u32 a);
    void func_ov000_020988d0(u32 a);
    void func_ov000_020995a4(u32 a, s32 b, BOOL c, u8 d, BOOL e);
    void func_ov000_020988f0(UnkStruct_02039208 *a);
    UnkStruct_02039208 func_ov000_02098814(UnkStruct_02039208 &a);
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
    BOOL func_ov000_0209ff98();
    BOOL func_ov000_020a0048(UnkStruct_020a0048 *a);
    void func_ov000_020a01b4();
    void func_ov000_020a020c();
    u8 func_ov000_020a0444(UnkStruct_020986e0 *a);
    void func_ov000_0209e13c(BOOL a, BOOL b);
    void func_ov000_0209e264(s32 a, s32 b, u32 c);
    Unk0209dab8A *func_ov000_0209e3f8(UnkStruct_02039208 *a, u32 b, u32 c, u32 d, u8 e);
    Unk0209dab8A *func_ov000_0209e49c(UnkStruct_02039208 *a, u32 b, u32 c, u32 d, u8 e, u8 f);
    BOOL func_ov000_0209ec28(s32 a, s32 b, s32 c, u8 d, u8 e);
    Unk02020608 *func_ov000_020a069c(void *a, void *b);
    BOOL func_ov000_020a06dc(UnkStruct_02039208 *a, u32 b);
    UnkStruct_02039208 func_ov000_020a0728();
    void func_ov000_020a0774();
    void func_ov000_020a07dc(s32 a);
    void func_ov000_020a07f4();
    void func_ov000_020a0814();
    void func_ov000_020a085c();
    void func_ov000_020a0908();
    void func_ov000_020a09ac(u32 a);
    void func_ov000_020a0aac(UnkStruct_02039208 *a);
    UnkStruct_02039208 func_ov000_020a0acc(UnkStruct_02039208 *a);
    BOOL func_ov000_020a10a0();
    BOOL func_ov011_0212c598();
    BOOL func_ov011_0212c5a4();
    BOOL func_ov011_0212c8bc();
    BOOL func_ov011_0212c8cc();
    void func_ov081_02179b68(u8 b);
    void func_ov088_0217f734();

    /* 30c */ UnkStruct_02039208 mUnk_30c;
    /* 31c */ UnkStruct_02039208 mUnk_31c;
    /* 32c */ s32 mUnk_32c;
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
    /* 3f2 */ s8 mUnk_3f2;
    /* 3f3 */ u8 mUnk_3f3;
};

class UnkStruct_02098c78 {
public:
    void func_ov000_02098c78(UnkStruct_02098c78 *a);
    void func_ov000_0209997c(UnkStruct_02098c78 *a);
    BOOL func_ov000_020a3cc0(UnkStruct_02098c78 *a);
    void func_ov010_020d0984(UnkStruct_02098c78 *b);
    void func_ov010_020d4f50(UnkStruct_02098c78 *b);
    void func_ov010_020e3198(UnkStruct_02098c78 *b);
    void func_ov010_020e7ac4(UnkStruct_02098c78 *b);
    void func_ov010_020f5c88(UnkStruct_02098c78 *b);
    void func_ov012_021307c0(UnkStruct_02098c78 *b);
    void func_ov012_0213082c(UnkStruct_02098c78 *b);
    void func_ov034_02141f58(UnkStruct_02098c78 *b);
    BOOL func_ov054_021634f4(UnkStruct_02098c78 *b);
    BOOL func_ov082_02179f7c(UnkStruct_02098c78 *b);
    void func_ov100_02188ab0(UnkStruct_02098c78 *b);
    void func_ov101_02185d9c(UnkStruct_02098c78 *b);
    void func_ov101_02186ac4(UnkStruct_02098c78 *b);
    void func_ov118_0218cdb4(UnkStruct_02098c78 *b);

    /* 00 */ u8 pad_00[4];
    /* 04 */ UnkStruct_020986e0 *mUnk_04;
    /* 08 */ u8 pad_08[0x14 - 0x08];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 pad_26[2];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u8 pad_2a[0x30 - 0x2a];
    /* 30 */ UnkStruct_02039208 mUnk_30;
    /* 40 */ u8 pad_40[0x9c - 0x40];
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u16 mUnk_a2;
    /* a4 */ u8 pad_a4[2];
    /* a6 */ u8 mUnk_a6;
};

struct Unk02020608;

extern "C" {}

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

extern u8 data_ov000_020cace0[];
extern s32 data_ov000_020cae0c[];
extern u64 data_0208af3c;
extern s32 data_0208af84[];
extern u8 data_0208af44[];
extern s16 data_0208b350[];
extern s32 data_02085a7c;
extern u32 data_02085aa4;

struct Unk0209da0c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
};

extern s32 data_ov000_020cadac[];
extern s16 data_02080304[];
extern u8 data_ov000_020ca850;
extern Unk0209da0c data_ov000_020ca4cc[];

void func_ov054_021646e0(s32 a, s32 b);
s32 func_020200d4(s32 a, s32 b);
class UnkStruct_020391f8;
class UnkStruct_0201325c;
UnkStruct_0201325c *func_ov000_020a0b64(u16 a, u32 b, UnkStruct_02039208 *c, UnkStruct_020391f8 *d, s32 *e, s8 *f);

void func_ov000_0209da0c(void);
void func_ov000_0209da00(void);

class UnkStruct_0201325c;

struct Unk0209dab8A {
    /* 000 */ u8 pad_000[4];
    /* 004 */ s32 mUnk_004;
    /* 008 */ u8 pad_008[0x412];
    /* 41a */ u16 mUnk_41a;
};

struct Unk0209dab8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[2];
};

struct Unk0209dab8C {
    /* 000 */ u8 pad_000[0x128];
    /* 128 */ u16 mUnk_128;
};

class UnkStruct_020391f8;
class UnkStruct_0201325c;
UnkStruct_0201325c *func_ov000_020a0b64(u16 a, u32 b, UnkStruct_02039208 *c, UnkStruct_020391f8 *d, s32 *e, s8 *f);
void func_ov000_020af30c(s32 a, u16 b, u16 c, u16 d, s32 e);
void func_ov010_020e653c(u32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f);
BOOL func_ov010_020e657c(s8 a, UnkStruct_02039208 *b, s8 c);
u32 func_0202046c(s32 a);
void func_0202047c(u32 a, u32 b);
void func_02020300(u32 a, s32 b);

void func_ov000_0209eefc(s32 a, s32 b, u32 c, u32 d, u8 e, s8 f, u16 g);
void func_ov000_0209ee64(s32 a, s32 b, u32 c, s32 d, u8 e, s8 f, u16 g);
u32 func_ov000_0209ece4(s32 a, s32 b);
BOOL func_ov000_0209e7d0(u32 a, s32 b, u32 c, s32 d, u8 e, u8 f, s8 g, u8 h);
BOOL func_ov000_0209e660(u32 a, s32 b, u32 c, s32 d, u8 e, s8 f, u8 g);
void func_ov000_0209e5a8(u32 a, u32 b, s32 c);
void func_ov000_0209e2c8(u32 a, s32 b, s32 c);
void func_ov000_0209e038(void);

extern s32 data_02085a84;
extern s32 data_02085a98;
extern s16 data_0208b350[];
extern s32 data_ov000_020cad40;
extern Unk0209dab8B data_ov000_020ca32c[];

struct Unk0209b040B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unk0209b7e8A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0209bf10A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

struct Unk0209bf10B {
    /* 000 */ u8 pad_000[4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_008[0x2b6];
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 pad_2bf[7];
    /* 2c6 */ u16 mUnk_2c6;
    /* 2c8 */ u16 mUnk_2c8;
    /* 2ca */ u8 pad_2ca[0x6a];
    /* 334 */ Unk0209bf10A mUnk_334;
    /* 33c */ u16 mUnk_33c;
    /* 33e */ u8 pad_33e[2];
    /* 340 */ s32 mUnk_340;
    /* 344 */ u8 pad_344[4];
    /* 348 */ s32 mUnk_348;
    /* 34c */ u8 pad_34c[0x24];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[4];
    /* 37c */ s32 mUnk_37c;
    /* 380 */ s32 mUnk_380;
    /* 384 */ u8 pad_384[4];
    /* 388 */ s32 mUnk_388;
    /* 38c */ s32 mUnk_38c;
    /* 390 */ u8 pad_390[0x3c];
    /* 3cc */ u16 *mUnk_3cc;
    /* 3d0 */ u8 pad_3d0[8];
    /* 3d8 */ u8 *mUnk_3d8;
    /* 3dc */ u8 pad_3dc[4];
    /* 3e0 */ u8 mUnk_3e0;
};

union Unk0209bf10C {
    u64 mUnk_00;
    Unk0209bf10A mUnk_00s;
};

union Unk0209bf10D {
    u16 mUnk_00;
    u8 mUnk_00b[2];
};

extern "C" {
}

void func_ov000_0209c350(void);
void func_ov000_0209c2f8(s32 a);
void func_ov000_0209c288(void);
Unk0209bf10B *func_ov000_0209c178(u32 a, u32 b, UnkStruct_02039208 *c);
Unk0209bf10B *func_ov000_0209bf10(Unk0209b040A *a, Unk0209b040B *b, u8 *c, u16 *d, u8 e, s32 f);
BOOL func_ov000_0209bddc(Unk0209b040A *a, Unk0209b040B *b, s32 c);
void func_ov000_0209ba94(Unk0209b7e8A *a, s32 b, s32 c);
void func_ov000_0209b7e8(s32 a);
void func_ov000_0209b764(void);
void func_ov000_0209b688(s32 a);
void func_ov000_0209b320(s32 a);
void func_ov000_0209b040(s32 a);
class UnkStruct_020391f8;
class UnkStruct_0201325c;
UnkStruct_0201325c *func_ov000_020a0b64(u16 a, u32 b, UnkStruct_02039208 *c, UnkStruct_020391f8 *d, s32 *e, s8 *f);
s32 func_020202a0(void);

extern s32 data_ov010_0212ae6c[2];
extern u8 data_ov000_020ca3cc[];
extern u16 data_ov000_020ca64c[];
extern u32 data_0208b220[];
extern u32 data_0208b2a0[];
extern UnkStruct_020076ac data_02088f48;
extern s32 data_02085a98;
extern s32 data_02085a84;
extern u32 data_02085abc;
extern u32 data_02085aa4;
extern u8 data_020887f0;

class UnkStruct_020a0048 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    virtual void func_v25();
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual BOOL func_v31(UnkStruct_020986e0 *a);

    /* 04 */ u8 pad_04[0x11e - 0x04];
    /* 11e */ s8 mUnk_11e;
};

struct Unk02020608;
extern Unk02020608 *(*data_ov000_020c6c14[])(s32 a, s32 b, void *c, void *d);
extern u8 (*data_ov000_020c6c20[])(s32 a, s32 b);
extern u8 (*data_ov000_020ca854)(s32 a, s32 b);
extern Unk02020608 *(*data_ov000_020ca858)(s32 a, s32 b, void *c, void *d);

void func_ov000_02098c78(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
void func_ov000_0209997c(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
struct Unk02099b6c;
void func_ov000_02099b6c(Unk02099b6c *a, Unk02099b6c *b);
BOOL func_ov000_020a76d4(s32 a, s32 b);
void func_ov000_020a04e4(u32 a);
void func_ov000_020a04c0(void *a, void *b, s32 c);
void func_ov000_020a04b4(u32 a);
void func_ov000_020a03cc(u32 a);
void func_ov000_020a03ac(u32 a);
BOOL func_ov000_020a03e8(s32 a, s32 b);
BOOL func_ov000_020a0434(s32 a, s32 b);

extern const s16 data_ov000_020c1f3c[2];
extern const u16 data_ov000_020c1f4c[2];
extern const u8 data_ov000_020c1f38[4];
extern const u16 data_ov000_020c1f48[2];
extern const s16 data_ov000_020c1f44[2];
extern const s16 data_ov000_020c1f40[2];
extern const s32 data_ov000_020c1f70[2];
extern const s8 data_ov000_020c1f50[8];
extern const s32 data_ov000_020c1f68[2];
extern const s32 data_ov000_020c1f60[2];
extern const s32 data_ov000_020c1f58[2];
extern const s8 data_ov000_020c1f78[12];
extern const s32 data_ov000_020c1f9c[3];
extern const s8 data_ov000_020c1f84[12];
extern const s8 data_ov000_020c1f90[12];
extern const Unk020abcfcB data_ov000_020c1fa8;
extern const u8 data_ov000_020c1fb8[16];
extern const u16 data_ov000_020c1fc8[8];
extern const s32 data_ov000_020c1fd8[6];
extern const u8 data_ov000_020c1ff0[32];
extern const u16 data_ov000_020c2010[16];
extern const u16 data_ov000_020c2030[16];
extern const s32 data_ov000_020c2050[10];
extern const s32 data_ov000_020c2078[10];
extern const s32 data_ov000_020c20a0[2][5];
extern const s32 data_ov000_020c20c8[10];
extern const s32 data_ov000_020c20f0[16];
extern const s32 data_ov000_020c2130[16];
extern const u16 data_ov000_020c2170[56];
extern const s32 data_ov000_020c21e0[54];
extern const u16 data_ov000_020c22b8[326];
extern s16 data_ov000_020c4ecc[2];
extern u8 data_ov000_020c4ec0[4];
extern s16 data_ov000_020c4ed0[2];
extern s8 data_ov000_020c4ec4[4];
extern s16 data_ov000_020c4ed4[2];
extern s16 data_ov000_020c4ec8[2];
extern s32 data_ov000_020c4ed8[2];
extern u16 data_ov000_020c4ee0[14];
extern u16 data_ov000_020c5010[326];
extern Unk0209b040B data_ov000_020c529c[326];
extern u8 data_ov000_020ca29c;
extern u8 data_ov000_020ca288;
extern u8 data_ov000_020ca284;
extern u8 data_ov000_020ca280;
extern s8 data_ov000_020ca298;
extern u8 data_ov000_020ca290;
extern u8 data_ov000_020ca2a0;
extern u8 data_ov000_020ca28c;
extern u8 data_ov000_020ca294;
extern u16 data_ov000_020ca2a8;
extern Unk0209bf10D data_ov000_020ca2a4;
extern s32 data_ov000_020ca2b4;
extern u32 data_ov000_020ca2b8;
extern u32 data_ov000_020ca2bc;
extern s32 data_ov000_020ca2b0;
extern u8 *data_ov000_020ca2ac;
extern u32 data_ov000_020ca2c0;
extern s32 data_ov000_020ca2ec[2];
extern s32 data_ov000_020ca2f4[2];
extern u32 data_ov000_020ca2c4[2];
extern Unk0209bf10C data_ov000_020ca2cc;
extern s32 data_ov000_020ca2dc[2];
extern s32 data_ov000_020ca2e4[2];
extern u8 data_ov000_020ca2d4[8];
extern u16 data_ov000_020ca2fc[24];

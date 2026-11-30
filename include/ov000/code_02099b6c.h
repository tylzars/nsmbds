#pragma once

#include "types.h"
#include "code_01ffef50.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "code_0205339c.h"
#include "code_0204430c.h"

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
    virtual BOOL func_ov000_0209ad1c();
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
    virtual void func_ov000_0209a6d4(UnkStruct_0209a0f4 *a, s32 b);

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
extern s8 data_ov000_020c1f78[];
extern s8 data_ov000_020c1f84[];
extern s8 data_ov000_020c1f90[];
extern s32 data_ov000_020c2050[];
extern s32 data_ov000_020c2078[];
extern s32 data_ov000_020c20c8[];
extern s32 data_ov000_020c1fd8[];
extern s32 data_ov000_020c20a0[][5];
extern s16 data_ov000_020c1f44[];
extern u16 data_ov000_020c1f48[];
extern u16 data_ov000_020c1f4c[];
extern u8 data_ov000_020ca290;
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

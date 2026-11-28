#pragma once

#include "main/code_020148b4.h"
#include "main/code_0200a234.h"
#include "main/code_0200bed4.h"
#include "main/code_0200ce10.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "main/code_020076ac.h"
#include "code_01ffbcac.h"
#include "code_01ffc9dc.h"
#include "types.h"
struct Unk0205a094;

struct Unk020caa38 {
    /* 00 */ u8 pad_00[0xd0];
    /* d0 */ Vec3 mUnk_d0;
    /* dc */ u8 pad_dc[4];
    /* e0 */ Vec3 mUnk_e0;
    /* ec */ u8 pad_ec[0x14];
    /* 100 */ s16 mUnk_100;
};

struct Unk02020608;

struct Unk02020608A {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02020608B {
    /* 00 */ Unk02020608 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02020608C {
    /* 00 */ Unk02020608 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
};

struct Unk0209a6d4 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
};

typedef void (Unk02020608::*Unk02020608Fn1)(s32);

struct Unk02020608 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u32 mUnk_08;
    /* 00c */ u8 pad_00c[0x50];
    /* 05c */ UnkStruct_02039208 mUnk_5c;
    /* 06c */ u8 pad_06c[0x8c - 0x6c];
    /* 08c */ UnkStruct_02039208 mUnk_8c;
    /* 09c */ u8 pad_09c[0xa0 - 0x9c];
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ s16 mUnk_a2;
    /* 0a4 */ u16 mUnk_a4;
    /* 0a6 */ u8 pad_0a6[0xe];
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_0bc[0x10];
    /* 0cc */ Unk02020608A mUnk_cc;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ Unk02020608A mUnk_dc;
    /* 0e8 */ u8 pad_0e8[8];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_0fc[0x20];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d;
    /* 11e */ s8 mUnk_11e;
    /* 11f */ u8 mUnk_11f;
    /* 120 */ u8 mUnk_120;
    /* 121 */ u8 pad_121[0x13];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x7c];
    /* 1c0 */ u16 mUnk_1c0;
    /* 1c2 */ u8 pad_1c2[2];
    /* 1c4 */ u8 mUnk_1c4;
    /* 1c5 */ u8 pad_1c5;
    /* 1c6 */ u8 mUnk_1c6;
    /* 1c7 */ s8 mUnk_1c7;
    /* 1c8 */ u8 pad_1c8[8];
    /* 1d0 */ u8 mUnk_1d0[0xab];
    /* 27b */ u8 mUnk_27b;
    /* 27c */ u8 pad_27c[0x2bd - 0x27c];
    /* 2bd */ u8 mUnk_2bd;
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 pad_2bf[0x15];
    /* 2d4 */ Unk02020608B mUnk_2d4[2];
    /* 2ec */ Unk02020608C mUnk_2ec[2];
    /* 30c */ u8 pad_30c[0x34];
    /* 340 */ s32 mUnk_340;
    /* 344 */ u8 pad_344[8];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ u8 pad_350[4];
    /* 354 */ u32 mUnk_354;
    /* 358 */ u32 mUnk_358;
    /* 35c */ u8 pad_35c[0x14];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[4];
    /* 37c */ s32 mUnk_37c;
    /* 380 */ s32 mUnk_380;
    /* 384 */ u8 pad_384[4];
    /* 388 */ s32 mUnk_388;
    /* 38c */ s32 mUnk_38c;
    /* 390 */ u8 pad_390[4];
    /* 394 */ s32 mUnk_394;
    /* 398 */ s32 mUnk_398;
    /* 39c */ u8 pad_39c[4];
    /* 3a0 */ s32 mUnk_3a0;
    /* 3a4 */ s32 mUnk_3a4;
    /* 3a8 */ u8 pad_3a8[0xc];
    /* 3b4 */ u32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0xe];
    /* 3c6 */ u16 mUnk_3c6[4];
    /* 3ce */ u8 pad_3ce[0xf];
    /* 3dd */ u8 mUnk_3dd;
    /* 3de */ u8 mUnk_3de;
    /* 3df */ u8 mUnk_3df;
    /* 3e0 */ u8 pad_3e0[4];
    /* 3e4 */ u8 mUnk_3e4;
    /* 3e5 */ u8 pad_3e5[4];
    /* 3e9 */ u8 mUnk_3e9;
    /* 3ea */ u8 pad_3ea[2];
    /* 3ec */ u8 mUnk_3ec;
    /* 3ed */ u8 pad_3ed;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 pad_3ef[2];
    /* 3f1 */ u8 mUnk_3f1;
    /* 3f2 */ u8 pad_3f2[0x574 - 0x3f2];
    /* 574 */ Vec3 mUnk_574;
    /* 580 */ u8 pad_580[0x5d4 - 0x580];
    /* 5d4 */ Vec3 mUnk_5d4;
    /* 5e0 */ u8 pad_5e0[0x5ec - 0x5e0];
    /* 5ec */ s32 mUnk_5ec;
    /* 5f0 */ u8 pad_5f0[0x604 - 0x5f0];
    /* 604 */ Vec3 mUnk_604;
    /* 610 */ u8 pad_610[0x627 - 0x610];
    /* 627 */ u8 mUnk_627;
    /* 628 */ u8 pad_628[0x687 - 0x628];
    /* 687 */ u8 mUnk_687;
    /* 688 */ class UnkStruct_020986e0 *mUnk_688;
    /* 68c */ MtxFx43 mUnk_68c;
    /* 6bc */ Unk0209a6d4 *mUnk_6bc;
    /* 6c0 */ Unk0200ace4 mUnk_6c0;
    /* 6d0 */ u8 pad_6d0[8];
    /* 6d8 */ s32 mUnk_6d8;
    /* 6dc */ s32 mUnk_6dc;
    /* 6e0 */ u8 pad_6e0[0x11];
    /* 6f1 */ u8 mUnk_6f1;
    /* 6f2 */ u8 pad_6f2[6];
    /* 6f8 */ s16 mUnk_6f8[3];
    /* 6fe */ u8 pad_6fe[0x12];
    /* 710 */ s16 mUnk_710[3];
    /* 716 */ u8 pad_716[0x758 - 0x716];
    /* 758 */ s32 mUnk_758;
    /* 75c */ u8 pad_75c[0x768 - 0x75c];
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ s32 mUnk_770;
    /* 774 */ s32 mUnk_774;
    /* 778 */ u32 mUnk_778;
    /* 77c */ u32 mUnk_77c;
    /* 780 */ u32 mUnk_780;
    /* 784 */ u32 mUnk_784;
    /* 788 */ u32 mUnk_788;
    /* 78c */ u32 mUnk_78c;
    /* 790 */ u32 mUnk_790;
    /* 794 */ u8 pad_794[4];
    /* 798 */ s32 mUnk_798;
    /* 79c */ s16 mUnk_79c;
    /* 79e */ u8 pad_79e[2];
    /* 7a0 */ u16 mUnk_7a0;
    /* 7a2 */ u16 mUnk_7a2;
    /* 7a4 */ u8 pad_7a4[4];
    /* 7a8 */ u8 mUnk_7a8;
    /* 7a9 */ u8 mUnk_7a9;
    /* 7aa */ u8 mUnk_7aa;
    /* 7ab */ s8 mUnk_7ab;
    /* 7ac */ s8 mUnk_7ac;
    /* 7ad */ u8 pad_7ad[3];
    /* 7b0 */ u8 mUnk_7b0;
    /* 7b1 */ u8 pad_7b1;
    /* 7b2 */ s8 mUnk_7b2;
    /* 7b3 */ u8 mUnk_7b3;
    /* 7b4 */ u8 mUnk_7b4;
    /* 7b5 */ u8 mUnk_7b5;
    /* 7b6 */ u8 pad_7b6;
    /* 7b7 */ s8 mUnk_7b7;
    /* 7b8 */ s8 mUnk_7b8;
    /* 7b9 */ s8 mUnk_7b9;
    /* 7ba */ s8 mUnk_7ba;
    /* 7bb */ u8 pad_7bb;
    /* 7bc */ s8 mUnk_7bc;
    /* 7bd */ u8 pad_7bd[2];
    /* 7bf */ u8 mUnk_7bf;
    /* 7c0 */ u8 mUnk_7c0;
    /* 7c1 */ u8 mUnk_7c1;
    /* 7c2 */ u8 mUnk_7c2;
    /* 7c3 */ u8 pad_7c3;
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ u8 pad_7cc[0x7f0 - 0x7cc];
    /* 7f0 */ s32 mUnk_7f0;
    /* 7f4 */ u8 pad_7f4[0x918 - 0x7f4];
    /* 918 */ s16 mUnk_918[3];
    /* 91e */ u8 pad_91e[6];
    /* 924 */ s16 mUnk_924[3];
    /* 92a */ u8 pad_92a[0x980 - 0x92a];
    /* 980 */ Unk02020608Fn1 mUnk_980;
    /* 988 */ u8 pad_988[0x9b0 - 0x988];
    /* 9b0 */ u32 mUnk_9b0;
    /* 9b4 */ u8 pad_9b4[4];
    /* 9b8 */ u32 mUnk_9b8;
    /* 9bc */ u8 pad_9bc[8];
    /* 9c4 */ s32 mUnk_9c4;
    /* 9c8 */ u8 pad_9c8[0x9d4 - 0x9c8];
    /* 9d4 */ u32 mUnk_9d4;
    /* 9d8 */ u8 pad_9d8[8];
    /* 9e0 */ u32 mUnk_9e0[8];
    /* a00 */ u8 pad_a00[4];
    /* a04 */ u32 mUnk_a04[0x16];
    /* a5c */ u8 pad_a5c[0xa8c - 0xa5c];
    /* a8c */ u32 mUnk_a8c;
    /* a90 */ u8 pad_a90[0xae4 - 0xa90];
    /* ae4 */ s32 mUnk_ae4;
    /* ae8 */ u8 pad_ae8[0xaf4 - 0xae8];
    /* af4 */ s32 mUnk_af4;
    /* af8 */ s32 mUnk_af8;
    /* afc */ s32 mUnk_afc;
    /* b00 */ s32 mUnk_b00;
    /* b04 */ u8 pad_b04[0xb0c - 0xb04];
    /* b0c */ s32 mUnk_b0c;
    /* b10 */ u8 pad_b10[0xb70 - 0xb10];
    /* b70 */ s16 mUnk_b70;
    /* b72 */ u8 pad_b72[0xb78 - 0xb72];
    /* b78 */ s16 mUnk_b78;
    /* b7a */ s16 mUnk_b7a;
    /* b7c */ s16 mUnk_b7c;
    /* b7e */ u8 pad_b7e[2];
    /* b80 */ s16 mUnk_b80;
    /* b82 */ s16 mUnk_b82;
    /* b84 */ u8 pad_b84[4];
    /* b88 */ s16 mUnk_b88;
    /* b8a */ u8 pad_b8a[2];
    /* b8c */ s16 mUnk_b8c;
    /* b8e */ u8 pad_b8e[0xb98 - 0xb8e];
    /* b98 */ s16 mUnk_b98;
    /* b9a */ u8 pad_b9a[2];
    /* b9c */ u8 mUnk_b9c;
    /* b9d */ u8 pad_b9d;
    /* b9e */ s8 mUnk_b9e;
    /* b9f */ u8 pad_b9f;
    /* ba0 */ s8 mUnk_ba0;
    /* ba1 */ u8 pad_ba1[2];
    /* ba3 */ u8 mUnk_ba3;
    /* ba4 */ u8 pad_ba4[0xbab - 0xba4];
    /* bab */ u8 mUnk_bab;
    /* bac */ u8 pad_bac[2];
    /* bae */ u8 mUnk_bae;
    /* baf */ s8 mUnk_baf;
    /* bb0 */ u8 mUnk_bb0;
    /* bb1 */ s8 mUnk_bb1;
    /* bb2 */ u8 mUnk_bb2;
    /* bb3 */ s8 mUnk_bb3;
    /* bb4 */ u8 pad_bb4[2];
    /* bb6 */ s8 mUnk_bb6;
    /* bb7 */ u8 mUnk_bb7;
    /* bb8 */ u8 pad_bb8;
    /* bb9 */ u8 mUnk_bb9;
    /* bba */ u8 mUnk_bba;
    /* bbb */ u8 mUnk_bbb;
    /* bbc */ u8 mUnk_bbc;
    /* bbd */ u8 mUnk_bbd;
    /* bbe */ u8 mUnk_bbe;
    /* bbf */ u8 mUnk_bbf;
    /* bc0 */ u8 mUnk_bc0;
    /* bc1 */ u8 pad_bc1;
    /* bc2 */ u8 mUnk_bc2;
    /* bc3 */ u8 pad_bc3;
    /* bc4 */ s8 mUnk_bc4;
    /* bc5 */ u8 pad_bc5[2];
    /* bc7 */ u8 mUnk_bc7;
    /* bc8 */ u8 mUnk_bc8;
    /* bc9 */ u8 mUnk_bc9;
    /* bca */ u8 mUnk_bca;
    /* bcb */ u8 mUnk_bcb;
};

class UnkStruct_020141b8 {
public:
    UnkStruct_020141b8();
    ~UnkStruct_020141b8();
    u32 func_020141b8();
    void func_020141c0(u32 a);
    u8 func_02014208(s32 a);
    u8 func_02014214(s32 a);
    s32 func_02014220(s32 a);
    u8 func_02014234(s32 a);
    u8 func_02014240(s32 a);
    void func_02014254();
    void func_02014268();
    void func_02014300(void *a, s32 *b, u32 c);
    void func_02014368(void *a, s32 *b, u32 c);
    void func_020143d0();
    void func_0201443c();
    void func_020144a8();
    void func_020144bc(s32 a, s32 b, s32 c);
    void func_020145f8(s32 a, s32 b);
    Unk02015258 *func_020146d0(void *a, s32 *b);
    Unk02015258 *func_020146e4(void *a, s32 *b, u32 c);

    /* 00 */ Unk0200bed4A mUnk_00;
    /* 08 */ u8 pad_08[0x38];
    /* 40 */ Unk0200bed4A mUnk_40;
    /* 48 */ u8 pad_48[8];
    /* 50 */ Unk0200bed4A mUnk_50;
    /* 58 */ u8 pad_58[8];
    /* 60 */ u32 mUnk_60;
    /* 64 */ u8 mUnk_64[6];
    /* 6a */ u8 mUnk_6a[6];
    /* 70 */ u8 mUnk_70[2];
    /* 72 */ u8 mUnk_72[2];
    /* 74 */ u8 mUnk_74;
    /* 75 */ u8 mUnk_75;
    /* 76 */ u8 mUnk_76;
};

extern u8 data_0203bd94[];
extern u8 data_0203c044[];
#include "main/code_02015590.h"
#include "code_0204baf0.h"
#include "code_02059220.h"
#include "code_0204430c.h"
extern u32 data_02026634[];
extern Unk020caa38 *data_020caa38;
extern s32 data_020caa3c;
extern MtxFx43 data_020caa54;
extern MtxFx43 data_0208b6e8;
extern Unk0200bed4A data_0212ea00;
extern Unk0200bed4A data_0212e700;
extern Unk0200bed4A data_0212e9e8;
extern Unk0200bed4A data_0212f54c;
extern s32 data_020cada4[];
extern s32 data_020cad8c[];

extern "C" {
void func_02080050(void *a, s32 b, s32 c, void *d, void *e);
UnkStruct_02039208 *func_ov008_020e0528(void);
}

Unk02020608 *func_02020608(u32 a);
void func_02019a10(void *a);
void func_02019a30(void *a);
struct Unk020148b4C;
struct Unk020148b4B;
void func_020148b4(Unk020148b4C *a, s32 b, Unk020148b4B *c, u32 d, u16 e, u16 f);
class UnkStruct_020148b4;
UnkStruct_020148b4 *func_02014a9c(void);
Unk02015258 *func_0201596c(void *a, u32 b, s32 c, s32 d, void *e, s32 *f);
void func_020161d8(Unk02015258 *a, void *b, s32 c);
s32 func_02016170(Unk02015258 *a, s32 b);
u32 func_020161b0(Unk02015258 *a);
u32 func_02017190(u32 a);

Unk02015258 *func_0201427c(void *a, void *b, s32 *c, u32 d, void *e);
s32 func_0201424c(void);
UnkStruct_020076ac *func_02014170(UnkStruct_020076ac *a);
UnkStruct_020076ac *func_0201413c(UnkStruct_020076ac *a);
UnkStruct_020076ac *func_02014100(UnkStruct_020076ac *a);
void func_02014824(s32 a, s32 b);
void func_0201486c(s32 a, s32 b, s32 *c);

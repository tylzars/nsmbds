#pragma once

#include "main/code_020148b4.h"
#include "main/code_02019c88.h"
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

class UnkStruct_021284e8;

struct Unk02020608A {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02020608B {
    /* 00 */ UnkStruct_021284e8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02020608C {
    /* 00 */ UnkStruct_021284e8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
};

struct Unk0209a6d4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[4];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02020608D {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

typedef void (UnkStruct_021284e8::*Unk02020608Fn0)();
typedef void (UnkStruct_021284e8::*Unk02020608Fn1)(s32);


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
extern s32 data_ov000_020caa3c;
extern MtxFx43 data_ov000_020caa54;
extern MtxFx43 data_0208b6e8;
extern Unk0200bed4A data_ov011_0212ea00;
extern Unk0200bed4A data_ov011_0212e700;
extern Unk0200bed4A data_ov011_0212e9e8;
extern Unk0200bed4A data_ov011_0212f54c;
extern s32 data_ov000_020cada4[];
extern s32 data_ov000_020cad8c[];

extern "C" {
void func_02080050(void *a, s32 b, s32 c, void *d, void *e);
UnkStruct_02039208 *func_ov008_020e0528(void);
}

UnkStruct_021284e8 *func_02020608(u32 a);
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

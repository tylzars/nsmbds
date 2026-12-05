#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020ee0fc_ov129.h"

extern const s32 data_ov129_021158c4[];
extern const s32 data_ov129_021158d8[];
extern const u8 data_ov129_021158ec[];
extern void *data_ov129_021209d0[];
extern void *data_ov129_02120a18[];
extern const u16 data_ov129_021158a4[];
extern const u8 data_ov129_021158a0[];
extern const u8 data_ov129_021158ac[];
extern void *data_ov129_02120950[];
extern void *data_ov127_020b3f60[];

void func_ov127_0209a1a8(void *a, s32 b, s32 c, s32 d, s32 e, void *f);

struct Unk020f0ae8A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
};

struct Unk020f0ae8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x2];
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
};

struct Unk020f0ae8C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

struct Unk020f0ae8E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020f0ae8F {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ u8 mUnk_23;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 mUnk_27;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mUnk_29;
    /* 2a */ u8 pad_2a[0x2];
};

struct Unk020f0ae8G {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 mUnk_39;
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 mUnk_3b;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 pad_3e[0x2];
};

struct Unk020f0ae8J {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020f0ae8H {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 pad_10[0x4];
};

class UnkStruct_020f0ae8;
typedef void (UnkStruct_020f0ae8::*Unk020f0ae8Fn)(s32);
extern Unk020f0ae8Fn data_ov129_0211a884;
extern Unk020f0ae8Fn data_ov129_0211a88c;
extern Unk020f0ae8Fn data_ov129_0211a894;
extern Unk020f0ae8Fn data_ov129_0211a89c;
extern Unk020f0ae8Fn data_ov129_0211a8a4;
extern Unk020f0ae8Fn data_ov129_0211a8ac;
extern Unk020f0ae8Fn data_ov129_0211a8b4;
extern Unk020f0ae8Fn data_ov129_0211a8bc;
extern Unk020f0ae8Fn data_ov129_0211a8c4;
extern Unk020f0ae8Fn data_ov129_0211a8cc;
extern Unk020f0ae8Fn data_ov129_0211a8d4;
extern Unk020f0ae8Fn data_ov129_0211a8dc;
extern Unk020f0ae8Fn data_ov129_0211a8e4;
extern Unk020f0ae8Fn data_ov129_0211a8ec;
extern Unk020f0ae8Fn data_ov129_0211a8f4;
extern Unk020f0ae8Fn data_ov129_0211a8fc;
extern Unk020f0ae8Fn data_ov129_0211a904;
extern Unk020f0ae8Fn data_ov129_0211a90c;
extern Unk020f0ae8Fn data_ov129_0211a914;
extern Unk020f0ae8Fn data_ov129_0211a91c;
extern Unk020f0ae8Fn data_ov129_0211a924;
extern Unk020f0ae8Fn data_ov129_0211a92c;
extern Unk020f0ae8Fn data_ov129_0211a934;

extern Unk020f0ae8Fn data_ov129_021221d4[];
extern Unk020f0ae8Fn data_ov129_021221e4[];
extern Unk020f0ae8Fn data_ov129_021221fc[];
extern Unk020f0ae8Fn data_ov129_02122214[];
extern Unk020f0ae8Fn data_ov129_0212222c[];
extern Unk020f0ae8Fn data_ov129_0212224c[];
extern Unk020f0ae8Fn data_ov129_0212226c[];
extern void *data_ov129_02120338[];
extern void *data_ov129_02120904;
extern const s32 data_ov129_02115900[];
extern const s32 data_ov129_021158b4[];
extern void *data_ov127_020b3160[];

class UnkStruct_020f0ae8 : public UnkStruct_020b9698 {
public:
    UnkStruct_020f0ae8() {
    }
    virtual ~UnkStruct_020f0ae8();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void func_ov129_020f0b58(s32 a);
    void func_ov129_020f0c48();
    void func_ov129_020f0cdc();
    void func_ov129_020f0db8();
    void func_ov129_020f0de0(s32 a, s32 b);
    void func_ov129_020f0f04();
    void func_ov129_020f0f8c();
    void func_ov129_020f10a8();
    void func_ov129_020f10d0(s32 a);
    void func_ov129_020f1294();
    void func_ov129_020f1330();
    void func_ov129_020f13c8();
    void func_ov129_020f13f4(s32 a);
    void func_ov129_020f14a4(s32 a);
    void func_ov129_020f1700(s32 a);
    void func_ov129_020f1770(s32 a);
    void func_ov129_020f17e0();
    void func_ov129_020f18c0();
    u8 func_ov129_020f193c(u8 a);
    void func_ov129_020f19b4();
    void func_ov129_020f19dc();
    void func_ov129_020f1a1c();
    void func_ov129_020f1a50(s32 a);
    void func_ov129_020f1c20(s32 a);
    void func_ov129_020f1c68(s32 a);
    void func_ov129_020f1cbc(s32 a, s32 b);
    void func_ov129_020f1dec(s32 a, s32 b);
    void func_ov129_020f369c(s32 a, s32 b, s32 c, u8 d);
    void func_ov129_020f1e38();
    void func_ov129_020f1eb8();
    u8 func_ov129_020f1f28(s32 a);
    void func_ov129_020f1f84();
    void func_ov129_020f1fb0();
    void func_ov129_020f2034();
    void func_ov129_020f20fc();
    void func_ov129_020f2110();
    void func_ov129_020f2130(s32 a);
    void func_ov129_020f2198(s32 a);
    void func_ov129_020f225c(u8 a);
    void func_ov129_020f2360(s32 a);
    void func_ov129_020f2408(s32 a);
    void func_ov129_020f254c(s32 a);
    void func_ov129_020f2674(u8 a);
    void func_ov129_020f27c4(s32 a);
    void func_ov129_020f288c(s32 a);
    void func_ov129_020f2994(s32 a);
    void func_ov129_020f29fc(s32 a);
    void func_ov129_020f2c50(u8 a);
    void func_ov129_020f2d38(s32 a);
    void func_ov129_020f2d80(s32 a);
    void func_ov129_020f2df0(s32 a);
    void func_ov129_020f2fe0();
    void func_ov129_020f3064();
    void func_ov129_020f30dc();
    void func_ov129_020f3208();
    void func_ov129_020f3234();
    void func_ov129_020f32b4();
    void func_ov129_020f336c(s32 a, s32 b, s32 c, s32 d);
    void func_ov129_020f33d4();
    void func_ov129_020f3454();
    void func_ov129_020f35ec();
    void func_ov129_020f3728(s32 a);
    void func_ov129_020f3848(s32 a, s32 b, s32 c, s32 d);
    void func_ov129_020f3924(s32 a);
    void func_ov129_020f3978(s32 a);
    void func_ov129_020f3f1c();
    void func_ov129_020f3f44();
    void func_ov129_020f3fd8();
    void func_ov129_020f4038(s32 a);
    void func_ov129_020f4128(s32 a);
    void func_ov129_020f44f8(s32 a);
    void func_ov129_020f46a4(s32 a);
    void func_ov129_020f46bc(s32 a);
    void func_ov129_020f4a70();
    void func_ov129_020f4bc0();
    void func_ov129_020f4ca8();

    /* c0 */ Unk020f0ae8J mUnk_c0[10];
    /* 188 */ Unk020f0ae8G mUnk_188[48];
    /* d88 */ Unk020f0ae8H mUnk_d88[10];
    /* e50 */ Unk020f0ae8F mUnk_e50[10];
    /* 1008 */ Unk020f0ae8A mUnk_1008[8];
    /* 10e8 */ Unk020f0ae8E mUnk_10e8[10];
    /* 11b0 */ Unk020f0ae8C mUnk_11b0[64];
    /* 16b0 */ Unk020f0ae8C mUnk_16b0[64];
    /* 1bb0 */ s32 mUnk_1bb0;
    /* 1bb4 */ s32 mUnk_1bb4;
    /* 1bb8 */ Unk020f0ae8B mUnk_1bb8[40];
    /* 1f78 */ UnkStruct_020bfab8 mUnk_1f78;
    /* 2074 */ s32 mUnk_2074;
    /* 2078 */ s32 mUnk_2078;
    /* 207c */ u16 mUnk_207c;
    /* 207e */ u16 mUnk_207e[2];
    /* 2082 */ u16 mUnk_2082;
    /* 2084 */ u16 mUnk_2084;
    /* 2086 */ u8 mUnk_2086[2];
    /* 2088 */ u8 mUnk_2088;
    /* 2089 */ u8 mUnk_2089;
    /* 208a */ u8 mUnk_208a;
    /* 208b */ u8 mUnk_208b;
};

UnkStruct_020f07e4 *func_ov129_020f09f4(void);

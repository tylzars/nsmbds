#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020ee0fc_ov129.h"

extern s32 data_ov129_021158c4[];
extern s32 data_ov129_021158d8[];
extern u8 data_ov129_021158ec[];
extern void *data_ov129_021209d0[];
extern void *data_ov129_02120a18[];
extern u16 data_ov129_021158a4[];
extern u8 data_ov129_021158a0[];
extern u8 data_ov129_021158ac[];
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
    /* 08 */ u8 pad_08[0x24];
};

struct Unk020f0ae8G {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x2c];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0xa];
};

class UnkStruct_020f0ae8;
typedef void (UnkStruct_020f0ae8::*Unk020f0ae8Fn)(s32);

extern Unk020f0ae8Fn data_ov129_021221d4[];

class UnkStruct_020f0ae8 : public UnkStruct_020b9698 {
public:
    virtual ~UnkStruct_020f0ae8();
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
    void func_ov129_020f369c(s32 a, s32 b, s32 c, s32 d);

    /* c0 */ u8 pad_c0[0xc8];
    /* 188 */ Unk020f0ae8G mUnk_188[51];
    /* e48 */ u8 pad_e48[0x8];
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
};

UnkStruct_020f07e4 *func_ov129_020f09f4(void);

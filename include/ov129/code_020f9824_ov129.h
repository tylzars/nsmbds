#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020bcfc4_ov129.h"
#include "main/code_02010c18.h"

extern void *data_ov129_0211af1c[];

struct Unk020f9824A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x1];
};

class UnkStruct_020f9914 : public UnkStruct_020bf8a4 {
public:
    UnkStruct_020f9914();
    ~UnkStruct_020f9914();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
};

struct Unk020f9824B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
};

class UnkStruct_020f994c : public UnkStruct_020bf8a4 {
public:
    UnkStruct_020f994c();
    ~UnkStruct_020f994c();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
};

class UnkStruct_020f9824 : public UnkStruct_020b9698 {
public:
    UnkStruct_020f9824() {
    }
    virtual ~UnkStruct_020f9824();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void func_ov129_020fb814();
    void func_ov129_020fb960(s32 a);
    void func_ov129_020fba24(s32 a);
    void func_ov129_020fbab8(s32 a);
    void func_ov129_020fbb88(s32 a);
    void func_ov129_020fbb98();
    void func_ov129_020fbc10();
    void func_ov129_020fbcd8();
    void func_ov129_020fbd28();
    void func_ov129_020fbdc0();
    void func_ov129_020fbebc();
    void func_ov129_020fbf58();
    void func_ov129_020fbffc();
    void func_ov129_020fc090();
    void func_ov129_020fc140();
    void func_ov129_020f9c68();
    void func_ov129_020f9d1c();
    void func_ov129_020f9de8();
    BOOL func_ov129_020f9e38();
    void func_ov129_020f9fb8();
    void func_ov129_020fa01c();
    void func_ov129_020fa0e0();
    void func_ov129_020fa0ec();
    void func_ov129_020fa0f8();
    void func_ov129_020fa118();
    void func_ov129_020fa17c();
    void func_ov129_020fa228(s32 a, s32 b, s32 c);
    void func_ov129_020fa2f8();
    void func_ov129_020fad94();
    void func_ov129_020fa31c();
    void func_ov129_020fa584();
    void func_ov129_020fa5bc();
    void func_ov129_020fa5e8();
    void func_ov129_020fa620(s32 a);
    void func_ov129_020fa6e8(s32 a);
    void func_ov129_020fa790(s32 a);
    void func_ov129_020fa794();
    void func_ov129_020fa7e8();
    void func_ov129_020fa80c();
    void func_ov129_020fa818();
    void func_ov129_020fa824();
    void func_ov129_020fa838();
    void func_ov129_020fa844();
    void func_ov129_020fa848();
    void func_ov129_020fa8c4();
    void func_ov129_020fa908();
    void func_ov129_020fa954();
    void func_ov129_020fa980();
    void func_ov129_020fa9d0();
    void func_ov129_020faa30();
    void func_ov129_020fac28();
    void func_ov129_020fade4();
    void func_ov129_020fae50();
    void func_ov129_020faee4();
    void func_ov129_020fb228();
    void func_ov129_020fb258(s32 a);
    void func_ov129_020fb330();
    void func_ov129_020fb4e4();
    BOOL func_ov129_020fb5c8();
    void func_ov129_020fb694();
    void func_ov129_020fb6d8();

    /* c0 */ UnkStruct_02010dc4 mUnk_c0;
    /* c8 */ UnkStruct_02010dc4 mUnk_c8;
    /* d0 */ UnkStruct_02010dc4 mUnk_d0;
    /* d8 */ UnkStruct_020bfab8 mUnk_d8;
    /* 1d4 */ UnkStruct_020bcfc4 mUnk_1d4;
    /* 214 */ UnkStruct_020f9914 mUnk_214[4];
    /* 2d4 */ UnkStruct_020f994c mUnk_2d4[4];
    /* 394 */ u8 pad_394[0x10c];
    /* 4a0 */ u8 pad_4a0[0x10c];
    /* 5ac */ s32 mUnk_5ac;
    /* 5b0 */ s32 mUnk_5b0;
    /* 5b4 */ s32 mUnk_5b4;
    /* 5b8 */ s32 mUnk_5b8;
    /* 5bc */ u16 mUnk_5bc;
    /* 5be */ u8 pad_5be[0x2];
    /* 5c0 */ u8 mUnk_5c0;
    /* 5c1 */ u8 mUnk_5c1;
    /* 5c2 */ u8 mUnk_5c2;
    /* 5c3 */ u8 mUnk_5c3;
    /* 5c4 */ Unk020f9824B mUnk_5c4[1];
    /* 5d0 */ s32 mUnk_5d0;
    /* 5d4 */ s32 mUnk_5d4;
    /* 5d8 */ s32 mUnk_5d8;
    /* 5dc */ s32 mUnk_5dc;
    /* 5e0 */ u8 mUnk_5e0;
    /* 5e1 */ u8 mUnk_5e1;
    /* 5e2 */ u8 mUnk_5e2;
    /* 5e3 */ u8 mUnk_5e3;
    /* 5e4 */ Unk020f9824A mUnk_5e4[64];
    /* be4 */ s32 mUnk_be4;
    /* be8 */ s32 mUnk_be8;
    /* bec */ s32 mUnk_bec;
    /* bf0 */ s32 mUnk_bf0;
    /* bf4 */ s32 mUnk_bf4;
    /* bf8 */ s32 mUnk_bf8;
    /* bfc */ s32 mUnk_bfc;
    /* c00 */ s32 mUnk_c00[36];
    /* c90 */ s32 mUnk_c90[36];
    /* d20 */ u8 pad_d20[0x4];
    /* d24 */ u16 mUnk_d24[36];
    /* d6c */ u16 mUnk_d6c[36];
    /* db4 */ u16 mUnk_db4[36];
    /* dfc */ u16 mUnk_dfc;
    /* dfe */ u16 mUnk_dfe;
    /* e00 */ u16 mUnk_e00;
    /* e02 */ u16 mUnk_e02;
    /* e04 */ u16 mUnk_e04;
    /* e06 */ u16 mUnk_e06;
    /* e08 */ u8 mUnk_e08[5][10];
    /* e3a */ u8 mUnk_e3a[36];
    /* e5e */ u8 mUnk_e5e[36];
    /* e82 */ u8 mUnk_e82[36];
    /* ea6 */ u8 mUnk_ea6[36];
    /* eca */ u8 mUnk_eca[36];
    /* eee */ u8 mUnk_eee[36];
    /* f12 */ u8 mUnk_f12[32];
    /* f32 */ u8 mUnk_f32[16];
    /* f42 */ u8 mUnk_f42;
    /* f43 */ u8 mUnk_f43;
    /* f44 */ u8 mUnk_f44;
    /* f45 */ u8 mUnk_f45;
    /* f46 */ u8 pad_f46[0x1];
    /* f47 */ u8 mUnk_f47;
    /* f48 */ u8 pad_f48[0x1];
    /* f49 */ u8 mUnk_f49;
    /* f4a */ u8 mUnk_f4a;
    /* f4b */ u8 mUnk_f4b;
    /* f4c */ u8 mUnk_f4c;
    /* f4d */ u8 mUnk_f4d;
    /* f4e */ u8 mUnk_f4e;
    /* f4f */ u8 mUnk_f4f;
    /* f50 */ u8 mUnk_f50;
    /* f51 */ u8 mUnk_f51;
};

typedef void (UnkStruct_020f9824::*Unk020f9824Fn)(s32);
extern Unk020f9824Fn data_ov129_0211ac14;
extern Unk020f9824Fn data_ov129_0211ac34;
extern Unk020f9824Fn data_ov129_0211ac44;
extern Unk020f9824Fn data_ov129_0211ac94;
extern Unk020f9824Fn data_ov129_0211ac9c;
extern Unk020f9824Fn data_ov129_0211aca4;
extern Unk020f9824Fn data_ov129_0211acac;
typedef void (UnkStruct_020f9824::*Unk020f9824FnB)();
extern Unk020f9824FnB data_ov129_0211abfc;
extern Unk020f9824FnB data_ov129_0211ac04;
extern Unk020f9824FnB data_ov129_0211ac0c;
extern Unk020f9824FnB data_ov129_0211ac1c;
extern Unk020f9824FnB data_ov129_0211ac24;
extern Unk020f9824FnB data_ov129_0211ac2c;
extern Unk020f9824FnB data_ov129_0211ac3c;
extern Unk020f9824FnB data_ov129_0211ac4c;
extern Unk020f9824FnB data_ov129_0211ac54;
extern Unk020f9824FnB data_ov129_0211ac5c;
extern Unk020f9824FnB data_ov129_0211ac64;
extern Unk020f9824FnB data_ov129_0211ac6c;
extern Unk020f9824FnB data_ov129_0211ac74;
extern Unk020f9824FnB data_ov129_0211ac7c;
extern Unk020f9824FnB data_ov129_0211ac8c;

extern Unk020f9824Fn data_ov129_021223d0[];
extern Unk020f9824FnB data_ov129_02122418[];
extern Unk020f9824Fn data_ov129_0212239c[];
extern Unk020f9824FnB data_ov129_021223f0[];
extern void *data_ov129_02122384[];
extern const s32 data_ov129_02115d40[];
extern const s32 data_ov129_02115d54[];
extern u8 data_ov129_0211acb4[];
extern u16 *data_ov129_0211acc0[];
extern u16 *data_ov129_0211accc[];
extern u8 data_ov129_0211ae88[];
extern u8 data_ov129_0211aea4[];
extern u8 data_ov129_0211aec0[];
extern u8 *data_ov129_0211b05c[];

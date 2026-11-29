#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020bcfc4_ov129.h"
#include "main/code_02010d6c.h"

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

class UnkStruct_020f994c : public UnkStruct_020bf8a4 {
public:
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
    virtual ~UnkStruct_020f9824();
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

    /* c0 */ UnkStruct_02010dc4 mUnk_c0;
    /* c8 */ UnkStruct_02010dc4 mUnk_c8;
    /* d0 */ UnkStruct_02010dc4 mUnk_d0;
    /* d8 */ UnkStruct_020bfab8 mUnk_d8;
    /* 1d4 */ UnkStruct_020bcfc4 mUnk_1d4;
    /* 214 */ UnkStruct_020f9914 mUnk_214[4];
    /* 2d4 */ UnkStruct_020f994c mUnk_2d4[4];
    /* 394 */ u8 pad_394[0x250];
    /* 5e4 */ Unk020f9824A mUnk_5e4[64];
    /* be4 */ s32 mUnk_be4;
    /* be8 */ u8 pad_be8[0xc];
    /* bf4 */ s32 mUnk_bf4;
    /* bf8 */ u8 pad_bf8[0x204];
    /* dfc */ u16 mUnk_dfc;
    /* dfe */ u8 pad_dfe[0x6];
    /* e04 */ u16 mUnk_e04;
    /* e06 */ u16 mUnk_e06;
    /* e08 */ u8 pad_e08[0xe6];
    /* eee */ u8 mUnk_eee[0x5b];
    /* f49 */ u8 mUnk_f49;
    /* f4a */ u8 pad_f4a[0x5];
    /* f4f */ u8 mUnk_f4f;
    /* f50 */ u8 mUnk_f50;
};

#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

class UnkStruct_0217ec9c;

typedef BOOL (UnkStruct_0217ec9c::*Unk0217ec9cFn)(s32);

class UnkStruct_020daf10B {
public:
    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ u8 pad_08[0x18];
    /* 20 */ UnkStruct_02039208 mUnk_20;
    /* 30 */ u8 pad_30[4];
};

class UnkStruct_0217eb74 : public UnkStruct_021256bc {
public:
    virtual ~UnkStruct_0217eb74();
    BOOL func_ov086_0217de50();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    void func_ov086_0217df4c();
    void func_ov086_0217e020();
    void func_ov086_0217e054();
    void func_ov086_0217e0dc();
    void func_ov086_0217e1a4();
    void func_ov086_0217e1e0();
    void func_ov086_0217e214(s32 a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020daf10B mUnk_484;
    /* 4b8 */ UnkStruct_020030e8 mUnk_4b8[3];
    /* 608 */ UnkStruct_02039208 mUnk_608;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s16 mUnk_61c;
    /* 61e */ s16 mUnk_61e;
    /* 620 */ u8 mUnk_620;
    /* 621 */ u8 mUnk_621;
    /* 622 */ u8 pad_622[2];
};

class UnkStruct_0217ec9c : public UnkStruct_020986e0 {
public:
    UnkStruct_0217ec9c();
    virtual ~UnkStruct_0217ec9c();
    BOOL func_ov086_0217e658();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov086_0217e3c4(s32 a);
    void func_ov086_0217e3e0(s32 a);
    BOOL func_ov086_0217e448(Unk0217ec9cFn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02018c3c mUnk_49c;
    /* 4c8 */ Unk0217ec9cFn mUnk_4c8;
    /* 4d0 */ Unk0217ec9cFn mUnk_4d0;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ u8 pad_4e0[8];
    /* 4e8 */ s8 mUnk_4e8;
    /* 4e9 */ u8 pad_4e9[3];
};

struct Unk0217e8fcA {
    /* 00 */ u8 pad_00[8];
    /* 08 */ Vec3 mUnk_08;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s8 mUnk_20;
    /* 21 */ u8 mUnk_21;
    /* 22 */ u8 mUnk_22;
    /* 23 */ u8 pad_23;
};

extern u8 data_ov086_0217eb14[];
extern s16 data_ov086_0217eb18[2][2];
extern u32 data_ov086_0217eb20[];
extern s32 data_ov086_0217eb28[];
extern s32 data_ov086_0217eb30[];
extern s32 data_ov086_0217eb38[];
extern Unk020a47a0 data_ov086_0217eb40;
extern Unk0217ec9cFn data_ov086_0217ec80;

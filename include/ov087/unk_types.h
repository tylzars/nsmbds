#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_020018ec.h"
#include "main/code_02003bf8.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

class UnkStruct_0217f8b0;
typedef BOOL (UnkStruct_0217f8b0::*Unk0217f8b0Fn)(s32);

class UnkStruct_0217e420 {
public:
    UnkStruct_0217e420();
    ~UnkStruct_0217e420();
    void func_ov087_0217e14c();
    void func_ov087_0217e244();
    BOOL func_ov087_0217e390(s32 a, s32 b, s32 c, u8 d);

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[3];
};

class UnkStruct_0217f62c : public UnkStruct_020986e0 {
public:
    UnkStruct_0217f62c() {
    }
    virtual ~UnkStruct_0217f62c();
    BOOL func_ov087_0217df68();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030e8 mUnk_484;
    /* 4f4 */ s16 mUnk_4f4;
    /* 4f6 */ u8 pad_4f6[2];
    /* 4f8 */ u8 mUnk_4f8;
    /* 4f9 */ u8 pad_4f9[3];
};

class UnkStruct_0217f770 : public UnkStruct_020986e0 {
public:
    UnkStruct_0217f770() {
    }
    virtual ~UnkStruct_0217f770();
    BOOL func_ov087_0217e848();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v20();
    BOOL func_ov087_0217e578();
    void func_ov087_0217e740();

    /* 3f4 */ UnkStruct_0217e420 mUnk_3f4[3];
    /* 454 */ u8 pad_454[8];
    /* 45c */ Unk020a47a0 mUnk_45c;
    /* 478 */ UnkStruct_020391e8 mUnk_478;
    /* 484 */ u16 mUnk_484;
    /* 486 */ u8 mUnk_486;
    /* 487 */ u8 pad_487;
    /* 488 */ u8 mUnk_488;
    /* 489 */ u8 pad_489[3];
};

class UnkStruct_0217f8b0 : public UnkStruct_020986e0 {
public:
    UnkStruct_0217f8b0();
    virtual ~UnkStruct_0217f8b0();
    BOOL func_ov087_0217f0ac();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov087_0217eba4(s32 a);
    BOOL func_ov087_0217ec48(s32 a);
    BOOL func_ov087_0217ed44(s32 a);
    void func_ov087_0217ee2c();
    BOOL func_ov087_0217ee78(s32 a);
    BOOL func_ov087_0217eee0(Unk0217f8b0Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02018c3c mUnk_49c;
    /* 4c8 */ Unk0217f8b0Fn mUnk_4c8;
    /* 4d0 */ Unk0217f8b0Fn mUnk_4d0;
    /* 4d8 */ u8 pad_4d8[4];
    /* 4dc */ s16 mUnk_4dc;
    /* 4de */ u8 pad_4de[6];
    /* 4e4 */ s8 mUnk_4e4;
    /* 4e5 */ u8 mUnk_4e5;
    /* 4e6 */ u8 pad_4e6[2];
};

extern s8 data_ov087_0217f4ec[];
extern s32 data_ov087_0217f4f0[];
extern s16 data_ov087_0217f500[];
extern s32 data_ov087_0217f510[];
extern s32 data_ov087_0217f520[];
extern s32 data_ov087_0217f530[];
extern s32 data_ov087_0217f540[][2];
extern s32 data_ov087_0217f544[][2];
extern Unk020a47a0 data_ov087_0217f560[];
extern Unk0200ace4 data_ov087_0217f5d0;
extern Unk020a47a0 data_ov087_0217f5e0;
extern Unk0201bc50A data_ov087_0217f60c;
extern Unk0217f8b0Fn data_ov087_0217f87c;
extern Unk0217f8b0Fn data_ov087_0217f884;
extern Unk0217f8b0Fn data_ov087_0217f88c;
extern Unk0217f8b0Fn data_ov087_0217f894;
extern Unk0200bed4A *data_0216f714;

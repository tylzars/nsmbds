#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020fc2b4.h"
#include "ov000/unk_types.h"
#include "ov000/code_020a3e04.h"
#include "ov011/code_0212b160.h"
#include "main/code_0201fb30.h"
#include "main/code_0201a834.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"

extern Unk0200ace4 data_ov011_0212e268;
extern s32 data_ov011_0212e378;
extern s32 data_ov011_0212e338;

class Unk021090dcA {
public:
    Unk021090dcA() {
        func_ov000_020a4868(mUnk_00);
    }
    ~Unk021090dcA() {
        func_ov000_020a484c(mUnk_00);
    }

    /* 00 */ u8 mUnk_00[0xb0];
};

class Unk021090dcB {
public:
    Unk021090dcB() {
        mUnk_00.func_0201af74();
    }

    /* 00 */ UnkStruct_0201a834 mUnk_00;
};

class UnkStruct_021284e8 : public UnkStruct_0212c2e4 {
public:
    UnkStruct_021284e8();
    virtual ~UnkStruct_021284e8();
    virtual BOOL func_v0();
    virtual void func_ov000_0209d920(BOOL a);
    virtual void func_0201ff68(s32 a);
    virtual void func_0201ff70(s32 a);

    /* 30c */ u8 pad_30c[0x814 - 0x30c];
    /* 814 */ Unk021090dcA mUnk_814;
    /* 8c4 */ Unk021090dcB mUnk_8c4;
    /* 8e0 */ UnkStruct_0212b160 mUnk_8e0;
    /* 8f4 */ u8 pad_8f4[0x914 - 0x8f4];
    /* 914 */ UnkStruct_020391f8 mUnk_914;
    /* 920 */ UnkStruct_020391f8 mUnk_920;
    /* 92c */ UnkStruct_02039208 mUnk_92c;
    /* 93c */ UnkStruct_02039208 mUnk_93c;
    /* 94c */ UnkStruct_02039208 mUnk_94c;
    /* 95c */ UnkStruct_020391e8 mUnk_95c;
    /* 968 */ UnkStruct_020391e8 mUnk_968;
    /* 974 */ UnkStruct_020391e8 mUnk_974;
    /* 980 */ u8 pad_980[0xbcc - 0x980];
};

void func_ov010_02108bec(Unk02020608 *a);
void func_ov010_02108c94(Unk02020608 *a);
void func_ov010_02108dc8(Unk02020608 *a, s32 b);
void func_ov010_02108de4(Unk02020608 *a, s32 b);
BOOL func_ov010_02108e10(Unk02020608 *a);

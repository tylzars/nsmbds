#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"

class UnkStruct_0217bac8;

typedef BOOL (UnkStruct_0217bac8::*Unk0217bac8Fn)();

class UnkStruct_020a4820;

class UnkStruct_0217bac8 : public UnkStruct_020cee34 {
public:
    UnkStruct_0217bac8();
    virtual ~UnkStruct_0217bac8();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual BOOL func_v23();
    virtual s32 func_v41();
    virtual void func_v43();
    virtual void func_v44();
    virtual void func_v46();
    virtual void func_v51();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v67();
    virtual void func_v68();
    BOOL func_ov079_0217a8b4();
    BOOL func_ov079_0217a9d8();
    BOOL func_ov079_0217ab18();
    BOOL func_ov079_0217ad40();
    BOOL func_ov079_0217ae58();
    void func_ov079_0217af00();
    BOOL func_ov079_0217af9c(UnkStruct_020986e0 *a, u8 b);
    BOOL func_ov079_0217b024();
    void func_ov079_0217b0a0(s32 a);
    BOOL func_ov079_0217b110(s32 a);
    void func_ov079_0217b188();
    void func_ov079_0217b558(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, s32 d, s32 e, s32 f);
    void func_ov079_0217b660();
    void func_ov079_0217b8ac();
    void func_ov079_0217b910();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0217bac8Fn a);

    /* 4bc */ Unk020abcfcB mUnk_4bc;
    /* 4cc */ UnkStruct_020a4820 mUnk_4cc;
    /* 57c */ UnkStruct_020a4820 mUnk_57c;
    /* 62c */ UnkStruct_020a4820 mUnk_62c;
    /* 6dc */ UnkStruct_020a4820 mUnk_6dc;
    /* 78c */ UnkStruct_020a4820 mUnk_78c;
    /* 83c */ UnkStruct_020a4820 mUnk_83c;
    /* 8ec */ UnkStruct_020a4820 mUnk_8ec;
    /* 99c */ UnkStruct_020a4820 mUnk_99c;
    /* a4c */ UnkStruct_020a4820 mUnk_a4c;
    /* afc */ UnkStruct_020a4820 mUnk_afc;
    /* bac */ UnkStruct_020a4820 mUnk_bac;
    /* c5c */ u8 pad_c5c[0x10];
    /* c6c */ s32 mUnk_c6c;
    /* c70 */ s32 mUnk_c70;
    /* c74 */ s32 mUnk_c74;
    /* c78 */ s32 mUnk_c78;
    /* c7c */ s32 mUnk_c7c;
    /* c80 */ s32 mUnk_c80;
    /* c84 */ s32 mUnk_c84;
    /* c88 */ s32 mUnk_c88;
    /* c8c */ s32 mUnk_c8c;
    /* c90 */ s32 mUnk_c90;
    /* c94 */ s32 mUnk_c94;
    /* c98 */ s32 mUnk_c98;
    /* c9c */ s32 mUnk_c9c;
    /* ca0 */ s32 mUnk_ca0;
    /* ca4 */ s32 mUnk_ca4;
    /* ca8 */ s32 mUnk_ca8;
    /* cac */ s32 mUnk_cac;
    /* cb0 */ s32 mUnk_cb0;
    /* cb4 */ s32 mUnk_cb4;
    /* cb8 */ s32 mUnk_cb8;
    /* cbc */ s32 mUnk_cbc;
    /* cc0 */ s32 mUnk_cc0;
    /* cc4 */ s32 mUnk_cc4;
    /* cc8 */ s32 mUnk_cc8;
    /* ccc */ s32 mUnk_ccc;
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ s32 mUnk_cd4;
    /* cd8 */ s32 mUnk_cd8;
    /* cdc */ u8 pad_cdc[0x10];
    /* cec */ s32 mUnk_cec;
    /* cf0 */ s32 mUnk_cf0;
    /* cf4 */ s32 mUnk_cf4;
    /* cf8 */ s32 mUnk_cf8;
    /* cfc */ UnkStruct_021284e8 *mUnk_cfc;
    /* d00 */ Unk0217bac8Fn mCurrentFunc;
    /* d08 */ s32 mUnk_d08;
    /* d0c */ s32 mUnk_d0c;
    /* d10 */ s32 mUnk_d10;
    /* d14 */ s32 mUnk_d14;
    /* d18 */ UnkStruct_02039208 mUnk_d18;
    /* d28 */ UnkStruct_02039208 mUnk_d28;
    /* d38 */ UnkStruct_02039208 mUnk_d38;
    /* d48 */ UnkStruct_02039208 mUnk_d48;
    /* d58 */ UnkStruct_02039208 mUnk_d58;
    /* d68 */ UnkStruct_02039208 mUnk_d68;
    /* d78 */ UnkStruct_02039208 mUnk_d78;
    /* d88 */ UnkStruct_02039208 mUnk_d88;
    /* d98 */ UnkStruct_02039208 mUnk_d98;
    /* da8 */ UnkStruct_02039208 mUnk_da8;
    /* db8 */ UnkStruct_02039208 mUnk_db8;
    /* dc8 */ UnkStruct_02039208 mUnk_dc8;
    /* dd8 */ UnkStruct_02039208 mUnk_dd8;
    /* de8 */ UnkStruct_02039208 mUnk_de8;
    /* df8 */ s32 mUnk_df8;
    /* dfc */ s32 mUnk_dfc;
    /* e00 */ s32 mUnk_e00;
    /* e04 */ s32 mUnk_e04;
    /* e08 */ s32 mUnk_e08;
    /* e0c */ s32 mUnk_e0c;
    /* e10 */ s32 mUnk_e10;
    /* e14 */ s32 mUnk_e14;
    /* e18 */ s32 mUnk_e18;
    /* e1c */ s32 mUnk_e1c;
    /* e20 */ u16 mUnk_e20;
    /* e22 */ u16 mUnk_e22;
    /* e24 */ u8 mUnk_e24;
    /* e25 */ u8 mUnk_e25;
    /* e26 */ u8 pad_e26;
    /* e27 */ s8 mCurrentFuncStep;
};

class UnkStruct_0217c088 : public UnkStruct_0217bac8 {
public:
    UnkStruct_0217c088() {}
    virtual ~UnkStruct_0217c088() {}
};

extern const s16 data_ov079_0217c0d0[2];
extern const s32 data_ov079_0217c0d4[2];
extern const s32 data_ov079_0217c0dc[2];
extern const s32 data_ov079_0217c12c[2];
extern const Unk020a47a0 data_ov079_0217c13c;
extern const Unk020a47a0 data_ov079_0217c158;
extern const s32 data_ov079_0217c0e4[2];
extern const s32 data_ov079_0217c0ec[2];
extern const s32 data_ov079_0217c0f4[2];
extern const s32 data_ov079_0217c0fc[2];
extern const s32 data_ov079_0217c104[2];
extern const s32 data_ov079_0217c10c[2];
extern const s32 data_ov079_0217c114[2];
extern const s32 data_ov079_0217c11c[2];
extern const s32 data_ov079_0217c124[2];
extern const s32 data_ov079_0217c134[2];

extern Unk0217bac8Fn data_ov079_0217c180;
extern Unk0217bac8Fn data_ov079_0217c188;
extern Unk0217bac8Fn data_ov079_0217c190;
extern Unk0217bac8Fn data_ov079_0217c198;
extern Unk0217bac8Fn data_ov079_0217c1a0;
extern Unk0217bac8Fn data_ov079_0217c1a8;
extern Unk0217bac8Fn data_ov079_0217c1b0;
extern Unk0217bac8Fn data_ov079_0217c1b8;

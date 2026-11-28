#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209ef98.h"
#include "ov000/unk_types.h"
#include "main/code_0200aed8.h"
#include "main/code_02013c00.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_020a0edc.h"
#include "main/code_02018fb8.h"
#include "code_01ffef50.h"
#include "code_020459ac.h"
#include "code_02043380.h"

class UnkStruct_0213ec04;

typedef BOOL (UnkStruct_0213ec04::*Unk0213ec04Fn)(s32);

extern const s16 data_ov023_0213eb14[][2];
extern const s32 data_ov023_0213eb38[][2];

class UnkStruct_0213ec04 : public UnkStruct_020986e0 {
public:
    UnkStruct_0213ec04();
    virtual ~UnkStruct_0213ec04();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v20();
    virtual void func_v39();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d43c();
    virtual void func_ov000_0209d158();
    virtual void func_ov000_0209ce08();
    BOOL func_ov023_0213c0b8(s32 a);
    BOOL func_ov023_0213c188(UnkStruct_020a4820 *a);
    s8 func_ov023_0213c4a4(UnkStruct_020a4820 *a);
    void func_ov023_0213c8f8();
    BOOL func_ov023_0213ccb8();
    BOOL func_ov023_0213ceb8();
    void func_ov023_0213d0b8();
    void func_ov023_0213d1cc();
    BOOL func_ov023_0213d2c0();
    BOOL func_ov023_0213d53c(s32 a);
    void func_ov023_0213d9b0(s32 a);
    BOOL func_ov023_0213da18(Unk0213ec04Fn a, s32 b);
    BOOL func_ov023_0213db0c();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4[9];
    /* 904 */ UnkStruct_02003080 mUnk_904[9];
    /* 994 */ UnkStruct_020a4820 mUnk_994[9];
    /* fc4 */ Unk0213ec04Fn mUnk_fc4;
    /* fcc */ Unk0213ec04Fn mUnk_fcc;
    /* fd4 */ Unk020a47a0 mUnk_fd4;
    /* ff0 */ u16 mUnk_ff0;
    /* ff2 */ u16 mUnk_ff2;
    /* ff4 */ u16 mUnk_ff4;
    /* ff6 */ u16 mUnk_ff6;
    /* ff8 */ u8 mUnk_ff8;
    /* ff9 */ u8 mUnk_ff9;
    /* ffa */ s8 mUnk_ffa;
    /* ffb */ s8 mUnk_ffb;
    /* ffc */ UnkStruct_020030d8 mUnk_ffc[9];
    /* 1068 */ s32 mUnk_1068[9];
    /* 108c */ u8 mUnk_108c[9];
    /* 1095 */ u8 mUnk_1095[9];
    /* 109e */ s16 mUnk_109e[9];
};

void func_ov023_0213c1bc(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
